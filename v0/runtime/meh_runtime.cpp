#define _DARWIN_C_SOURCE
#define _XOPEN_SOURCE 700
// OpenBSD lacks MAP_NORESERVE; the flag only relaxes overcommit accounting and
// is safe to drop where the kernel does not know it.
#ifndef MAP_NORESERVE
#define MAP_NORESERVE 0
#endif
// WebAssembly has no threads, signals, mmap, ucontext, processes or sockets in
// preview1. The wasm build of the runtime (the WASM playground) compiles only
// the pure data-structure, formatting and numeric parts; the excludable
// sections below are guarded with this.
#if defined(__wasm__) || defined(__wasi__) || defined(__EMSCRIPTEN__)
#define MEH_WASM 1
#endif
// Platforms whose target assembly provides the scheduler TLS accessors and the
// ucontext register accessors. The C++ runtime calls those symbols instead of
// carrying its own thread-local fallbacks.
#if defined(__APPLE__) || defined(__linux__) || defined(__FreeBSD__) || defined(__NetBSD__) || defined(__OpenBSD__)
#define MEH_TARGET_TLS 1
#endif
#include <pthread.h>
#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <signal.h>
#include <sys/mman.h>
#include <sys/time.h>
#include <unistd.h>
#ifndef MEH_WASM
#include <ucontext.h>
#endif
#include <fcntl.h>
#include <dirent.h>
#include <sys/stat.h>
#ifndef MEH_WASM
#include <sys/wait.h>
#include <sys/resource.h>
#endif
#ifndef MEH_WASM
#include <spawn.h>
#include <dlfcn.h>
// FreeBSD, NetBSD and OpenBSD hide Dl_info and dladdr behind their BSD
// visibility macros, which the strict _XOPEN_SOURCE above turns off. Declare
// the shared BSD layout here; Apple and Linux already expose it.
#if defined(__FreeBSD__) || defined(__NetBSD__) || defined(__OpenBSD__)
typedef struct {
	const char *dli_fname;
	void *dli_fbase;
	const char *dli_sname;
	void *dli_saddr;
} Dl_info;
extern "C" int dladdr(const void *address, Dl_info *info);
#endif
#endif
#include <errno.h>
#include <atomic>
#include <ctime>
#if defined(__APPLE__)
#include <crt_externs.h>
#endif

// Keep the native kernel ABI explicit while this runtime remains an
// amalgamated source file. The embedded bootstrap source does not carry
// repository headers, so the conditional include preserves that build path.
#if defined(__has_include)
#if __has_include("meh_runtime_kernel.h")
#include "meh_runtime_kernel.h"
#endif
#endif

// WebAssembly preview1 has no threads: the scheduler and coroutine code are
// excluded entirely, and the few remaining pthread_mutex uses (the leak
// registry and weak-reference lists) collapse to no-ops in the single-threaded
// wasm build.
#ifdef MEH_WASM
#define MEH_MUTEX_LOCK(l) static_cast<void>(0)
#define MEH_MUTEX_UNLOCK(l) static_cast<void>(0)
#else
#define MEH_MUTEX_LOCK(l) pthread_mutex_lock(l)
#define MEH_MUTEX_UNLOCK(l) pthread_mutex_unlock(l)
#endif

extern "C" {
int64_t meh_runtime_abi(void) { return 1; }
#if defined(__APPLE__)
void meh_oom() __asm("_mehfn.meh_oom");
void meh_policy_leak_enable() __asm("_mehfn.leakEnable");
void meh_policy_leak_report() __asm("_mehfn.leakReport");
#else
void meh_oom() __asm("mehfn.meh_oom");
void meh_policy_leak_enable() __asm("mehfn.leakEnable");
void meh_policy_leak_report() __asm("mehfn.leakReport");
#endif

// --- Strings ---

typedef struct {
	int32_t refcount;
	char *data;
	size_t capacity;
	size_t length;
} meh_str;

#if defined(__APPLE__)
meh_str *meh_str_new(const char *data, size_t len) __asm("_mehfn.strNew");
#else
meh_str *meh_str_new(const char *data, size_t len) __asm("mehfn.strNew");
#endif

// Keep the scheduler and coroutine policy, and the platform OS boundary, in
// separate source units while retaining one translation unit for the current
// runtime linker and embedder.
#include "meh_runtime_kernel.inc"
} // extern "C"
