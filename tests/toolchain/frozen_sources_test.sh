#!/bin/sh
set -eu
root=$(CDPATH= cd -- "$(dirname -- "$0")/../.." && pwd)
cd "$root"
if command -v shasum >/dev/null 2>&1; then
	shasum -a 256 -c FROZEN.sha256 >/dev/null
else
	sha256sum -c FROZEN.sha256 >/dev/null
fi
[ -f v4/.meh-frozen ]
for generation in 1 2 3 4; do
	[ -f "v$generation-stdlib/.meh-frozen" ]
	for module in "v$generation-stdlib"/*; do
		[ -f "$module/manifest.json" ] || { echo "missing frozen manifest: $module" >&2; exit 1; }
	done
done
echo 'frozen_sources_test: ok'
