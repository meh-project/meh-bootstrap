#!/bin/sh
set -eu
root=$(CDPATH= cd -- "$(dirname -- "$0")/../.." && pwd)
prefix=${1:?usage: bootstrap_tls_identity_test.sh openssl-prefix [cxx]}
cxx=${2:-$(sh "$root/scripts/llvm-tool.sh" clang++)}
tmp=$(mktemp -d "${TMPDIR:-/tmp}/meh-tls-identity.XXXXXX")
trap 'rm -rf "$tmp"' 0 HUP INT TERM
cat > "$tmp/test.cpp" <<'CPP'
#include "http.cpp"
#include <cassert>
int main() {
	SSL_CTX *ctx = SSL_CTX_new(TLS_client_method());
	assert(ctx);
	for (const char *host : {"example.org", "192.0.2.1", "2001:db8::1"}) {
		SSL *ssl = SSL_new(ctx);
		assert(ssl);
		assert(!meh::setPeerIdentity(ssl, ""));
		assert(meh::setPeerIdentity(ssl, host));
		auto *param = SSL_get0_param(ssl);
		if (std::strcmp(host, "example.org") == 0) {
			assert(std::strcmp(X509_VERIFY_PARAM_get0_host(param, 0), host) == 0);
			assert(X509_VERIFY_PARAM_get1_ip_asc(param) == nullptr);
		} else {
			assert(X509_VERIFY_PARAM_get0_host(param, 0) == nullptr);
			char *ip = X509_VERIFY_PARAM_get1_ip_asc(param);
			assert(ip);
			unsigned char actual[16], expected[16];
			int family = std::strchr(host, ':') ? AF_INET6 : AF_INET;
			assert(inet_pton(family, ip, actual) == 1);
			assert(inet_pton(family, host, expected) == 1);
			assert(std::memcmp(actual, expected, family == AF_INET6 ? 16 : 4) == 0);
			OPENSSL_free(ip);
		}
		SSL_free(ssl);
	}
	SSL_CTX_free(ctx);
}
CPP
"$cxx" -std=c++26 -Wall -Wextra -Wpedantic -Werror \
	-I"$root/v0/src/build" -I"$prefix/include" \
	"$tmp/test.cpp" -L"$prefix/lib" -Wl,-rpath,"$prefix/lib" -lssl -lcrypto -o "$tmp/test"
"$tmp/test"
echo 'bootstrap_tls_identity_test: ok'
