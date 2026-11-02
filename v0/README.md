# Meh stage1 compiler

These legacy v0 notes include historical hand-off results. Use the current
[bootstrap workflow](../README.md) to build all frozen generations.

This directory is the from-scratch bootstrap package. It is the only C++
compiler in the project and is not part of the normal Meh build.

Stage1 is the bootstrap seed. Normal changes to language features,
compiler architecture and normal code generation belong in the self-hosted
Meh compiler. Stage1 only receives bootstrap, portability, security and
correctness and compatibility fixes needed to create a working stage2 compiler.

Requirements:

- CMake 3.20 or newer
- LLVM 23.1 or newer development files and tools
- OpenSSL development files
- zlib development files
- Clang with C++26 support and LLD (also required on macOS)

Build and install the temporary bootstrap compiler:

```sh
cd bootstrap/v0
make install PREFIX="$HOME/.local/meh"
export PATH="$HOME/.local/meh/bin:$PATH"
```

The installed executable is called `mehc`. From the repository root, run
`mehc install` with that compiler on `PATH`. The command uses the root
`mehkfile` to build stage 2 and then install the self-hosted compiler, standard
library and tools under the same prefix. Stage1 supports direct `.meh` files
and mehkfile projects, but does not support the obsolete `meh.spec` project
format.

The bootstrap requires Clang for both C and C++, LLVM archive/symbol tools and
LLD (including `ld64.lld` on macOS). CMake selects and validates these before
enabling languages. `CC`/`CXX` and explicit CMake compiler selections must
identify as Clang; `MEH_LLVM_PREFIX` and known LLVM/LLD installations precede
PATH discovery. LLVM 23.1 is the minimum supported version: its x86-64
`reserve-r15` feature protects the coroutine stack-limit register. Cross sysroots
and plugins provide target libraries, not compiler or linker executables.
See [toolchain prerequisites](../../docs/installation.md#toolchain-prerequisites).

Linux uses CMake's executable compiler probes to discover installed multiarch
libraries automatically. Configurations previously made with static-library
probes need fresh compiler detection. With CMake 3.24 or newer, run
`cmake --fresh -S bootstrap/v0 -B bootstrap/build/v0` from the repository root, retaining
any options used for the original configuration. With older CMake versions,
configure in a new build directory instead. Darwin keeps static-library probes
by default; an explicit `CMAKE_TRY_COMPILE_TARGET_TYPE` is respected on all
platforms.

## Bootstrap compatibility fixes

Numeric compound assignments accept variables, class fields, assignable struct
fields, numeric list elements and numeric map values, including nested and
`self` fields. String variables and fields accept `+=` with a string operand.
Numeric conversions, overflow checks and division guards retain their existing
lowering. String indexed compounds remain outside the bootstrap subset. Normal language
and architecture work belongs in the self-hosted compiler.

`meh_stage1_field_compound` builds and executes the focused regression with an
isolated cache, both normally and with AddressSanitizer. It covers receiver and
operand evaluation, string aliases and temporaries, repeated appends, nested
struct fields, generic cloning, closure captures and source-labelled rejection
cases. Signed overflow and integer division/remainder guards are also
executed under `--ubsan`.

The first fresh macOS/arm64 hand-off on 17 October 2026 passed the former field
compound parsing failures but stopped at the independent open-ended slices
`s.out[cachedBodyStart:]` in `mehc/arm64_backend.meh:4864–4865`. No stage2
compiler was produced or executed. The bootstrap limitation in the
[installation guide](../../docs/installation.md) therefore remains open; field
compounds alone do not establish a working hand-off. The historical
[acceptance record](../../docs/darwin-arm64-completion-log.md) is preserved.

The same macOS verification rebuilt stage1 with LLVM 23.1.3 and ran the stage1
baseline and rejection CTests with an explicit checkout standard library. Two
independent failures were reproduced with an unmodified stage1 from revision
`defc331064d0bc6fa89e118bc3fe403edc7800e9`:

- `meh_stage1_baseline_manifest`: `tests/toolchain/globals.meh` collides with
  the runtime's `flag` name at `stdlib/runtime/coro_exec.meh:977`, producing
  `cannot assign uint64 to global 'flag' of type int64`.
- `meh_stage1_reject_corpus`: stage1 accepts
  `tests/reject/affine_list_append_copy.meh`.

Linux x86-64 verification and a root build using the resulting stage2 remain
outstanding. No working stage2 resulted from the fresh hand-off, and no Linux
test environment was confirmed in this workspace.

### String slices

Stage1 now accepts bounded string slices `value[start:end]` and slices with an
omitted end `value[start:]`. The omitted end also works for lists. String
slices use the existing `strSlice` runtime, including byte offsets and clamped
bounds. The receiver and each explicit bound are evaluated once, and an owned
temporary source is released after the slice has copied its contents.
`meh_stage1_slice` checks normal and AddressSanitizer builds, UTF-8 byte offsets,
empty/clamped slices, independent results, generic cloning, closure captures,
list and byte-list slices, typed map lookups and invalid bounds.

A fresh macOS/arm64 bootstrap after this fix parses the compiler sources and
reaches semantic analysis. It still cannot produce stage2: the next independent
compatibility gaps include string variable and indexed numeric compound
assignments, nil lists and comparisons, forwarding multiple return values, and
variables declared across branches. For example, the first diagnostic is the
nil list argument at `mehc/compiler/b_analyzer_analyse.meh:624`; most subsequent
diagnostics concern string variable compounds. The earlier slice parser failure
is also confirmed by the user's Linux x86-64 rebuild report. Linux execution of
the slice regression and a successful stage1-to-stage2 hand-off remain unverified.

### String variable compounds and forwarded returns

String variable `+=` now uses the same concatenation and ownership handling as
string field `+=`, including self-appends, aliases, temporary operands and global
variables. Non-additive string operators and non-string operands are rejected.
The field compound regression also exercises local and global string variables,
right-operand side effects and repeated closure calls.

A sole call in a multiple-result return, such as `ret parseSourceFor(...)`, is
lowered to an ordinary multi-assignment followed by a return of each result.
This reuses argument validation, result-count/type checking, conversions and
cleanup. `meh_stage1_forward_return` covers direct, chained, generic, method,
interface, module and function-value calls, managed results, error results,
manual forwarding, numeric widening and invalid calls/returns. Both focused
regressions execute normal and AddressSanitizer builds.

The fresh macOS/arm64 bootstrap after these fixes reports 37 semantic errors,
down from over 1,100. The string-compound and multiple-return forwarding errors
reported from Linux no longer occur. The first remaining failure is still the
nil-list argument at `mehc/compiler/b_analyzer_analyse.meh:624`; further failures
concern nil-list assignment/comparison, indexed numeric compounds, mixed-signed
shifts, branch-local variables and enum-name resolution. Stage2 has not yet been
produced or executed by the fresh hand-off.

### Nil lists, shifts, indexed compounds and shared branch bindings

Stage1 accepts nil lists in initialisers, arguments, returns, assignments and
equality comparisons. Nil lists have zero length/capacity and empty iteration;
appending to a nil list still creates its storage. Numeric list compounds reuse
the element load/store helpers, preserving packed byte storage, narrow integers,
float32 conversion, bounds checks, overflow checks and division guards. The list,
index and right operand are each evaluated once.

Shift counts may use a different integer signedness or width from the shifted
value. Typed left operands retain their type; a positive integer literal can
adopt an unsigned count's context, preserving existing crypto mask expressions.
Enum rewriting now visits list literals, subscripts, slices, lambdas and indirect
calls. Compatible implicit variables defined in both continuing branches of an
`if` share storage in the surrounding scope, including nested conditionals.
Explicit declarations, incomplete definitions and incompatible branch-local
bindings retain their existing scope restrictions.

`meh_stage1_remaining_semantics` executes these cases normally and with
AddressSanitizer, checks managed cleanup and receiver/index/operand evaluation,
and verifies rejection cases and indexed bounds/division traps. It passes along
with the field-compound, slice and forwarded-return regressions. The two
previously recorded baseline failures remain unchanged.

On 17 October 2026, a fresh isolated macOS/arm64 hand-off with LLVM 23.1.3 passed
`tests/toolchain/selfhost_bootstrap_test.sh`: stage1 built stage2 and the resulting
compiler executed `--version`, reporting `mehc (v0.73.1-dirty)`. All 37 semantic
errors reported from Linux are resolved in this run. Root-build verification and
a fresh Linux x86-64 hand-off remain outstanding; the historical failed attempts
above and the acceptance log are retained as evidence.

### Root-build follow-up

A second fresh stage1 build produced and executed stage2 from revision
`b116dd80`. Running that stage2 with `MEH_BACKEND=llvm` in an isolated source
archive built the runtime and standard-library images, then failed with four
self-hosted diagnostics for the branch-local `body` variable at
`mehc/compiler/defer_loops.meh:235–236`. A minimal nested-branch reproduction is
also rejected by stage2. This is a separate self-hosted scope limitation; the
37 stage1 diagnostics no longer occur.

An explicit `body:[]Node` declaration immediately after
`cleanup = deferLoweredNode(N.Defer, "", n)` resolves this self-hosted source
failure. Both branches still initialise
the list; the declaration gives their result the surrounding scope used by the
following statements. The freshly bootstrapped stage2 checks the repository's
compiler sources with zero errors (1,405 warnings).

The isolated root build then succeeded on macOS/arm64 with `MEH_BACKEND=llvm`:
the runtime and standard-library images, compiler, `mehshape` and `meh-tools`
all linked. The rebuilt compiler executed `--version`, reporting
`mehc (dev-dirty)`, and built and ran the existing coroutine-handle defer fixture
with LLVM and static libraries. Its output matched the regression expectations
and its leak report contained zero objects. This exercised ordinary and manual
loop defer lowering. No installed toolchain or release artefact was replaced.
Fresh Linux x86-64 verification remains outstanding.

### Numeric map compounds

The subsequent Linux root build reached `mehshape` and exposed its import
counter's `counts[item.text2] += 1`. Stage1 now accepts numeric map compounds,
validates the key and operand types, and uses the existing map lookup/insertion
runtime. Missing entries start at zero. The receiver, key and operand are each
evaluated once, with the current value loaded after the operand as for other
numeric compounds. The receiver and key remain alive across operand evaluation;
insertion takes ownership of the key reference before replacing an old key.

`meh_stage1_remaining_semantics` covers missing/existing entries, all numeric
compound operators, narrow keys and values, float32 values, temporary keys and
receivers, repeated increments, operand side effects, incompatible types and
division guards. Its normal and AddressSanitizer runs include replacing the
receiver and key storage during operand evaluation. The existing tool-stream
test also builds `mehshape` with stage1 and exercises its duplicate/unused-import
diagnostics. It explicitly supplies the checkout's standard library so the test
does not depend on an installed toolchain.

On macOS/arm64, the expanded semantics and field-compound regressions and the
tool-stream test pass. A fresh isolated stage1-to-stage2 hand-off also builds and
executes stage2 successfully. The two previously recorded baseline failures are
unchanged. The numeric-map fix still needs a fresh Linux build.

### Linux compiler-only acceptance

On 17 October 2026, the user reported that the Linux x86-64 compiler-only
bootstrap built `mehc`, and that compiler then successfully rebuilt itself.
The reported resulting executable size is 12,748,856 bytes. Its `ldd` output
resolves `libmeh_std.so` and `libmeh_runtime.so` beside the compiler in `mehc/`,
along with `libm.so.6`, `libc.so.6`, `libgcc_s.so.1`, the ELF loader and the
virtual DSO. This records a successful Linux compiler self-build with shared
Meh libraries. The earlier failures above remain as historical checkpoints;
the full Linux root build including tools after the numeric-map fix is still
unverified.
