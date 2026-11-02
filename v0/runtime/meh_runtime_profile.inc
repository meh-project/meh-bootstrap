[[maybe_unused]] static constexpr char mehCppLiteralStage1RuntimeMehRuntimeProfileInc028[] = "MEH_PROFILE_OUTPUT";
[[maybe_unused]] static constexpr char mehCppLiteralStage1RuntimeMehRuntimeProfileInc029[] = "MEHPROFILE 3\n";
[[maybe_unused]] static constexpr char mehCppLiteralStage1RuntimeMehRuntimeProfileInc030[] = "samples %zu\n";
[[maybe_unused]] static constexpr char mehCppLiteralStage1RuntimeMehRuntimeProfileInc031[] = "0x%llx";
[[maybe_unused]] static constexpr char mehCppLiteralStage1RuntimeMehRuntimeProfileInc032[] = "\t";
[[maybe_unused]] static constexpr char mehCppLiteralStage1RuntimeMehRuntimeProfileInc033[] = "image %zu %s %s\n";
[[maybe_unused]] static constexpr char mehCppLiteralStage1RuntimeMehRuntimeProfileInc034[] = "sample";
[[maybe_unused]] static constexpr char mehCppLiteralStage1RuntimeMehRuntimeProfileInc035[] = " unresolved:%llx";
[[maybe_unused]] static constexpr char mehCppLiteralStage1RuntimeMehRuntimeProfileInc036[] = " %zu:%llx";
[[maybe_unused]] static constexpr char mehCppLiteralStage1RuntimeMehRuntimeProfileInc037[] = "meh profiler: could not write '%s'\n";
[[maybe_unused]] static constexpr char mehCppLiteralStage1RuntimeMehRuntimeProfileInc038[] = "MEH_PROFILE_MAX_SAMPLES";
[[maybe_unused]] static constexpr char mehCppLiteralStage1RuntimeMehRuntimeProfileInc039[] = "meh profiler: sample buffer allocation failed\n";
[[maybe_unused]] static constexpr char mehCppLiteralStage1RuntimeMehRuntimeProfileInc040[] = "meh profiler: could not install SIGPROF handler\n";
[[maybe_unused]] static constexpr char mehCppLiteralStage1RuntimeMehRuntimeProfileInc041[] = "MEH_PROFILE_INTERVAL_US";
[[maybe_unused]] static constexpr char mehCppLiteralStage1RuntimeMehRuntimeProfileInc042[] = "meh profiler: could not start CPU timer\n";
[[maybe_unused]] static constexpr char mehCppLiteralStage1RuntimeMehRuntimeProfileInc043[] = "w";
[[maybe_unused]] static constexpr char mehCppLiteralStage1RuntimeMehRuntimeProfileInc044[] = "dropped %zu\n";

// --- Built-in sampling profiler ---
// The profiler is opt-in through MEH_PROFILE_OUTPUT. Sampling is deliberately
// signal-safe: the SIGPROF handler only copies instruction pointers into a
// preallocated buffer. Symbol lookup and file output happen after sampling has
// stopped, during normal process teardown.
static constexpr size_t meh_profile_max_depth = 32;
struct meh_profile_sample {
	uint64_t frames[meh_profile_max_depth];
	uint32_t depth;
};
static meh_profile_sample *g_profile_samples = nullptr;
static size_t g_profile_capacity = 0;
static std::atomic<size_t> g_profile_count{0};
static std::atomic<size_t> g_profile_dropped{0};
static volatile sig_atomic_t g_profile_enabled = 0;

struct meh_profile_image {
	uintptr_t base;
	const char *path;
};

// Anonymous runtime mappings are zero-filled. Resize with an explicit copy so
// the optional profiler does not bring a libc allocator dependency into the
// runtime object.
static void *meh_profile_resize(void *old, size_t old_size, size_t new_size) {
	void *next = meh_native_alloc(new_size);
	if (next == nullptr) return nullptr;
	const size_t copy = old_size < new_size ? old_size : new_size;
	unsigned char *destination = static_cast<unsigned char *>(next);
	const unsigned char *source = static_cast<const unsigned char *>(old);
	for (size_t index = 0; index < copy; ++index) destination[index] = source[index];
	if (old != nullptr) meh_native_free(old);
	return next;
}

static uintptr_t meh_profile_pc(void *context) {
	#if defined(MEH_TARGET_TLS)
	return meh_uc_pc(context);
	#else
	ucontext_t *uc = static_cast<ucontext_t *>(context);
#if defined(__x86_64__)
#if defined(__APPLE__)
	return static_cast<uintptr_t>(uc->uc_mcontext->__ss.__rip);
#else
	return static_cast<uintptr_t>(uc->uc_mcontext.gregs[REG_RIP]);
#endif
#elif defined(__aarch64__)
#if defined(__APPLE__)
	return static_cast<uintptr_t>(uc->uc_mcontext->__ss.__pc);
#else
	return static_cast<uintptr_t>(uc->uc_mcontext.pc);
#endif
#else
	(void)uc;
	return 0;
#endif
	#endif
}

static uintptr_t meh_profile_fp(void *context) {
	#if defined(MEH_TARGET_TLS)
	return meh_uc_fp(context);
	#else
	ucontext_t *uc = static_cast<ucontext_t *>(context);
#if defined(__x86_64__)
#if defined(__APPLE__)
	return static_cast<uintptr_t>(uc->uc_mcontext->__ss.__rbp);
#else
	return static_cast<uintptr_t>(uc->uc_mcontext.gregs[REG_RBP]);
#endif
#elif defined(__aarch64__)
#if defined(__APPLE__)
	return static_cast<uintptr_t>(uc->uc_mcontext->__ss.__fp);
#else
	return static_cast<uintptr_t>(uc->uc_mcontext.regs[29]);
#endif
#else
	(void)uc;
	return 0;
#endif
	#endif
}

static void meh_profile_signal(int, siginfo_t *, void *context) {
	if (!g_profile_enabled || g_profile_samples == nullptr) return;
	const size_t index = g_profile_count.fetch_add(1, std::memory_order_relaxed);
	if (index >= g_profile_capacity) {
		g_profile_dropped.fetch_add(1, std::memory_order_relaxed);
		return;
	}
	meh_profile_sample &sample = g_profile_samples[index];
	sample.depth = 0;
	uintptr_t pc = meh_profile_pc(context);
	if (pc != 0) sample.frames[sample.depth++] = pc;
	// Coroutine stacks have explicit bounds. The native thread stack does not,
	// so record its sampled PC without dereferencing an unverified frame chain.
	meh_coro *self = meh_current_coro_tls();
	if (self == nullptr || self->exec == nullptr || self->exec->stack == nullptr) return;
	uintptr_t fp = meh_profile_fp(context);
	const uintptr_t lower = reinterpret_cast<uintptr_t>(self->exec->stack);
	const uintptr_t upper = self->exec->committed_top != 0
		? self->exec->committed_top
		: lower + self->exec->reservation;
	while (sample.depth < meh_profile_max_depth && fp >= lower && fp <= UINTPTR_MAX - 16
		&& fp + 16 <= upper && (fp & 7) == 0) {
		uintptr_t *frame = reinterpret_cast<uintptr_t *>(fp);
		const uintptr_t next = frame[0];
		const uintptr_t return_address = frame[1];
		if (return_address == 0 || next <= fp || next > upper) break;
		sample.frames[sample.depth++] = return_address;
		fp = next;
	}
}

static size_t meh_profile_env_size(const char *name, size_t fallback, size_t maximum) {
	const char *value = getenv(name);
	if (value == nullptr || *value == '\0') return fallback;
	char *end = nullptr;
	const unsigned long long parsed = strtoull(value, &end, 10);
	if (end == value || *end != '\0' || parsed == 0) return fallback;
	return parsed > maximum ? maximum : static_cast<size_t>(parsed);
}

static void meh_profile_stop() {
	if (g_profile_samples == nullptr) return;
	g_profile_enabled = 0;
	struct itimerval disabled = {};
	setitimer(ITIMER_PROF, &disabled, nullptr);
}

static void meh_profile_write() {
	if (g_profile_samples == nullptr) return;
	meh_profile_stop();
	const char *path = getenv(mehCppLiteralStage1RuntimeMehRuntimeProfileInc028);
	if (path != nullptr && *path != '\0') {
		FILE *out = fopen(path, mehCppLiteralStage1RuntimeMehRuntimeProfileInc043);
		if (out != nullptr) {
			const size_t sampled = g_profile_count.load(std::memory_order_relaxed);
			const size_t count = sampled < g_profile_capacity ? sampled : g_profile_capacity;
			fprintf(out, mehCppLiteralStage1RuntimeMehRuntimeProfileInc029);
			fprintf(out, mehCppLiteralStage1RuntimeMehRuntimeProfileInc030, count);
			fprintf(out, mehCppLiteralStage1RuntimeMehRuntimeProfileInc044, g_profile_dropped.load(std::memory_order_relaxed));
			meh_profile_image *images = nullptr;
			size_t image_count = 0;
			size_t image_capacity = 0;
			for (size_t i = 0; i < count; ++i) {
				for (uint32_t frame = 0; frame < g_profile_samples[i].depth; ++frame) {
					Dl_info info = {};
					const void *address = reinterpret_cast<const void *>(g_profile_samples[i].frames[frame]);
					if (dladdr(address, &info) == 0 || info.dli_fname == nullptr || info.dli_fbase == nullptr) continue;
					const uintptr_t base = reinterpret_cast<uintptr_t>(info.dli_fbase);
					bool known = false;
					for (size_t image = 0; image < image_count; ++image) {
						if (images[image].base == base) { known = true; break; }
					}
					if (known) continue;
					if (image_count == image_capacity) {
						const size_t next_capacity = image_capacity == 0 ? 16 : image_capacity * 2;
						meh_profile_image *grown = static_cast<meh_profile_image *>(
							meh_profile_resize(images, image_capacity * sizeof(meh_profile_image),
								next_capacity * sizeof(meh_profile_image)));
						if (grown == nullptr) continue;
						images = grown;
						image_capacity = next_capacity;
					}
					images[image_count++] = {base, info.dli_fname};
				}
			}
			for (size_t imageIndex = 0; imageIndex < image_count; ++imageIndex) {
				char imageBase[32] = {};
				snprintf(imageBase, sizeof(imageBase), mehCppLiteralStage1RuntimeMehRuntimeProfileInc031,
					static_cast<unsigned long long>(images[imageIndex].base));
				fprintf(out, mehCppLiteralStage1RuntimeMehRuntimeProfileInc033, imageIndex, imageBase, images[imageIndex].path);
			}
			for (size_t i = 0; i < count; ++i) {
				fprintf(out, mehCppLiteralStage1RuntimeMehRuntimeProfileInc034);
				for (uint32_t frame = 0; frame < g_profile_samples[i].depth; ++frame) {
					Dl_info info = {};
					const uintptr_t address = g_profile_samples[i].frames[frame];
					const void *pc = reinterpret_cast<const void *>(address);
					if (dladdr(pc, &info) == 0 || info.dli_fbase == nullptr) {
						fprintf(out, mehCppLiteralStage1RuntimeMehRuntimeProfileInc035, static_cast<unsigned long long>(address));
						continue;
					}
					size_t imageIndex = 0;
					const uintptr_t base = reinterpret_cast<uintptr_t>(info.dli_fbase);
					for (; imageIndex < image_count; ++imageIndex) {
						if (images[imageIndex].base == base) break;
					}
					if (imageIndex == image_count) {
						fprintf(out, mehCppLiteralStage1RuntimeMehRuntimeProfileInc035, static_cast<unsigned long long>(address));
					} else {
						fprintf(out, mehCppLiteralStage1RuntimeMehRuntimeProfileInc036, imageIndex,
							static_cast<unsigned long long>(address - reinterpret_cast<uintptr_t>(info.dli_fbase)));
					}
				}
				fputc('\n', out);
			}
			fclose(out);
			meh_native_free(images);
		} else {
			fprintf(stderr, mehCppLiteralStage1RuntimeMehRuntimeProfileInc037, path);
		}
	}
	meh_native_free(g_profile_samples);
	g_profile_samples = nullptr;
	g_profile_capacity = 0;
}

static void meh_profile_start() {
	const char *path = getenv(mehCppLiteralStage1RuntimeMehRuntimeProfileInc028);
	if (path == nullptr || *path == '\0') return;
	g_profile_capacity = meh_profile_env_size(mehCppLiteralStage1RuntimeMehRuntimeProfileInc038, 100000, 1000000);
	g_profile_samples = static_cast<meh_profile_sample *>(
		meh_native_alloc(g_profile_capacity * sizeof(meh_profile_sample)));
	if (g_profile_samples == nullptr) {
		fprintf(stderr, mehCppLiteralStage1RuntimeMehRuntimeProfileInc039);
		g_profile_capacity = 0;
		return;
	}
	struct sigaction action = {};
	action.sa_sigaction = meh_profile_signal;
	action.sa_flags = SA_SIGINFO | SA_RESTART;
	sigemptyset(&action.sa_mask);
	if (sigaction(SIGPROF, &action, nullptr) != 0) {
		fprintf(stderr, mehCppLiteralStage1RuntimeMehRuntimeProfileInc040);
		meh_native_free(g_profile_samples);
		g_profile_samples = nullptr;
		g_profile_capacity = 0;
		return;
	}
	const size_t interval = meh_profile_env_size(mehCppLiteralStage1RuntimeMehRuntimeProfileInc041, 1000, 60000000);
	struct itimerval timer = {};
	timer.it_interval.tv_sec = static_cast<time_t>(interval / 1000000);
	timer.it_interval.tv_usec = static_cast<suseconds_t>(interval % 1000000);
	timer.it_value = timer.it_interval;
	g_profile_enabled = 1;
	atexit(meh_profile_write);
	if (setitimer(ITIMER_PROF, &timer, nullptr) != 0) {
		g_profile_enabled = 0;
		fprintf(stderr, mehCppLiteralStage1RuntimeMehRuntimeProfileInc042);
	}
}
