[[maybe_unused]] static constexpr char mehCppLiteralStage1RuntimeMehRuntimeBacktraceInc001[] = "runtime: backtrace:\n";
[[maybe_unused]] static constexpr char mehCppLiteralStage1RuntimeMehRuntimeBacktraceInc002[] = "  #%d %s at %p\n";
[[maybe_unused]] static constexpr char mehCppLiteralStage1RuntimeMehRuntimeBacktraceInc003[] = "  #%d %p\n";

// Prints a stack backtrace to stderr for abort diagnostics. Walks the frame
// pointer chain (every runtime and generated frame keeps one) from the current
// function up the coroutine's stack, stopping at the stack boundary so the
// naked context-switch frames below are never read. Each return address is
// resolved to a symbol with dladdr; a stripped release binary prints its
// addresses alone. The saved-frame layout is the same on aarch64 and x86_64:
// [fp] holds the caller's fp and [fp + 8] the return address.
void meh_backtrace(void) {
	meh_coro *self = current;
	uintptr_t base = 0;
	uintptr_t top = 0;
	if (self != nullptr && self->exec != nullptr && self->exec->stack != nullptr) {
		base = reinterpret_cast<uintptr_t>(self->exec->stack);
		top = self->exec->committed_top != 0 ? self->exec->committed_top : base + (self->exec->is_arena ? self->exec->usable : self->exec->reservation);
	}
	uintptr_t fp = reinterpret_cast<uintptr_t>(__builtin_frame_address(0));
	// Skip this helper's own frame.
	if (fp != 0 && (top == 0 || (fp >= base && fp < top))) {
		fp = *reinterpret_cast<uintptr_t *>(fp);
	}
	fprintf(stderr, mehCppLiteralStage1RuntimeMehRuntimeBacktraceInc001);
	for (int index = 0; index < 48 && fp != 0; ++index) {
		if (top != 0 && (fp < base || fp >= top)) break;
		const uintptr_t next = *reinterpret_cast<uintptr_t *>(fp);
		const uintptr_t returnAddress = *reinterpret_cast<uintptr_t *>(fp + 8);
		if (next <= fp) break; // stacks grow down: saved frames only increase
		if (returnAddress != 0) {
			void *address = reinterpret_cast<void *>(returnAddress);
			Dl_info info;
			if (dladdr(address, &info) != 0 && info.dli_sname != nullptr) {
				fprintf(stderr, mehCppLiteralStage1RuntimeMehRuntimeBacktraceInc002, index, info.dli_sname, address);
			} else {
				fprintf(stderr, mehCppLiteralStage1RuntimeMehRuntimeBacktraceInc003, index, address);
			}
		}
		fp = next;
	}
}
