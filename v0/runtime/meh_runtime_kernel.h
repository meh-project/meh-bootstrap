#pragma once

#include <stdint.h>
#ifndef __cplusplus
#include <stdbool.h>
#endif

#ifdef __cplusplus
extern "C" {
#endif

struct meh_chan;
#ifndef MEH_WASM
struct meh_select_case;
#endif

void meh_trap_write(int64_t data, int64_t len);

uintptr_t meh_stack_limit(void);
void meh_morestack(int64_t reserve);
void meh_runtime_main(void (*entry)(void));
void meh_runtime_main_simple(void (*entry)(void));

void meh_coro_cancel(int64_t id);

#ifdef __cplusplus
}
#endif
