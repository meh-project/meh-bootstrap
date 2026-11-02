#define _DARWIN_C_SOURCE
#define _POSIX_C_SOURCE 200809L

#include "meh_bridge.h"

#include <errno.h>
#include <limits.h>
#include <stdint.h>
#include <string.h>
#include <sys/stat.h>
#include <unistd.h>

static int64_t os_file_info_nanoseconds(int64_t seconds, int64_t nanoseconds) {
	if (seconds > INT64_MAX / 1000000000LL) return INT64_MAX;
	if (seconds < INT64_MIN / 1000000000LL) return INT64_MIN;
	return seconds * 1000000000LL + nanoseconds;
}

static int64_t os_file_info_atime(const struct stat *info) {
#if defined(__APPLE__)
	return os_file_info_nanoseconds(info->st_atimespec.tv_sec, info->st_atimespec.tv_nsec);
#else
	return os_file_info_nanoseconds(info->st_atim.tv_sec, info->st_atim.tv_nsec);
#endif
}

static int64_t os_file_info_mtime(const struct stat *info) {
#if defined(__APPLE__)
	return os_file_info_nanoseconds(info->st_mtimespec.tv_sec, info->st_mtimespec.tv_nsec);
#else
	return os_file_info_nanoseconds(info->st_mtim.tv_sec, info->st_mtim.tv_nsec);
#endif
}

static int64_t os_file_info_ctime(const struct stat *info) {
#if defined(__APPLE__)
	return os_file_info_nanoseconds(info->st_ctimespec.tv_sec, info->st_ctimespec.tv_nsec);
#else
	return os_file_info_nanoseconds(info->st_ctim.tv_sec, info->st_ctim.tv_nsec);
#endif
}

static int64_t os_file_info_birthtime(const struct stat *info) {
#if defined(__APPLE__)
	return os_file_info_nanoseconds(info->st_birthtimespec.tv_sec, info->st_birthtimespec.tv_nsec);
#elif defined(__FreeBSD__)
	return os_file_info_nanoseconds(info->st_birthtim.tv_sec, info->st_birthtim.tv_nsec);
#else
	(void)info;
	return 0;
#endif
}

void osFileInfo(char *path, bool follow, meh_ret_osFileInfo *out) {
	memset(out, 0, sizeof(*out));
#if defined(__wasi__) || defined(__wasm__) || defined(__EMSCRIPTEN__)
	(void)path;
	(void)follow;
	out->f13 = "os: file metadata is unavailable on WASI";
	return;
#else
	if (path == NULL) {
		out->f13 = "os: path is nil";
		return;
	}
	struct stat info;
	int result = follow ? stat(path, &info) : lstat(path, &info);
	if (result != 0) {
		out->f13 = strerror(errno);
		return;
	}
	out->f0 = (int64_t)info.st_size;
	out->f1 = (int64_t)info.st_mode;
	out->f2 = os_file_info_mtime(&info);
	out->f3 = os_file_info_atime(&info);
	out->f4 = os_file_info_ctime(&info);
	out->f5 = os_file_info_birthtime(&info);
	out->f6 = (int64_t)info.st_uid;
	out->f7 = (int64_t)info.st_gid;
	out->f8 = (int64_t)info.st_dev;
	out->f9 = (int64_t)info.st_ino;
	out->f10 = (int64_t)info.st_nlink;
	out->f11 = (int64_t)info.st_blocks;
	out->f12 = (int64_t)info.st_blksize;
	out->f13 = NULL;
#endif
}
