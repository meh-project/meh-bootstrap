SHELL := /bin/sh

REPO_ROOT := $(CURDIR)/..
BUILD_DIR ?= $(REPO_ROOT)/build/v0
ifeq ($(shell id -u),0)
DEFAULT_PREFIX := /usr/local/meh
else
DEFAULT_PREFIX := $(HOME)/.local/meh
endif
PREFIX ?= $(if $(MEH_PREFIX),$(MEH_PREFIX),$(DEFAULT_PREFIX))
CMAKE ?= cmake

CMAKE_ARGS := -DCMAKE_BUILD_TYPE=MinSizeRel -DCMAKE_INSTALL_PREFIX=$(PREFIX)
ifneq ($(MEH_LLVM_PREFIX),)
CMAKE_ARGS += -DMEH_LLVM_PREFIX=$(MEH_LLVM_PREFIX)
CMAKE_ARGS += '-DCMAKE_EXE_LINKER_FLAGS=-L$(MEH_LLVM_PREFIX)/lib/c++ -Wl,-rpath,$(MEH_LLVM_PREFIX)/lib/c++'
CMAKE_ARGS += '-DCMAKE_SHARED_LINKER_FLAGS=-L$(MEH_LLVM_PREFIX)/lib/c++ -Wl,-rpath,$(MEH_LLVM_PREFIX)/lib/c++'
CMAKE_ARGS += '-DCMAKE_MODULE_LINKER_FLAGS=-L$(MEH_LLVM_PREFIX)/lib/c++ -Wl,-rpath,$(MEH_LLVM_PREFIX)/lib/c++'
endif

.PHONY: all configure build install clean

all: build

configure:
	@echo "==> configuring stage1 in $(BUILD_DIR)"
	@$(CMAKE) -S . -B "$(BUILD_DIR)" $(CMAKE_ARGS)

build: configure
	@echo "==> building stage1 compiler"
	# Runtime sources are embedded into the bootstrap compiler. Clean first so
	# content changes are never hidden by preserved source mtimes.
	@$(CMAKE) --build "$(BUILD_DIR)" --target meh_stage1 --clean-first

install: build
	@$(CMAKE) --install "$(BUILD_DIR)" --prefix "$(PREFIX)"

clean:
	@case "$(BUILD_DIR)" in "$(REPO_ROOT)/build"/*|"$(CURDIR)"/*) ;; *) echo "error: refusing to clean outside the repository build tree" >&2; exit 1 ;; esac; \
	if [ -e "$(BUILD_DIR)" ]; then rm -rf "$(BUILD_DIR)"; fi
