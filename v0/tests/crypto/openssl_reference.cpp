#include <openssl/evp.h>
#include <openssl/hmac.h>
#include <openssl/kdf.h>
#include <openssl/rsa.h>
#include <openssl/bn.h>

#include <algorithm>
#include <cctype>
#include <cstdint>
#include <iostream>
#include <sstream>
#include <stdexcept>
#include <string>
#include <string_view>
#include <vector>

namespace {

std::vector<unsigned char> hex(std::string value) {
    if (value == "-") return {};
    if (value.size() % 2 != 0) throw std::runtime_error("odd hex");
    std::vector<unsigned char> out(value.size() / 2);
    for (size_t i = 0; i < out.size(); ++i) {
        auto digit = [](char c) -> unsigned char {
            if (c >= '0' && c <= '9') return static_cast<unsigned char>(c - '0');
            if (c >= 'a' && c <= 'f') return static_cast<unsigned char>(c - 'a' + 10);
            if (c >= 'A' && c <= 'F') return static_cast<unsigned char>(c - 'A' + 10);
            throw std::runtime_error("bad hex");
        };
        out[i] = static_cast<unsigned char>((digit(value[i * 2]) << 4) | digit(value[i * 2 + 1]));
    }
    return out;
}

std::string hex(const std::vector<unsigned char>& value) {
    static constexpr char digits[] = "0123456789abcdef";
    if (value.empty()) return "-";
    std::string out;
    out.reserve(value.size() * 2);
    for (unsigned char c : value) {
        out.push_back(digits[c >> 4]);
        out.push_back(digits[c & 15]);
    }
    return out;
}

const EVP_MD* digest(std::string_view name) {
    if (name == "SHA224" || name == "HMAC-SHA224") return EVP_sha224();
    if (name == "SHA256" || name == "HMAC-SHA256" || name == "HKDF-SHA256" || name == "RSA-SHA256") return EVP_sha256();
    if (name == "SHA384" || name == "HMAC-SHA384") return EVP_sha384();
    if (name == "SHA512" || name == "HMAC-SHA512") return EVP_sha512();
    return nullptr;
}

std::vector<unsigned char> digestValue(const EVP_MD* md, const std::vector<unsigned char>& input) {
    EVP_MD_CTX* ctx = EVP_MD_CTX_new();
    if (!ctx || EVP_DigestInit_ex(ctx, md, nullptr) != 1 || EVP_DigestUpdate(ctx, input.data(), input.size()) != 1) throw std::runtime_error("digest init");
    std::vector<unsigned char> out(EVP_MD_size(md));
    unsigned int length = 0;
    if (EVP_DigestFinal_ex(ctx, out.data(), &length) != 1) throw std::runtime_error("digest final");
    EVP_MD_CTX_free(ctx);
    out.resize(length);
    return out;
}

std::vector<unsigned char> hmacValue(const EVP_MD* md, const std::vector<unsigned char>& key, const std::vector<unsigned char>& input) {
    unsigned int length = EVP_MAX_MD_SIZE;
    std::vector<unsigned char> out(length);
    if (!HMAC(md, key.data(), static_cast<int>(key.size()), input.data(), input.size(), out.data(), &length)) throw std::runtime_error("hmac");
    out.resize(length);
    return out;
}

std::vector<unsigned char> hkdfValue(const std::vector<unsigned char>& salt, const std::vector<unsigned char>& key, const std::vector<unsigned char>& info, size_t length) {
    EVP_PKEY_CTX* ctx = EVP_PKEY_CTX_new_id(EVP_PKEY_HKDF, nullptr);
    if (!ctx || EVP_PKEY_derive_init(ctx) != 1 || EVP_PKEY_CTX_set_hkdf_md(ctx, EVP_sha256()) != 1 ||
        EVP_PKEY_CTX_set1_hkdf_salt(ctx, salt.data(), salt.size()) != 1 ||
        EVP_PKEY_CTX_set1_hkdf_key(ctx, key.data(), key.size()) != 1 ||
        EVP_PKEY_CTX_add1_hkdf_info(ctx, info.data(), info.size()) != 1) throw std::runtime_error("hkdf init");
    std::vector<unsigned char> out(length);
    size_t actual = length;
    if (EVP_PKEY_derive(ctx, out.data(), &actual) != 1) throw std::runtime_error("hkdf derive");
    EVP_PKEY_CTX_free(ctx);
    out.resize(actual);
    return out;
}

std::vector<unsigned char> aeadValue(const EVP_CIPHER* cipher, const std::vector<unsigned char>& key, const std::vector<unsigned char>& nonce,
                                     const std::vector<unsigned char>& aad, const std::vector<unsigned char>& plain) {
    EVP_CIPHER_CTX* ctx = EVP_CIPHER_CTX_new();
    if (!ctx || EVP_EncryptInit_ex(ctx, cipher, nullptr, nullptr, nullptr) != 1 ||
        EVP_CIPHER_CTX_ctrl(ctx, EVP_CTRL_AEAD_SET_IVLEN, static_cast<int>(nonce.size()), nullptr) != 1 ||
        EVP_EncryptInit_ex(ctx, nullptr, nullptr, key.data(), nonce.data()) != 1) throw std::runtime_error("aead init");
    int count = 0;
    if (!aad.empty() && EVP_EncryptUpdate(ctx, nullptr, &count, aad.data(), aad.size()) != 1) throw std::runtime_error("aead aad");
    std::vector<unsigned char> out(plain.size() + 16);
    int written = 0;
    if (!plain.empty() && EVP_EncryptUpdate(ctx, out.data(), &written, plain.data(), plain.size()) != 1) throw std::runtime_error("aead body");
    int final = 0;
    if (EVP_EncryptFinal_ex(ctx, out.data() + written, &final) != 1) throw std::runtime_error("aead final");
    written += final;
    std::vector<unsigned char> tag(16);
    if (EVP_CIPHER_CTX_ctrl(ctx, EVP_CTRL_AEAD_GET_TAG, 16, tag.data()) != 1) throw std::runtime_error("aead tag");
    EVP_CIPHER_CTX_free(ctx);
    out.resize(written);
    out.insert(out.end(), tag.begin(), tag.end());
    return out;
}

bool rsaVerify(const std::vector<unsigned char>& modulus, const std::vector<unsigned char>& exponent,
               const std::vector<unsigned char>& message, const std::vector<unsigned char>& signature) {
    RSA* rsa = RSA_new();
    BIGNUM* n = BN_bin2bn(modulus.data(), modulus.size(), nullptr);
    BIGNUM* e = BN_bin2bn(exponent.data(), exponent.size(), nullptr);
    if (!rsa || !n || !e || RSA_set0_key(rsa, n, e, nullptr) != 1) return false;
    EVP_PKEY* key = EVP_PKEY_new();
    if (!key || EVP_PKEY_assign_RSA(key, rsa) != 1) return false;
    rsa = nullptr;
    EVP_MD_CTX* ctx = EVP_MD_CTX_new();
    bool ok = ctx && EVP_DigestVerifyInit(ctx, nullptr, EVP_sha256(), nullptr, key) == 1 &&
              EVP_DigestVerifyUpdate(ctx, message.data(), message.size()) == 1 &&
              EVP_DigestVerifyFinal(ctx, signature.data(), signature.size()) == 1;
    EVP_MD_CTX_free(ctx);
    EVP_PKEY_free(key);
    RSA_free(rsa);
    return ok;
}

void require(bool condition, const std::string& what) {
    if (!condition) throw std::runtime_error("mismatch: " + what);
}

} // namespace

int main() {
    try {
        std::string line;
        size_t count = 0;
        while (std::getline(std::cin, line)) {
            if (line.empty()) continue;
            std::istringstream in(line);
            std::string kind;
            in >> kind;
            if (kind.rfind("SHA", 0) == 0 && kind.rfind("HMAC", 0) != 0) {
                std::string input, expected;
                in >> input >> expected;
                require(hex(digestValue(digest(kind), hex(input))) == expected, kind);
            } else if (kind.rfind("HMAC-", 0) == 0) {
                std::string key, input, expected;
                in >> key >> input >> expected;
                require(hex(hmacValue(digest(kind), hex(key), hex(input))) == expected, kind);
            } else if (kind == "HKDF-SHA256") {
                std::string salt, key, info, length, expected;
                in >> salt >> key >> info >> length >> expected;
                require(hex(hkdfValue(hex(salt), hex(key), hex(info), std::stoul(length))) == expected, kind);
            } else if (kind == "AES-128-GCM" || kind == "AES-256-GCM") {
                std::string key, nonce, aad, plain, expected;
                in >> key >> nonce >> aad >> plain >> expected;
                const EVP_CIPHER* cipher = kind == "AES-128-GCM" ? EVP_aes_128_gcm() : EVP_aes_256_gcm();
                require(hex(aeadValue(cipher, hex(key), hex(nonce), hex(aad), hex(plain))) == expected, kind);
            } else if (kind == "CHACHA20-POLY1305") {
                std::string key, nonce, aad, plain, expected;
                in >> key >> nonce >> aad >> plain >> expected;
                require(hex(aeadValue(EVP_chacha20_poly1305(), hex(key), hex(nonce), hex(aad), hex(plain))) == expected, kind);
            } else if (kind == "RSA-SHA256") {
                std::string modulus, exponent, message, signature;
                in >> modulus >> exponent >> message >> signature;
                require(rsaVerify(hex(modulus), hex(exponent), hex(message), hex(signature)), kind);
            } else {
                throw std::runtime_error("unknown vector: " + kind);
            }
            ++count;
        }
        if (count == 0) throw std::runtime_error("no vectors");
        std::cout << "openssl reference ok (" << count << " vectors)\n";
    } catch (const std::exception& error) {
        std::cerr << error.what() << '\n';
        return 1;
    }
}
