// Native threading boundary for the scheduler kernel.
//
// Keep the scheduler independent of the host threading ABI. The initial
// implementation uses pthreads on threaded targets; target files can replace
// this boundary with assembly/syscall primitives without changing scheduler
// policy.
#ifndef MEH_RUNTIME_SYNC_INC
#define MEH_RUNTIME_SYNC_INC

#ifndef MEH_WASM
#if defined(__APPLE__)
#include <os/lock.h>
#include <os/os_sync_wait_on_address.h>
#endif

#if defined(__APPLE__)
struct meh_native_mutex {
	os_unfair_lock value;
};
#define MEH_NATIVE_MUTEX_INITIALIZER {OS_UNFAIR_LOCK_INIT}
#elif defined(__linux__)
struct meh_native_mutex {
	uint32_t value;
};
#define MEH_NATIVE_MUTEX_INITIALIZER {0}
#else
using meh_native_mutex = pthread_mutex_t;
#define MEH_NATIVE_MUTEX_INITIALIZER PTHREAD_MUTEX_INITIALIZER
#endif

#if defined(__APPLE__)
extern "C" void meh_native_mutex_lock(meh_native_mutex *mutex)
	__asm("_meh_native_mutex_lock");
extern "C" void meh_native_mutex_unlock(meh_native_mutex *mutex)
	__asm("_meh_native_mutex_unlock");
#else
extern "C" void meh_native_mutex_lock(meh_native_mutex *mutex);
extern "C" void meh_native_mutex_unlock(meh_native_mutex *mutex);
#endif

#if defined(__APPLE__)
struct meh_native_cond {
	std::atomic<uint32_t> generation;
};
#define MEH_NATIVE_COND_INITIALIZER {0}
extern "C" void meh_native_cond_signal(meh_native_cond *cond)
	__asm("_meh_native_cond_signal");
extern "C" void meh_native_cond_broadcast(meh_native_cond *cond)
	__asm("_meh_native_cond_broadcast");
extern "C" void meh_native_cond_wait(meh_native_cond *cond,
	meh_native_mutex *mutex) __asm("_meh_native_cond_wait");
#elif defined(__linux__)
struct meh_native_cond {
	uint32_t generation;
};
#define MEH_NATIVE_COND_INITIALIZER {0}
extern "C" void meh_native_cond_signal(meh_native_cond *cond);
extern "C" void meh_native_cond_broadcast(meh_native_cond *cond);
extern "C" void meh_native_cond_wait(meh_native_cond *cond,
	meh_native_mutex *mutex);
#else
using meh_native_cond = pthread_cond_t;
#define MEH_NATIVE_COND_INITIALIZER PTHREAD_COND_INITIALIZER
extern "C" void meh_native_cond_signal(meh_native_cond *cond);
extern "C" void meh_native_cond_broadcast(meh_native_cond *cond);
extern "C" void meh_native_cond_wait(meh_native_cond *cond,
	meh_native_mutex *mutex);
#endif

using meh_native_thread = pthread_t;

#if defined(__APPLE__)
extern "C" uintptr_t meh_native_thread_id() __asm("_meh_native_thread_id");
extern "C" int meh_native_thread_create(meh_native_thread *thread,
	const pthread_attr_t *attributes, void *(*entry)(void *), void *arg)
	__asm("_meh_native_thread_create");
extern "C" int meh_native_thread_join(meh_native_thread thread, void **result)
	__asm("_meh_native_thread_join");
#else
extern "C" uintptr_t meh_native_thread_id();
extern "C" int meh_native_thread_create(meh_native_thread *thread,
	const pthread_attr_t *attributes, void *(*entry)(void *), void *arg);
extern "C" int meh_native_thread_join(meh_native_thread thread, void **result);
#endif

#endif

#endif
