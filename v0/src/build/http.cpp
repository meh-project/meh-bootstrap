namespace {
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcHttpCpp001[] = "://";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcHttpCpp002[] = "http";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcHttpCpp003[] = "https";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcHttpCpp004[] = "/?#";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcHttpCpp005[] = "/";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcHttpCpp006[] = "443";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcHttpCpp007[] = "80";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcHttpCpp008[] = "resolve '";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcHttpCpp009[] = "': ";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcHttpCpp010[] = "connect '";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcHttpCpp011[] = "tls: cannot create context";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcHttpCpp012[] = "tls: cannot create session";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcHttpCpp013[] = "tls: cannot set hostname for verification";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcHttpCpp014[] = "handshake failed";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcHttpCpp015[] = "tls: ";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcHttpCpp016[] = "response too large";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcHttpCpp017[] = "\r\n\r\n";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcHttpCpp018[] = "malformed HTTP response";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcHttpCpp019[] = "\r\n";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcHttpCpp020[] = "HTTP/1.1 ";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcHttpCpp021[] = "HTTP/1.0 ";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcHttpCpp022[] = "HTTP/1.1\t";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcHttpCpp023[] = "location:";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcHttpCpp024[] = "Location:";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcHttpCpp025[] = "invalid URL '";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcHttpCpp026[] = "'";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcHttpCpp027[] = "write to '";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcHttpCpp028[] = "' failed";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcHttpCpp029[] = "http://";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcHttpCpp030[] = "https://";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcHttpCpp031[] = "";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcHttpCpp032[] = "GET '";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcHttpCpp033[] = "' returned HTTP ";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcHttpCpp034[] = "too many redirects fetching '";
}

#include "http.h"

#include <arpa/inet.h>
#include <netdb.h>
#include <sys/socket.h>
#include <unistd.h>

#include <openssl/err.h>
#include <openssl/ssl.h>

#include <cerrno>
#include <cstdlib>
#include <cstring>

namespace meh {

namespace {
	static constexpr char kHttpRequestGet[] = "GET ";
	static constexpr char kHttpRequestHost[] = " HTTP/1.1\r\nHost: ";
	static constexpr char kHttpRequestAgent[] = "User-Agent: meh\r\n";
	static constexpr char kHttpRequestAccept[] = "Accept: */*\r\n";
	static constexpr char kHttpRequestClose[] = "Connection: close\r\n";
	static constexpr char kHttpRequestEnd[] = "\r\n";

struct Url {
	std::string scheme;
	std::string host;
	std::string port;
	std::string path;
};

// Splits an absolute URL into its parts. Returns false for anything that is
// not an http/https URL with a host.
bool parseUrl(const std::string &text, Url &url) {
	const std::size_t schemeEnd = text.find(mehCppLiteralStage1SrcHttpCpp001);
	if (schemeEnd == std::string::npos) return false;
	url.scheme = text.substr(0, schemeEnd);
	if (url.scheme != mehCppLiteralStage1SrcHttpCpp002 && url.scheme != mehCppLiteralStage1SrcHttpCpp003) return false;
	std::size_t start = schemeEnd + 3;
	const std::size_t hostEnd = text.find_first_of(mehCppLiteralStage1SrcHttpCpp004, start);
	std::string authority = hostEnd == std::string::npos ? text.substr(start) : text.substr(start, hostEnd - start);
	url.path = hostEnd == std::string::npos ? mehCppLiteralStage1SrcHttpCpp005 : text.substr(hostEnd);
	const std::size_t colon = authority.rfind(':');
	if (colon != std::string::npos && authority.find(']') == std::string::npos) {
		url.host = authority.substr(0, colon);
		url.port = authority.substr(colon + 1);
	} else {
		url.host = authority;
		url.port = url.scheme == mehCppLiteralStage1SrcHttpCpp003 ? mehCppLiteralStage1SrcHttpCpp006 : mehCppLiteralStage1SrcHttpCpp007;
	}
	return !url.host.empty();
}

// OpenSSL 4 separates DNS names and IP addresses for certificate verification.
// Keep the same reference-identity checks on the older supported API.
bool setPeerIdentity(SSL *ssl, const std::string &host) {
	if (host.empty()) return false;
#if OPENSSL_VERSION_NUMBER >= 0x40000000L
	unsigned char address[sizeof(struct in6_addr)];
	if (inet_pton(AF_INET, host.c_str(), address) == 1 ||
		inet_pton(AF_INET6, host.c_str(), address) == 1) {
		return SSL_set1_ipaddr(ssl, host.c_str()) == 1;
	}
	return SSL_set1_dnsname(ssl, host.c_str()) == 1;
#else
	return SSL_set1_host(ssl, host.c_str()) == 1;
#endif
}

// A connected, optionally TLS-wrapped socket with a single blocking read that
// returns the bytes available or a negative value on error/EOF.
class Connection {
public:
	~Connection() {
		if (ssl_ != nullptr) SSL_free(ssl_);
		if (ctx_ != nullptr) SSL_CTX_free(ctx_);
		if (fd_ >= 0) close(fd_);
	}

	// Connects to host:port (TCP, then TLS when secure). Returns false with
	// error filled on failure.
	bool open(const Url &url, std::string &error) {
		addrinfo hints{};
		hints.ai_family = AF_UNSPEC;
		hints.ai_socktype = SOCK_STREAM;
		addrinfo *result = nullptr;
		const int lookup = getaddrinfo(url.host.c_str(), url.port.c_str(), &hints, &result);
		if (lookup != 0) {
			error = mehCppLiteralStage1SrcHttpCpp008 + url.host + mehCppLiteralStage1SrcHttpCpp009 + gai_strerror(lookup);
			return false;
		}
		int lastError = EINVAL;
		for (const addrinfo *entry = result; entry != nullptr; entry = entry->ai_next) {
			fd_ = socket(entry->ai_family, entry->ai_socktype, entry->ai_protocol);
			if (fd_ < 0) { lastError = errno; continue; }
			if (connect(fd_, entry->ai_addr, entry->ai_addrlen) == 0) { lastError = 0; break; }
			lastError = errno;
			close(fd_);
			fd_ = -1;
		}
		freeaddrinfo(result);
		if (fd_ < 0) {
			error = mehCppLiteralStage1SrcHttpCpp010 + url.host + mehCppLiteralStage1SrcHttpCpp009 + std::strerror(lastError);
			return false;
		}
		if (url.scheme == mehCppLiteralStage1SrcHttpCpp003) {
			ctx_ = SSL_CTX_new(TLS_client_method());
			if (ctx_ == nullptr) { error = mehCppLiteralStage1SrcHttpCpp011; return false; }
			SSL_CTX_set_default_verify_paths(ctx_);
			ssl_ = SSL_new(ctx_);
			if (ssl_ == nullptr) { error = mehCppLiteralStage1SrcHttpCpp012; return false; }
			SSL_set_fd(ssl_, fd_);
			SSL_set_tlsext_host_name(ssl_, url.host.c_str());
			SSL_set_verify(ssl_, SSL_VERIFY_PEER, nullptr);
			// Enforce the peer certificate's hostname matches the URL host;
			// without this a valid CA certificate for any other domain would
			// be accepted (chain-only verification).
			if (!setPeerIdentity(ssl_, url.host)) {
				error = mehCppLiteralStage1SrcHttpCpp013;
				return false;
			}
			if (SSL_connect(ssl_) != 1) {
				const unsigned long code = ERR_get_error();
				char detail[256];
				if (code != 0) ERR_error_string_n(code, detail, sizeof(detail));
				else std::strncpy(detail, mehCppLiteralStage1SrcHttpCpp014, sizeof(detail));
				error = std::string(mehCppLiteralStage1SrcHttpCpp015) + detail;
				return false;
			}
		}
		return true;
	}

	// Appends whatever is currently available to out. Returns true while the
	// connection is still open, false on error or clean EOF.
	bool read(std::string &out) {
		char buffer[16384];
		ssize_t count;
		if (ssl_ != nullptr) {
			count = SSL_read(ssl_, buffer, sizeof(buffer));
		} else {
			count = recv(fd_, buffer, sizeof(buffer), 0);
		}
		if (count > 0) {
			out.append(buffer, static_cast<std::size_t>(count));
			return true;
		}
		if (count == 0) return false;
		if (ssl_ != nullptr) {
			const int code = SSL_get_error(ssl_, static_cast<int>(count));
			return code == SSL_ERROR_WANT_READ || code == SSL_ERROR_WANT_WRITE;
		}
		return errno == EINTR || errno == EAGAIN;
	}

	bool writeAll(const std::string &data) {
		std::size_t sent = 0;
		while (sent < data.size()) {
			ssize_t count;
			if (ssl_ != nullptr) count = SSL_write(ssl_, data.data() + sent, static_cast<int>(data.size() - sent));
			else count = send(fd_, data.data() + sent, data.size() - sent, 0);
			if (count <= 0) return false;
			sent += static_cast<std::size_t>(count);
		}
		return true;
	}

private:
	int fd_ = -1;
	SSL_CTX *ctx_ = nullptr;
	SSL *ssl_ = nullptr;
};

// Reads a full response, splitting off the header block and returning the body.
// A Connection: close request means the body runs to EOF.
bool readResponse(Connection &connection, int &status, std::string &location, std::string &body, std::string &error) {
	std::string data;
	while (connection.read(data)) {
		if (data.size() > (1u << 30)) { error = mehCppLiteralStage1SrcHttpCpp016; return false; }
	}
	const std::size_t headerEnd = data.find(mehCppLiteralStage1SrcHttpCpp017);
	if (headerEnd == std::string::npos) { error = mehCppLiteralStage1SrcHttpCpp018; return false; }
	const std::string headers = data.substr(0, headerEnd);
	body = data.substr(headerEnd + 4);
	status = 0;
	std::size_t lineStart = 0;
	while (lineStart <= headers.size()) {
		const std::size_t lineEnd = headers.find(mehCppLiteralStage1SrcHttpCpp019, lineStart);
		const std::string line = headers.substr(lineStart, lineEnd == std::string::npos ? std::string::npos : lineEnd - lineStart);
		if (line.compare(0, 9, mehCppLiteralStage1SrcHttpCpp020) == 0 || line.compare(0, 9, mehCppLiteralStage1SrcHttpCpp021) == 0 || line.compare(0, 9, mehCppLiteralStage1SrcHttpCpp022) == 0) {
			const std::size_t codeStart = line.find(' ');
			if (codeStart != std::string::npos) status = std::atoi(line.c_str() + codeStart + 1);
		} else if (line.size() > 10 && (line.compare(0, 9, mehCppLiteralStage1SrcHttpCpp023) == 0 || line.compare(0, 9, mehCppLiteralStage1SrcHttpCpp024) == 0)) {
			location = line.substr(10);
			while (!location.empty() && (location.front() == ' ' || location.front() == '\t')) location.erase(location.begin());
			while (!location.empty() && (location.back() == ' ' || location.back() == '\t')) location.pop_back();
		}
		if (lineEnd == std::string::npos) break;
		lineStart = lineEnd + 2;
	}
	return status != 0;
}

} // namespace

std::string httpGet(const std::string &url, std::string &error) {
	std::string current = url;
	for (int hop = 0; hop < 6; ++hop) {
		Url parsed;
		if (!parseUrl(current, parsed)) {
			error = mehCppLiteralStage1SrcHttpCpp025 + current + mehCppLiteralStage1SrcHttpCpp026;
			return {};
		}
		Connection connection;
		if (!connection.open(parsed, error)) return {};
		std::string request = kHttpRequestGet + parsed.path + kHttpRequestHost + parsed.host
			+ kHttpRequestEnd + kHttpRequestAgent + kHttpRequestAccept + kHttpRequestClose + kHttpRequestEnd;
		if (!connection.writeAll(request)) {
			error = mehCppLiteralStage1SrcHttpCpp027 + parsed.host + mehCppLiteralStage1SrcHttpCpp028;
			return {};
		}
		int status = 0;
		std::string location;
		std::string body;
		if (!readResponse(connection, status, location, body, error)) return {};
		if (status >= 300 && status < 400 && !location.empty()) {
			current = location.compare(0, 7, mehCppLiteralStage1SrcHttpCpp029) == 0 || location.compare(0, 8, mehCppLiteralStage1SrcHttpCpp030) == 0 ? location : parsed.scheme + mehCppLiteralStage1SrcHttpCpp001 + parsed.host + (location[0] == '/' ? mehCppLiteralStage1SrcHttpCpp031 : mehCppLiteralStage1SrcHttpCpp005) + location;
			continue;
		}
		if (status != 200) {
			error = mehCppLiteralStage1SrcHttpCpp032 + current + mehCppLiteralStage1SrcHttpCpp033 + std::to_string(status);
			return {};
		}
		return body;
	}
	error = mehCppLiteralStage1SrcHttpCpp034 + url + mehCppLiteralStage1SrcHttpCpp026;
	return {};
}

} // namespace meh
