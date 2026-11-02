cmake_minimum_required(VERSION 3.20)

include(${CMAKE_CURRENT_LIST_DIR}/llvm.cmake)
project(meh_stage1 LANGUAGES C CXX)
if(NOT CMAKE_C_COMPILER_ID MATCHES "Clang" OR NOT CMAKE_CXX_COMPILER_ID MATCHES "Clang")
	message(FATAL_ERROR "The bootstrap requires Clang for C and C++")
endif()
include(CTest)
set(MEH_COMPILER_ROOT "" CACHE PATH "Optional live compiler checkout for integration tests")
set(MEH_TEST_COMPILER $<TARGET_FILE:meh_stage1>)
add_link_options(${MEH_LINKER_OPTIONS})

set(CMAKE_CXX_STANDARD 26)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_EXTENSIONS OFF)

find_package(LLVM CONFIG REQUIRED)
if(LLVM_PACKAGE_VERSION VERSION_LESS 23.1)
    message(FATAL_ERROR "LLVM 23.1 or newer is required (found ${LLVM_PACKAGE_VERSION}); x86-64 coroutine stack checks require reserve-r15")
endif()
find_package(OpenSSL REQUIRED)
find_package(ZLIB REQUIRED)

set(MEH_ROOT ${CMAKE_CURRENT_SOURCE_DIR}/..)
set(MEH_INSTALL_VERSION "dev-dirty")
execute_process(COMMAND git -C "${MEH_ROOT}" describe --tags --exact-match HEAD
	OUTPUT_VARIABLE MEH_INSTALL_TAG OUTPUT_STRIP_TRAILING_WHITESPACE ERROR_QUIET
	RESULT_VARIABLE MEH_INSTALL_TAG_STATUS)
execute_process(COMMAND git -C "${MEH_ROOT}" status --porcelain --untracked-files=no
	OUTPUT_VARIABLE MEH_INSTALL_DIRTY OUTPUT_STRIP_TRAILING_WHITESPACE ERROR_QUIET)
if(MEH_INSTALL_TAG_STATUS EQUAL 0 AND MEH_INSTALL_TAG MATCHES "^v[0-9]" AND MEH_INSTALL_DIRTY STREQUAL "")
	set(MEH_INSTALL_VERSION "${MEH_INSTALL_TAG}")
else()
	execute_process(COMMAND git -C "${MEH_ROOT}" describe --tags --abbrev=0
		OUTPUT_VARIABLE MEH_INSTALL_NEAREST_TAG OUTPUT_STRIP_TRAILING_WHITESPACE ERROR_QUIET)
	if(MEH_INSTALL_NEAREST_TAG MATCHES "^v[0-9]")
		set(MEH_INSTALL_VERSION "${MEH_INSTALL_NEAREST_TAG}-dirty")
	endif()
endif()

set(MEH_LLVM_INCLUDE_DIRS)
foreach(LLVM_INCLUDE_DIR IN LISTS LLVM_INCLUDE_DIRS)
    if(LLVM_INCLUDE_DIR MATCHES "[/]llvm[/].*[/]include$" OR LLVM_INCLUDE_DIR MATCHES "[/]llvm[/]include$")
        list(APPEND MEH_LLVM_INCLUDE_DIRS "${LLVM_INCLUDE_DIR}")
    endif()
endforeach()
if(NOT MEH_LLVM_INCLUDE_DIRS)
    set(MEH_LLVM_INCLUDE_DIRS ${LLVM_INCLUDE_DIRS})
endif()

include_directories(SYSTEM ${MEH_LLVM_INCLUDE_DIRS})
add_definitions(${LLVM_DEFINITIONS})

set(MEH_VERSION_HEADER ${CMAKE_CURRENT_BINARY_DIR}/meh_version.h)
add_custom_target(meh_stage1_version
    COMMAND ${CMAKE_COMMAND}
        -DMEH_VERSION_OUTPUT=${MEH_VERSION_HEADER}
        -P ${CMAKE_CURRENT_SOURCE_DIR}/version.cmake
    BYPRODUCTS ${MEH_VERSION_HEADER}
    DEPENDS ${CMAKE_CURRENT_SOURCE_DIR}/version.cmake
    COMMENT "Computing stage1 version")

set(MEH_RUNTIME_HEADER ${CMAKE_CURRENT_BINARY_DIR}/meh_runtime_embed.h)
add_custom_command(OUTPUT ${MEH_RUNTIME_HEADER}
    COMMAND ${CMAKE_COMMAND}
        -DMEH_EMBED_INPUT=${CMAKE_CURRENT_SOURCE_DIR}/runtime/meh_runtime.cpp
        -DMEH_EMBED_KERNEL=${CMAKE_CURRENT_SOURCE_DIR}/runtime/meh_runtime_kernel.inc
        -DMEH_EMBED_CONTEXT=${CMAKE_CURRENT_SOURCE_DIR}/runtime/meh_runtime_context.inc
        -DMEH_EMBED_SYNC=${CMAKE_CURRENT_SOURCE_DIR}/runtime/meh_runtime_sync.inc
        -DMEH_EMBED_UCONTEXT=${CMAKE_CURRENT_SOURCE_DIR}/runtime/meh_runtime_ucontext.inc
        -DMEH_EMBED_STACK=${CMAKE_CURRENT_SOURCE_DIR}/runtime/meh_runtime_stack.inc
        -DMEH_EMBED_SCHEDULER=${CMAKE_CURRENT_SOURCE_DIR}/runtime/meh_runtime_scheduler.inc
        -DMEH_EMBED_PROFILE=${CMAKE_CURRENT_SOURCE_DIR}/runtime/meh_runtime_profile.inc
        -DMEH_EMBED_OUTPUT=${MEH_RUNTIME_HEADER}
        -P ${CMAKE_CURRENT_SOURCE_DIR}/embed.cmake
    DEPENDS ${CMAKE_CURRENT_SOURCE_DIR}/runtime/meh_runtime.cpp
        ${CMAKE_CURRENT_SOURCE_DIR}/runtime/meh_runtime_kernel.inc
        ${CMAKE_CURRENT_SOURCE_DIR}/runtime/meh_runtime_context.inc
        ${CMAKE_CURRENT_SOURCE_DIR}/runtime/meh_runtime_sync.inc
        ${CMAKE_CURRENT_SOURCE_DIR}/runtime/meh_runtime_ucontext.inc
        ${CMAKE_CURRENT_SOURCE_DIR}/runtime/meh_runtime_stack.inc
        ${CMAKE_CURRENT_SOURCE_DIR}/runtime/meh_runtime_scheduler.inc
        ${CMAKE_CURRENT_SOURCE_DIR}/runtime/meh_runtime_profile.inc
        ${CMAKE_CURRENT_SOURCE_DIR}/embed.cmake
    COMMENT "Embedding the stage1 runtime")
add_custom_target(meh_stage1_runtime DEPENDS ${MEH_RUNTIME_HEADER})

set(MEH_TOOLCHAIN_CATALOG ${CMAKE_CURRENT_SOURCE_DIR}/src/toolchain_catalog.inc)
set(MEH_TARGET_CATALOG ${CMAKE_CURRENT_SOURCE_DIR}/src/target_catalog.inc)

add_executable(meh_stage1
    src/frontend/astclone.cpp
    src/frontend/astdump.cpp
    src/build/cache.cpp
    src/build/bridge.cpp
    src/codegen.cpp
    src/support/diagnostics.cpp
    src/build/http.cpp
    src/support/json.cpp
    src/analysis/layout.cpp
    src/frontend/lexer.cpp
    src/main.cpp
    src/frontend/parser.cpp
    src/frontend/namespaces.cpp
    src/build/plugin.cpp
    src/build/process.cpp
    src/build/project.cpp
    src/analysis/sema.cpp
    src/build/target.cpp
    src/build/toolchain.cpp
    src/cli/usage.cpp
    src/version.cpp
    src/intrinsics_generated.inc
    ${MEH_TOOLCHAIN_CATALOG}
    ${MEH_TARGET_CATALOG}
    src/runtime_types_generated.inc
)
# Code generation is split into included implementation fragments.  Keep the
# dependency explicit: relying on the compiler-generated dependency file makes
# a cached stage1 binary vulnerable to stale lowering code when an included
# fragment changes.
set(MEH_CODEGEN_INCLUDES
    ${CMAKE_CURRENT_SOURCE_DIR}/src/codegen/calls.inc
    ${CMAKE_CURRENT_SOURCE_DIR}/src/codegen/coroutine.inc
    ${CMAKE_CURRENT_SOURCE_DIR}/src/codegen/declarations.inc
    ${CMAKE_CURRENT_SOURCE_DIR}/src/codegen/expression.inc
    ${CMAKE_CURRENT_SOURCE_DIR}/src/codegen/format.inc
    ${CMAKE_CURRENT_SOURCE_DIR}/src/codegen/intrinsics.inc
    ${CMAKE_CURRENT_SOURCE_DIR}/src/codegen/loops.inc
    ${CMAKE_CURRENT_SOURCE_DIR}/src/codegen/lowering.inc
    ${CMAKE_CURRENT_SOURCE_DIR}/src/codegen/output.inc
    ${CMAKE_CURRENT_SOURCE_DIR}/src/codegen/raw.inc
    ${CMAKE_CURRENT_SOURCE_DIR}/src/codegen/stack.inc
    ${CMAKE_CURRENT_SOURCE_DIR}/src/codegen/statements.inc
    ${CMAKE_CURRENT_SOURCE_DIR}/src/codegen/string.inc
    ${CMAKE_CURRENT_SOURCE_DIR}/src/codegen/types.inc
)
set_property(SOURCE src/codegen.cpp APPEND PROPERTY OBJECT_DEPENDS
    "${MEH_CODEGEN_INCLUDES}")
add_dependencies(meh_stage1 meh_stage1_version meh_stage1_runtime)
target_include_directories(meh_stage1 PRIVATE src src/frontend src/analysis src/build src/support src/codegen ${CMAKE_CURRENT_BINARY_DIR})
if(NOT DEFINED MEH_PREFIX)
	set(MEH_PREFIX "${CMAKE_INSTALL_PREFIX}/meh")
endif()
target_compile_definitions(meh_stage1 PRIVATE "MEH_PREFIX=\"${MEH_PREFIX}\"")
set(MEH_LLVM_HAS_SHARED FALSE)
foreach(meh_llvm_library_dir IN LISTS LLVM_LIBRARY_DIRS)
    if(EXISTS "${meh_llvm_library_dir}/libLLVM.so")
        set(MEH_LLVM_HAS_SHARED TRUE)
    endif()
endforeach()
if(CMAKE_SYSTEM_NAME STREQUAL "FreeBSD" AND NOT MEH_LLVM_HAS_SHARED)
    # A static single-target LLVM links through the native target. A multi-target
    # static build cannot resolve InitializeAllTargets without every target, so
    # prefer the shared library whenever the LLVM build provides one.
    llvm_config(meh_stage1 Core native support targetparser)
else()
    llvm_config(meh_stage1 USE_SHARED Core native support targetparser)
endif()
# Link zlib without importing its SDK include directory. On macOS that
# directory contains legacy C headers which can shadow libc++'s wrappers.
target_link_libraries(meh_stage1 PRIVATE OpenSSL::SSL OpenSSL::Crypto ${ZLIB_LIBRARY})
if(APPLE OR UNIX)
    set_target_properties(meh_stage1 PROPERTIES BUILD_RPATH "${LLVM_LIBRARY_DIRS}")
endif()
if(MSVC)
    target_compile_options(meh_stage1 PRIVATE /W4 /permissive- /WX)
else()
    target_compile_options(meh_stage1 PRIVATE -Wall -Wextra -Wpedantic -Werror)
    target_compile_options(meh_stage1 PRIVATE -ffunction-sections -fdata-sections)
endif()
if(MSVC)
    target_link_options(meh_stage1 PRIVATE /OPT:REF /OPT:ICF)
elseif(APPLE)
    target_link_options(meh_stage1 PRIVATE -Wl,-dead_strip)
elseif(UNIX)
    target_link_options(meh_stage1 PRIVATE -Wl,--gc-sections)
endif()

set_target_properties(meh_stage1 PROPERTIES OUTPUT_NAME mehc)
install(TARGETS meh_stage1 RUNTIME DESTINATION bin)
install(FILES ${MEH_ROOT}/README.md DESTINATION docs)
install(FILES ${MEH_ROOT}/SNAPSHOT.md DESTINATION docs)
install(DIRECTORY ${MEH_ROOT}/v1-stdlib/ DESTINATION stdlib)
set(MEH_STDLIB_INSTALL_SCRIPT ${CMAKE_CURRENT_BINARY_DIR}/meh_install_stdlib.cmake)
configure_file(${CMAKE_CURRENT_SOURCE_DIR}/install_stdlib.cmake.in ${MEH_STDLIB_INSTALL_SCRIPT} @ONLY)
install(SCRIPT ${MEH_STDLIB_INSTALL_SCRIPT})

if(BUILD_TESTING)
    set(MEH_TEST_ROOT "${MEH_COMPILER_ROOT}")
    if(MEH_COMPILER_ROOT)
	add_test(NAME meh_bootstrap_paths COMMAND sh ${MEH_TEST_ROOT}/tests/toolchain/bootstrap_paths_test.sh)
    set(MEH_TEST_COMPILER $<TARGET_FILE:meh_stage1>)
    if(APPLE)
        add_test(NAME meh_object
            COMMAND sh ${MEH_TEST_ROOT}/tests/object/object_test.sh)
        add_test(NAME meh_object_linked
            COMMAND sh ${MEH_TEST_ROOT}/tests/object/linked_test.sh)
        add_test(NAME meh_object_namespaces
            COMMAND sh ${MEH_TEST_ROOT}/tests/object/namespaces_test.sh
                ${MEH_TEST_COMPILER} ${MEH_TEST_ROOT}/mehc/mehc)
        add_test(NAME meh_ar_interop
            COMMAND sh ${MEH_TEST_ROOT}/tests/ar/ar_interop_test.sh)
        add_test(NAME meh_ar_static_library
            COMMAND sh ${MEH_TEST_ROOT}/tests/ar/static_library_no_llvm_ar_test.sh)
        add_test(NAME meh_cross_target_cache
            COMMAND sh ${MEH_TEST_ROOT}/tests/toolchain/cross_target_cache_test.sh)
        set_tests_properties(meh_object meh_object_linked meh_object_namespaces
            meh_ar_interop meh_ar_static_library meh_cross_target_cache PROPERTIES TIMEOUT 300)
    endif()
    add_test(NAME meh_llvm_policy
        COMMAND ${MEH_TEST_ROOT}/tests/toolchain/llvm_policy_test.sh ${MEH_TEST_COMPILER})
    add_test(NAME meh_linker_discovery
        COMMAND ${MEH_TEST_ROOT}/tests/toolchain/linker_discovery_test.sh)
    add_test(NAME meh_darwin_runtime_assembly
        COMMAND ${MEH_TEST_ROOT}/tests/toolchain/darwin_runtime_asm_test.sh)
    add_test(NAME meh_linux_runtime_assembly
        COMMAND ${MEH_TEST_ROOT}/tests/toolchain/linux_runtime_asm_test.sh)
    add_test(NAME meh_freebsd_runtime_assembly
        COMMAND ${MEH_TEST_ROOT}/tests/toolchain/freebsd_runtime_asm_test.sh)
    add_test(NAME meh_netbsd_runtime_assembly
        COMMAND ${MEH_TEST_ROOT}/tests/toolchain/netbsd_runtime_asm_test.sh)
    add_test(NAME meh_openbsd_runtime_assembly
        COMMAND ${MEH_TEST_ROOT}/tests/toolchain/openbsd_runtime_asm_test.sh)
    add_test(NAME meh_bsd_runtime_numbers
        COMMAND ${MEH_TEST_ROOT}/tests/toolchain/bsd_runtime_numbers_test.sh)
    add_test(NAME meh_bsd_cross_link
        COMMAND ${MEH_TEST_ROOT}/tests/toolchain/bsd_cross_link_test.sh
            ${MEH_TEST_COMPILER})
    add_test(NAME meh_platform_targets
        COMMAND ${MEH_TEST_ROOT}/tests/toolchain/selfhost_platform_targets_test.sh
            ${MEH_TEST_COMPILER})
    add_test(NAME meh_syscall_metadata
        COMMAND ${MEH_TEST_ROOT}/tests/toolchain/syscall_metadata_test.sh
            ${MEH_TEST_COMPILER})
    add_test(NAME meh_native_runtime_audit
        COMMAND ${MEH_TEST_ROOT}/tests/toolchain/native_runtime_audit_test.sh)
    add_test(NAME meh_stage1_size_opt
        COMMAND ${MEH_TEST_ROOT}/tests/toolchain/stage1_size_opt_test.sh
            ${MEH_TEST_COMPILER})
    add_test(NAME meh_stage2_fixpoint
        COMMAND ${MEH_TEST_ROOT}/tests/toolchain/fixpoint_test.sh)
    add_test(NAME meh_cache_binary_path
        COMMAND ${MEH_TEST_ROOT}/tests/toolchain/cache_binary_path_test.sh)
    add_test(NAME meh_cache_location
        COMMAND sh ${MEH_TEST_ROOT}/tests/toolchain/cache_location_test.sh)
    add_test(NAME meh_relative_module
        COMMAND ${MEH_TEST_ROOT}/tests/toolchain/relative_module_test.sh
            ${MEH_TEST_COMPILER} ${MEH_TEST_ROOT}/stdlib)
	add_test(NAME meh_detach_sibling
		COMMAND ${MEH_TEST_ROOT}/tests/toolchain/detach_sibling_test.sh
			${MEH_TEST_COMPILER} ${MEH_TEST_ROOT}/stdlib)
	add_test(NAME meh_filewatcher
		COMMAND ${MEH_TEST_ROOT}/tests/toolchain/filewatcher_test.sh
			${MEH_TEST_COMPILER})
    add_test(NAME meh_cache_publication
        COMMAND ${MEH_TEST_ROOT}/tests/toolchain/cache_publication_test.sh
            ${MEH_TEST_COMPILER})
    add_test(NAME meh_cache_transitive
        COMMAND sh ${MEH_TEST_ROOT}/tests/toolchain/cache_transitive_test.sh
            ${MEH_TEST_COMPILER} ${MEH_TEST_ROOT}/stdlib)
    add_test(NAME meh_bridge_reserved_field
        COMMAND sh ${MEH_TEST_ROOT}/tests/toolchain/bridge_reserved_field_test.sh
            ${MEH_TEST_COMPILER} ${MEH_TEST_ROOT}/stdlib)
    add_test(NAME meh_bridge_widths
        COMMAND sh ${MEH_TEST_ROOT}/tests/toolchain/bridge_width_test.sh
            ${MEH_TEST_COMPILER} ${MEH_TEST_ROOT}/stdlib)
    add_test(NAME meh_linux_arm64_poll
        COMMAND ${MEH_TEST_ROOT}/tests/toolchain/linux_arm64_poll_test.sh)
    add_test(NAME meh_fixed_workers
        COMMAND ${MEH_TEST_ROOT}/tests/toolchain/fixed_workers_test.sh)
    add_test(NAME meh_raw_atomic_load64
        COMMAND ${MEH_TEST_ROOT}/tests/toolchain/raw_atomic_load64_test.sh)
    add_test(NAME meh_raw_kernel_primitives
        COMMAND ${MEH_TEST_ROOT}/tests/toolchain/raw_kernel_primitives_test.sh)
    add_test(NAME meh_kernel_lifecycle
        COMMAND ${MEH_TEST_ROOT}/tests/toolchain/kernel_lifecycle_test.sh
            ${MEH_TEST_COMPILER})
    add_test(NAME meh_checksum
        COMMAND ${MEH_TEST_ROOT}/tests/toolchain/checksum_test.sh
            ${MEH_TEST_COMPILER})
    add_test(NAME meh_stage2_runtime_matrix
        COMMAND ${MEH_TEST_ROOT}/tests/toolchain/stage2_runtime_matrix_test.sh
            ${MEH_TEST_COMPILER})
    add_test(NAME meh_embed_bootstrap
        COMMAND ${MEH_TEST_ROOT}/tests/toolchain/embed_bootstrap_test.sh
            ${MEH_TEST_COMPILER})
	add_test(NAME meh_checkout_stdlib_precedence
		COMMAND sh ${MEH_TEST_ROOT}/tests/toolchain/checkout_stdlib_precedence_test.sh
			${MEH_ROOT}/mehc)
    add_test(NAME meh_bootstrap_install
        COMMAND ${MEH_TEST_ROOT}/tests/toolchain/bootstrap_stdlib_precedence_test.sh)
    add_test(NAME meh_stage1_install_manifest
        COMMAND ${MEH_TEST_ROOT}/tests/toolchain/stage1_install_manifest_test.sh
            ${CMAKE_COMMAND} ${CMAKE_BINARY_DIR})
    add_test(NAME meh_selfhost_gate
        COMMAND ${MEH_TEST_ROOT}/tests/toolchain/selfhost_gate_test.sh)
    add_test(NAME meh_dist_gate
        COMMAND ${MEH_TEST_ROOT}/tests/toolchain/dist_gate_test.sh)
    add_test(NAME meh_package_layout
        COMMAND ${MEH_TEST_ROOT}/tests/toolchain/package_layout_test.sh
            ${MEH_TEST_COMPILER})
    set_tests_properties(meh_package_layout PROPERTIES RUN_SERIAL TRUE)
    add_test(NAME meh_stage2_race_mode
        COMMAND ${MEH_TEST_ROOT}/tests/toolchain/race_mode_test.sh
            ${MEH_TEST_COMPILER})
    add_test(NAME meh_progress_reporting
        COMMAND ${MEH_TEST_ROOT}/tests/toolchain/progress_test.sh
            ${MEH_TEST_COMPILER})
    add_test(NAME meh_phase_profile
        COMMAND ${MEH_TEST_ROOT}/tests/toolchain/profile_test.sh
            ${MEH_TEST_COMPILER})
    add_test(NAME meh_coro_profile_smoke
        COMMAND ${CMAKE_COMMAND} -E env "MEHC=${MEH_TEST_COMPILER}"
            ${MEH_TEST_ROOT}/tests/toolchain/coro_profile_smoke_test.sh)
	add_test(NAME meh_script_library
		COMMAND ${MEH_TEST_ROOT}/tests/toolchain/mehscript_library_test.sh
			${MEH_TEST_COMPILER})
	add_test(NAME meh_script_interpreter
		COMMAND ${MEH_TEST_ROOT}/tests/toolchain/script_interpreter_test.sh
			${MEH_TEST_COMPILER})
	if(CMAKE_SYSTEM_NAME STREQUAL "Linux")
		add_test(NAME meh_selfhost_bootstrap
			COMMAND ${MEH_TEST_ROOT}/tests/toolchain/selfhost_bootstrap_test.sh
				${MEH_TEST_COMPILER})
	endif()
	add_test(NAME meh_project_scaffolding
		COMMAND ${MEH_TEST_ROOT}/tests/toolchain/scaffold_test.sh
			${MEH_TEST_COMPILER})
	add_test(NAME meh_mehk_declarative
		COMMAND ${CMAKE_COMMAND} -E env "MEHC=${MEH_TEST_COMPILER}"
			${MEH_TEST_ROOT}/tests/toolchain/mehk_declarative_test.sh)
	add_test(NAME meh_script_memory
		COMMAND ${CMAKE_COMMAND} -E env "MEHC=${MEH_TEST_COMPILER}"
			${MEH_TEST_ROOT}/tests/toolchain/script_memory_test.sh)
	add_test(NAME meh_lib_abi
		COMMAND ${CMAKE_COMMAND} -E env "MEHC=${MEH_TEST_COMPILER}"
			${MEH_TEST_ROOT}/tests/toolchain/lib_abi_test.sh)
	add_test(NAME meh_help_groups
		COMMAND ${MEH_TEST_ROOT}/tests/toolchain/help_groups_test.sh
			${MEH_TEST_COMPILER})
	add_test(NAME meh_recursive_harness
		COMMAND ${MEH_TEST_ROOT}/tests/toolchain/recursive_harness_test.sh
			${MEH_TEST_COMPILER})
	add_test(NAME meh_testinc
		COMMAND ${MEH_TEST_ROOT}/tests/toolchain/testinc_test.sh
			${MEH_TEST_COMPILER})
	add_test(NAME meh_profile_stop_link
		COMMAND ${CMAKE_COMMAND} -E env "MEHC=${MEH_TEST_COMPILER}"
			${MEH_TEST_ROOT}/tests/toolchain/profile_stop_link_test.sh)
	add_test(NAME meh_image
		COMMAND ${MEH_TEST_ROOT}/tests/image/run.sh
			${MEH_TEST_COMPILER})
	add_test(NAME meh_formats_xmlsvg
		COMMAND ${MEH_TEST_ROOT}/tests/formats/xmlsvg/run.sh
			${MEH_TEST_COMPILER})
	add_test(NAME meh_env
		COMMAND ${MEH_TEST_ROOT}/tests/toolchain/env_test.sh
			${MEH_TEST_COMPILER})
	add_test(NAME meh_reject_corpus
		COMMAND ${MEH_TEST_ROOT}/tests/toolchain/reject_corpus_test.sh
			${MEH_TEST_COMPILER})
	add_test(NAME meh_stage1_reject_corpus
		COMMAND ${CMAKE_COMMAND} -E env "MEH_REJECT_ALLOW_STAGE2_FALLBACK=0"
			${MEH_TEST_ROOT}/tests/toolchain/reject_corpus_test.sh
			${MEH_TEST_COMPILER})
	add_test(NAME meh_stage1_remaining_semantics
		COMMAND sh ${MEH_TEST_ROOT}/tests/toolchain/stage1_remaining_semantics_test.sh
			${MEH_TEST_COMPILER})
	set_tests_properties(meh_stage1_remaining_semantics PROPERTIES TIMEOUT 300)
	add_test(NAME meh_stage1_forward_return
		COMMAND sh ${MEH_TEST_ROOT}/tests/toolchain/stage1_forward_return_test.sh
			${MEH_TEST_COMPILER})
	set_tests_properties(meh_stage1_forward_return PROPERTIES TIMEOUT 300)
	add_test(NAME meh_stage1_slice
		COMMAND sh ${MEH_TEST_ROOT}/tests/toolchain/stage1_slice_test.sh
			${MEH_TEST_COMPILER})
	set_tests_properties(meh_stage1_slice PROPERTIES TIMEOUT 300)
	add_test(NAME meh_stage1_field_compound
		COMMAND sh ${MEH_TEST_ROOT}/tests/toolchain/field_compound_test.sh
			${MEH_TEST_COMPILER})
	set_tests_properties(meh_stage1_field_compound PROPERTIES TIMEOUT 300)
	add_test(NAME meh_stage1_baseline_manifest
		COMMAND ${MEH_TEST_ROOT}/tests/toolchain/baseline_manifest_test.sh
			${MEH_TEST_COMPILER})
	add_test(NAME meh_memory
		COMMAND ${MEH_TEST_ROOT}/tests/memory/run.sh
			${MEH_TEST_COMPILER})
	add_test(NAME meh_map_tuple_comma_ok_ownership
		COMMAND ${MEH_TEST_ROOT}/tests/toolchain/map_tuple_comma_ok_ownership_test.sh
			${MEH_TEST_COMPILER} ${MEH_TEST_ROOT}/stdlib)
	set_tests_properties(meh_map_tuple_comma_ok_ownership PROPERTIES TIMEOUT 600)
	add_test(NAME meh_language_regressions
		COMMAND ${MEH_TEST_ROOT}/tests/lang/run.sh)
	add_test(NAME meh_builtin_matrix
		COMMAND ${MEH_TEST_ROOT}/tests/lang/matrix/run.sh)
	add_test(NAME meh_http_release
		COMMAND ${MEH_TEST_ROOT}/tests/toolchain/http_release_test.sh
			${MEH_TEST_COMPILER})
	add_test(NAME meh_wycheproof_smoke
		COMMAND ${MEH_TEST_ROOT}/tests/wycheproof/run.sh
			${MEH_TEST_COMPILER} smoke)
	add_test(NAME meh_wycheproof_crypto_api
		COMMAND ${MEH_TEST_ROOT}/tests/toolchain/crypto_api_test.sh
			${MEH_TEST_COMPILER})
	if(APPLE)
		add_test(NAME meh_darwin_arm64_strip
			COMMAND sh ${MEH_TEST_ROOT}/tests/toolchain/darwin_arm64_strip_test.sh
				${MEH_TEST_COMPILER} ${MEH_TEST_ROOT}/stdlib)
		set_tests_properties(meh_darwin_arm64_strip PROPERTIES TIMEOUT 600)
		add_test(NAME meh_sec3_qemu_preflight
			COMMAND ${MEH_TEST_ROOT}/tests/security/qemu_linux_sec3_preflight_test.sh)
		add_test(NAME meh_freebsd_arm64_image
			COMMAND ${MEH_TEST_ROOT}/tests/toolchain/build_freebsd_arm64_image_test.sh)
		add_test(NAME meh_qemu_bsd_arm64_preflight
			COMMAND ${MEH_TEST_ROOT}/tests/toolchain/qemu_bsd_arm64_preflight_test.sh)
	endif()
	add_test(NAME meh_sec3_vps_preflight
		COMMAND ${MEH_TEST_ROOT}/tests/security/sec3_linux_vps_preflight_test.sh)
	set_tests_properties(meh_native_runtime_audit meh_stage2_fixpoint meh_bootstrap_install
		PROPERTIES ENVIRONMENT "MEH_STAGE1=${MEH_TEST_COMPILER}")
	set_tests_properties(meh_language_regressions
		PROPERTIES ENVIRONMENT "MEH_STAGE1=${MEH_TEST_COMPILER}")
	set_tests_properties(meh_builtin_matrix
		PROPERTIES ENVIRONMENT "MEH_STAGE1=${MEH_TEST_COMPILER}")
	set_tests_properties(meh_http_release meh_mehk_declarative meh_script_memory meh_lib_abi meh_wycheproof_smoke
		meh_wycheproof_crypto_api meh_builtin_matrix
		PROPERTIES TIMEOUT 900)
    endif()
add_test(NAME meh_frozen_sources COMMAND sh ${MEH_ROOT}/tests/toolchain/frozen_sources_test.sh)
add_test(NAME meh_bootstrap_continue COMMAND sh ${MEH_ROOT}/tests/toolchain/bootstrap_continue_test.sh ${MEH_TEST_COMPILER})
add_test(NAME meh_bootstrap_collection_string COMMAND sh ${MEH_ROOT}/tests/toolchain/bootstrap_collection_string_test.sh ${MEH_TEST_COMPILER})
add_test(NAME meh_frozen_stdlib_manifest COMMAND sh ${MEH_ROOT}/tests/toolchain/frozen_stdlib_manifest_test.sh ${MEH_ROOT}/mehc)
add_test(NAME meh_bootstrap_generations COMMAND sh ${MEH_ROOT}/tests/toolchain/bootstrap_generations_test.sh)
add_test(NAME meh_bootstrap_tls_identity COMMAND sh ${MEH_ROOT}/tests/toolchain/bootstrap_tls_identity_test.sh ${OPENSSL_INCLUDE_DIR}/.. ${CMAKE_CXX_COMPILER})
add_test(NAME meh_bootstrap_cmake COMMAND sh ${MEH_ROOT}/tests/toolchain/bootstrap_cmake_test.sh ${CMAKE_COMMAND} "${MEH_LLVM_PREFIX}")
set_tests_properties(meh_bootstrap_cmake PROPERTIES TIMEOUT 180)
	get_property(MEH_REGISTERED_TESTS DIRECTORY PROPERTY TESTS)
	set_property(TEST ${MEH_REGISTERED_TESTS} APPEND PROPERTY ENVIRONMENT "MEH_BOOTSTRAP_ROOT=${MEH_ROOT}")
endif()
