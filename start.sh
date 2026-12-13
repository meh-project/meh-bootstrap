#!/bin/sh
set -eu

ROOT=$(CDPATH= cd -- "$(dirname -- "$0")" && pwd)
cd "$ROOT"

if [ "$#" -ne 0 ]; then
	echo "usage: $0" >&2
	exit 2
fi

mkdir -p "$ROOT/build"
# Do not inherit caches, runtime libraries or temporary paths from an installed
# toolchain. Each invocation starts with a fresh bootstrap-local workspace.
workspace=$(mktemp -d "$ROOT/build/run.XXXXXX")
trap 'rm -rf "$workspace"' 0
trap 'exit 1' HUP INT TERM
TMPDIR="$workspace/tmp"
MEH_CACHE_DIR="$workspace/cache"
MEH_MODULE_CACHE="$workspace/modules"
mkdir -p "$TMPDIR" "$MEH_CACHE_DIR" "$MEH_MODULE_CACHE"
export TMPDIR MEH_CACHE_DIR MEH_MODULE_CACHE
unset MEH_RUNTIME_LIB MEH_STDLIB_LIB MEH_RUNTIME MEH_STDLIB

# Homebrew may install the required LLVM major under a versioned prefix. Pick
# it before configuring stage1 so fresh and cached CMake builds use the same
# compiler and linker tools.
MEH_LLVM_PREFIX="${MEH_LLVM_PREFIX:-}"
if [ -z "${MEH_LLVM_PREFIX:-}" ]; then
	for candidate in \
		/opt/homebrew/opt/llvm \
		/opt/homebrew/opt/llvm@23 \
		/usr/local/opt/llvm \
		/usr/local/opt/llvm@23
	do
		if [ -x "$candidate/bin/clang++" ]; then
			MEH_LLVM_PREFIX="$candidate"
			break
		fi
	done
fi
export MEH_LLVM_PREFIX
LLVM_BIN=""
if [ -n "$MEH_LLVM_PREFIX" ]; then
	LLVM_BIN="$MEH_LLVM_PREFIX/bin"
	CPPFLAGS="-I$MEH_LLVM_PREFIX/include"
	LDFLAGS="-L$MEH_LLVM_PREFIX/lib/c++ -Wl,-rpath,$MEH_LLVM_PREFIX/lib/c++"
	PATH="$LLVM_BIN${PATH:+:$PATH}"
	export CC CXX CPPFLAGS LDFLAGS PATH
fi

CC=$(sh "$ROOT/scripts/llvm-tool.sh" clang "${CC:-}")
CXX=$(sh "$ROOT/scripts/llvm-tool.sh" clang++ "${CXX:-}")
export CC CXX
case $(uname -s) in Darwin) linker=ld64.lld ;; *) linker=ld.lld ;; esac
for tool in opt llc llvm-ar llvm-nm llvm-strip "$linker"; do
	sh "$ROOT/scripts/llvm-tool.sh" "$tool" >/dev/null
done

STAGE1_BUILD_DIR="$ROOT/build/standalone-v0"
echo "==> building the C++ bootstrap compiler"
if [ "$(uname -s)" = FreeBSD ]; then
	if [ -n "$MEH_LLVM_PREFIX" ]; then
		cmake -S "$ROOT/v0" -B "$STAGE1_BUILD_DIR" \
			-DCMAKE_BUILD_TYPE=MinSizeRel \
			-DCMAKE_INSTALL_PREFIX="${MEH_PREFIX:-$HOME/.local/meh}" \
			"-DMEH_LLVM_PREFIX=$MEH_LLVM_PREFIX"
	else
		cmake -S "$ROOT/v0" -B "$STAGE1_BUILD_DIR" \
			-DCMAKE_BUILD_TYPE=MinSizeRel \
			-DCMAKE_INSTALL_PREFIX="${MEH_PREFIX:-$HOME/.local/meh}"
	fi
	cmake --build "$STAGE1_BUILD_DIR" --target meh_stage1 --clean-first
else
	make -C "$ROOT/v0" build BUILD_DIR="$STAGE1_BUILD_DIR"
fi
promote()
{
	if [ ! -x "$1" ]; then
		echo "error: bootstrap generation did not produce executable $1" >&2
		exit 1
	fi
	cp "$1" "$ROOT/build/mehc.next"
	mv -f "$ROOT/build/mehc.next" "$ROOT/mehc"
}
promote "$STAGE1_BUILD_DIR/mehc"

# Reject gaps rather than silently leaving newer frozen generations unused.
last=0
for directory in "$ROOT"/v*; do
	[ -d "$directory" ] || continue
	number=${directory##*/v}
	number=${number%-stdlib}
	case "$number" in ''|*[!0-9]*) continue ;; esac
	if [ "$number" -gt "$last" ]; then last=$number; fi
done
number=1
while [ "$number" -le "$last" ]; do
	[ -d "$ROOT/v$number" ] && [ -d "$ROOT/v$number-stdlib" ] || {
		echo "error: missing bootstrap generation v$number or v$number-stdlib" >&2
		exit 1
	}
	number=$((number + 1))
done

number=1
while [ "$number" -le "$last" ]; do
	output="$ROOT/build/v$number/mehc.next.$$"
	mkdir -p "$ROOT/build/v$number"
	if [ "$number" -gt 1 ]; then
		"$ROOT/mehc" cache clear || {
			echo "error: cache clear before v$number failed" >&2
			exit 1
		}
	fi
	echo "==> building frozen bootstrap generation v$number"
	# v0 always embeds both libraries and predates these explicit flags.
	set --
	if [ "$number" -gt 1 ]; then set -- --static-runtime --static-stdlib; fi
	# Explicit embedded linkage and output keep products inside bootstrap/.
	backend=
	runtime_env=
	procs_env=
	if [ "$number" -eq 3 ]; then
		backend=llvm
		set -- "$@" --profile-symbols --opt=none
		if [ "$(uname -s)" = Darwin ]; then set -- "$@" --macos-version 15.0; fi
	elif [ "$number" -eq 5 ]; then
		set -- "$@" --runtime=full
	elif [ "$number" -eq 7 ]; then
		runtime_env="$ROOT/v6-stdlib/runtime"
		set -- "$@" --runtime-dir "$ROOT/v6-stdlib/runtime"
	elif [ "$number" -eq 8 ]; then
		procs_env=1
	fi
	if ! MEH_BACKEND="$backend" MEH_RUNTIME="$runtime_env" MEHPROCS="$procs_env" \
		"$ROOT/mehc" build "$ROOT/v$number" --stdlib "$ROOT/v$number-stdlib" \
		"$@" -o "$output" --force; then
		echo "error: bootstrap generation v$number failed; previous compiler retained" >&2
		exit 1
	fi
	promote "$output"
	mv -f "$output" "$ROOT/build/v$number/mehc"
	number=$((number + 1))
done
echo "==> bootstrap compiler: $ROOT/mehc"
"$ROOT/mehc" --version
