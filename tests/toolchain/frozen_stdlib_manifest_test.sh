#!/bin/sh
set -eu
root=$(CDPATH= cd -- "$(dirname -- "$0")/../.." && pwd)
compiler=${1:-$root/mehc}
tmp=$(mktemp -d "${TMPDIR:-/tmp}/meh-frozen-stdlib.XXXXXX")
trap 'rm -rf "$tmp"' 0 HUP INT TERM
fail() { echo "frozen_stdlib_manifest_test: $*" >&2; exit 1; }
cp -R "$root/v1-stdlib" "$tmp/stdlib"
# The resolver recognises .git files without spawning Git. This fixture makes
# the preserved metadata take precedence over any enclosing checkout version.
printf 'gitdir: unused\n' > "$tmp/.git"
mkdir -p "$tmp/bin" "$tmp/work"
cp "$compiler" "$tmp/bin/mehc"
if ! (cd "$tmp/work" && MEH_MODULE_CACHE="$tmp/modules" "$tmp/bin/mehc" doctor) > "$tmp/output" 2>&1; then
	cat "$tmp/output"; fail 'doctor rejected the frozen standard library'
fi
grep -Fq '(dev-dirty, manifest)' "$tmp/output" || {
	cat "$tmp/output"; fail 'frozen metadata was replaced by the enclosing checkout version'
}
echo 'frozen_stdlib_manifest_test: ok'
