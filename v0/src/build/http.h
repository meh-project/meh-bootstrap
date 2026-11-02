#pragma once

#include <string>

namespace meh {

// Performs an HTTP(S) GET request for url, following redirects (up to five
// hops) and verifying the certificate against the system trust store for https
// URLs. Returns the response body, or an empty string with error filled on any
// failure. Used by `meh tool install` to fetch plugin archives; sockets are
// POSIX, mirroring the runtime's own coroutine-free TLS client.
std::string httpGet(const std::string &url, std::string &error);

} // namespace meh
