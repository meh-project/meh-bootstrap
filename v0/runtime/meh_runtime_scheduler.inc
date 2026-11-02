// --- Scheduler ---

#if !defined(MEH_TARGET_TLS)
void meh_sched_signal() {
	meh_native_cond_signal(&sched_cond);
}
#endif

// --- Coroutines ---

#if !defined(MEH_TARGET_TLS)
extern "C" void meh_sched_broadcast() {
	meh_native_cond_broadcast(&sched_cond);
}
#endif

#if !defined(MEH_TARGET_TLS)
extern "C" uint64_t meh_tls_coro_get(void) {
	return reinterpret_cast<uint64_t>(current);
}

extern "C" uint64_t meh_tls_worker_get(void) {
	return reinterpret_cast<uint64_t>(current_worker);
}

extern "C" void meh_tls_worker_set(uint64_t value) {
	current_worker = reinterpret_cast<meh_worker *>(value);
}

extern "C" void meh_tls_coro_set(uint64_t value) {
	current = reinterpret_cast<meh_coro *>(value);
}

extern "C" void meh_tls_stack_limit_set(uint64_t value) {
	g_stack_limit = static_cast<uintptr_t>(value);
}
#endif

#if !defined(MEH_TARGET_TLS)
extern "C" void meh_sched_cond_wait() {
	meh_native_cond_wait(&sched_cond, &sched_lock);
}
#endif

#if !defined(MEH_TARGET_TLS)
void meh_runtime_main(void (*entry)(void)) {
	meh_policy_runtime_startup();
	struct MainEntry {
		static void run(void *arg) { reinterpret_cast<void (*)(void)>(arg)(); }
	};
	meh_policy_coro_runtime_main(reinterpret_cast<uint64_t>(entry),
		reinterpret_cast<uint64_t>(&MainEntry::run));
}
#endif

// Entry point for programs that use no coroutine features: runs the user entry
// directly on the OS thread stack, skipping the scheduler, coroutine acquisition
// and stack reservation entirely. The compiler emits this instead of
// meh_runtime_main when it detects no go/channel/mutex/waitgroup/select usage
// (or when --runtime=auto finds none), and dead-strip then drops the whole
// scheduler from the binary. --runtime=full forces the scheduler path instead.
#if !defined(MEH_TARGET_TLS)
void meh_runtime_main_simple(void (*entry)(void)) {
	meh_policy_runtime_startup();
	entry();
}
#endif
