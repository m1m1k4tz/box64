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

const char* cudartName = "libcudart.so.12";
#define ALTNAME "libcudart.so.11.0"
#define ALTNAME2 "libcudart.so"

#define LIBNAME cudart

#include "generated/wrappedcudarttypes.h"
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

typedef struct my_cudaHostNodeParams_s {
    void* fn;
    void* userData;
} my_cudaHostNodeParams_t;

// cudaStreamCallback_t: void (*)(cudaStream_t stream, cudaError_t status, void* userData)
#define GO(A)   \
static uintptr_t my_cudaStreamCallback_fct_##A = 0;                         \
static void my_cudaStreamCallback_##A(void* a, uint32_t b, void* c)         \
{                                                                           \
    RunFunctionFmt(my_cudaStreamCallback_fct_##A, "pup", a, b, c);          \
}
SUPER()
#undef GO
static void* find_cudaStreamCallback_Fct(void* fct)
{
    if(!fct) return NULL;
    if(GetNativeFnc((uintptr_t)fct)) return GetNativeFnc((uintptr_t)fct);
    #define GO(A) if(my_cudaStreamCallback_fct_##A == (uintptr_t)fct) return my_cudaStreamCallback_##A;
    SUPER()
    #undef GO
    #define GO(A) if(my_cudaStreamCallback_fct_##A == 0) { my_cudaStreamCallback_fct_##A = (uintptr_t)fct; return my_cudaStreamCallback_##A; }
    SUPER()
    #undef GO
    printf_log(LOG_NONE, "Warning, no more slot for cudart cudaStreamCallback_t callback\n");
    return NULL;
}

// cudaHostFn_t: void (*)(void* userData)
#define GO(A)   \
static uintptr_t my_cudaHostFn_fct_##A = 0;         \
static void my_cudaHostFn_##A(void* a)              \
{                                                   \
    RunFunctionFmt(my_cudaHostFn_fct_##A, "p", a);  \
}
SUPER()
#undef GO
static void* find_cudaHostFn_Fct(void* fct)
{
    if(!fct) return NULL;
    if(GetNativeFnc((uintptr_t)fct)) return GetNativeFnc((uintptr_t)fct);
    #define GO(A) if(my_cudaHostFn_fct_##A == (uintptr_t)fct) return my_cudaHostFn_##A;
    SUPER()
    #undef GO
    #define GO(A) if(my_cudaHostFn_fct_##A == 0) { my_cudaHostFn_fct_##A = (uintptr_t)fct; return my_cudaHostFn_##A; }
    SUPER()
    #undef GO
    printf_log(LOG_NONE, "Warning, no more slot for cudart cudaHostFn_t callback\n");
    return NULL;
}
static void* reverse_cudaHostFn_Fct(void* fct)
{
    if(!fct) return fct;
    if(CheckBridged(my_lib->w.bridge, vFp, fct))
        return (void*)CheckBridged(my_lib->w.bridge, vFp, fct);
    #define GO(A) if(my_cudaHostFn_##A == fct) return (void*)my_cudaHostFn_fct_##A;
    SUPER()
    #undef GO
    return (void*)AddBridge(my_lib->w.bridge, vFp, fct, 0, NULL);
}

#undef SUPER

EXPORT uint32_t my_cudaStreamAddCallback(x64emu_t* emu, void* stream, void* cb, void* data, uint32_t flags)
{
    return my->cudaStreamAddCallback(stream, find_cudaStreamCallback_Fct(cb), data, flags);
}

EXPORT uint32_t my_cudaLaunchHostFunc(x64emu_t* emu, void* stream, void* fn, void* data)
{
    return my->cudaLaunchHostFunc(stream, find_cudaHostFn_Fct(fn), data);
}

EXPORT uint32_t my_cudaUserObjectCreate(x64emu_t* emu, void* obj, void* ptr, void* destroy, uint32_t ref, uint32_t flags)
{
    return my->cudaUserObjectCreate(obj, ptr, find_cudaHostFn_Fct(destroy), ref, flags);
}

EXPORT uint32_t my_cudaGraphAddHostNode(x64emu_t* emu, void* node, void* graph, void* deps, size_t num_deps, my_cudaHostNodeParams_t* params)
{
    my_cudaHostNodeParams_t params_ = {0};
    if(params) {
        params_.fn = find_cudaHostFn_Fct(params->fn);
        params_.userData = params->userData;
    }
    return my->cudaGraphAddHostNode(node, graph, deps, num_deps, params ? &params_ : NULL);
}

EXPORT uint32_t my_cudaGraphHostNodeGetParams(x64emu_t* emu, void* node, my_cudaHostNodeParams_t* params)
{
    uint32_t ret = my->cudaGraphHostNodeGetParams(node, params);
    if(params) params->fn = reverse_cudaHostFn_Fct(params->fn);
    return ret;
}

EXPORT uint32_t my_cudaGraphHostNodeSetParams(x64emu_t* emu, void* node, my_cudaHostNodeParams_t* params)
{
    my_cudaHostNodeParams_t params_ = {0};
    if(params) {
        params_.fn = find_cudaHostFn_Fct(params->fn);
        params_.userData = params->userData;
    }
    return my->cudaGraphHostNodeSetParams(node, params ? &params_ : NULL);
}

EXPORT uint32_t my_cudaGraphExecHostNodeSetParams(x64emu_t* emu, void* exec, void* node, my_cudaHostNodeParams_t* params)
{
    my_cudaHostNodeParams_t params_ = {0};
    if(params) {
        params_.fn = find_cudaHostFn_Fct(params->fn);
        params_.userData = params->userData;
    }
    return my->cudaGraphExecHostNodeSetParams(exec, node, params ? &params_ : NULL);
}

#include "wrappedlib_init.h"
