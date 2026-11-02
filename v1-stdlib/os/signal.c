#define _DARWIN_C_SOURCE
#define _POSIX_C_SOURCE 200809L

#include <errno.h>
#include <fcntl.h>
#include <signal.h>
#include <stdbool.h>
#include <stdint.h>
#include <string.h>
#include <unistd.h>

#if defined(__wasi__) || defined(__wasm__) || defined(__EMSCRIPTEN__)
#define MEH_SIGNAL_UNSUPPORTED 1
#endif

#define MEH_SIGNAL_LIMIT 128

// signalNativeNext is a two-result Meh extern. Its C implementation only
// needs this ABI-local payload layout; it does not otherwise use the native
// bridge header.
typedef struct {
	int64_t f0;
	char *f1;
} signal_native_next_result;

#if !defined(MEH_SIGNAL_UNSUPPORTED)
static int signal_read_fd = -1;
static volatile sig_atomic_t signal_write_fd = -1;
static struct sigaction signal_previous[MEH_SIGNAL_LIMIT];
static unsigned char signal_installed[MEH_SIGNAL_LIMIT];
static volatile sig_atomic_t signal_dropped;

static void signal_enqueue(int signal_number) {
	int saved_errno = errno;
	unsigned char value = (unsigned char)signal_number;
	if (signal_write_fd < 0 || write((int)signal_write_fd, &value, 1) != 1) {
		if (errno == EAGAIN || errno == EWOULDBLOCK) ++signal_dropped;
	}
	errno = saved_errno;
}

static const char *signal_prepare_pipe(void) {
	if (signal_read_fd >= 0) return NULL;
	int descriptors[2];
	if (pipe(descriptors) != 0) return strerror(errno);
	for (int index = 0; index < 2; ++index) {
		int flags = fcntl(descriptors[index], F_GETFL);
		if (flags < 0 || fcntl(descriptors[index], F_SETFL, flags | O_NONBLOCK) != 0) {
			int saved_errno = errno;
			close(descriptors[0]);
			close(descriptors[1]);
			errno = saved_errno;
			return strerror(errno);
		}
		flags = fcntl(descriptors[index], F_GETFD);
		if (flags >= 0) (void)fcntl(descriptors[index], F_SETFD, flags | FD_CLOEXEC);
	}
	signal_read_fd = descriptors[0];
	signal_write_fd = descriptors[1];
	return NULL;
}

static const char *signal_validate(int64_t signal_number) {
	if (signal_number <= 0 || signal_number >= MEH_SIGNAL_LIMIT) return "os: invalid signal number";
	if (signal_number == SIGKILL || signal_number == SIGSTOP)
		return "os: SIGKILL and SIGSTOP cannot have callbacks";
	return NULL;
}
#endif

bool signalNativeSupported(void) {
#if defined(MEH_SIGNAL_UNSUPPORTED)
	return false;
#else
	return true;
#endif
}

char *signalNativeWatch(int64_t signal_number) {
#if defined(MEH_SIGNAL_UNSUPPORTED)
	(void)signal_number;
	return "os: signal callbacks are unsupported on this target";
#else
	const char *error = signal_validate(signal_number);
	if (error != NULL) return (char *)error;
	if (signal_installed[signal_number]) return NULL;
	error = signal_prepare_pipe();
	if (error != NULL) return (char *)error;
	struct sigaction action;
	memset(&action, 0, sizeof(action));
	action.sa_handler = signal_enqueue;
	action.sa_flags = SA_RESTART;
	sigemptyset(&action.sa_mask);
	if (sigaction((int)signal_number, &action, &signal_previous[signal_number]) != 0) {
		return strerror(errno);
	}
	signal_installed[signal_number] = 1;
	return NULL;
#endif
}

char *signalNativeUnwatch(int64_t signal_number) {
#if defined(MEH_SIGNAL_UNSUPPORTED)
	(void)signal_number;
	return "os: signal callbacks are unsupported on this target";
#else
	const char *error = signal_validate(signal_number);
	if (error != NULL) return (char *)error;
	if (!signal_installed[signal_number]) return NULL;
	if (sigaction((int)signal_number, &signal_previous[signal_number], NULL) != 0) {
		return strerror(errno);
	}
	signal_installed[signal_number] = 0;
	return NULL;
#endif
}

char *signalNativeReset(int64_t signal_number) {
#if defined(MEH_SIGNAL_UNSUPPORTED)
	(void)signal_number;
	return "os: signal callbacks are unsupported on this target";
#else
	const char *error = signal_validate(signal_number);
	if (error != NULL) return (char *)error;
	struct sigaction action;
	memset(&action, 0, sizeof(action));
	action.sa_handler = SIG_DFL;
	sigemptyset(&action.sa_mask);
	if (sigaction((int)signal_number, &action, NULL) != 0) {
		return strerror(errno);
	}
	signal_installed[signal_number] = 0;
	return NULL;
#endif
}

void signalNativeNext(signal_native_next_result *out) {
	out->f0 = 0;
	out->f1 = NULL;
#if defined(MEH_SIGNAL_UNSUPPORTED)
	out->f1 = "os: signal callbacks are unsupported on this target";
#else
	if (signal_read_fd < 0) return;
	unsigned char value = 0;
	ssize_t count = read(signal_read_fd, &value, 1);
	if (count == 1) { out->f0 = (int64_t)value; return; }
	if (count == 0 || (count < 0 && (errno == EAGAIN || errno == EWOULDBLOCK || errno == EINTR))) return;
	out->f1 = strerror(errno);
#endif
}

int64_t signalNativeDropped(void) {
#if defined(MEH_SIGNAL_UNSUPPORTED)
	return 0;
#else
	return (int64_t)signal_dropped;
#endif
}
