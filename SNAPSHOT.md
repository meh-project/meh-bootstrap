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
| Current compiler | compiler extraction commit `8d1a05f2` | v3, native on Darwin/arm64 |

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
