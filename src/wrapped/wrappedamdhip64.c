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

const char* amdhip64Name = "libamdhip64.so.5";
#define ALTNAME "libamdhip64.so.6"
#define ALTNAME2 "libamdhip64.so"

#define LIBNAME amdhip64

#include "generated/wrappedamdhip64types.h"
#include "wrappercallback.h"

#define SUPER() \
    GO(0)   \
    GO(1)   \
    GO(2)   \
    GO(3)   \
    GO(4)   \
    GO(5)   \
    GO(6)   \
    GO(7)   \
    GO(8)   \
    GO(9)   \
    GO(10)  \
    GO(11)  \
    GO(12)  \
    GO(13)  \
    GO(14)  \
    GO(15)

typedef struct my_hipHostNodeParams_s {
    void* fn;
    void* userData;
} my_hipHostNodeParams_t;

// hipStreamCallback_t: void (*)(hipStream_t stream, hipError_t status, void* userData)
#define GO(A)   \
static uintptr_t my_hipStreamCallback_fct_##A = 0;                          \
static void my_hipStreamCallback_##A(void* a, uint32_t b, void* c)          \
{                                                                           \
    RunFunctionFmt(my_hipStreamCallback_fct_##A, "pup", a, b, c);           \
}
SUPER()
#undef GO
static void* find_hipStreamCallback_Fct(void* fct)
{
    if(!fct) return NULL;
    if(GetNativeFnc((uintptr_t)fct)) return GetNativeFnc((uintptr_t)fct);
    #define GO(A) if(my_hipStreamCallback_fct_##A == (uintptr_t)fct) return my_hipStreamCallback_##A;
    SUPER()
    #undef GO
    #define GO(A) if(my_hipStreamCallback_fct_##A == 0) { my_hipStreamCallback_fct_##A = (uintptr_t)fct; return my_hipStreamCallback_##A; }
    SUPER()
    #undef GO
    printf_log(LOG_NONE, "Warning, no more slot for amdhip64 hipStreamCallback_t callback\n");
    return NULL;
}

// hipHostFn_t: void (*)(void* userData)
#define GO(A)   \
static uintptr_t my_hipHostFn_fct_##A = 0;          \
static void my_hipHostFn_##A(void* a)               \
{                                                   \
    RunFunctionFmt(my_hipHostFn_fct_##A, "p", a);   \
}
SUPER()
#undef GO
static void* find_hipHostFn_Fct(void* fct)
{
    if(!fct) return NULL;
    if(GetNativeFnc((uintptr_t)fct)) return GetNativeFnc((uintptr_t)fct);
    #define GO(A) if(my_hipHostFn_fct_##A == (uintptr_t)fct) return my_hipHostFn_##A;
    SUPER()
    #undef GO
    #define GO(A) if(my_hipHostFn_fct_##A == 0) { my_hipHostFn_fct_##A = (uintptr_t)fct; return my_hipHostFn_##A; }
    SUPER()
    #undef GO
    printf_log(LOG_NONE, "Warning, no more slot for amdhip64 hipHostFn_t callback\n");
    return NULL;
}
static void* reverse_hipHostFn_Fct(void* fct)
{
    if(!fct) return fct;
    if(CheckBridged(my_lib->w.bridge, vFp, fct))
        return (void*)CheckBridged(my_lib->w.bridge, vFp, fct);
    #define GO(A) if(my_hipHostFn_##A == fct) return (void*)my_hipHostFn_fct_##A;
    SUPER()
    #undef GO
    return (void*)AddBridge(my_lib->w.bridge, vFp, fct, 0, NULL);
}

#undef SUPER

EXPORT uint32_t my_hipStreamAddCallback(x64emu_t* emu, void* stream, void* cb, void* data, uint32_t flags)
{
    return my->hipStreamAddCallback(stream, find_hipStreamCallback_Fct(cb), data, flags);
}

EXPORT uint32_t my_hipStreamAddCallback_spt(x64emu_t* emu, void* stream, void* cb, void* data, uint32_t flags)
{
    return my->hipStreamAddCallback_spt(stream, find_hipStreamCallback_Fct(cb), data, flags);
}

EXPORT uint32_t my_hipLaunchHostFunc(x64emu_t* emu, void* stream, void* fn, void* data)
{
    return my->hipLaunchHostFunc(stream, find_hipHostFn_Fct(fn), data);
}

EXPORT uint32_t my_hipLaunchHostFunc_spt(x64emu_t* emu, void* stream, void* fn, void* data)
{
    return my->hipLaunchHostFunc_spt(stream, find_hipHostFn_Fct(fn), data);
}

EXPORT uint32_t my_hipUserObjectCreate(x64emu_t* emu, void* obj, void* ptr, void* destroy, uint32_t ref, uint32_t flags)
{
    return my->hipUserObjectCreate(obj, ptr, find_hipHostFn_Fct(destroy), ref, flags);
}

EXPORT uint32_t my_hipGraphAddHostNode(x64emu_t* emu, void* node, void* graph, void* deps, size_t num_deps, my_hipHostNodeParams_t* params)
{
    my_hipHostNodeParams_t params_ = {0};
    if(params) {
        params_.fn = find_hipHostFn_Fct(params->fn);
        params_.userData = params->userData;
    }
    return my->hipGraphAddHostNode(node, graph, deps, num_deps, params ? &params_ : NULL);
}

EXPORT uint32_t my_hipGraphHostNodeGetParams(x64emu_t* emu, void* node, my_hipHostNodeParams_t* params)
{
    uint32_t ret = my->hipGraphHostNodeGetParams(node, params);
    if(params) params->fn = reverse_hipHostFn_Fct(params->fn);
    return ret;
}

EXPORT uint32_t my_hipGraphHostNodeSetParams(x64emu_t* emu, void* node, my_hipHostNodeParams_t* params)
{
    my_hipHostNodeParams_t params_ = {0};
    if(params) {
        params_.fn = find_hipHostFn_Fct(params->fn);
        params_.userData = params->userData;
    }
    return my->hipGraphHostNodeSetParams(node, params ? &params_ : NULL);
}

EXPORT uint32_t my_hipGraphExecHostNodeSetParams(x64emu_t* emu, void* exec, void* node, my_hipHostNodeParams_t* params)
{
    my_hipHostNodeParams_t params_ = {0};
    if(params) {
        params_.fn = find_hipHostFn_Fct(params->fn);
        params_.userData = params->userData;
    }
    return my->hipGraphExecHostNodeSetParams(exec, node, params ? &params_ : NULL);
}

#include "wrappedlib_init.h"
