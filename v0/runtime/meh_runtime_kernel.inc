[[maybe_unused]] static constexpr char mehCppLiteralStage1RuntimeMehRuntimeKernelInc001[] = "MEH_LEAK";

// --- M:N scheduler, coroutines, channels and select ---
// Excluded on WebAssembly: preview1 has no threads, signals, mmap guard pages
// or context switching, and the WASM playground targets the straight-line
// subset. Programs using coroutines/channels/mutex/waitgroup fail to link
// against the wasm build, which is intentional for v1.
#ifndef MEH_WASM

#include "meh_runtime_context.inc"
#include "meh_runtime_sync.inc"

#if defined(__APPLE__)
#define MEH_POLICY_SYM(name) "_" name
#else
#define MEH_POLICY_SYM(name) name
#endif

// Scheduler-owned temporary storage uses the same syscall-backed allocator
// as managed runtime objects. This keeps the native kernel from depending on
// libc allocation state while preserving the raw pointer ABI.
uint64_t meh_runtime_raw_alloc(uint64_t size)
	__asm(MEH_POLICY_SYM("mehfn.runtimeRawAlloc"));
void meh_runtime_raw_free(uint64_t address)
	__asm(MEH_POLICY_SYM("mehfn.runtimeRawFree"));

static void *meh_native_alloc(size_t size) {
	return reinterpret_cast<void *>(meh_runtime_raw_alloc(static_cast<uint64_t>(size)));
}

static void meh_native_free(void *address) {
	meh_runtime_raw_free(reinterpret_cast<uint64_t>(address));
}

// The channel policy is Meh-owned. These callbacks let the native kernel
// consult or clean up Meh waiter nodes while holding sched_lock, without
// teaching the native side their layout.
extern "C" {
void meh_policy_leak_enable() __asm(MEH_POLICY_SYM("mehfn.leakEnable"));
void meh_policy_leak_report() __asm(MEH_POLICY_SYM("mehfn.leakReport"));
int64_t meh_policy_coro_stack_copy_arena(uint64_t exec, uint64_t copy_lo,
	uint64_t fp, bool from_signal, uint64_t headroom, uint64_t arena_worker,
	int64_t page_size)
	__asm(MEH_POLICY_SYM("mehfn.coroStackCopyArenaNative"));
void meh_policy_coro_worker_loop(uint64_t scheduler_context, uint64_t worker)
	__asm(MEH_POLICY_SYM("mehfn.coroWorkerLoop"));
#if !defined(__APPLE__) && !defined(__linux__)
void meh_policy_coro_runtime_main(uint64_t entry, uint64_t wrapper)
	__asm(MEH_POLICY_SYM("mehfn.coroRuntimeMain"));
#endif
void meh_policy_runtime_startup()
	__asm(MEH_POLICY_SYM("mehfn.runtimeStartup"));
void meh_policy_runtime_abort()
	__asm(MEH_POLICY_SYM("mehfn.runtimeAbort"));
uint64_t meh_policy_coro_mem_reserve(uint64_t size)
	__asm(MEH_POLICY_SYM("mehfn.coroMemReserve"));
int64_t meh_policy_coro_mem_commit(uint64_t address, uint64_t size,
	uint64_t protection)
	__asm(MEH_POLICY_SYM("mehfn.coroMemCommit"));
}

// Coroutine and scheduler state. The `next` link is shared between the run
// queue and opaque scheduler handoff paths. Channel, mutex, waitgroup and
// join waiter nodes are Meh-owned and are kept out of this architecture-
// dependent structure.
struct meh_coro_exec {
	meh_ctx ctx;
	void *stack;
	size_t reservation;
	uintptr_t committed_top;
	int is_arena;
	int started;
	size_t usable;
	void *stack_guard;
	uintptr_t scrub_sp;
	// Head of the compiler frame-root record chain for the running coroutine.
	void *roots;
};
#if defined(__aarch64__)
static_assert(offsetof(meh_coro_exec, stack) == 168, "meh_coro_exec arm64 stack offset changed");
static_assert(offsetof(meh_coro_exec, scrub_sp) == 216, "meh_coro_exec arm64 scrub offset changed");
static_assert(offsetof(meh_coro_exec, roots) == 224, "meh_coro_exec arm64 roots offset changed");
static_assert(sizeof(meh_coro_exec) == 232, "meh_coro_exec arm64 size changed");
#elif defined(__x86_64__)
#if defined(__linux__)
static_assert(offsetof(meh_coro_exec, stack) == 72, "meh_coro_exec Linux stack offset changed");
static_assert(offsetof(meh_coro_exec, scrub_sp) == 120, "meh_coro_exec Linux scrub offset changed");
static_assert(offsetof(meh_coro_exec, roots) == 128, "meh_coro_exec Linux roots offset changed");
static_assert(sizeof(meh_coro_exec) == 136, "meh_coro_exec Linux size changed");
#else
static_assert(offsetof(meh_coro_exec, stack) == 64, "meh_coro_exec x86 stack offset changed");
static_assert(offsetof(meh_coro_exec, scrub_sp) == 112, "meh_coro_exec x86 scrub offset changed");
static_assert(offsetof(meh_coro_exec, roots) == 120, "meh_coro_exec x86 roots offset changed");
static_assert(sizeof(meh_coro_exec) == 128, "meh_coro_exec x86 size changed");
#endif
#endif
struct meh_coro {
	meh_coro_exec *exec;
	meh_ctx *return_ctx;
	void (*fn)(void *);
	void *arg;
	meh_coro *next;
	// Temporary link for the Meh-owned pending-wakeup list.
	meh_coro *wake_next;
	int64_t id;
	int64_t meta_id;
	std::atomic<int> state;
	int wakePending;
	uint64_t waiter_slot[4];
	// A fresh descriptor does not acquire an execution sidecar until it is
	// actually run. `use_arena` records the preferred stack source.
	int use_arena;
	// The struct came from the slab batch, so it must return to the slab
	// rather than be free()d individually.
	int from_slab;
	// Small co argument payloads are stored inline so a spawn needs no heap
	// block; owned_arg is a heap block (larger payloads) the runtime frees
	// when the coroutine completes.
	uint64_t inline_args[4];
	void *owned_arg;
	// Scoped coroutine ownership is descriptor-local. These fields mirror the
	// Meh descriptor offsets used by the group counter and nested scope stack.
	void *scope_group;
	void *scope_root;
	// Keep the race fibre at its established offset even in ordinary builds.
	void *race_fibre;
	uint64_t channel_transfer[2];
	void *channel_cleanups;
};
static_assert(offsetof(meh_coro, race_fibre) == 168, "meh_coro race fibre offset changed");
static_assert(offsetof(meh_coro, channel_transfer) == 176, "meh_coro channel transfer offset changed");
static_assert(offsetof(meh_coro, channel_cleanups) == 192, "meh_coro channel cleanup offset changed");
static_assert(sizeof(meh_coro) == 200, "meh_coro slab stride changed");

enum { MEH_RUNNABLE, MEH_PARKING, MEH_PARKED, MEH_DONE };

// Reusable completed coroutines. A finished coroutine returns its whole struct
// here (stack included) instead of being unmapped and freed, so spawning a new
// coroutine avoids the mmap/mprotect syscalls and the struct allocation that
// dominated short-lived coroutine workloads. Linked through `next`, which is
// unused once a coroutine is neither runnable, parked nor a joiner.
#if !defined(__APPLE__) && !defined(__linux__)
static meh_native_mutex sched_lock = MEH_NATIVE_MUTEX_INITIALIZER;
static meh_native_cond sched_cond = MEH_NATIVE_COND_INITIALIZER;
#endif
// Dense arena stacks are the normal path. A stack that outgrows its arena slot
// is migrated to a private growable stack by the Meh policy.

static const size_t worker_cache_max = 64;
static const size_t arena_cache_capacity = worker_cache_max;

// A worker owns its local LIFO queue. Work that must cross worker boundaries
// goes through the locked global injection queue.
struct meh_worker {
	uint64_t sched_state;
	uint64_t coro_pool;
	uint64_t arena_state;
	uint64_t exec_state;
};
#if defined(MEH_TARGET_TLS)
static meh_coro *meh_current_coro_tls() {
	return reinterpret_cast<meh_coro *>(meh_tls_coro_get());
}
#else
// Fallback for targets without target-assembly TLS: keep the scheduler state
// in C++ thread-local storage and define the accessors in the scheduler
// section below.
static thread_local meh_coro *current = nullptr;
static thread_local meh_worker *current_worker = nullptr;
static thread_local uintptr_t g_stack_limit = 0;
static meh_coro *meh_current_coro_tls() { return current; }
#endif

// Bare meh_coro structs grown in batches, so a spawn burst never pays a
// per-spawn malloc even before any coroutine completes to refill the pool.
// The slab head and its short critical section are Meh-owned.
// Keep larger local batches before sharing them globally. This preserves
// parallel distribution while avoiding one global publication for every small
// detached/registered spawn burst.
// Detached spawns are a burst-oriented path. Keep registered and channel
// wakeups responsive, while moving detached work to the global queue less
// often to reduce lock and condition-variable traffic.



#include "meh_runtime_ucontext.inc"

#include "meh_runtime_profile.inc"

#include "meh_runtime_stack.inc"

#include "meh_runtime_scheduler.inc"

// --- Mutex and waitgroup scheduler bridge ---
// The scalar state, waiter lists and wake policy live in Meh. The native side
// only exposes the scheduler lock; generic meh_coro_park/try_wake above handle
// the architecture-dependent coroutine state transition.

// BSD targets retain the pthread-backed scheduler lock until their native
// synchronisation ABI is moved to target assembly as well.
#if !defined(__APPLE__) && !defined(__linux__)
void meh_sched_lock() { meh_native_mutex_lock(&sched_lock); }
void meh_sched_unlock() { meh_native_mutex_unlock(&sched_lock); }
#endif

// --- Channels ---
// The send/recv/close/free bookkeeping and the ring-buffer handling are
// policy and live in Meh (stdlib/runtime/chan.meh); the channel struct fields
// they touch are only mutated under the scheduler lock, exposed through the
// meh_sched_lock/meh_sched_unlock pair. The native side keeps the park/wake
// pair that touch the coroutine state machine (whose layout is
// architecture-dependent). Waiter nodes, registration, unlinking and wake
// selection all live in stdlib/runtime/chan.meh.

#endif // !MEH_WASM

#ifdef MEH_WASM
// WebAssembly stubs for the codegen-mandatory runtime entry points. The wasm
// build has one stack (no coroutine stacks) and no threads, so the prologue
// limit is a large constant, morestack is a no-op and runtime_main just runs
// the entry function. The coroutine, channel, mutex and waitgroup intrinsics
// have no implementation: programs using them fail to link on wasm, which is
// the intended v1 restriction (the WASM playground targets the straight-line
// subset).

extern "C" {
uintptr_t meh_stack_limit() { return 1ull << 30; }

void meh_morestack(int64_t reserve) {}

void meh_runtime_main(void (*entry)(void)) {
	if (const char *value = getenv(mehCppLiteralStage1RuntimeMehRuntimeKernelInc001)) {
		if (strlen(value) > 0 && value[0] != '0') {
			meh_policy_leak_enable();
			atexit(meh_policy_leak_report);
		}
	}
	entry();
}

void meh_runtime_main_simple(void (*entry)(void)) {
	meh_runtime_main(entry);
}

} // extern "C"
#endif // MEH_WASM
