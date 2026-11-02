#include <stddef.h>

typedef struct {
#if defined(__aarch64__)
	uint64_t x19, x20, x21, x22, x23, x24, x25, x26, x27, x28;
	uint64_t sp, fp, lr;
	uint64_t d8, d9, d10, d11, d12, d13, d14, d15;
#elif defined(__x86_64__)
	uint64_t rbx, rbp, r12, r13, r14, r15, rsp, rip;
#if defined(__linux__)
	uint64_t stack_limit;
#endif
#else
	uint64_t storage[32];
#endif
} meh_ctx;

// These offsets are part of the assembly context-switch ABI. Keep the checks
// next to the C declaration so a compiler or packing change fails at build
// time instead of corrupting a suspended coroutine.
#if defined(__aarch64__)
static_assert(offsetof(meh_ctx, sp) == 80, "meh_ctx arm64 stack offset changed");
static_assert(offsetof(meh_ctx, fp) == 88, "meh_ctx arm64 frame offset changed");
static_assert(offsetof(meh_ctx, lr) == 96, "meh_ctx arm64 link offset changed");
static_assert(offsetof(meh_ctx, d8) == 104, "meh_ctx arm64 FP offset changed");
static_assert(sizeof(meh_ctx) == 168, "meh_ctx arm64 size changed");
#elif defined(__x86_64__)
static_assert(offsetof(meh_ctx, rsp) == 48, "meh_ctx x86 stack offset changed");
static_assert(offsetof(meh_ctx, rip) == 56, "meh_ctx x86 instruction offset changed");
#if defined(__linux__)
static_assert(offsetof(meh_ctx, stack_limit) == 64, "meh_ctx Linux stack-limit offset changed");
static_assert(sizeof(meh_ctx) == 72, "meh_ctx Linux size changed");
#else
static_assert(sizeof(meh_ctx) == 64, "meh_ctx x86 size changed");
#endif
#endif

typedef struct meh_chan meh_chan;
typedef struct meh_coro meh_coro;
typedef struct meh_select_case {
	meh_chan *channel;
	int32_t isSend;
	void *sendValue;
	void *recvDest;
} meh_select_case;

extern "C" void meh_ctx_switch(meh_ctx *from, meh_ctx *to);
extern "C" void meh_coro_bootstrap(void);
extern "C" void meh_ctx_prepare(meh_ctx *ctx, void *coro, uintptr_t top,
	uintptr_t bootstrap, uintptr_t stack_limit);
extern "C" void meh_memmove_bytes(void *destination, const void *source,
	size_t count);
extern "C" void meh_relocate_frame_chain(uintptr_t copy_lo, uintptr_t fp,
	uintptr_t old_top, uintptr_t new_top, intptr_t delta);
extern "C" void meh_relocate_context(void *context, uintptr_t old_base,
	uintptr_t old_top, intptr_t delta);
extern "C" int meh_stack_commit_growth(void *address, size_t size);
extern "C" uint64_t meh_monotonic_ns(void);
extern "C" uintptr_t meh_relocate_address(uintptr_t address, intptr_t delta);
extern "C" int64_t meh_native_page_size(void);
extern "C" int64_t meh_native_processor_count(void);
#if defined(MEH_TARGET_TLS)
// Per-worker scheduler state lives in target TLS assembly. Keeping this
// storage out of the C++ runtime also makes it safe to access from the stack
// growth signal handler without depending on a C++ TLS implementation.
extern "C" uint64_t meh_tls_worker_get(void);
extern "C" void meh_tls_worker_set(uint64_t value);
extern "C" uint64_t meh_tls_coro_get(void);
extern "C" void meh_tls_coro_set(uint64_t value);
extern "C" uint64_t meh_tls_stack_limit_get(void);
extern "C" void meh_tls_stack_limit_set(uint64_t value);
extern "C" uint64_t meh_tls_alt_stack_get(void);
extern "C" void meh_tls_alt_stack_set(uint64_t value);
extern "C" uintptr_t meh_uc_pc(void *context);
extern "C" uintptr_t meh_uc_sp(void *context);
extern "C" uintptr_t meh_uc_fp(void *context);
extern "C" void meh_uc_set_sp(void *context, uintptr_t sp);
extern "C" void meh_uc_set_fp(void *context, uintptr_t fp);
extern "C" void meh_uc_set_stack_limit(void *context, uintptr_t limit);
#endif
