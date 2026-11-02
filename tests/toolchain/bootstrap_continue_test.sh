#!/bin/sh
set -eu
root=$(CDPATH= cd -- "$(dirname -- "$0")/../.." && pwd)
compiler=${1:-$root/build/v0/mehc}
tmp=$(mktemp -d "${TMPDIR:-/tmp}/meh-bootstrap-continue.XXXXXX")
trap 'rm -rf "$tmp"' 0 HUP INT TERM
MEH_CACHE_DIR="$tmp/cache" "$compiler" build "$root/tests/toolchain/bootstrap_continue.meh" \
	--stdlib "$root/v1-stdlib" -o "$tmp/continue" > "$tmp/build.log" 2>&1 || {
	cat "$tmp/build.log" >&2; exit 1
}
printf 'bootstrap continue ok\n' > "$tmp/expected"
for kind in map set string; do
	if ! "$tmp/continue" "$kind" > "$tmp/output" 2>&1; then cat "$tmp/output" >&2; exit 1; fi
	cmp "$tmp/expected" "$tmp/output"
done
echo 'bootstrap_continue_test: ok'
