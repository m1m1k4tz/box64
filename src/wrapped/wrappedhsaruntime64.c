// SPDX-License-Identifier: MIT
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <dlfcn.h>

#include "wrappedlibs.h"

#include "debug.h"
#include "wrapper.h"
#include "bridge.h"
#include "librarian/library_private.h"
#include "x64emu.h"
#include "emu/x64emu_private.h"
#include "callback.h"

const char* hsaruntime64Name = "libhsa-runtime64.so.1";
#define ALTNAME "libhsa-runtime64.so"

#define LIBNAME hsaruntime64

#include "generated/wrappedhsaruntime64types.h"
#include "wrappercallback.h"

#define SUPER() \
    GO(0)   \
    GO(1)   \
    GO(2)   \
    GO(3)   \
    GO(4)   \
    GO(5)   \
    GO(6)   \
    GO(7)

// hsa_status_t (*)(uint64_t handle, void* data)
#define GO(A)   \
static uintptr_t my_hsa_iter1_fct_##A = 0;                                      \
static uint32_t my_hsa_iter1_##A(uint64_t h, void* data)                        \
{                                                                               \
    return (uint32_t)RunFunctionFmt(my_hsa_iter1_fct_##A, "Up", h, data);       \
}
SUPER()
#undef GO
static void* find_hsa_iter1_Fct(void* fct)
{
    if(!fct) return NULL;
    if(GetNativeFnc((uintptr_t)fct)) return GetNativeFnc((uintptr_t)fct);
    #define GO(A) if(my_hsa_iter1_fct_##A == (uintptr_t)fct) return my_hsa_iter1_##A;
    SUPER()
    #undef GO
    #define GO(A) if(my_hsa_iter1_fct_##A == 0) { my_hsa_iter1_fct_##A = (uintptr_t)fct; return my_hsa_iter1_##A; }
    SUPER()
    #undef GO
    printf_log(LOG_NONE, "Warning, no more slot for hsaruntime64 iter1 callback\n");
    return NULL;
}

// hsa_status_t (*)(uint64_t h1, uint64_t h2, void* data)
#define GO(A)   \
static uintptr_t my_hsa_iter2_fct_##A = 0;                                          \
static uint32_t my_hsa_iter2_##A(uint64_t h1, uint64_t h2, void* data)              \
{                                                                                   \
    return (uint32_t)RunFunctionFmt(my_hsa_iter2_fct_##A, "UUp", h1, h2, data);     \
}
SUPER()
#undef GO
static void* find_hsa_iter2_Fct(void* fct)
{
    if(!fct) return NULL;
    if(GetNativeFnc((uintptr_t)fct)) return GetNativeFnc((uintptr_t)fct);
    #define GO(A) if(my_hsa_iter2_fct_##A == (uintptr_t)fct) return my_hsa_iter2_##A;
    SUPER()
    #undef GO
    #define GO(A) if(my_hsa_iter2_fct_##A == 0) { my_hsa_iter2_fct_##A = (uintptr_t)fct; return my_hsa_iter2_##A; }
    SUPER()
    #undef GO
    printf_log(LOG_NONE, "Warning, no more slot for hsaruntime64 iter2 callback\n");
    return NULL;
}

// hsa_status_t (*)(uint64_t h1, uint64_t h2, uint64_t h3, void* data)
#define GO(A)   \
static uintptr_t my_hsa_iter3_fct_##A = 0;                                              \
static uint32_t my_hsa_iter3_##A(uint64_t h1, uint64_t h2, uint64_t h3, void* data)     \
{                                                                                       \
    return (uint32_t)RunFunctionFmt(my_hsa_iter3_fct_##A, "UUUp", h1, h2, h3, data);    \
}
SUPER()
#undef GO
static void* find_hsa_iter3_Fct(void* fct)
{
    if(!fct) return NULL;
    if(GetNativeFnc((uintptr_t)fct)) return GetNativeFnc((uintptr_t)fct);
    #define GO(A) if(my_hsa_iter3_fct_##A == (uintptr_t)fct) return my_hsa_iter3_##A;
    SUPER()
    #undef GO
    #define GO(A) if(my_hsa_iter3_fct_##A == 0) { my_hsa_iter3_fct_##A = (uintptr_t)fct; return my_hsa_iter3_##A; }
    SUPER()
    #undef GO
    printf_log(LOG_NONE, "Warning, no more slot for hsaruntime64 iter3 callback\n");
    return NULL;
}

// void (*)(void* arg)
#define GO(A)   \
static uintptr_t my_hsa_async_fct_##A = 0;                  \
static void my_hsa_async_##A(void* arg)                     \
{                                                           \
    RunFunctionFmt(my_hsa_async_fct_##A, "p", arg);         \
}
SUPER()
#undef GO
static void* find_hsa_async_Fct(void* fct)
{
    if(!fct) return NULL;
    if(GetNativeFnc((uintptr_t)fct)) return GetNativeFnc((uintptr_t)fct);
    #define GO(A) if(my_hsa_async_fct_##A == (uintptr_t)fct) return my_hsa_async_##A;
    SUPER()
    #undef GO
    #define GO(A) if(my_hsa_async_fct_##A == 0) { my_hsa_async_fct_##A = (uintptr_t)fct; return my_hsa_async_##A; }
    SUPER()
    #undef GO
    printf_log(LOG_NONE, "Warning, no more slot for hsaruntime64 async callback\n");
    return NULL;
}

// void (*)(hsa_status_t status, hsa_queue_t* source, void* data)
#define GO(A)   \
static uintptr_t my_hsa_queue_cb_fct_##A = 0;                                   \
static void my_hsa_queue_cb_##A(uint32_t status, void* source, void* data)      \
{                                                                               \
    RunFunctionFmt(my_hsa_queue_cb_fct_##A, "upp", status, source, data);       \
}
SUPER()
#undef GO
static void* find_hsa_queue_cb_Fct(void* fct)
{
    if(!fct) return NULL;
    if(GetNativeFnc((uintptr_t)fct)) return GetNativeFnc((uintptr_t)fct);
    #define GO(A) if(my_hsa_queue_cb_fct_##A == (uintptr_t)fct) return my_hsa_queue_cb_##A;
    SUPER()
    #undef GO
    #define GO(A) if(my_hsa_queue_cb_fct_##A == 0) { my_hsa_queue_cb_fct_##A = (uintptr_t)fct; return my_hsa_queue_cb_##A; }
    SUPER()
    #undef GO
    printf_log(LOG_NONE, "Warning, no more slot for hsaruntime64 queue callback\n");
    return NULL;
}

#undef SUPER

EXPORT uint32_t my_hsa_iterate_agents(x64emu_t* emu, void* cb, void* data)
{
    return my->hsa_iterate_agents(find_hsa_iter1_Fct(cb), data);
}

EXPORT uint32_t my_hsa_agent_iterate_caches(x64emu_t* emu, uint64_t agent, void* cb, void* data)
{
    return my->hsa_agent_iterate_caches(agent, find_hsa_iter1_Fct(cb), data);
}

EXPORT uint32_t my_hsa_agent_iterate_isas(x64emu_t* emu, uint64_t agent, void* cb, void* data)
{
    return my->hsa_agent_iterate_isas(agent, find_hsa_iter1_Fct(cb), data);
}

EXPORT uint32_t my_hsa_agent_iterate_regions(x64emu_t* emu, uint64_t agent, void* cb, void* data)
{
    return my->hsa_agent_iterate_regions(agent, find_hsa_iter1_Fct(cb), data);
}

EXPORT uint32_t my_hsa_amd_agent_iterate_memory_pools(x64emu_t* emu, uint64_t agent, void* cb, void* data)
{
    return my->hsa_amd_agent_iterate_memory_pools(agent, find_hsa_iter1_Fct(cb), data);
}

EXPORT uint32_t my_hsa_isa_iterate_wavefronts(x64emu_t* emu, uint64_t isa, void* cb, void* data)
{
    return my->hsa_isa_iterate_wavefronts(isa, find_hsa_iter1_Fct(cb), data);
}

EXPORT uint32_t my_hsa_code_object_iterate_symbols(x64emu_t* emu, uint64_t co, void* cb, void* data)
{
    return my->hsa_code_object_iterate_symbols(co, find_hsa_iter2_Fct(cb), data);
}

EXPORT uint32_t my_hsa_executable_iterate_program_symbols(x64emu_t* emu, uint64_t exec, void* cb, void* data)
{
    return my->hsa_executable_iterate_program_symbols(exec, find_hsa_iter2_Fct(cb), data);
}

EXPORT uint32_t my_hsa_executable_iterate_symbols(x64emu_t* emu, uint64_t exec, void* cb, void* data)
{
    return my->hsa_executable_iterate_symbols(exec, find_hsa_iter2_Fct(cb), data);
}

EXPORT uint32_t my_hsa_executable_iterate_agent_symbols(x64emu_t* emu, uint64_t exec, uint64_t agent, void* cb, void* data)
{
    return my->hsa_executable_iterate_agent_symbols(exec, agent, find_hsa_iter3_Fct(cb), data);
}

EXPORT uint32_t my_hsa_amd_async_function(x64emu_t* emu, void* cb, void* arg)
{
    return my->hsa_amd_async_function(find_hsa_async_Fct(cb), arg);
}

EXPORT uint32_t my_hsa_queue_create(x64emu_t* emu, uint64_t agent, uint32_t size, uint32_t type, void* cb, void* data, uint32_t priv_sz, uint32_t grp_sz, void* queue)
{
    return my->hsa_queue_create(agent, size, type, find_hsa_queue_cb_Fct(cb), data, priv_sz, grp_sz, queue);
}

#include "wrappedlib_init.h"
