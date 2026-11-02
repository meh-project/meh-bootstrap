#!/bin/sh
set -eu
root=$(CDPATH= cd -- "$(dirname -- "$0")/../.." && pwd)
cmake=${1:-cmake}
MEH_LLVM_PREFIX=${2:-${MEH_LLVM_PREFIX:-}}
export MEH_LLVM_PREFIX
tmp=$(mktemp -d "${TMPDIR:-/tmp}/meh-bootstrap-cmake.XXXXXX")
trap 'rm -rf "$tmp"' EXIT HUP INT TERM

# Exercise pre-project host/target selection with the actual LLVM setup,
# without requiring cross-platform SDKs or running cross compiler probes.
cat > "$tmp/policy.cmake" <<'CMAKE'
set(CMAKE_HOST_SYSTEM_NAME "${TEST_HOST}")
include("${MEH_ROOT}/v0/llvm.cmake")
if(NOT "${CMAKE_TRY_COMPILE_TARGET_TYPE}" STREQUAL "${EXPECTED}")
	message(FATAL_ERROR "Unexpected probe type: '${CMAKE_TRY_COMPILE_TARGET_TYPE}', expected '${EXPECTED}'")
endif()
CMAKE
policy()
{
	"$cmake" "-DMEH_ROOT=$root" "$@" -P "$tmp/policy.cmake"
}
policy -DTEST_HOST=Darwin -DEXPECTED=STATIC_LIBRARY
policy -DCMAKE_SYSTEM_NAME=Darwin -DEXPECTED=STATIC_LIBRARY
policy -DTEST_HOST=Darwin -DCMAKE_SYSTEM_NAME=Linux -DEXPECTED=
policy -DTEST_HOST=Linux -DEXPECTED=
for target in Darwin Linux; do
	for probe in EXECUTABLE STATIC_LIBRARY; do
		policy "-DCMAKE_SYSTEM_NAME=$target" "-DCMAKE_TRY_COMPILE_TARGET_TYPE=$probe" "-DEXPECTED=$probe"
	done
done

cat > "$tmp/CMakeLists.txt" <<'CMAKE'
cmake_minimum_required(VERSION 3.20)
include("${MEH_ROOT}/v0/llvm.cmake")
project(meh_bootstrap_probe LANGUAGES C CXX)
add_link_options(${MEH_LINKER_OPTIONS})
if(CMAKE_SYSTEM_NAME STREQUAL "Darwin")
	if(NOT CMAKE_TRY_COMPILE_TARGET_TYPE STREQUAL "STATIC_LIBRARY")
		message(FATAL_ERROR "Darwin must default to static-library probes")
	endif()
elseif(DEFINED CMAKE_TRY_COMPILE_TARGET_TYPE AND NOT CMAKE_TRY_COMPILE_TARGET_TYPE STREQUAL "EXECUTABLE")
	message(FATAL_ERROR "Expected default executable probes")
endif()
if(CMAKE_SYSTEM_NAME STREQUAL "Linux")
	if(NOT CMAKE_C_ABI_COMPILED OR NOT CMAKE_CXX_ABI_COMPILED)
		message(FATAL_ERROR "Compiler ABI executable probes failed")
	endif()
	if(EXISTS "/etc/debian_version")
		foreach(language C CXX)
			if(NOT CMAKE_${language}_LIBRARY_ARCHITECTURE OR NOT CMAKE_${language}_IMPLICIT_LINK_DIRECTORIES)
				message(FATAL_ERROR "Missing ${language} multiarch library detection")
			endif()
		endforeach()
		if(NOT CMAKE_LIBRARY_ARCHITECTURE)
			message(FATAL_ERROR "Missing multiarch library search suffix")
		endif()
	endif()
endif()
find_package(ZLIB REQUIRED)
add_executable(zlib_probe zlib_probe.c)
target_link_libraries(zlib_probe PRIVATE ZLIB::ZLIB)
CMAKE
cat > "$tmp/zlib_probe.c" <<'C'
#include <zlib.h>
int main(void)
{
	return zlibVersion()[0] == '\0';
}
C
"$cmake" -S "$tmp" -B "$tmp/build" "-DMEH_ROOT=$root"
"$cmake" --build "$tmp/build"
"$tmp/build/zlib_probe"
echo 'bootstrap_cmake_test: ok'
