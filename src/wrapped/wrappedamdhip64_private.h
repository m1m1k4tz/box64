#if !(defined(GO) && defined(GOM) && defined(GO2) && defined(DATA))
#error Meh....
#endif

GO(hipApiName, pFu)
GO(hipArray3DCreate, uFpp)
GO(hipArray3DGetDescriptor, uFpp)
GO(hipArrayCreate, uFpp)
GO(hipArrayDestroy, uFp)
GO(hipArrayGetDescriptor, uFpp)
GO(hipArrayGetInfo, uFpppp)
//GO(hipBindTexture, 
//GO(hipBindTexture2D, 
//GO(hipBindTextureToArray, 
//GO(hipBindTextureToMipmappedArray, 
GO(hipChooseDevice, uFpp)
//GO(hipConfigureCall, 
//GO(hipCreateChannelDesc, 
GO(hipCreateSurfaceObject, uFpp)
GO(hipCreateTextureObject, uFpppp)
//GO(hipCtxCreate, 
//GO(hipCtxDestroy, 
//GO(hipCtxDisablePeerAccess, 
//GO(hipCtxEnablePeerAccess, 
//GO(hipCtxGetApiVersion, 
//GO(hipCtxGetCacheConfig, 
//GO(hipCtxGetCurrent, 
//GO(hipCtxGetDevice, 
//GO(hipCtxGetFlags, 
//GO(hipCtxGetSharedMemConfig, 
//GO(hipCtxPopCurrent, 
//GO(hipCtxPushCurrent, 
//GO(hipCtxSetCacheConfig, 
//GO(hipCtxSetCurrent, 
//GO(hipCtxSetSharedMemConfig, 
//GO(hipCtxSynchronize, 
GO(hipDestroyExternalMemory, uFp)
GO(hipDestroyExternalSemaphore, uFp)
GO(hipDestroySurfaceObject, uFU)
GO(hipDestroyTextureObject, uFU)
GO(hipDeviceCanAccessPeer, uFpii)
GO(hipDeviceComputeCapability, uFppi)
GO(hipDeviceDisablePeerAccess, uFi)
GO(hipDeviceEnablePeerAccess, uFiu)
GO(hipDeviceGet, uFpi)
GO(hipDeviceGetAttribute, uFpui)
GO(hipDeviceGetByPCIBusId, uFpp)
GO(hipDeviceGetCacheConfig, uFp)
GO(hipDeviceGetDefaultMemPool, uFpi)
GO(hipDeviceGetGraphMemAttribute, uFiup)
GO(hipDeviceGetLimit, uFpu)
GO(hipDeviceGetMemPool, uFpi)
GO(hipDeviceGetName, uFpii)
//GO(hipDeviceGetP2PAttribute, 
GO(hipDeviceGetPCIBusId, uFpii)
GO(hipDeviceGetSharedMemConfig, uFp)
GO(hipDeviceGetStreamPriorityRange, uFpp)
GO(hipDeviceGetUuid, uFpi)
GO(hipDeviceGraphMemTrim, uFi)
GO(hipDevicePrimaryCtxGetState, uFipp)
GO(hipDevicePrimaryCtxRelease, uFi)
GO(hipDevicePrimaryCtxReset, uFi)
GO(hipDevicePrimaryCtxRetain, uFpi)
GO(hipDevicePrimaryCtxSetFlags, uFiu)
GO(hipDeviceReset, uFv)
GO(hipDeviceSetCacheConfig, uFu)
GO(hipDeviceSetGraphMemAttribute, uFiup)
GO(hipDeviceSetLimit, uFuL)
GO(hipDeviceSetMemPool, uFip)
GO(hipDeviceSetSharedMemConfig, uFu)
GO(hipDeviceSynchronize, uFv)
GO(hipDeviceTotalMem, uFpi)
GO(hipDriverGetVersion, uFp)
GO(hipDrvGetErrorName, uFup)
GO(hipDrvGetErrorString, uFup)
GO(hipDrvMemcpy2DUnaligned, uFp)
GO(hipDrvMemcpy3D, uFp)
GO(hipDrvMemcpy3DAsync, uFpp)
GO(hipDrvPointerGetAttributes, uFuppp)
GO(hipEventCreate, uFp)
GO(hipEventCreateWithFlags, uFpu)
GO(hipEventDestroy, uFp)
GO(hipEventElapsedTime, uFppp)
GO(hipEventQuery, uFp)
GO(hipEventRecord, uFpp)
GO(hipEventRecord_spt, uFpp)
GO(hipEventSynchronize, uFp)
GO(hipExtGetLinkTypeAndHopCount, uFiipp)
//GO(hipExtLaunchKernel, 
GO(hipExtLaunchMultiKernelMultiDevice, uFpiu)
GO(hipExtMallocWithFlags, uFpLu)
GO(hipExtStreamCreateWithCUMask, uFpup)
GO(hipExtStreamGetCUMask, uFpup)
GO(hipExternalMemoryGetMappedBuffer, uFppp)
GO(hipFree, uFp)
GO(hipFreeArray, uFp)
GO(hipFreeAsync, uFpp)
//GO(hipFreeHost, 
GO(hipFreeMipmappedArray, uFp)
GO(hipFuncGetAttribute, uFpup)
GO(hipFuncGetAttributes, uFpp)
GO(hipFuncSetAttribute, uFpui)
GO(hipFuncSetCacheConfig, uFpu)
GO(hipFuncSetSharedMemConfig, uFpu)
//GO(hipGLGetDevices, 
GO(hipGetChannelDesc, uFpp)
//GO(hipGetCmdName, 
GO(hipGetDevice, uFp)
GO(hipGetDeviceCount, uFp)
GO(hipGetDeviceFlags, uFp)
GO(hipGetDeviceProperties, uFpi)
GO(hipGetErrorName, pFu)
GO(hipGetErrorString, pFu)
GO(hipGetLastError, uFv)
GO(hipGetMipmappedArrayLevel, uFppu)
GO(hipGetStreamDeviceId, iFp)
GO(hipGetSymbolAddress, uFpp)
GO(hipGetSymbolSize, uFpp)
//GO(hipGetTextureAlignmentOffset, 
GO(hipGetTextureObjectResourceDesc, uFpU)
GO(hipGetTextureObjectResourceViewDesc, uFpU)
GO(hipGetTextureObjectTextureDesc, uFpU)
//GO(hipGetTextureReference, 
GO(hipGraphAddChildGraphNode, uFpppLp)
GO(hipGraphAddDependencies, uFpppL)
GO(hipGraphAddEmptyNode, uFpppL)
GO(hipGraphAddEventRecordNode, uFpppLp)
GO(hipGraphAddEventWaitNode, uFpppLp)
GOM(hipGraphAddHostNode, uFEpppLp)
GO(hipGraphAddKernelNode, uFpppLp)
GO(hipGraphAddMemAllocNode, uFpppLp)
GO(hipGraphAddMemFreeNode, uFpppLp)
GO(hipGraphAddMemcpyNode, uFpppLp)
GO(hipGraphAddMemcpyNode1D, uFpppLppLu)
GO(hipGraphAddMemcpyNodeFromSymbol, uFpppLppLLu)
GO(hipGraphAddMemcpyNodeToSymbol, uFpppLppLLu)
GO(hipGraphAddMemsetNode, uFpppLp)
GO(hipGraphChildGraphNodeGetGraph, uFpp)
GO(hipGraphClone, uFpp)
GO(hipGraphCreate, uFpu)
GO(hipGraphDebugDotPrint, uFppu)
GO(hipGraphDestroy, uFp)
GO(hipGraphDestroyNode, uFp)
GO(hipGraphEventRecordNodeGetEvent, uFpp)
GO(hipGraphEventRecordNodeSetEvent, uFpp)
GO(hipGraphEventWaitNodeGetEvent, uFpp)
GO(hipGraphEventWaitNodeSetEvent, uFpp)
GO(hipGraphExecChildGraphNodeSetParams, uFppp)
GO(hipGraphExecDestroy, uFp)
GO(hipGraphExecEventRecordNodeSetEvent, uFppp)
GO(hipGraphExecEventWaitNodeSetEvent, uFppp)
GOM(hipGraphExecHostNodeSetParams, uFEppp)
GO(hipGraphExecKernelNodeSetParams, uFppp)
GO(hipGraphExecMemcpyNodeSetParams, uFppp)
GO(hipGraphExecMemcpyNodeSetParams1D, uFppppLu)
GO(hipGraphExecMemcpyNodeSetParamsFromSymbol, uFppppLLu)
GO(hipGraphExecMemcpyNodeSetParamsToSymbol, uFppppLLu)
GO(hipGraphExecMemsetNodeSetParams, uFppp)
GO(hipGraphExecUpdate, uFpppp)
GO(hipGraphGetEdges, uFpppp)
GO(hipGraphGetNodes, uFppp)
GO(hipGraphGetRootNodes, uFppp)
GOM(hipGraphHostNodeGetParams, uFEpp)
GOM(hipGraphHostNodeSetParams, uFEpp)
GO(hipGraphInstantiate, uFppppL)
GO(hipGraphInstantiateWithFlags, uFppU)
GO(hipGraphKernelNodeCopyAttributes, uFpp)
//GO(hipGraphKernelNodeGetAttribute, 
GO(hipGraphKernelNodeGetParams, uFpp)
//GO(hipGraphKernelNodeSetAttribute, 
GO(hipGraphKernelNodeSetParams, uFpp)
GO(hipGraphLaunch, uFpp)
GO(hipGraphLaunch_spt, uFpp)
GO(hipGraphMemAllocNodeGetParams, uFpp)
GO(hipGraphMemFreeNodeGetParams, uFpp)
GO(hipGraphMemcpyNodeGetParams, uFpp)
GO(hipGraphMemcpyNodeSetParams, uFpp)
GO(hipGraphMemcpyNodeSetParams1D, uFpppLu)
GO(hipGraphMemcpyNodeSetParamsFromSymbol, uFpppLLu)
GO(hipGraphMemcpyNodeSetParamsToSymbol, uFpppLLu)
GO(hipGraphMemsetNodeGetParams, uFpp)
GO(hipGraphMemsetNodeSetParams, uFpp)
GO(hipGraphNodeFindInClone, uFppp)
GO(hipGraphNodeGetDependencies, uFppp)
GO(hipGraphNodeGetDependentNodes, uFppp)
GO(hipGraphNodeGetEnabled, uFppp)
GO(hipGraphNodeGetType, uFpp)
GO(hipGraphNodeSetEnabled, uFppu)
GO(hipGraphReleaseUserObject, uFppu)
GO(hipGraphRemoveDependencies, uFpppL)
GO(hipGraphRetainUserObject, uFppuu)
GO(hipGraphUpload, uFpp)
//GO(hipGraphicsGLRegisterBuffer, 
//GO(hipGraphicsGLRegisterImage, 
GO(hipGraphicsMapResources, uFipp)
//GO(hipGraphicsResourceGetMappedPointer, 
//GO(hipGraphicsSubResourceGetMappedArray, 
GO(hipGraphicsUnmapResources, uFipp)
//GO(hipGraphicsUnregisterResource, 
//GO(hipHostAlloc, 
GO(hipHostFree, uFp)
GO(hipHostGetDevicePointer, uFppu)
GO(hipHostGetFlags, uFpp)
GO(hipHostMalloc, uFpLu)
GO(hipHostRegister, uFpLu)
GO(hipHostUnregister, uFp)
GO(hipImportExternalMemory, uFpp)
GO(hipImportExternalSemaphore, uFpp)
GO(hipInit, uFu)
GO(hipIpcCloseMemHandle, uFp)
GO(hipIpcGetEventHandle, uFpp)
GO(hipIpcGetMemHandle, uFpp)
//GO(hipIpcOpenEventHandle, 
//GO(hipIpcOpenMemHandle, 
GO(hipKernelNameRef, pFp)
GO(hipKernelNameRefByPtr, pFpp)
GO(hipLaunchByPtr, uFp)
//GO(hipLaunchCooperativeKernel, 
GO(hipLaunchCooperativeKernelMultiDevice, uFpiu)
//GO(hipLaunchCooperativeKernel_spt, 
GOM(hipLaunchHostFunc, uFEppp)
GOM(hipLaunchHostFunc_spt, uFEppp)
//GO(hipLaunchKernel, 
//GO(hipLaunchKernel_spt, 
GO(hipMalloc, uFpL)
//GO(hipMalloc3D, 
//GO(hipMalloc3DArray, 
GO(hipMallocArray, uFppLLu)
GO(hipMallocAsync, uFpLp)
GO(hipMallocFromPoolAsync, uFpLpp)
//GO(hipMallocHost, 
GO(hipMallocManaged, uFpLu)
//GO(hipMallocMipmappedArray, 
GO(hipMallocPitch, uFppLL)
GO(hipMemAddressFree, uFpL)
GO(hipMemAddressReserve, uFpLLpU)
GO(hipMemAdvise, uFpLui)
//GO(hipMemAllocHost, 
GO(hipMemAllocPitch, uFppLLu)
GO(hipMemCreate, uFpLpU)
GO(hipMemExportToShareableHandle, uFppuU)
GO(hipMemGetAccess, uFppp)
GO(hipMemGetAddressRange, uFppp)
GO(hipMemGetAllocationGranularity, uFppu)
GO(hipMemGetAllocationPropertiesFromHandle, uFpp)
GO(hipMemGetInfo, uFpp)
GO(hipMemImportFromShareableHandle, uFppu)
GO(hipMemMap, uFpLLpU)
GO(hipMemMapArrayAsync, uFpup)
GO(hipMemPoolCreate, uFpp)
GO(hipMemPoolDestroy, uFp)
GO(hipMemPoolExportPointer, uFpp)
GO(hipMemPoolExportToShareableHandle, uFppuu)
GO(hipMemPoolGetAccess, uFppp)
GO(hipMemPoolGetAttribute, uFpup)
GO(hipMemPoolImportFromShareableHandle, uFppuu)
GO(hipMemPoolImportPointer, uFppp)
GO(hipMemPoolSetAccess, uFppL)
GO(hipMemPoolSetAttribute, uFpup)
GO(hipMemPoolTrimTo, uFpL)
GO(hipMemPrefetchAsync, uFpLip)
GO(hipMemPtrGetInfo, uFpp)
GO(hipMemRangeGetAttribute, uFpLupL)
GO(hipMemRangeGetAttributes, uFpppLpL)
GO(hipMemRelease, uFp)
GO(hipMemRetainAllocationHandle, uFpp)
GO(hipMemSetAccess, uFpLpL)
GO(hipMemUnmap, uFpL)
GO(hipMemcpy, uFppLu)
GO(hipMemcpy2D, uFpLpLLLu)
GO(hipMemcpy2DAsync, uFpLpLLLup)
GO(hipMemcpy2DAsync_spt, uFpLpLLLup)
GO(hipMemcpy2DFromArray, uFpLpLLLLu)
GO(hipMemcpy2DFromArrayAsync, uFpLpLLLLup)
GO(hipMemcpy2DFromArrayAsync_spt, uFpLpLLLLup)
GO(hipMemcpy2DFromArray_spt, uFpLpLLLLu)
GO(hipMemcpy2DToArray, uFpLLpLLLu)
GO(hipMemcpy2DToArrayAsync, uFpLLpLLLup)
GO(hipMemcpy2DToArrayAsync_spt, uFpLLpLLLup)
GO(hipMemcpy2DToArray_spt, uFpLLpLLLu)
GO(hipMemcpy2D_spt, uFpLpLLLu)
GO(hipMemcpy3D, uFp)
GO(hipMemcpy3DAsync, uFpp)
GO(hipMemcpy3DAsync_spt, uFpp)
GO(hipMemcpy3D_spt, uFp)
GO(hipMemcpyAsync, uFppLup)
GO(hipMemcpyAsync_spt, uFppLup)
GO(hipMemcpyAtoH, uFppLL)
GO(hipMemcpyDtoD, uFppL)
GO(hipMemcpyDtoDAsync, uFppLp)
GO(hipMemcpyDtoH, uFppL)
GO(hipMemcpyDtoHAsync, uFppLp)
//GO(hipMemcpyFromArray, 
GO(hipMemcpyFromArray_spt, uFppLLLu)
GO(hipMemcpyFromSymbol, uFppLLu)
GO(hipMemcpyFromSymbolAsync, uFppLLup)
GO(hipMemcpyFromSymbolAsync_spt, uFppLLup)
GO(hipMemcpyFromSymbol_spt, uFppLLu)
GO(hipMemcpyHtoA, uFpLpL)
GO(hipMemcpyHtoD, uFppL)
GO(hipMemcpyHtoDAsync, uFppLp)
GO(hipMemcpyParam2D, uFp)
GO(hipMemcpyParam2DAsync, uFpp)
GO(hipMemcpyPeer, uFpipiL)
GO(hipMemcpyPeerAsync, uFpipiLp)
//GO(hipMemcpyToArray, 
GO(hipMemcpyToSymbol, uFppLLu)
GO(hipMemcpyToSymbolAsync, uFppLLup)
GO(hipMemcpyToSymbolAsync_spt, uFppLLup)
GO(hipMemcpyToSymbol_spt, uFppLLu)
GO(hipMemcpyWithStream, uFppLup)
//GO(hipMemcpy_spt, 
GO(hipMemset, uFpiL)
GO(hipMemset2D, uFpLiLL)
GO(hipMemset2DAsync, uFpLiLLp)
GO(hipMemset2DAsync_spt, uFpLiLLp)
GO(hipMemset2D_spt, uFpLiLL)
//GO(hipMemset3D, 
//GO(hipMemset3DAsync, 
//GO(hipMemset3DAsync_spt, 
//GO(hipMemset3D_spt, 
GO(hipMemsetAsync, uFpiLp)
GO(hipMemsetAsync_spt, uFpiLp)
GO(hipMemsetD16, uFpWL)
GO(hipMemsetD16Async, uFpWLp)
GO(hipMemsetD32, uFpiL)
GO(hipMemsetD32Async, uFpiLp)
GO(hipMemsetD8, uFpCL)
GO(hipMemsetD8Async, uFpCLp)
GO(hipMemset_spt, uFpiL)
GO(hipMipmappedArrayCreate, uFppu)
GO(hipMipmappedArrayDestroy, uFp)
GO(hipMipmappedArrayGetLevel, uFppu)
GO(hipModuleGetFunction, uFppp)
GO(hipModuleGetGlobal, uFpppp)
GO(hipModuleGetTexRef, uFppp)
GO(hipModuleLaunchCooperativeKernel, uFpuuuuuuupp)
GO(hipModuleLaunchCooperativeKernelMultiDevice, uFpuu)
GO(hipModuleLaunchKernel, uFpuuuuuuuppp)
GO(hipModuleLoad, uFpp)
GO(hipModuleLoadData, uFpp)
GO(hipModuleLoadDataEx, uFppupp)
GO(hipModuleOccupancyMaxActiveBlocksPerMultiprocessor, uFppiL)
GO(hipModuleOccupancyMaxActiveBlocksPerMultiprocessorWithFlags, uFppiLu)
GO(hipModuleOccupancyMaxPotentialBlockSize, uFpppLi)
GO(hipModuleOccupancyMaxPotentialBlockSizeWithFlags, uFpppLiu)
GO(hipModuleUnload, uFp)
GO(hipOccupancyMaxActiveBlocksPerMultiprocessor, uFppiL)
GO(hipOccupancyMaxActiveBlocksPerMultiprocessorWithFlags, uFppiLu)
GO(hipOccupancyMaxPotentialBlockSize, uFpppLi)
GO(hipPeekAtLastError, uFv)
GO(hipPointerGetAttribute, uFpup)
GO(hipPointerGetAttributes, uFpp)
GO(hipPointerSetAttribute, uFpup)
//GO(hipProfilerStart, 
//GO(hipProfilerStop, 
//GO(hipRegisterTracerCallback, 
GO(hipRuntimeGetVersion, uFp)
GO(hipSetDevice, uFi)
GO(hipSetDeviceFlags, uFu)
GO(hipSetupArgument, uFpLL)
GO(hipSignalExternalSemaphoresAsync, uFppup)
GOM(hipStreamAddCallback, uFEpppu)
GOM(hipStreamAddCallback_spt, uFEpppu)
GO(hipStreamAttachMemAsync, uFppLu)
GO(hipStreamBeginCapture, uFpu)
GO(hipStreamBeginCapture_spt, uFpu)
GO(hipStreamCreate, uFp)
GO(hipStreamCreateWithFlags, uFpu)
GO(hipStreamCreateWithPriority, uFpui)
GO(hipStreamDestroy, uFp)
GO(hipStreamEndCapture, uFpp)
GO(hipStreamEndCapture_spt, uFpp)
GO(hipStreamGetCaptureInfo, uFppp)
GO(hipStreamGetCaptureInfo_spt, uFppp)
GO(hipStreamGetCaptureInfo_v2, uFpppppp)
GO(hipStreamGetCaptureInfo_v2_spt, uFpppppp)
GO(hipStreamGetDevice, uFpp)
GO(hipStreamGetFlags, uFpp)
GO(hipStreamGetFlags_spt, uFpp)
GO(hipStreamGetPriority, uFpp)
GO(hipStreamGetPriority_spt, uFpp)
GO(hipStreamIsCapturing, uFpp)
GO(hipStreamIsCapturing_spt, uFpp)
GO(hipStreamQuery, uFp)
GO(hipStreamQuery_spt, uFp)
GO(hipStreamSynchronize, uFp)
GO(hipStreamSynchronize_spt, uFp)
GO(hipStreamUpdateCaptureDependencies, uFppLu)
GO(hipStreamWaitEvent, uFppu)
GO(hipStreamWaitEvent_spt, uFppu)
GO(hipStreamWaitValue32, uFppuuu)
GO(hipStreamWaitValue64, uFppUuU)
GO(hipStreamWriteValue32, uFppuu)
GO(hipStreamWriteValue64, uFppUu)
GO(hipTexObjectCreate, uFpppp)
GO(hipTexObjectDestroy, uFU)
GO(hipTexObjectGetResourceDesc, uFpU)
GO(hipTexObjectGetResourceViewDesc, uFpU)
GO(hipTexObjectGetTextureDesc, uFpU)
//GO(hipTexRefGetAddress, 
//GO(hipTexRefGetAddressMode, 
//GO(hipTexRefGetFilterMode, 
//GO(hipTexRefGetFlags, 
//GO(hipTexRefGetFormat, 
//GO(hipTexRefGetMaxAnisotropy, 
//GO(hipTexRefGetMipmapFilterMode, 
//GO(hipTexRefGetMipmapLevelBias, 
//GO(hipTexRefGetMipmapLevelClamp, 
//GO(hipTexRefSetAddress, 
//GO(hipTexRefSetAddress2D, 
//GO(hipTexRefSetAddressMode, 
//GO(hipTexRefSetArray, 
//GO(hipTexRefSetBorderColor, 
//GO(hipTexRefSetFilterMode, 
//GO(hipTexRefSetFlags, 
//GO(hipTexRefSetFormat, 
//GO(hipTexRefSetMaxAnisotropy, 
//GO(hipTexRefSetMipmapFilterMode, 
//GO(hipTexRefSetMipmapLevelBias, 
//GO(hipTexRefSetMipmapLevelClamp, 
//GO(hipTexRefSetMipmappedArray, 
GO(hipThreadExchangeStreamCaptureMode, uFp)
//GO(hipUnbindTexture, 
GOM(hipUserObjectCreate, uFEpppuu)
GO(hipUserObjectRelease, uFpu)
GO(hipUserObjectRetain, uFpu)
GO(hipWaitExternalSemaphoresAsync, uFppup)
//GO(hiprtcAddNameExpression, 
//GO(hiprtcCompileProgram, 
//GO(hiprtcCreateProgram, 
//GO(hiprtcDestroyProgram, 
//GO(hiprtcGetBitcode, 
//GO(hiprtcGetBitcodeSize, 
//GO(hiprtcGetCode, 
//GO(hiprtcGetCodeSize, 
//GO(hiprtcGetErrorString, 
//GO(hiprtcGetLoweredName, 
//GO(hiprtcGetProgramLog, 
//GO(hiprtcGetProgramLogSize, 
//GO(hiprtcLinkAddData, 
//GO(hiprtcLinkAddFile, 
//GO(hiprtcLinkComplete, 
//GO(hiprtcLinkCreate, 
//GO(hiprtcLinkDestroy, 
//GO(hiprtcVersion, 

// HIP fatbin / runtime registration symbols
GO(__hipRegisterFatBinary, pFp)
GO(__hipUnregisterFatBinary, vFp)
GO(__hipRegisterFunction, vFppppppppp)
GO(__hipRegisterVar, vFppppiiii)
GO(__hipRegisterManagedVar, vFpppppiii)
GO(__hipPopCallConfiguration, uFpppp)
