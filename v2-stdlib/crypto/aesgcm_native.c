#include <stdint.h>
#include <stddef.h>
#include <string.h>

#if defined(__x86_64__)
#include <wmmintrin.h>
#include <cpuid.h>
#define HW __attribute__((target("aes,pclmul,sse2")))
#define HAVE_HW 1
#elif defined(__aarch64__)
#include <arm_neon.h>
#define HW __attribute__((target("aes")))
#define HAVE_HW 1
#if defined(__APPLE__)
#include <sys/types.h>
#include <sys/sysctl.h>
#elif defined(__linux__) || defined(__FreeBSD__)
#include <sys/auxv.h>
#endif
#else
#define HAVE_HW 0
#endif

// No instruction requiring crypto extensions is reached before this check.
int64_t cryptoAESHardwareNative(void)
{
#if defined(MEH_AES_TEST_NO_HARDWARE)
	return 0;
#elif defined(__x86_64__)
	unsigned a, b, c, d;
	return __get_cpuid(1, &a, &b, &c, &d) && (c & bit_AES) && (c & bit_PCLMUL);
#elif defined(__aarch64__) && defined(__APPLE__)
	int aes = 0, pmull = 0;
	size_t n = sizeof(int);
	return sysctlbyname("hw.optional.arm.FEAT_AES", &aes, &n, 0, 0) == 0 && aes &&
		sysctlbyname("hw.optional.arm.FEAT_PMULL", &pmull, &n, 0, 0) == 0 && pmull;
#elif defined(__aarch64__) && defined(__linux__)
	return (getauxval(AT_HWCAP) & (3UL << 3)) == (3UL << 3);
#elif defined(__aarch64__) && defined(__FreeBSD__)
	unsigned long caps = 0;
	return elf_aux_info(AT_HWCAP, &caps, sizeof(caps)) == 0 &&
		(caps & (3UL << 3)) == (3UL << 3);
#else
	return 0;
#endif
}

#if HAVE_HW
static HW void encrypt(const uint8_t *keys, int rounds, const uint8_t *in, uint8_t *out)
{
#if defined(__x86_64__)
	__m128i s = _mm_xor_si128(_mm_loadu_si128((const __m128i *)in),
		_mm_loadu_si128((const __m128i *)keys));
	for (int i = 1; i < rounds; ++i)
		s = _mm_aesenc_si128(s, _mm_loadu_si128((const __m128i *)(keys + i * 16)));
	s = _mm_aesenclast_si128(s, _mm_loadu_si128((const __m128i *)(keys + rounds * 16)));
	_mm_storeu_si128((__m128i *)out, s);
#else
	uint8x16_t s = vld1q_u8(in);
	for (int i = 0; i < rounds - 1; ++i)
		s = vaesmcq_u8(vaeseq_u8(s, vld1q_u8(keys + i * 16)));
	s = vaeseq_u8(s, vld1q_u8(keys + (rounds - 1) * 16));
	vst1q_u8(out, veorq_u8(s, vld1q_u8(keys + rounds * 16)));
#endif
}

static HW uint8_t sbox(uint8_t x)
{
#if defined(__x86_64__)
	return (uint8_t)_mm_cvtsi128_si32(_mm_aesenclast_si128(_mm_set1_epi8((char)x), _mm_setzero_si128()));
#else
	return vgetq_lane_u8(vaeseq_u8(vdupq_n_u8(x), vdupq_n_u8(0)), 0);
#endif
}

static HW int expand(const uint8_t *key, size_t length, uint8_t *keys)
{
	int rounds = (int)length / 4 + 6;
	memcpy(keys, key, length);
	uint8_t rc = 1;
	for (size_t i = length; i < (size_t)(rounds + 1) * 16; i += 4) {
		uint8_t t[4];
		memcpy(t, keys + i - 4, 4);
		if (i % length == 0) {
			uint8_t first = t[0];
			t[0] = sbox(t[1]) ^ rc; t[1] = sbox(t[2]);
			t[2] = sbox(t[3]); t[3] = sbox(first);
			rc = (uint8_t)((rc << 1) ^ ((rc >> 7) * 0x1b));
		} else if (length == 32 && i % length == 16) {
			for (int j = 0; j < 4; ++j) t[j] = sbox(t[j]);
		}
		for (int j = 0; j < 4; ++j) keys[i + j] = keys[i + j - length] ^ t[j];
	}
	return rounds;
}

typedef struct { uint64_t lo, hi; } field;

// GHASH numbers bits from the most significant bit of each byte. Reflect
// each byte to use the natural polynomial representation of CLMUL/PMULL.
static uint64_t reflect(uint64_t x)
{
	x = ((x & UINT64_C(0x5555555555555555)) << 1) | ((x >> 1) & UINT64_C(0x5555555555555555));
	x = ((x & UINT64_C(0x3333333333333333)) << 2) | ((x >> 2) & UINT64_C(0x3333333333333333));
	return ((x & UINT64_C(0x0f0f0f0f0f0f0f0f)) << 4) | ((x >> 4) & UINT64_C(0x0f0f0f0f0f0f0f0f));
}

static field decode(const uint8_t *p)
{
	field x;
	memcpy(&x, p, 16);
	x.lo = reflect(x.lo); x.hi = reflect(x.hi);
	return x;
}

static HW field product(uint64_t a, uint64_t b)
{
	field r;
#if defined(__x86_64__)
	__m128i p = _mm_clmulepi64_si128(_mm_set_epi64x(0, a), _mm_set_epi64x(0, b), 0);
	_mm_storeu_si128((__m128i *)&r, p);
#else
	vst1q_u64((uint64_t *)&r, vreinterpretq_u64_p128(vmull_p64(a, b)));
#endif
	return r;
}

static HW field multiply(field x, field h)
{
	field a = product(x.lo, h.lo), b = product(x.hi, h.hi);
	field c = product(x.lo ^ x.hi, h.lo ^ h.hi);
	c.lo ^= a.lo ^ b.lo; c.hi ^= a.hi ^ b.hi;
	a.hi ^= c.lo; b.lo ^= c.hi;
	// Reduce modulo x^128 + x^7 + x^2 + x + 1, folding the
	// high half and then the at most seven overflow bits once more.
	a.lo ^= b.lo ^ (b.lo << 1) ^ (b.lo << 2) ^ (b.lo << 7);
	a.hi ^= b.hi ^ (b.hi << 1) ^ (b.hi << 2) ^ (b.hi << 7) ^
		(b.lo >> 63) ^ (b.lo >> 62) ^ (b.lo >> 57);
	uint64_t carry = (b.hi >> 63) ^ (b.hi >> 62) ^ (b.hi >> 57);
	a.lo ^= carry ^ (carry << 1) ^ (carry << 2) ^ (carry << 7);
	return a;
}

static HW field hash(field y, field h, const uint8_t *p, size_t n)
{
	while (n) {
		uint8_t tail[16] = {0};
		size_t count = n < 16 ? n : 16;
		const uint8_t *block = p;
		if (count < 16) { memcpy(tail, p, count); block = tail; }
		field x = decode(block);
		y.lo ^= x.lo; y.hi ^= x.hi;
		y = multiply(y, h);
		p += count; n -= count;
	}
	return y;
}

static void put64(uint8_t *p, uint64_t n)
{
	for (int i = 7; i >= 0; --i) { p[i] = (uint8_t)n; n >>= 8; }
}

static void encode(uint8_t *p, field x)
{
	x.lo = reflect(x.lo); x.hi = reflect(x.hi);
	memcpy(p, &x, 16);
}

static HW void crypt(const uint8_t *keys, int rounds, const uint8_t *j0,
	const uint8_t *in, size_t n, uint8_t *out)
{
	uint8_t counter[16], stream[16];
	memcpy(counter, j0, 16);
	while (n) {
		for (int i = 15; i >= 12; --i) if (++counter[i]) break;
		encrypt(keys, rounds, counter, stream);
		size_t count = n < 16 ? n : 16;
		for (size_t i = 0; i < count; ++i) out[i] = in[i] ^ stream[i];
		in += count; out += count; n -= count;
	}
}

static HW int gcm(const uint8_t *key, size_t keylen, const uint8_t *nonce,
	size_t noncelen, const uint8_t *aad, size_t aadlen, const uint8_t *in,
	size_t n, uint8_t *out, int opening)
{
	uint8_t keys[240], hbytes[16] = {0}, j0[16] = {0}, lengths[16] = {0}, tag[16], mask[16];
	int rounds = expand(key, keylen, keys);
	encrypt(keys, rounds, hbytes, hbytes);
	field h = decode(hbytes), zero = {0, 0};
	if (noncelen == 12) { memcpy(j0, nonce, 12); j0[15] = 1; }
	else {
		field y = hash(zero, h, nonce, noncelen);
		put64(lengths + 8, (uint64_t)noncelen * 8);
		encode(j0, hash(y, h, lengths, 16));
	}
	if (!opening) crypt(keys, rounds, j0, in, n, out);
	field y = hash(zero, h, aad, aadlen);
	y = hash(y, h, opening ? in : out, n);
	put64(lengths, (uint64_t)aadlen * 8); put64(lengths + 8, (uint64_t)n * 8);
	encode(tag, hash(y, h, lengths, 16));
	encrypt(keys, rounds, j0, mask);
	for (int i = 0; i < 16; ++i) tag[i] ^= mask[i];
	int result = 1;
	if (opening) {
		unsigned diff = 0;
		for (int i = 0; i < 16; ++i) diff |= tag[i] ^ in[n + i];
		if (diff) result = -1;
		else crypt(keys, rounds, j0, in, n, out);
	} else memcpy(out + n, tag, 16);
	volatile uint8_t *wipe = keys;
	for (size_t i = 0; i < sizeof(keys); ++i) wipe[i] = 0;
	return result;
}
#endif

// Returns the number of rounds, or zero for an invalid key/unsupported CPU.
int64_t cryptoAESKeyNative(uint64_t key, int64_t length, uint64_t keys)
{
#if HAVE_HW
	if (!key || !keys || (length != 16 && length != 24 && length != 32) || !cryptoAESHardwareNative()) return 0;
	return expand((const uint8_t *)(uintptr_t)key, (size_t)length, (uint8_t *)(uintptr_t)keys);
#else
	(void)key; (void)length; (void)keys;
	return 0;
#endif
}

int64_t cryptoAESBlockNative(uint64_t keys, int64_t rounds, uint64_t input, uint64_t output)
{
#if HAVE_HW
	if (!keys || !input || !output || (rounds != 10 && rounds != 12 && rounds != 14) || !cryptoAESHardwareNative()) return 0;
	encrypt((const uint8_t *)(uintptr_t)keys, (int)rounds,
		(const uint8_t *)(uintptr_t)input, (uint8_t *)(uintptr_t)output);
	return 1;
#else
	(void)keys; (void)rounds; (void)input; (void)output;
	return 0;
#endif
}

// One native call per buffer. Zero means unsupported/invalid; -1 rejects authentication.
// Open authenticates before writing any plaintext, including for empty input.
int64_t cryptoAESGCMNative(uint64_t key, int64_t keylen, uint64_t nonce, int64_t noncelen,
	uint64_t aad, int64_t aadlen, uint64_t input, int64_t length, uint64_t output, int64_t opening)
{
#if HAVE_HW
	if (!key || (keylen != 16 && keylen != 24 && keylen != 32) || !nonce || noncelen <= 0 ||
		aadlen < 0 || (aadlen && !aad) || length < 0 || (length && !input) ||
		(opening != 0 && opening != 1) || (opening && length < 16) || !cryptoAESHardwareNative()) return 0;
	int64_t n = length - (opening ? 16 : 0);
	if ((!opening || n) && !output) return 0;
	return gcm((const uint8_t *)(uintptr_t)key, (size_t)keylen,
		(const uint8_t *)(uintptr_t)nonce, (size_t)noncelen,
		(const uint8_t *)(uintptr_t)aad, (size_t)aadlen,
		(const uint8_t *)(uintptr_t)input, (size_t)n, (uint8_t *)(uintptr_t)output, (int)opening);
#else
	(void)key; (void)keylen; (void)nonce; (void)noncelen; (void)aad; (void)aadlen;
	(void)input; (void)length; (void)output; (void)opening;
	return 0;
#endif
}
