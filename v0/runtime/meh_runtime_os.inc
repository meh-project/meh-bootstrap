[[maybe_unused]] static constexpr char mehCppLiteralStage1RuntimeMehRuntimeOsInc001[] = "rb";
[[maybe_unused]] static constexpr char mehCppLiteralStage1RuntimeMehRuntimeOsInc002[] = "wb";

// Platform OS shims. This file is included by meh_runtime.cpp inside its
// extern "C" block and is also inlined into the compiler's embedded runtime.
// Policy and ownership remain in Meh; these functions only cross the host OS
// boundary and construct the established ABI result values.

// --- OS file and directory operations (sys_* intrinsics) ---

// Builds a managed error string from the current errno, or nil when errno is zero.
static meh_str *meh_os_error(void) {
	const char *message = strerror(errno);
	return meh_str_new(message, strlen(message));
}

typedef struct { int64_t value; meh_str *error; } meh_os_int_ret;
typedef struct { meh_str *data; meh_str *error; } meh_os_str_ret;
typedef struct { meh_list *names; meh_str *error; } meh_os_list_ret;

extern "C" uint64_t meh_env_data();
extern "C" int64_t meh_env_count();

// --- Time (Now, Nano, Clock, Sleep, Components, ComponentsUTC, Format, FormatUTC) ---
// --- Measured process capability ---
// Ordinary Spawn, Run and RunMeasured are implemented by stdlib/runtime. The
// process policy and wait4 resource accounting stay in Meh; no C++ process
// wrapper is needed here.
