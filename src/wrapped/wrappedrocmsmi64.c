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

const char* rocmsmi64Name = "librocm_smi64.so.1";
#define ALTNAME "librocm_smi64.so.5"
#define ALTNAME2 "librocm_smi64.so"

#define LIBNAME rocmsmi64

#include "wrappedlib_init.h"
