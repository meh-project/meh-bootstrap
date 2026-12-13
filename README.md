# Meh bootstrap

Frozen compiler generations for building a current Meh checkout without installed
Meh tools. Requires CMake 3.20+, Make, LLVM 23.1+ development files and tools,
Clang with C++26 support, LLD, OpenSSL 3 or 4 development files and zlib.
Set `MEH_LLVM_PREFIX` or `OPENSSL_ROOT_DIR` for non-default dependencies.

Keep this repository beside the compiler checkout:

```sh
cd meh
../meh-bootstrap/start.sh
../meh-bootstrap/mehc install
```

`start.sh` takes no arguments and never installs anything. It builds v0 (C++),
then the contiguous frozen v1 through v8 sources. Only completed executables are
promoted to `mehc`; intermediates and fresh caches stay under ignored `build/`.
Old build artefacts are retained; the relocated CMake build uses
`build/standalone-v0`. Each self-hosted executable embeds its runtime and stdlib.
The v3 build selects LLVM, profile symbols and no optimisation (and macOS 15.0 on
Darwin); v5 enables `--runtime=full`; v7 uses v6's runtime; v8 runs single-process
(`MEHPROCS=1`). Other generations use the builder's host default.

The final compiler builds the current checkout.
Use `MEH_PREFIX` or `mehc install --prefix PATH` for an isolated installation.
Compiler scripts default to the sibling repository; set `MEH_BOOTSTRAP_ROOT`
when the two checkouts are elsewhere. Explicit compiler overrides still apply.

Frozen sources must not track live development. Preserve the next verified
source/stdlib pair before compatibility breaks, including manifests and platform
assets. See [SNAPSHOT.md](SNAPSHOT.md) for source commits and acceptance evidence.
The v8 snapshot comes from compiler release **v0.88.0**.

Run standalone regressions after `start.sh`:

```sh
ctest --test-dir build/standalone-v0 --output-on-failure
```

Optional live-compiler integration tests require configuring v0 with an explicit
`-DMEH_COMPILER_ROOT=/path/to/meh`. They remain in the compiler repository.

MIT licensed; see [LICENSE](LICENSE).
