#!/bin/sh
set -eu
root=$(CDPATH= cd -- "$(dirname -- "$0")/../.." && pwd)
tmp=$(mktemp -d "${TMPDIR:-/tmp}/meh-generations.XXXXXX")
tmp=$(CDPATH= cd -- "$tmp" && pwd)
trap 'rm -rf "$tmp"' 0 HUP INT TERM
fail() { echo "bootstrap_generations_test: $*" >&2; exit 1; }
mkdir -p "$tmp/bootstrap/scripts" "$tmp/bootstrap/v0" "$tmp/bin"
cp "$root/start.sh" "$tmp/bootstrap/start.sh"
cat > "$tmp/bootstrap/scripts/llvm-tool.sh" <<'EOF'
#!/bin/sh
printf '%s\n' /usr/bin/true
EOF
cat > "$tmp/bin/make" <<'EOF'
#!/bin/sh
for arg do case "$arg" in BUILD_DIR=*) output=${arg#BUILD_DIR=} ;; esac; done
mkdir -p "$output"
cp "$MOCK_COMPILER" "$output/mehc"
chmod +x "$output/mehc"
EOF
cat > "$tmp/compiler" <<'EOF'
#!/bin/sh
set -eu
printf '%s\n' "$*" >> "$LOG"
case "$1" in
--version) exit 0 ;;
cache) [ "$2" = clear ]; exit 0 ;;
build)
 source=$2; shift 2
 case "$source" in "$BOOT"/v[0-9]*) ;; *) exit 31 ;; esac
 stdlib=; output=; embedded=0; scoped=0; macos=0; runtime_full=0; runtime_dir=
 while [ "$#" -gt 0 ]; do
  case "$1" in
  --stdlib) stdlib=$2; shift ;;
  -o) output=$2; shift ;;
  --static-runtime|--static-stdlib) embedded=$((embedded + 1)) ;;
  --profile-symbols|--opt=none) scoped=$((scoped + 1)) ;;
  --macos-version) [ "$2" = 15.0 ]; shift; macos=1 ;;
  --runtime=full) runtime_full=1 ;;
  --runtime-dir) runtime_dir=$2; shift ;;
  --force) ;;
  *) exit 32 ;;
  esac
  shift
 done
 [ "$stdlib" = "$source-stdlib" ] || exit 33
 case "$output" in "$BOOT"/build/v*/mehc.next.*) ;; *) exit 34 ;; esac
 case "$TMPDIR:$MEH_CACHE_DIR:$MEH_MODULE_CACHE" in "$BOOT"/build/run.*) ;; *) exit 35 ;; esac
 case "$source" in */v1) [ "$embedded" = 0 ] ;; *) [ "$embedded" = 2 ] ;; esac
case "$source" in
*/v3)
 [ "$MEH_BACKEND" = llvm ] && [ "$scoped" = 2 ] && [ "$runtime_full" = 0 ] && [ -z "$runtime_dir" ] && [ -z "$MEHPROCS" ] || exit 37
 if [ "$(uname -s)" = Darwin ]; then [ "$macos" = 1 ] || exit 38; fi ;;
*/v5)
 [ -z "$MEH_BACKEND" ] && [ "$scoped" = 0 ] && [ "$macos" = 0 ] && [ "$runtime_full" = 1 ] && [ -z "$runtime_dir" ] && [ -z "$MEHPROCS" ] || exit 39 ;;
*/v7)
 [ -z "$MEH_BACKEND" ] && [ "$scoped" = 0 ] && [ "$macos" = 0 ] && [ "$runtime_full" = 0 ] && [ "$runtime_dir" = "$BOOT/v6-stdlib/runtime" ] && [ "$MEH_RUNTIME" = "$BOOT/v6-stdlib/runtime" ] && [ -z "$MEHPROCS" ] || exit 39 ;;
*/v8)
 [ -z "$MEH_BACKEND" ] && [ "$scoped" = 0 ] && [ "$macos" = 0 ] && [ "$runtime_full" = 0 ] && [ -z "$runtime_dir" ] && [ "$MEHPROCS" = 1 ] || exit 39 ;;
*) [ -z "$MEH_BACKEND" ] && [ "$scoped" = 0 ] && [ "$macos" = 0 ] && [ "$runtime_full" = 0 ] && [ -z "$runtime_dir" ] && [ -z "$MEHPROCS" ] || exit 39 ;;
esac
 if [ "${FAIL_GENERATION:-}" = "${source##*/}" ]; then
  printf 'incomplete\n' > "$output"
  exit 42
 fi
 cp "$MOCK_COMPILER" "$output"; chmod +x "$output"
 ;;
*) exit 36 ;;
esac
EOF
chmod +x "$tmp/bin/make" "$tmp/compiler"
BOOT="$tmp/bootstrap" MOCK_COMPILER="$tmp/compiler" LOG="$tmp/log"
export BOOT MOCK_COMPILER LOG
PATH="$tmp/bin:$PATH"; export PATH
for n in 1 2 3 4 5 6 7 8 9 10 11; do mkdir "$BOOT/v$n" "$BOOT/v$n-stdlib"; done
sh "$BOOT/start.sh" > "$tmp/output" 2>&1 || { cat "$tmp/output"; fail 'generation run failed'; }
[ "$(grep -c '^cache clear$' "$LOG")" = 10 ] || fail 'incorrect cache clears'
sed -n '1p' "$LOG" | grep -Fq "build $BOOT/v1 --stdlib $BOOT/v1-stdlib" || fail 'v0 cleared cache'
n=1
while IFS= read -r line; do
 case "$line" in build*) case "$line" in "build $BOOT/v$n --stdlib $BOOT/v$n-stdlib "*) ;; *) fail 'incorrect numeric order' ;; esac; n=$((n + 1)) ;; esac
done < "$LOG"
[ "$n" = 12 ] || fail 'missing generations'
FAIL_GENERATION=v2; export FAIL_GENERATION
: > "$LOG"
if sh "$BOOT/start.sh" > "$tmp/output" 2>&1; then fail 'failed generation accepted'; fi
grep -q 'generation v2 failed' "$tmp/output" || fail 'failure diagnostic missing'
cmp "$MOCK_COMPILER" "$BOOT/mehc" || fail 'incomplete compiler promoted'
[ "$(grep -c '^build ' "$LOG")" = 2 ] || fail 'continued after failure'
unset FAIL_GENERATION
# A missing pair is diagnosed before any self-hosted builds.
mv "$BOOT/v3-stdlib" "$tmp/saved-stdlib"
: > "$LOG"
if sh "$BOOT/start.sh" > "$tmp/output" 2>&1; then fail 'missing stdlib accepted'; fi
grep -q 'missing bootstrap generation v3' "$tmp/output" || fail 'missing-pair diagnostic absent'
[ ! -s "$LOG" ] || fail 'built with a missing pair'
mv "$tmp/saved-stdlib" "$BOOT/v3-stdlib"
mv "$BOOT/v11" "$tmp/saved-source"
: > "$LOG"
if sh "$BOOT/start.sh" > "$tmp/output" 2>&1; then fail 'orphan stdlib accepted'; fi
grep -q 'missing bootstrap generation v11' "$tmp/output" || fail 'missing-source diagnostic absent'
[ ! -s "$LOG" ] || fail 'built with a missing source'
if sh "$BOOT/start.sh" unexpected > "$tmp/output" 2>&1; then fail 'arguments accepted'; fi
echo 'bootstrap_generations_test: ok'
