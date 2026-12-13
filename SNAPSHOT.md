# Frozen bootstrap sources

v0 and v1 originate from `c617e84fc29077fcefc49be342b75f7893eb1343`.
The v1 snapshot also includes the checkout stdlib selection fix introduced with
this bootstrap layout. v0 paths and native build helpers are rebased. Its HTTPS client also uses
OpenSSL 4 identity APIs when available, retaining OpenSSL 3 compatibility.
Its map, set and string iteration continues at the next element; this corrects
the early loop exit that truncated the native compiler's declaration table.

v1-stdlib contains the transitive imports of v1 and its build file, plus the
implicit runtime, kernel and platform modules. All tracked assets in each
selected module are retained for supported targets. Module manifests preserve
development-source compatibility both inside and outside a Git checkout.
`.meh-frozen` selects those manifests instead of the enclosing checkout version.

Modules: ansi, ar, args, big, checksum, crypto, deflate, docs, fs, gzip, http, huffman, io, json, kernel, mehk, net, object, os, platform, rand, resolver, runtime, socket, sort, strings, syntax, tab, tar, text, tls, utf8, uuid.

## v2

Source: `v0.74.0` (`7b7922334460e0f4de9baa688cde4ff88944aff5`).

Modules (33): ansi, ar, args, big, checksum, crypto, deflate, docs, fs, gzip, http, huffman, io, json, kernel, mehk, net, object, os, platform, rand, resolver, runtime, socket, sort, strings, syntax, tab, tar, text, tls, utf8, uuid.

## v3

Source: compiler tag `v0.74.2`, commit `9c5010c38c2cd437b7e56042f1c56b07ed134e75` (`9c5010c38c2cd437b7e56042f1c56b07ed134e75`).

Modules (44): ansi, appletools, ar, args, arm64, arm64obj, big, binary, checksum, crypto, darwinlink, deflate, docs, floatbits, fs, gzip, http, huffman, io, json, kernel, macho, macholink, mehk, net, object, os, platform, rand, resolver, runtime, socket, sort, strings, syntax, tab, tapi, tar, text, tls, utf8, uuid, xml, zlib.

Module manifests absent from the original v2/v3 trees are added as frozen
`dev-dirty` metadata, matching v1. Historical compiler and library code remains
byte-for-byte identical to the source commits. `FROZEN.sha256` records all
snapshot files, including platform assets and rebased v0 build glue.

## v4

Source: compiler tag `v0.78.0`, commit `a18b8ff92da58999c655a4803437daf30d61d7b3`.

v4 preserves the compiler and its 47 transitive standard-library modules,
including native toolchain and platform assets. Added manifests identify the
frozen stdlib release. V3 builds v4 on Darwin ARM64 using embedded runtime and
stdlib, with the existing v3 sources and build flags. A standalone Darwin
ARM64 rebuild through v4 passed all seven bootstrap checks.

## v5

Source: commit `24871bf4` ("Select Windows module sources and split large PE contributions").

Bridges v4 (`v0.78.0`) past `_windows.meh` platform-source selection. Built by v4
with `--runtime=full` so `runtimeDiagnosticsEnabled` stays true and v4 does not
drop the untyped dead branch added in `5d8f4756`.

## v6

Source: commit `87898eec` (last commit before `cee73f2e` introduced `rawAtomicStore32`).

Includes top-level `runtime/` discovery (`--runtime-dir` / `MEH_RUNTIME`) while
preserving `v6-stdlib/runtime` for v5 and for bootstrapping v7.

## v7

Source: commit `a2cc9138` ("Add `@init` module hooks and `@reexport` meta-modules").

Implements `rawAtomicStore32`, `@init`, and `@reexport` before `mehc/` and
`stdlib/script/` begin using them. Built by v6 with `MEH_RUNTIME` and
`--runtime-dir` pointed at `v6-stdlib/runtime`.

## v8

Source: compiler tag `v0.88.0`, commit `53de2f1e` (extracted via `mehsolate`).

Built by v7 with `MEHPROCS=1` (bypassing v7's pre-`21e9a2b0` parallel-lowering
`conformanceClasses` merge bug) against v8's own `stdlib/` and `runtime/`
(stored at `v8-stdlib/runtime`). Produces a standalone `v0.88.0` seed compiler
with full `@init`, `@reexport`, and checkout-library precedence fixes.

## Extraction attempts


- An explicit `MEH_BACKEND=native` was rejected by v1 before v2 compiled.
  Native selection uses an empty command-scoped value; only v3 receives `llvm`.
- The relocated collection test initially passed a modern `--opt` flag to v0;
  its v0 branch now uses the supported `-O2`.
- The metadata regression was initially run before final promotion, against
  v0's older diagnostic format; acceptance reruns it with the final executable.

## Chain and build contract

| Generation | Frozen source | Builder and backend |
| --- | --- | --- |
| v0/v1 | `c617e84fc29077fcefc49be342b75f7893eb1343` plus the recorded bootstrap fixes | C++/LLVM, then v0 |
| v2 | compiler `v0.74.0`, `7b7922334460e0f4de9baa688cde4ff88944aff5` | v1, host default (native on Darwin/arm64) |
| v3 | compiler `v0.74.2`, `9c5010c38c2cd437b7e56042f1c56b07ed134e75` | v2, LLVM |
| v4 | compiler `v0.78.0` | v3, host default (native on Darwin/arm64) |
| v5 | commit `24871bf4` | v4, `--runtime=full` |
| v6 | commit `87898eec` | v5, host default |
| v7 | commit `a2cc9138` | v6, `--runtime-dir v6-stdlib/runtime` |
| v8 | compiler `v0.88.0`, `53de2f1e` | v7, `MEHPROCS=1` |
| Current compiler | live compiler checkout | v8, host default |

Every self-hosted generation after v1 uses `--static-runtime --static-stdlib`.
v3 additionally requires command-scoped `MEH_BACKEND=llvm`, `--profile-symbols`,
`--opt=none` and, on Darwin, `--macos-version 15.0`. Fresh invocation-local
module/build caches and temporary directories are used; caches are cleared
between self-hosted generations. Existing CMake artefacts remain ignored under
`build/v0`; fresh standalone builds use `build/standalone-v0`.

The compiler source tag and the standalone bootstrap release both use
`v0.74.2`, at the user's request. The compiler source tag identifies the exact
v3 extraction, not the later compiler integration commit. Bootstrap release
acceptance and tagging remain separate from that source tag.

## Earlier compatibility probes

The previous extraction investigation retained these failed edges; they are
recorded here to avoid repeating them. No historical source was patched around
the failures.

- v1 directly to the then-current compiler: five mutable globals required
  constant values (`signalCallbacks`, `sourceVersionSnapshot`, `executionHolder`,
  `defaultStore`, `currentBuildTools`).
- v1 LLVM attempts: unresolved generated function identifiers and teardown
  helpers, including `mehfn.anyBoxTeardownFinish` and `mehfn.mapTeardownFinish`.
- v2 directly to the then-current compiler with the native backend: incompatible
  type for local `collecting` in `appletools/plist.meh`.
- A pre-identity candidate reached `process.Command` qualification/constructor
  conflicts after the process import. The earlier `9c5010c3` source avoids that
  edge and was the verified bridge. Its LLVM-built compiler built the current
  native compiler and passed the class-defaults type check in the probe.

These observations came from the retained previous probe logs; full independent
standalone and installation acceptance is recorded below after completion.

## v0.74.2 acceptance — 2 November 2026

Accepted on Darwin 25.6.0 / arm64, LLVM/Clang 23.1.4, CMake and OpenSSL 4.1.0.
The latest bootstrap-chain release is **v0.74.2**. Both this release and the
compiler's v3 source extraction have annotated tags with that name; the tags
belong to different repositories and identify different commits.

- A fresh Git archive containing only standalone bootstrap sources built v0,
  v1, v2 and v3 in a temporary directory. PATH contained CMake, LLVM and system
  tools, with no installed Meh executable. Every source/stdlib argument was
  frozen and local to the archive; the build required no live compiler or live
  standard-library source tree.
- All seven standalone regressions passed: frozen file hashes/manifests,
  collection/string and map/set/string `continue`, generation ordering and
  missing source/stdlib pairs, failed-generation promotion, command-scoped v3
  settings, CMake host/probe policy and OpenSSL peer identity.
  The isolated collection test first exposed `/tmp` versus `/private/tmp`
  aliases; seed detection now uses compiler identity, and that test passed
  after the correction. Frozen compiler/library code was not changed.
- The exact sibling workflow (`../meh-bootstrap/start.sh`, then
  `../meh-bootstrap/mehc install --prefix <isolated-prefix>`) built and installed
  a temporary compiler checkout at integration commit `5c5ed513`. Installed
  `mehc`, `mehshape`, `meh-tools`, `mld` and `mob` executed their help entry
  points. Installed `mehc` compiled and ran a program importing `strings`
  against its installed stdlib, and type-checked the class-defaults fixture.
- `otool -L` showed no shared Meh runtime or stdlib dependency in the promoted
  v3 executable. A copy of that executable, without library sidecars, compiled
  and ran the collection fixture using explicit frozen stdlib sources.
  Static bootstrap executables may still use host operating-system libraries.
- Three current compiler generations were built from unchanged compiler
  sources with fresh caches and both static-library flags. The second and third
  normalised Mach-O SHA-256 hashes matched:
  `e447b3037142d48a74d19d768b6949ab410ea204b6ebc596a87c4da892c42c7b`.
  Build times were 109s, 119s and 94s. The third compiler depended only on
  `libSystem.B.dylib`.
- Compiler path/version independence and checkout-stdlib precedence regressions
  passed. The BSD QEMU, Linux QEMU and VPS preflight regressions passed with
  mocked transport; this verifies packaging/control flow, not guest execution.
  Explicit `MEH_COMPILER_ROOT` configured 87 CTests and its external-root path
  regression passed without an internal bootstrap directory.
- Installed `meh-tools audit-runtime-symbols --check` succeeded using the
  external v0 manifest and runtime. The separate native runtime audit stopped
  at its existing Darwin `_sigaction` prohibition. Both the check and assembly
  calls predate extraction; the discrepancy remains in compiler `TODO.md`.
  No runtime policy or historical source was altered to suppress that failure.

## Clean annotated-tag verification — 2 November 2026

A fresh detached checkout of standalone `v0.74.2`, commit
`b0377008a77ee5fad926c5a4491a0068f4b1b254`, rebuilt the full v0/v1/v2/v3 chain
successfully. It used no installed Meh tools on PATH, an empty plugin directory,
a disposable installation-prefix setting, fresh build/cache directories and
only its frozen compiler/stdlib inputs. The checkout remained clean after the
build and tests.

All seven CTests passed (25.45s). All three self-hosted generations had no shared
Meh runtime or stdlib dependencies. The final executable reported
`mehc (v0.74.2)`; a copied executable compiled and ran the collection fixture
against the frozen v3 stdlib, and the tagged compiler type-checked the live
class-defaults fixture. The executable from this clean tagged build is promoted
to the standalone repository's ignored `mehc`. Verification logs and hashes are
retained under ignored `build/release-v0.74.2/`.

Additional current-runtime cross-assembly checks passed for Darwin, Linux,
FreeBSD, NetBSD and OpenBSD on x86-64 and arm64, reusing one freshly built object
inspector. These checks do not claim execution on those guest platforms.

The compiler repository's requested `.bench-work/` cleanup removed its contents
and three existing registered worktrees through Git. Temporary acceptance
installations and test binaries were removed after verification. No personal
installation or remote repository was changed.
