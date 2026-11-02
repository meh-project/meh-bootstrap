#!/bin/sh
set -eu

root=$(CDPATH= cd -- "$(dirname -- "$0")/../.." && pwd)
compiler=${1:-$root/build/standalone-v0/mehc}
tmp=$(mktemp -d "${TMPDIR:-/tmp}/meh-bootstrap-collection.XXXXXX")
trap 'rm -rf "$tmp"' EXIT HUP INT TERM

fail()
{
	echo "bootstrap_collection_string_test: $*" >&2
	exit 1
}

[ -x "$compiler" ] || fail "compiler not found: $compiler"
if [ "$compiler" = "${MEH_STAGE1:-$root/build/standalone-v0/mehc}" ]; then
	MEH_RUNTIME="$root/v0/runtime/meh_runtime.cpp" \
		MEH_CACHE_DIR="$tmp/cache" "$compiler" build \
			"$root/tests/toolchain/collection_string_concat.meh" \
			--stdlib "$root/v1-stdlib" -O2 -o "$tmp/collection" --force \
			>"$tmp/build.log" 2>&1 || {
		cat "$tmp/build.log" >&2
		fail "collection string regression did not build"
	}
else
	env -u MEH_RUNTIME -u MEH_RUNTIME_LIB MEH_CACHE_DIR="$tmp/cache" \
		"$compiler" build "$root/tests/toolchain/collection_string_concat.meh" \
			--stdlib "$root/v1-stdlib" --opt=balanced -o "$tmp/collection" --force \
			>"$tmp/build.log" 2>&1 || {
	cat "$tmp/build.log" >&2
	fail "collection string regression did not build"
}
fi

[ "$("$tmp/collection")" = abc ] || fail "collection string concatenation produced the wrong result"
echo "bootstrap_collection_string_test: ok"
