// Target-specific register access for signal-driven stack relocation.
// Keep ucontext layout knowledge out of scheduler policy; these helpers are
// the remaining OS ABI shim for growable coroutine stacks.

#if !defined(MEH_TARGET_TLS)

static uintptr_t meh_uc_sp(void *context) {
	ucontext_t *uc = static_cast<ucontext_t *>(context);
#if defined(__APPLE__) && defined(__aarch64__)
	return uc->uc_mcontext->__ss.__sp;
#elif defined(__APPLE__) && defined(__x86_64__)
	return uc->uc_mcontext->__ss.__rsp;
#elif defined(__linux__) && defined(__aarch64__)
	return uc->uc_mcontext.sp;
#elif defined(__linux__) && defined(__x86_64__)
	return uc->uc_mcontext.gregs[REG_RSP];
#elif defined(__FreeBSD__) && defined(__aarch64__)
	return uc->uc_mcontext.mc_gpregs.gp_sp;
#elif defined(__FreeBSD__) && defined(__x86_64__)
	return uc->uc_mcontext.mc_rsp;
#elif defined(__OpenBSD__) && defined(__aarch64__)
	return uc->uc_mcontext.sc_sp;
#elif defined(__OpenBSD__) && defined(__x86_64__)
	return uc->uc_mcontext.sc_rsp;
#elif defined(__NetBSD__) && defined(__aarch64__)
	return uc->uc_mcontext.__gregs[_REG_SP];
#elif defined(__NetBSD__) && defined(__x86_64__)
	return uc->uc_mcontext.__gregs[_REG_RSP];
#else
	(void)uc;
	return 0;
#endif
}

static uintptr_t meh_uc_fp(void *context) {
	ucontext_t *uc = static_cast<ucontext_t *>(context);
#if defined(__APPLE__) && defined(__aarch64__)
	return uc->uc_mcontext->__ss.__fp;
#elif defined(__APPLE__) && defined(__x86_64__)
	return uc->uc_mcontext->__ss.__rbp;
#elif defined(__linux__) && defined(__aarch64__)
	return uc->uc_mcontext.regs[29];
#elif defined(__linux__) && defined(__x86_64__)
	return uc->uc_mcontext.gregs[REG_RBP];
#elif defined(__FreeBSD__) && defined(__aarch64__)
	return uc->uc_mcontext.mc_gpregs.gp_x[29];
#elif defined(__FreeBSD__) && defined(__x86_64__)
	return uc->uc_mcontext.mc_rbp;
#elif defined(__OpenBSD__) && defined(__aarch64__)
	return uc->uc_mcontext.sc_gr[29];
#elif defined(__OpenBSD__) && defined(__x86_64__)
	return uc->uc_mcontext.sc_rbp;
#elif defined(__NetBSD__) && defined(__aarch64__)
	return uc->uc_mcontext.__gregs[_REG_FP];
#elif defined(__NetBSD__) && defined(__x86_64__)
	return uc->uc_mcontext.__gregs[_REG_RBP];
#else
	(void)uc;
	return 0;
#endif
}

static void meh_uc_set_sp(void *context, uintptr_t sp) {
	ucontext_t *uc = static_cast<ucontext_t *>(context);
#if defined(__APPLE__) && defined(__aarch64__)
	uc->uc_mcontext->__ss.__sp = sp;
#elif defined(__APPLE__) && defined(__x86_64__)
	uc->uc_mcontext->__ss.__rsp = sp;
#elif defined(__linux__) && defined(__aarch64__)
	uc->uc_mcontext.sp = sp;
#elif defined(__linux__) && defined(__x86_64__)
	uc->uc_mcontext.gregs[REG_RSP] = sp;
#elif defined(__FreeBSD__) && defined(__aarch64__)
	uc->uc_mcontext.mc_gpregs.gp_sp = sp;
#elif defined(__FreeBSD__) && defined(__x86_64__)
	uc->uc_mcontext.mc_rsp = sp;
#elif defined(__OpenBSD__) && defined(__aarch64__)
	uc->uc_mcontext.sc_sp = sp;
#elif defined(__OpenBSD__) && defined(__x86_64__)
	uc->uc_mcontext.sc_rsp = sp;
#elif defined(__NetBSD__) && defined(__aarch64__)
	uc->uc_mcontext.__gregs[_REG_SP] = sp;
#elif defined(__NetBSD__) && defined(__x86_64__)
	uc->uc_mcontext.__gregs[_REG_RSP] = sp;
#else
	(void)uc;
	(void)sp;
#endif
}

static void meh_uc_set_fp(void *context, uintptr_t fp) {
	ucontext_t *uc = static_cast<ucontext_t *>(context);
#if defined(__APPLE__) && defined(__aarch64__)
	uc->uc_mcontext->__ss.__fp = fp;
#elif defined(__APPLE__) && defined(__x86_64__)
	uc->uc_mcontext->__ss.__rbp = fp;
#elif defined(__linux__) && defined(__aarch64__)
	uc->uc_mcontext.regs[29] = fp;
#elif defined(__linux__) && defined(__x86_64__)
	uc->uc_mcontext.gregs[REG_RBP] = fp;
#elif defined(__FreeBSD__) && defined(__aarch64__)
	uc->uc_mcontext.mc_gpregs.gp_x[29] = fp;
#elif defined(__FreeBSD__) && defined(__x86_64__)
	uc->uc_mcontext.mc_rbp = fp;
#elif defined(__OpenBSD__) && defined(__aarch64__)
	uc->uc_mcontext.sc_gr[29] = fp;
#elif defined(__OpenBSD__) && defined(__x86_64__)
	uc->uc_mcontext.sc_rbp = fp;
#elif defined(__NetBSD__) && defined(__aarch64__)
	uc->uc_mcontext.__gregs[_REG_FP] = fp;
#elif defined(__NetBSD__) && defined(__x86_64__)
	uc->uc_mcontext.__gregs[_REG_RBP] = fp;
#else
	(void)uc;
	(void)fp;
#endif
}

#endif
