#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_AssetBundleModul_32EFDD/BuildCompression.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ob/Object.h"

#define UNITYENGINE_ASSETBUNDLE_CTOR_OFFSET UNITYSDK_OFFSET(0x21568F70)
#define UNITYENGINE_ASSETBUNDLE_GET_MAINASSET_OFFSET UNITYSDK_OFFSET(0x21568F80)
#define UNITYENGINE_ASSETBUNDLE_RETURNMAINASSET_OFFSET UNITYSDK_OFFSET(0x21568F90)
#define UNITYENGINE_ASSETBUNDLE_UNLOADALLASSETBUNDLES_OFFSET UNITYSDK_OFFSET(0x21568FA0)
#define UNITYENGINE_ASSETBUNDLE_GETALLLOADEDASSETBUNDLES_NATIVE_OFFSET UNITYSDK_OFFSET(0x21568FB0)
#define UNITYENGINE_ASSETBUNDLE_GETALLLOADEDASSETBUNDLES_OFFSET UNITYSDK_OFFSET(0x21568FC0)
#define UNITYENGINE_ASSETBUNDLE_ADDSEARCHPATH_OFFSET UNITYSDK_OFFSET(0x21568FD0)
#define UNITYENGINE_ASSETBUNDLE_SETDEFAULTPATH_OFFSET UNITYSDK_OFFSET(0x21568FE0)
#define UNITYENGINE_ASSETBUNDLE_FILEEXIST_OFFSET UNITYSDK_OFFSET(0x21568FF0)
#define UNITYENGINE_ASSETBUNDLE_LOADFROMFILEASYNC_INTERNAL_OFFSET UNITYSDK_OFFSET(0x21569000)
#define UNITYENGINE_ASSETBUNDLE_LOADFROMFILEASYNC1_OFFSET UNITYSDK_OFFSET(0x21569010)
#define UNITYENGINE_ASSETBUNDLE_LOADFROMFILEASYNC2_OFFSET UNITYSDK_OFFSET(0x21569020)
#define UNITYENGINE_ASSETBUNDLE_LOADFROMFILEASYNC_OFFSET UNITYSDK_OFFSET(0x21569030)
#define UNITYENGINE_ASSETBUNDLE_LOADFROMFILEASYNC_OFFSET_2 UNITYSDK_OFFSET(0x21569040)
#define UNITYENGINE_ASSETBUNDLE_LOADFROMFILEASYNC_OFFSET_3 UNITYSDK_OFFSET(0x21569050)
#define UNITYENGINE_ASSETBUNDLE_LOADFROMFILEPREFETCHASYNC_INTERNAL_OFFSET UNITYSDK_OFFSET(0x21569060)
#define UNITYENGINE_ASSETBUNDLE_LOADFROMFILEPREFETCHASYNC1_OFFSET UNITYSDK_OFFSET(0x21569070)
#define UNITYENGINE_ASSETBUNDLE_LOADFROMFILEPREFETCHASYNC2_OFFSET UNITYSDK_OFFSET(0x21569080)
#define UNITYENGINE_ASSETBUNDLE_LOADFROMFILEPREFETCHASYNC_OFFSET UNITYSDK_OFFSET(0x21569090)
#define UNITYENGINE_ASSETBUNDLE_LOADFROMFILEPREFETCHASYNC_OFFSET_2 UNITYSDK_OFFSET(0x215690A0)
#define UNITYENGINE_ASSETBUNDLE_LOADFROMFILEPREFETCHASYNC_OFFSET_3 UNITYSDK_OFFSET(0x215690B0)
#define UNITYENGINE_ASSETBUNDLE_LOADFROMFILEASYNCEXT_OFFSET UNITYSDK_OFFSET(0x215690C0)
#define UNITYENGINE_ASSETBUNDLE_LOADFROMFILE_INTERNAL_OFFSET UNITYSDK_OFFSET(0x215690D0)
#define UNITYENGINE_ASSETBUNDLE_LOADFROMFILE1_OFFSET UNITYSDK_OFFSET(0x215690E0)
#define UNITYENGINE_ASSETBUNDLE_LOADFROMFILE2_OFFSET UNITYSDK_OFFSET(0x215690F0)
#define UNITYENGINE_ASSETBUNDLE_LOADFROMFILEEXT_OFFSET UNITYSDK_OFFSET(0x21569100)
#define UNITYENGINE_ASSETBUNDLE_LOADFROMFILE_OFFSET UNITYSDK_OFFSET(0x21569110)
#define UNITYENGINE_ASSETBUNDLE_LOADFROMFILE_OFFSET_2 UNITYSDK_OFFSET(0x21569120)
#define UNITYENGINE_ASSETBUNDLE_LOADFROMFILE_OFFSET_3 UNITYSDK_OFFSET(0x21569130)
#define UNITYENGINE_ASSETBUNDLE_LOADFROMMEMORYASYNC_INTERNAL_OFFSET UNITYSDK_OFFSET(0x21569140)
#define UNITYENGINE_ASSETBUNDLE_LOADFROMMEMORYASYNC_OFFSET UNITYSDK_OFFSET(0x21569150)
#define UNITYENGINE_ASSETBUNDLE_LOADFROMMEMORYASYNC_OFFSET_2 UNITYSDK_OFFSET(0x21569160)
#define UNITYENGINE_ASSETBUNDLE_LOADFROMMEMORY_INTERNAL_OFFSET UNITYSDK_OFFSET(0x21569170)
#define UNITYENGINE_ASSETBUNDLE_LOADFROMMEMORY_OFFSET UNITYSDK_OFFSET(0x21569180)
#define UNITYENGINE_ASSETBUNDLE_LOADFROMMEMORY_OFFSET_2 UNITYSDK_OFFSET(0x21569190)
#define UNITYENGINE_ASSETBUNDLE_VALIDATELOADFROMSTREAM_OFFSET UNITYSDK_OFFSET(0x215691A0)
#define UNITYENGINE_ASSETBUNDLE_LOADFROMSTREAMASYNC_OFFSET UNITYSDK_OFFSET(0x21569360)
#define UNITYENGINE_ASSETBUNDLE_LOADFROMSTREAMASYNC_OFFSET_2 UNITYSDK_OFFSET(0x215693A0)
#define UNITYENGINE_ASSETBUNDLE_LOADFROMSTREAMASYNC_OFFSET_3 UNITYSDK_OFFSET(0x215693D0)
#define UNITYENGINE_ASSETBUNDLE_LOADFROMSTREAM_OFFSET UNITYSDK_OFFSET(0x21569400)
#define UNITYENGINE_ASSETBUNDLE_LOADFROMSTREAM_OFFSET_2 UNITYSDK_OFFSET(0x21569440)
#define UNITYENGINE_ASSETBUNDLE_LOADFROMSTREAM_OFFSET_3 UNITYSDK_OFFSET(0x21569470)
#define UNITYENGINE_ASSETBUNDLE_LOADFROMSTREAMASYNCINTERNAL_OFFSET UNITYSDK_OFFSET(0x21569390)
#define UNITYENGINE_ASSETBUNDLE_LOADFROMSTREAMINTERNAL_OFFSET UNITYSDK_OFFSET(0x21569430)
#define UNITYENGINE_ASSETBUNDLE_GET_ISSTREAMEDSCENEASSETBUNDLE_OFFSET UNITYSDK_OFFSET(0x215694A0)
#define UNITYENGINE_ASSETBUNDLE_CONTAINS_OFFSET UNITYSDK_OFFSET(0x215694B0)
#define UNITYENGINE_ASSETBUNDLE_LOAD_OFFSET UNITYSDK_OFFSET(0x215694C0)
#define UNITYENGINE_ASSETBUNDLE_LOAD_OFFSET_3 UNITYSDK_OFFSET(0x215694D0)
#define UNITYENGINE_ASSETBUNDLE_LOADASYNC_OFFSET UNITYSDK_OFFSET(0x215694E0)
#define UNITYENGINE_ASSETBUNDLE_LOADALL_OFFSET UNITYSDK_OFFSET(0x215694F0)
#define UNITYENGINE_ASSETBUNDLE_LOADALL_OFFSET_2 UNITYSDK_OFFSET(0x21569500)
#define UNITYENGINE_ASSETBUNDLE_LOADASSET_OFFSET UNITYSDK_OFFSET(0x21569510)
#define UNITYENGINE_ASSETBUNDLE_LOADASSET_OFFSET_3 UNITYSDK_OFFSET(0x21569560)
#define UNITYENGINE_ASSETBUNDLE_LOADASSET_OFFSET_4 UNITYSDK_OFFSET(0x21569620)
#define UNITYENGINE_ASSETBUNDLE_RELEASEPREFETCH_INTERNAL_OFFSET UNITYSDK_OFFSET(0x21569680)
#define UNITYENGINE_ASSETBUNDLE_RELEASEPREFETCH_OFFSET UNITYSDK_OFFSET(0x21569690)
#define UNITYENGINE_ASSETBUNDLE_GETPREFETCHSIZE_INTERNAL_OFFSET UNITYSDK_OFFSET(0x215696A0)
#define UNITYENGINE_ASSETBUNDLE_GETPREFETCHSIZE_OFFSET UNITYSDK_OFFSET(0x215696B0)
#define UNITYENGINE_ASSETBUNDLE_GETALLPREFETCHSIZE_INTERNAL_OFFSET UNITYSDK_OFFSET(0x215696C0)
#define UNITYENGINE_ASSETBUNDLE_GETALLPREFETCHSIZE_OFFSET UNITYSDK_OFFSET(0x215696D0)
#define UNITYENGINE_ASSETBUNDLE_LOADASSET_INTERNAL_OFFSET UNITYSDK_OFFSET(0x21569610)
#define UNITYENGINE_ASSETBUNDLE_LOADASSETWITHHASH_INTERNAL_OFFSET UNITYSDK_OFFSET(0x21569670)
#define UNITYENGINE_ASSETBUNDLE_LOADASSETASYNC_OFFSET UNITYSDK_OFFSET(0x215696E0)
#define UNITYENGINE_ASSETBUNDLE_LOADASSETASYNC_OFFSET_3 UNITYSDK_OFFSET(0x21569820)
#define UNITYENGINE_ASSETBUNDLE_LOADASSETASYNC_OFFSET_5 UNITYSDK_OFFSET(0x21569730)
#define UNITYENGINE_ASSETBUNDLE_LOADASSETASYNC_OFFSET_6 UNITYSDK_OFFSET(0x21569870)
#define UNITYENGINE_ASSETBUNDLE_LOADASSETWITHSUBASSETS_OFFSET UNITYSDK_OFFSET(0x21569910)
#define UNITYENGINE_ASSETBUNDLE_LOADASSETWITHSUBASSETS_OFFSET_3 UNITYSDK_OFFSET(0x21569960)
#define UNITYENGINE_ASSETBUNDLE_LOADASSETWITHSUBASSETS_OFFSET_4 UNITYSDK_OFFSET(0x21569A60)
#define UNITYENGINE_ASSETBUNDLE_REQUESTTOUNLOADASSETS_OFFSET_2 UNITYSDK_OFFSET(0x21569B20)
#define UNITYENGINE_ASSETBUNDLE_REQUESTTOUNLOADASSETS_OFFSET_4 UNITYSDK_OFFSET(0x21569B40)
#define UNITYENGINE_ASSETBUNDLE_COMMITALLUNLOADASSETREQUESTS_OFFSET UNITYSDK_OFFSET(0x21569B60)
#define UNITYENGINE_ASSETBUNDLE_SETALLOWASSETBUNDLEUNLOADASSETS_OFFSET UNITYSDK_OFFSET(0x21569B80)
#define UNITYENGINE_ASSETBUNDLE_SETALLOWVALIDATEDEPENDENCYONUNLOADING_OFFSET UNITYSDK_OFFSET(0x21569BA0)
#define UNITYENGINE_ASSETBUNDLE_GETALLOWASSETBUNDLEUNLOADASSETS_OFFSET UNITYSDK_OFFSET(0x21569BC0)
#define UNITYENGINE_ASSETBUNDLE_LOADASSETWITHSUBASSETSASYNC_OFFSET UNITYSDK_OFFSET(0x21569BD0)
#define UNITYENGINE_ASSETBUNDLE_LOADASSETWITHSUBASSETSASYNC_OFFSET_3 UNITYSDK_OFFSET(0x21569C20)
#define UNITYENGINE_ASSETBUNDLE_LOADASSETWITHSUBASSETSASYNC_OFFSET_4 UNITYSDK_OFFSET(0x21569D20)
#define UNITYENGINE_ASSETBUNDLE_LOADALLASSETS_OFFSET UNITYSDK_OFFSET(0x21569DF0)
#define UNITYENGINE_ASSETBUNDLE_LOADALLASSETS_OFFSET_3 UNITYSDK_OFFSET(0x21569E90)
#define UNITYENGINE_ASSETBUNDLE_LOADALLASSETSASYNC_OFFSET UNITYSDK_OFFSET(0x21569F10)
#define UNITYENGINE_ASSETBUNDLE_LOADALLASSETSASYNC_OFFSET_3 UNITYSDK_OFFSET(0x21569FC0)
#define UNITYENGINE_ASSETBUNDLE_INSTANTIATEPREFAB_OFFSET UNITYSDK_OFFSET(0x2156A050)
#define UNITYENGINE_ASSETBUNDLE_INSTANTIATEPREFAB_INTERNAL_OFFSET UNITYSDK_OFFSET(0x2156A060)
#define UNITYENGINE_ASSETBUNDLE_INSTANTIATEPREFAB_OFFSET_2 UNITYSDK_OFFSET(0x2156A070)
#define UNITYENGINE_ASSETBUNDLE_INSTANTIATEPREFABASYNC_OFFSET UNITYSDK_OFFSET(0x2156A120)
#define UNITYENGINE_ASSETBUNDLE_INSTANTIATEPREFABASYNC_INTERNAL_OFFSET UNITYSDK_OFFSET(0x2156A130)
#define UNITYENGINE_ASSETBUNDLE_INSTANTIATEPREFABASYNC_OFFSET_2 UNITYSDK_OFFSET(0x2156A140)
#define UNITYENGINE_ASSETBUNDLE_LOADBINARYPREFAB_OFFSET UNITYSDK_OFFSET(0x2156A1F0)
#define UNITYENGINE_ASSETBUNDLE_LOADBINARYPREFABASSET_INTERNAL_OFFSET UNITYSDK_OFFSET(0x2156A200)
#define UNITYENGINE_ASSETBUNDLE_LOADBINARYPREFAB_OFFSET_2 UNITYSDK_OFFSET(0x2156A210)
#define UNITYENGINE_ASSETBUNDLE_LOADBINARYPREFABASYNC_OFFSET UNITYSDK_OFFSET(0x2156A290)
#define UNITYENGINE_ASSETBUNDLE_LOADBINARYPREFABASSETASYNC_INTERNAL_OFFSET UNITYSDK_OFFSET(0x2156A2A0)
#define UNITYENGINE_ASSETBUNDLE_LOADBINARYPREFABASYNC_OFFSET_2 UNITYSDK_OFFSET(0x2156A2B0)
#define UNITYENGINE_ASSETBUNDLE_LOADASSETASYNC_INTERNAL_OFFSET UNITYSDK_OFFSET(0x215698F0)
#define UNITYENGINE_ASSETBUNDLE_LOADASSETASYNCWITHHASH_INTERNAL_OFFSET UNITYSDK_OFFSET(0x21569900)
#define UNITYENGINE_ASSETBUNDLE_UNLOAD_OFFSET UNITYSDK_OFFSET(0x2156A360)
#define UNITYENGINE_ASSETBUNDLE_LOADASSETWITHSUBASSETS_INTERNAL_OFFSET UNITYSDK_OFFSET(0x21569A50)
#define UNITYENGINE_ASSETBUNDLE_LOADASSETWITHSUBASSETSWITHHASH_INTERNAL_OFFSET UNITYSDK_OFFSET(0x21569B10)
#define UNITYENGINE_ASSETBUNDLE_REQUESTTOUNLOADASSETS_INTERNAL_OFFSET UNITYSDK_OFFSET(0x21569B30)
#define UNITYENGINE_ASSETBUNDLE_REQUESTTOUNLOADASSETSWITHHASH_INTERNAL_OFFSET UNITYSDK_OFFSET(0x21569B50)
#define UNITYENGINE_ASSETBUNDLE_COMMITALLUNLOADASSETREQUESTS_INTERNAL_OFFSET UNITYSDK_OFFSET(0x21569B70)
#define UNITYENGINE_ASSETBUNDLE_GETASYNCLOADREPORT_OFFSET UNITYSDK_OFFSET(0x2156A370)
#define UNITYENGINE_ASSETBUNDLE_LOADASSETWITHSUBASSETSASYNC_INTERNAL_OFFSET UNITYSDK_OFFSET(0x21569D10)
#define UNITYENGINE_ASSETBUNDLE_LOADASSETWITHSUBASSETSASYNCWITHHASH_INTERNAL_OFFSET UNITYSDK_OFFSET(0x21569DE0)
#define UNITYENGINE_ASSETBUNDLE_SETALLOWASSETBUNDLEUNLOADASSETS_INTERNAL_OFFSET UNITYSDK_OFFSET(0x21569B90)
#define UNITYENGINE_ASSETBUNDLE_SETALLOWVALIDATEDEPENDENCYONUNLOADING_INTERNAL_OFFSET UNITYSDK_OFFSET(0x21569BB0)
#define UNITYENGINE_ASSETBUNDLE_GETALLOWASSETBUNDLEUNLOADASSETS_INTERNAL_OFFSET UNITYSDK_OFFSET(0x2156A380)
#define UNITYENGINE_ASSETBUNDLE_SETINTERNALASSETSINSTANCEIDEND_OFFSET UNITYSDK_OFFSET(0x2156A390)
#define UNITYENGINE_ASSETBUNDLE_GETINTERNALASSETSINSTANCEIDEND_OFFSET UNITYSDK_OFFSET(0x2156A3A0)
#define UNITYENGINE_ASSETBUNDLE_RECOMPRESSASSETBUNDLEASYNC_OFFSET UNITYSDK_OFFSET(0x2156A3B0)
#define UNITYENGINE_ASSETBUNDLE_RECOMPRESSASSETBUNDLEASYNC_INTERNAL_OFFSET UNITYSDK_OFFSET(0x2156A3E0)
#define UNITYENGINE_ASSETBUNDLE_GET_MEMORYBUDGETKB_OFFSET UNITYSDK_OFFSET(0x2156A400)
#define UNITYENGINE_ASSETBUNDLE_SET_MEMORYBUDGETKB_OFFSET UNITYSDK_OFFSET(0x2156A440)
#define UNITYENGINE_ASSETBUNDLE_SETPREFETCHMEMMAX_OFFSET UNITYSDK_OFFSET(0x2156A520)
#define UNITYENGINE_ASSETBUNDLE_SETPREFETCHMEM_OFFSET UNITYSDK_OFFSET(0x2156A530)
#define UNITYENGINE_ASSETBUNDLE_GETALLCHUNKBYTES_OFFSET UNITYSDK_OFFSET(0x2156A540)
#define UNITYENGINE_ASSETBUNDLE_GETASSETBUNDLEHASH_OFFSET UNITYSDK_OFFSET(0x2156A550)
#define UNITYENGINE_ASSETBUNDLE_GETASSETBUNDLEHASHINTERNAL_OFFSET UNITYSDK_OFFSET(0x2156A560)
#define UNITYENGINE_ASSETBUNDLE_RECOMPRESSASSETBUNDLEASYNC_INTERNAL_INJECTED_OFFSET UNITYSDK_OFFSET(0x2156A3F0)

namespace UnityEngine {
namespace offsets {
struct AssetBundle_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5781u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21568F70u;
    static constexpr ::std::uintptr_t kRva_get_mainAsset = 0x21568F80u;
    static constexpr ::std::uintptr_t kRva_returnMainAsset = 0x21568F90u;
    static constexpr ::std::uintptr_t kRva_UnloadAllAssetBundles = 0x21568FA0u;
    static constexpr ::std::uintptr_t kRva_GetAllLoadedAssetBundles_Native = 0x21568FB0u;
    static constexpr ::std::uintptr_t kRva_GetAllLoadedAssetBundles = 0x21568FC0u;
    static constexpr ::std::uintptr_t kRva_AddSearchPath = 0x21568FD0u;
    static constexpr ::std::uintptr_t kRva_SetDefaultPath = 0x21568FE0u;
    static constexpr ::std::uintptr_t kRva_FileExist = 0x21568FF0u;
    static constexpr ::std::uintptr_t kRva_LoadFromFileAsync_Internal = 0x21569000u;
    static constexpr ::std::uintptr_t kRva_LoadFromFileAsync1 = 0x21569010u;
    static constexpr ::std::uintptr_t kRva_LoadFromFileAsync2 = 0x21569020u;
    static constexpr ::std::uintptr_t kRva_LoadFromFileAsync = 0x21569030u;
    static constexpr ::std::uintptr_t kRva_LoadFromFileAsync_2 = 0x21569040u;
    static constexpr ::std::uintptr_t kRva_LoadFromFileAsync_3 = 0x21569050u;
    static constexpr ::std::uintptr_t kRva_LoadFromFilePrefetchAsync_Internal = 0x21569060u;
    static constexpr ::std::uintptr_t kRva_LoadFromFilePrefetchAsync1 = 0x21569070u;
    static constexpr ::std::uintptr_t kRva_LoadFromFilePrefetchAsync2 = 0x21569080u;
    static constexpr ::std::uintptr_t kRva_LoadFromFilePrefetchAsync = 0x21569090u;
    static constexpr ::std::uintptr_t kRva_LoadFromFilePrefetchAsync_2 = 0x215690A0u;
    static constexpr ::std::uintptr_t kRva_LoadFromFilePrefetchAsync_3 = 0x215690B0u;
    static constexpr ::std::uintptr_t kRva_LoadFromFileAsyncExt = 0x215690C0u;
    static constexpr ::std::uintptr_t kRva_LoadFromFile_Internal = 0x215690D0u;
    static constexpr ::std::uintptr_t kRva_LoadFromFile1 = 0x215690E0u;
    static constexpr ::std::uintptr_t kRva_LoadFromFile2 = 0x215690F0u;
    static constexpr ::std::uintptr_t kRva_LoadFromFileExt = 0x21569100u;
    static constexpr ::std::uintptr_t kRva_LoadFromFile = 0x21569110u;
    static constexpr ::std::uintptr_t kRva_LoadFromFile_2 = 0x21569120u;
    static constexpr ::std::uintptr_t kRva_LoadFromFile_3 = 0x21569130u;
    static constexpr ::std::uintptr_t kRva_LoadFromMemoryAsync_Internal = 0x21569140u;
    static constexpr ::std::uintptr_t kRva_LoadFromMemoryAsync = 0x21569150u;
    static constexpr ::std::uintptr_t kRva_LoadFromMemoryAsync_2 = 0x21569160u;
    static constexpr ::std::uintptr_t kRva_LoadFromMemory_Internal = 0x21569170u;
    static constexpr ::std::uintptr_t kRva_LoadFromMemory = 0x21569180u;
    static constexpr ::std::uintptr_t kRva_LoadFromMemory_2 = 0x21569190u;
    static constexpr ::std::uintptr_t kRva_ValidateLoadFromStream = 0x215691A0u;
    static constexpr ::std::uintptr_t kRva_LoadFromStreamAsync = 0x21569360u;
    static constexpr ::std::uintptr_t kRva_LoadFromStreamAsync_2 = 0x215693A0u;
    static constexpr ::std::uintptr_t kRva_LoadFromStreamAsync_3 = 0x215693D0u;
    static constexpr ::std::uintptr_t kRva_LoadFromStream = 0x21569400u;
    static constexpr ::std::uintptr_t kRva_LoadFromStream_2 = 0x21569440u;
    static constexpr ::std::uintptr_t kRva_LoadFromStream_3 = 0x21569470u;
    static constexpr ::std::uintptr_t kRva_LoadFromStreamAsyncInternal = 0x21569390u;
    static constexpr ::std::uintptr_t kRva_LoadFromStreamInternal = 0x21569430u;
    static constexpr ::std::uintptr_t kRva_get_isStreamedSceneAssetBundle = 0x215694A0u;
    static constexpr ::std::uintptr_t kRva_Contains = 0x215694B0u;
    static constexpr ::std::uintptr_t kRva_Load = 0x215694C0u;
    static constexpr ::std::uintptr_t kRva_Load_3 = 0x215694D0u;
    static constexpr ::std::uintptr_t kRva_LoadAsync = 0x215694E0u;
    static constexpr ::std::uintptr_t kRva_LoadAll = 0x215694F0u;
    static constexpr ::std::uintptr_t kRva_LoadAll_2 = 0x21569500u;
    static constexpr ::std::uintptr_t kRva_LoadAsset = 0x21569510u;
    static constexpr ::std::uintptr_t kRva_LoadAsset_3 = 0x21569560u;
    static constexpr ::std::uintptr_t kRva_LoadAsset_4 = 0x21569620u;
    static constexpr ::std::uintptr_t kRva_ReleasePrefetch_Internal = 0x21569680u;
    static constexpr ::std::uintptr_t kRva_ReleasePrefetch = 0x21569690u;
    static constexpr ::std::uintptr_t kRva_GetPrefetchSize_Internal = 0x215696A0u;
    static constexpr ::std::uintptr_t kRva_GetPrefetchSize = 0x215696B0u;
    static constexpr ::std::uintptr_t kRva_GetAllPrefetchSize_Internal = 0x215696C0u;
    static constexpr ::std::uintptr_t kRva_GetAllPrefetchSize = 0x215696D0u;
    static constexpr ::std::uintptr_t kRva_LoadAsset_Internal = 0x21569610u;
    static constexpr ::std::uintptr_t kRva_LoadAssetWithHash_Internal = 0x21569670u;
    static constexpr ::std::uintptr_t kRva_LoadAssetAsync = 0x215696E0u;
    static constexpr ::std::uintptr_t kRva_LoadAssetAsync_3 = 0x21569820u;
    static constexpr ::std::uintptr_t kRva_LoadAssetAsync_5 = 0x21569730u;
    static constexpr ::std::uintptr_t kRva_LoadAssetAsync_6 = 0x21569870u;
    static constexpr ::std::uintptr_t kRva_LoadAssetWithSubAssets = 0x21569910u;
    static constexpr ::std::uintptr_t kRva_LoadAssetWithSubAssets_3 = 0x21569960u;
    static constexpr ::std::uintptr_t kRva_LoadAssetWithSubAssets_4 = 0x21569A60u;
    static constexpr ::std::uintptr_t kRva_RequestToUnloadAssets_2 = 0x21569B20u;
    static constexpr ::std::uintptr_t kRva_RequestToUnloadAssets_4 = 0x21569B40u;
    static constexpr ::std::uintptr_t kRva_CommitAllUnloadAssetRequests = 0x21569B60u;
    static constexpr ::std::uintptr_t kRva_SetAllowAssetBundleUnloadAssets = 0x21569B80u;
    static constexpr ::std::uintptr_t kRva_SetAllowValidateDependencyOnUnloading = 0x21569BA0u;
    static constexpr ::std::uintptr_t kRva_GetAllowAssetBundleUnloadAssets = 0x21569BC0u;
    static constexpr ::std::uintptr_t kRva_LoadAssetWithSubAssetsAsync = 0x21569BD0u;
    static constexpr ::std::uintptr_t kRva_LoadAssetWithSubAssetsAsync_3 = 0x21569C20u;
    static constexpr ::std::uintptr_t kRva_LoadAssetWithSubAssetsAsync_4 = 0x21569D20u;
    static constexpr ::std::uintptr_t kRva_LoadAllAssets = 0x21569DF0u;
    static constexpr ::std::uintptr_t kRva_LoadAllAssets_3 = 0x21569E90u;
    static constexpr ::std::uintptr_t kRva_LoadAllAssetsAsync = 0x21569F10u;
    static constexpr ::std::uintptr_t kRva_LoadAllAssetsAsync_3 = 0x21569FC0u;
    static constexpr ::std::uintptr_t kRva_InstantiatePrefab = 0x2156A050u;
    static constexpr ::std::uintptr_t kRva_InstantiatePrefab_Internal = 0x2156A060u;
    static constexpr ::std::uintptr_t kRva_InstantiatePrefab_2 = 0x2156A070u;
    static constexpr ::std::uintptr_t kRva_InstantiatePrefabAsync = 0x2156A120u;
    static constexpr ::std::uintptr_t kRva_InstantiatePrefabAsync_Internal = 0x2156A130u;
    static constexpr ::std::uintptr_t kRva_InstantiatePrefabAsync_2 = 0x2156A140u;
    static constexpr ::std::uintptr_t kRva_LoadBinaryPrefab = 0x2156A1F0u;
    static constexpr ::std::uintptr_t kRva_LoadBinaryPrefabAsset_Internal = 0x2156A200u;
    static constexpr ::std::uintptr_t kRva_LoadBinaryPrefab_2 = 0x2156A210u;
    static constexpr ::std::uintptr_t kRva_LoadBinaryPrefabAsync = 0x2156A290u;
    static constexpr ::std::uintptr_t kRva_LoadBinaryPrefabAssetAsync_Internal = 0x2156A2A0u;
    static constexpr ::std::uintptr_t kRva_LoadBinaryPrefabAsync_2 = 0x2156A2B0u;
    static constexpr ::std::uintptr_t kRva_LoadAssetAsync_Internal = 0x215698F0u;
    static constexpr ::std::uintptr_t kRva_LoadAssetAsyncWithHash_Internal = 0x21569900u;
    static constexpr ::std::uintptr_t kRva_Unload = 0x2156A360u;
    static constexpr ::std::uintptr_t kRva_LoadAssetWithSubAssets_Internal = 0x21569A50u;
    static constexpr ::std::uintptr_t kRva_LoadAssetWithSubAssetsWithHash_Internal = 0x21569B10u;
    static constexpr ::std::uintptr_t kRva_RequestToUnloadAssets_Internal = 0x21569B30u;
    static constexpr ::std::uintptr_t kRva_RequestToUnloadAssetsWithHash_Internal = 0x21569B50u;
    static constexpr ::std::uintptr_t kRva_CommitAllUnloadAssetRequests_Internal = 0x21569B70u;
    static constexpr ::std::uintptr_t kRva_GetAsyncLoadReport = 0x2156A370u;
    static constexpr ::std::uintptr_t kRva_LoadAssetWithSubAssetsAsync_Internal = 0x21569D10u;
    static constexpr ::std::uintptr_t kRva_LoadAssetWithSubAssetsAsyncWithHash_Internal = 0x21569DE0u;
    static constexpr ::std::uintptr_t kRva_SetAllowAssetBundleUnloadAssets_Internal = 0x21569B90u;
    static constexpr ::std::uintptr_t kRva_SetAllowValidateDependencyOnUnloading_Internal = 0x21569BB0u;
    static constexpr ::std::uintptr_t kRva_GetAllowAssetBundleUnloadAssets_Internal = 0x2156A380u;
    static constexpr ::std::uintptr_t kRva_SetInternalAssetsInstanceIdEnd = 0x2156A390u;
    static constexpr ::std::uintptr_t kRva_GetInternalAssetsInstanceIdEnd = 0x2156A3A0u;
    static constexpr ::std::uintptr_t kRva_RecompressAssetBundleAsync = 0x2156A3B0u;
    static constexpr ::std::uintptr_t kRva_RecompressAssetBundleAsync_Internal = 0x2156A3E0u;
    static constexpr ::std::uintptr_t kRva_get_memoryBudgetKB = 0x2156A400u;
    static constexpr ::std::uintptr_t kRva_set_memoryBudgetKB = 0x2156A440u;
    static constexpr ::std::uintptr_t kRva_SetPrefetchMemMax = 0x2156A520u;
    static constexpr ::std::uintptr_t kRva_SetPrefetchMem = 0x2156A530u;
    static constexpr ::std::uintptr_t kRva_GetAllChunkBytes = 0x2156A540u;
    static constexpr ::std::uintptr_t kRva_GetAssetBundleHash = 0x2156A550u;
    static constexpr ::std::uintptr_t kRva_GetAssetBundleHashInternal = 0x2156A560u;
    static constexpr ::std::uintptr_t kRva_RecompressAssetBundleAsync_Internal_Injected = 0x2156A3F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AssetBundle_TypeDefinitionIndex = 5781u;
#pragma pack(push, 1)
class AssetBundle : public ::UnityEngine::Object {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21568F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ASSETBUNDLE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ASSETBUNDLE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_mainAsset = ::UnityEngine::Object* (*)(void*, const ::MethodInfo*);
    struct Hook_get_mainAsset { static constexpr ::std::uintptr_t rva = 0x21568F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_mainAsset"; using Fn = Fn_get_mainAsset; };
    ::UnityEngine::Object* get_mainAsset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ASSETBUNDLE_GET_MAINASSET_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Object* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ASSETBUNDLE_GET_MAINASSET_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_returnMainAsset = ::UnityEngine::Object* (*)(::UnityEngine::AssetBundle*, const ::MethodInfo*);
    struct Hook_returnMainAsset { static constexpr ::std::uintptr_t rva = 0x21568F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "returnMainAsset"; using Fn = Fn_returnMainAsset; };
    static ::UnityEngine::Object* returnMainAsset(::UnityEngine::AssetBundle* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ASSETBUNDLE_RETURNMAINASSET_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Object* (*)(::UnityEngine::AssetBundle*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ASSETBUNDLE_RETURNMAINASSET_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_UnloadAllAssetBundles = ::System::Void (*)(::System::Boolean, const ::MethodInfo*);
    struct Hook_UnloadAllAssetBundles { static constexpr ::std::uintptr_t rva = 0x21568FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UnloadAllAssetBundles"; using Fn = Fn_UnloadAllAssetBundles; };
    static ::System::Void UnloadAllAssetBundles(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ASSETBUNDLE_UNLOADALLASSETBUNDLES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ASSETBUNDLE_UNLOADALLASSETBUNDLES_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetAllLoadedAssetBundles_Native = ::Il2CppArray<::UnityEngine::AssetBundle*>* (*)(const ::MethodInfo*);
    struct Hook_GetAllLoadedAssetBundles_Native { static constexpr ::std::uintptr_t rva = 0x21568FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAllLoadedAssetBundles_Native"; using Fn = Fn_GetAllLoadedAssetBundles_Native; };
    static ::Il2CppArray<::UnityEngine::AssetBundle*>* GetAllLoadedAssetBundles_Native(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ASSETBUNDLE_GETALLLOADEDASSETBUNDLES_NATIVE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::UnityEngine::AssetBundle*>* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ASSETBUNDLE_GETALLLOADEDASSETBUNDLES_NATIVE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetAllLoadedAssetBundles = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_GetAllLoadedAssetBundles { static constexpr ::std::uintptr_t rva = 0x21568FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAllLoadedAssetBundles"; using Fn = Fn_GetAllLoadedAssetBundles; };
    static ::Il2CppObject* GetAllLoadedAssetBundles(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ASSETBUNDLE_GETALLLOADEDASSETBUNDLES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ASSETBUNDLE_GETALLLOADEDASSETBUNDLES_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_AddSearchPath = ::System::Void (*)(::System::String*, const ::MethodInfo*);
    struct Hook_AddSearchPath { static constexpr ::std::uintptr_t rva = 0x21568FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddSearchPath"; using Fn = Fn_AddSearchPath; };
    static ::System::Void AddSearchPath(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ASSETBUNDLE_ADDSEARCHPATH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ASSETBUNDLE_ADDSEARCHPATH_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_SetDefaultPath = ::System::Void (*)(::System::String*, const ::MethodInfo*);
    struct Hook_SetDefaultPath { static constexpr ::std::uintptr_t rva = 0x21568FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetDefaultPath"; using Fn = Fn_SetDefaultPath; };
    static ::System::Void SetDefaultPath(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ASSETBUNDLE_SETDEFAULTPATH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ASSETBUNDLE_SETDEFAULTPATH_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_FileExist = ::System::Boolean (*)(::System::Byte*, const ::MethodInfo*);
    struct Hook_FileExist { static constexpr ::std::uintptr_t rva = 0x21568FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FileExist"; using Fn = Fn_FileExist; };
    static ::System::Boolean FileExist(::System::Byte* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ASSETBUNDLE_FILEEXIST_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Byte*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ASSETBUNDLE_FILEEXIST_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_LoadFromFileAsync_Internal = ::UnityEngine::AssetBundleCreateRequest* (*)(::System::String*, ::System::UInt32, ::System::UInt64, const ::MethodInfo*);
    struct Hook_LoadFromFileAsync_Internal { static constexpr ::std::uintptr_t rva = 0x21569000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoadFromFileAsync_Internal"; using Fn = Fn_LoadFromFileAsync_Internal; };
    static ::UnityEngine::AssetBundleCreateRequest* LoadFromFileAsync_Internal(::System::String* a1, ::System::UInt32 a2, ::System::UInt64 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ASSETBUNDLE_LOADFROMFILEASYNC_INTERNAL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::AssetBundleCreateRequest* (*)(::System::String*, ::System::UInt32, ::System::UInt64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ASSETBUNDLE_LOADFROMFILEASYNC_INTERNAL_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_LoadFromFileAsync1 = ::UnityEngine::AssetBundleCreateRequest* (*)(::System::String*, ::System::UInt32, ::System::UInt64, const ::MethodInfo*);
    struct Hook_LoadFromFileAsync1 { static constexpr ::std::uintptr_t rva = 0x21569010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoadFromFileAsync1"; using Fn = Fn_LoadFromFileAsync1; };
    static ::UnityEngine::AssetBundleCreateRequest* LoadFromFileAsync1(::System::String* a1, ::System::UInt32 a2, ::System::UInt64 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ASSETBUNDLE_LOADFROMFILEASYNC1_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::AssetBundleCreateRequest* (*)(::System::String*, ::System::UInt32, ::System::UInt64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ASSETBUNDLE_LOADFROMFILEASYNC1_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_LoadFromFileAsync2 = ::UnityEngine::AssetBundleCreateRequest* (*)(::System::Byte*, ::System::UInt32, ::System::UInt64, const ::MethodInfo*);
    struct Hook_LoadFromFileAsync2 { static constexpr ::std::uintptr_t rva = 0x21569020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoadFromFileAsync2"; using Fn = Fn_LoadFromFileAsync2; };
    static ::UnityEngine::AssetBundleCreateRequest* LoadFromFileAsync2(::System::Byte* a1, ::System::UInt32 a2, ::System::UInt64 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ASSETBUNDLE_LOADFROMFILEASYNC2_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::AssetBundleCreateRequest* (*)(::System::Byte*, ::System::UInt32, ::System::UInt64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ASSETBUNDLE_LOADFROMFILEASYNC2_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_LoadFromFileAsync = ::UnityEngine::AssetBundleCreateRequest* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_LoadFromFileAsync { static constexpr ::std::uintptr_t rva = 0x21569030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoadFromFileAsync"; using Fn = Fn_LoadFromFileAsync; };
    static ::UnityEngine::AssetBundleCreateRequest* LoadFromFileAsync(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ASSETBUNDLE_LOADFROMFILEASYNC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::AssetBundleCreateRequest* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ASSETBUNDLE_LOADFROMFILEASYNC_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_LoadFromFileAsync_2 = ::UnityEngine::AssetBundleCreateRequest* (*)(::System::String*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_LoadFromFileAsync_2 { static constexpr ::std::uintptr_t rva = 0x21569040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoadFromFileAsync"; using Fn = Fn_LoadFromFileAsync_2; };
    static ::UnityEngine::AssetBundleCreateRequest* LoadFromFileAsync_2(::System::String* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ASSETBUNDLE_LOADFROMFILEASYNC_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::AssetBundleCreateRequest* (*)(::System::String*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ASSETBUNDLE_LOADFROMFILEASYNC_OFFSET_2);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_LoadFromFileAsync_3 = ::UnityEngine::AssetBundleCreateRequest* (*)(::System::String*, ::System::UInt32, ::System::UInt64, const ::MethodInfo*);
    struct Hook_LoadFromFileAsync_3 { static constexpr ::std::uintptr_t rva = 0x21569050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoadFromFileAsync"; using Fn = Fn_LoadFromFileAsync_3; };
    static ::UnityEngine::AssetBundleCreateRequest* LoadFromFileAsync_3(::System::String* a1, ::System::UInt32 a2, ::System::UInt64 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ASSETBUNDLE_LOADFROMFILEASYNC_OFFSET_3 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::AssetBundleCreateRequest* (*)(::System::String*, ::System::UInt32, ::System::UInt64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ASSETBUNDLE_LOADFROMFILEASYNC_OFFSET_3);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_LoadFromFilePrefetchAsync_Internal = ::UnityEngine::AssetBundleCreateRequest* (*)(::System::String*, ::System::UInt32, ::System::UInt64, const ::MethodInfo*);
    struct Hook_LoadFromFilePrefetchAsync_Internal { static constexpr ::std::uintptr_t rva = 0x21569060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoadFromFilePrefetchAsync_Internal"; using Fn = Fn_LoadFromFilePrefetchAsync_Internal; };
    static ::UnityEngine::AssetBundleCreateRequest* LoadFromFilePrefetchAsync_Internal(::System::String* a1, ::System::UInt32 a2, ::System::UInt64 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ASSETBUNDLE_LOADFROMFILEPREFETCHASYNC_INTERNAL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::AssetBundleCreateRequest* (*)(::System::String*, ::System::UInt32, ::System::UInt64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ASSETBUNDLE_LOADFROMFILEPREFETCHASYNC_INTERNAL_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_LoadFromFilePrefetchAsync1 = ::UnityEngine::AssetBundleCreateRequest* (*)(::System::String*, ::System::UInt32, ::System::UInt64, const ::MethodInfo*);
    struct Hook_LoadFromFilePrefetchAsync1 { static constexpr ::std::uintptr_t rva = 0x21569070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoadFromFilePrefetchAsync1"; using Fn = Fn_LoadFromFilePrefetchAsync1; };
    static ::UnityEngine::AssetBundleCreateRequest* LoadFromFilePrefetchAsync1(::System::String* a1, ::System::UInt32 a2, ::System::UInt64 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ASSETBUNDLE_LOADFROMFILEPREFETCHASYNC1_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::AssetBundleCreateRequest* (*)(::System::String*, ::System::UInt32, ::System::UInt64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ASSETBUNDLE_LOADFROMFILEPREFETCHASYNC1_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_LoadFromFilePrefetchAsync2 = ::UnityEngine::AssetBundleCreateRequest* (*)(::System::Byte*, ::System::UInt32, ::System::UInt64, const ::MethodInfo*);
    struct Hook_LoadFromFilePrefetchAsync2 { static constexpr ::std::uintptr_t rva = 0x21569080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoadFromFilePrefetchAsync2"; using Fn = Fn_LoadFromFilePrefetchAsync2; };
    static ::UnityEngine::AssetBundleCreateRequest* LoadFromFilePrefetchAsync2(::System::Byte* a1, ::System::UInt32 a2, ::System::UInt64 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ASSETBUNDLE_LOADFROMFILEPREFETCHASYNC2_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::AssetBundleCreateRequest* (*)(::System::Byte*, ::System::UInt32, ::System::UInt64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ASSETBUNDLE_LOADFROMFILEPREFETCHASYNC2_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_LoadFromFilePrefetchAsync = ::UnityEngine::AssetBundleCreateRequest* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_LoadFromFilePrefetchAsync { static constexpr ::std::uintptr_t rva = 0x21569090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoadFromFilePrefetchAsync"; using Fn = Fn_LoadFromFilePrefetchAsync; };
    static ::UnityEngine::AssetBundleCreateRequest* LoadFromFilePrefetchAsync(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ASSETBUNDLE_LOADFROMFILEPREFETCHASYNC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::AssetBundleCreateRequest* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ASSETBUNDLE_LOADFROMFILEPREFETCHASYNC_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_LoadFromFilePrefetchAsync_2 = ::UnityEngine::AssetBundleCreateRequest* (*)(::System::String*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_LoadFromFilePrefetchAsync_2 { static constexpr ::std::uintptr_t rva = 0x215690A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoadFromFilePrefetchAsync"; using Fn = Fn_LoadFromFilePrefetchAsync_2; };
    static ::UnityEngine::AssetBundleCreateRequest* LoadFromFilePrefetchAsync_2(::System::String* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ASSETBUNDLE_LOADFROMFILEPREFETCHASYNC_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::AssetBundleCreateRequest* (*)(::System::String*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ASSETBUNDLE_LOADFROMFILEPREFETCHASYNC_OFFSET_2);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_LoadFromFilePrefetchAsync_3 = ::UnityEngine::AssetBundleCreateRequest* (*)(::System::String*, ::System::UInt32, ::System::UInt64, const ::MethodInfo*);
    struct Hook_LoadFromFilePrefetchAsync_3 { static constexpr ::std::uintptr_t rva = 0x215690B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoadFromFilePrefetchAsync"; using Fn = Fn_LoadFromFilePrefetchAsync_3; };
    static ::UnityEngine::AssetBundleCreateRequest* LoadFromFilePrefetchAsync_3(::System::String* a1, ::System::UInt32 a2, ::System::UInt64 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ASSETBUNDLE_LOADFROMFILEPREFETCHASYNC_OFFSET_3 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::AssetBundleCreateRequest* (*)(::System::String*, ::System::UInt32, ::System::UInt64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ASSETBUNDLE_LOADFROMFILEPREFETCHASYNC_OFFSET_3);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_LoadFromFileAsyncExt = ::UnityEngine::AssetBundleCreateRequest* (*)(::System::Byte*, ::System::UInt32, ::System::UInt64, ::System::Int32, const ::MethodInfo*);
    struct Hook_LoadFromFileAsyncExt { static constexpr ::std::uintptr_t rva = 0x215690C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoadFromFileAsyncExt"; using Fn = Fn_LoadFromFileAsyncExt; };
    static ::UnityEngine::AssetBundleCreateRequest* LoadFromFileAsyncExt(::System::Byte* a1, ::System::UInt32 a2, ::System::UInt64 a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ASSETBUNDLE_LOADFROMFILEASYNCEXT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::AssetBundleCreateRequest* (*)(::System::Byte*, ::System::UInt32, ::System::UInt64, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ASSETBUNDLE_LOADFROMFILEASYNCEXT_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_LoadFromFile_Internal = ::UnityEngine::AssetBundle* (*)(::System::String*, ::System::UInt32, ::System::UInt64, const ::MethodInfo*);
    struct Hook_LoadFromFile_Internal { static constexpr ::std::uintptr_t rva = 0x215690D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoadFromFile_Internal"; using Fn = Fn_LoadFromFile_Internal; };
    static ::UnityEngine::AssetBundle* LoadFromFile_Internal(::System::String* a1, ::System::UInt32 a2, ::System::UInt64 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ASSETBUNDLE_LOADFROMFILE_INTERNAL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::AssetBundle* (*)(::System::String*, ::System::UInt32, ::System::UInt64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ASSETBUNDLE_LOADFROMFILE_INTERNAL_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_LoadFromFile1 = ::UnityEngine::AssetBundle* (*)(::System::String*, ::System::UInt32, ::System::UInt64, const ::MethodInfo*);
    struct Hook_LoadFromFile1 { static constexpr ::std::uintptr_t rva = 0x215690E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoadFromFile1"; using Fn = Fn_LoadFromFile1; };
    static ::UnityEngine::AssetBundle* LoadFromFile1(::System::String* a1, ::System::UInt32 a2, ::System::UInt64 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ASSETBUNDLE_LOADFROMFILE1_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::AssetBundle* (*)(::System::String*, ::System::UInt32, ::System::UInt64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ASSETBUNDLE_LOADFROMFILE1_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_LoadFromFile2 = ::UnityEngine::AssetBundle* (*)(::System::Byte*, ::System::UInt32, ::System::UInt64, const ::MethodInfo*);
    struct Hook_LoadFromFile2 { static constexpr ::std::uintptr_t rva = 0x215690F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoadFromFile2"; using Fn = Fn_LoadFromFile2; };
    static ::UnityEngine::AssetBundle* LoadFromFile2(::System::Byte* a1, ::System::UInt32 a2, ::System::UInt64 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ASSETBUNDLE_LOADFROMFILE2_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::AssetBundle* (*)(::System::Byte*, ::System::UInt32, ::System::UInt64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ASSETBUNDLE_LOADFROMFILE2_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_LoadFromFileExt = ::UnityEngine::AssetBundle* (*)(::System::Byte*, ::System::UInt32, ::System::UInt64, ::System::Int32, const ::MethodInfo*);
    struct Hook_LoadFromFileExt { static constexpr ::std::uintptr_t rva = 0x21569100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoadFromFileExt"; using Fn = Fn_LoadFromFileExt; };
    static ::UnityEngine::AssetBundle* LoadFromFileExt(::System::Byte* a1, ::System::UInt32 a2, ::System::UInt64 a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ASSETBUNDLE_LOADFROMFILEEXT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::AssetBundle* (*)(::System::Byte*, ::System::UInt32, ::System::UInt64, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ASSETBUNDLE_LOADFROMFILEEXT_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_LoadFromFile = ::UnityEngine::AssetBundle* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_LoadFromFile { static constexpr ::std::uintptr_t rva = 0x21569110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoadFromFile"; using Fn = Fn_LoadFromFile; };
    static ::UnityEngine::AssetBundle* LoadFromFile(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ASSETBUNDLE_LOADFROMFILE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::AssetBundle* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ASSETBUNDLE_LOADFROMFILE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_LoadFromFile_2 = ::UnityEngine::AssetBundle* (*)(::System::String*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_LoadFromFile_2 { static constexpr ::std::uintptr_t rva = 0x21569120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoadFromFile"; using Fn = Fn_LoadFromFile_2; };
    static ::UnityEngine::AssetBundle* LoadFromFile_2(::System::String* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ASSETBUNDLE_LOADFROMFILE_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::AssetBundle* (*)(::System::String*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ASSETBUNDLE_LOADFROMFILE_OFFSET_2);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_LoadFromFile_3 = ::UnityEngine::AssetBundle* (*)(::System::String*, ::System::UInt32, ::System::UInt64, const ::MethodInfo*);
    struct Hook_LoadFromFile_3 { static constexpr ::std::uintptr_t rva = 0x21569130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoadFromFile"; using Fn = Fn_LoadFromFile_3; };
    static ::UnityEngine::AssetBundle* LoadFromFile_3(::System::String* a1, ::System::UInt32 a2, ::System::UInt64 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ASSETBUNDLE_LOADFROMFILE_OFFSET_3 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::AssetBundle* (*)(::System::String*, ::System::UInt32, ::System::UInt64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ASSETBUNDLE_LOADFROMFILE_OFFSET_3);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_LoadFromMemoryAsync_Internal = ::UnityEngine::AssetBundleCreateRequest* (*)(::Il2CppArray<::System::Byte>*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_LoadFromMemoryAsync_Internal { static constexpr ::std::uintptr_t rva = 0x21569140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoadFromMemoryAsync_Internal"; using Fn = Fn_LoadFromMemoryAsync_Internal; };
    static ::UnityEngine::AssetBundleCreateRequest* LoadFromMemoryAsync_Internal(::Il2CppArray<::System::Byte>* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ASSETBUNDLE_LOADFROMMEMORYASYNC_INTERNAL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::AssetBundleCreateRequest* (*)(::Il2CppArray<::System::Byte>*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ASSETBUNDLE_LOADFROMMEMORYASYNC_INTERNAL_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_LoadFromMemoryAsync = ::UnityEngine::AssetBundleCreateRequest* (*)(::Il2CppArray<::System::Byte>*, const ::MethodInfo*);
    struct Hook_LoadFromMemoryAsync { static constexpr ::std::uintptr_t rva = 0x21569150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoadFromMemoryAsync"; using Fn = Fn_LoadFromMemoryAsync; };
    static ::UnityEngine::AssetBundleCreateRequest* LoadFromMemoryAsync(::Il2CppArray<::System::Byte>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ASSETBUNDLE_LOADFROMMEMORYASYNC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::AssetBundleCreateRequest* (*)(::Il2CppArray<::System::Byte>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ASSETBUNDLE_LOADFROMMEMORYASYNC_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_LoadFromMemoryAsync_2 = ::UnityEngine::AssetBundleCreateRequest* (*)(::Il2CppArray<::System::Byte>*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_LoadFromMemoryAsync_2 { static constexpr ::std::uintptr_t rva = 0x21569160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoadFromMemoryAsync"; using Fn = Fn_LoadFromMemoryAsync_2; };
    static ::UnityEngine::AssetBundleCreateRequest* LoadFromMemoryAsync_2(::Il2CppArray<::System::Byte>* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ASSETBUNDLE_LOADFROMMEMORYASYNC_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::AssetBundleCreateRequest* (*)(::Il2CppArray<::System::Byte>*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ASSETBUNDLE_LOADFROMMEMORYASYNC_OFFSET_2);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_LoadFromMemory_Internal = ::UnityEngine::AssetBundle* (*)(::Il2CppArray<::System::Byte>*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_LoadFromMemory_Internal { static constexpr ::std::uintptr_t rva = 0x21569170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoadFromMemory_Internal"; using Fn = Fn_LoadFromMemory_Internal; };
    static ::UnityEngine::AssetBundle* LoadFromMemory_Internal(::Il2CppArray<::System::Byte>* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ASSETBUNDLE_LOADFROMMEMORY_INTERNAL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::AssetBundle* (*)(::Il2CppArray<::System::Byte>*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ASSETBUNDLE_LOADFROMMEMORY_INTERNAL_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_LoadFromMemory = ::UnityEngine::AssetBundle* (*)(::Il2CppArray<::System::Byte>*, const ::MethodInfo*);
    struct Hook_LoadFromMemory { static constexpr ::std::uintptr_t rva = 0x21569180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoadFromMemory"; using Fn = Fn_LoadFromMemory; };
    static ::UnityEngine::AssetBundle* LoadFromMemory(::Il2CppArray<::System::Byte>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ASSETBUNDLE_LOADFROMMEMORY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::AssetBundle* (*)(::Il2CppArray<::System::Byte>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ASSETBUNDLE_LOADFROMMEMORY_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_LoadFromMemory_2 = ::UnityEngine::AssetBundle* (*)(::Il2CppArray<::System::Byte>*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_LoadFromMemory_2 { static constexpr ::std::uintptr_t rva = 0x21569190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoadFromMemory"; using Fn = Fn_LoadFromMemory_2; };
    static ::UnityEngine::AssetBundle* LoadFromMemory_2(::Il2CppArray<::System::Byte>* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ASSETBUNDLE_LOADFROMMEMORY_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::AssetBundle* (*)(::Il2CppArray<::System::Byte>*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ASSETBUNDLE_LOADFROMMEMORY_OFFSET_2);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_ValidateLoadFromStream = ::System::Void (*)(::System::IO::Stream*, const ::MethodInfo*);
    struct Hook_ValidateLoadFromStream { static constexpr ::std::uintptr_t rva = 0x215691A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ValidateLoadFromStream"; using Fn = Fn_ValidateLoadFromStream; };
    static ::System::Void ValidateLoadFromStream(::System::IO::Stream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ASSETBUNDLE_VALIDATELOADFROMSTREAM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IO::Stream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ASSETBUNDLE_VALIDATELOADFROMSTREAM_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_LoadFromStreamAsync = ::UnityEngine::AssetBundleCreateRequest* (*)(::System::IO::Stream*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_LoadFromStreamAsync { static constexpr ::std::uintptr_t rva = 0x21569360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoadFromStreamAsync"; using Fn = Fn_LoadFromStreamAsync; };
    static ::UnityEngine::AssetBundleCreateRequest* LoadFromStreamAsync(::System::IO::Stream* a1, ::System::UInt32 a2, ::System::UInt32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ASSETBUNDLE_LOADFROMSTREAMASYNC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::AssetBundleCreateRequest* (*)(::System::IO::Stream*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ASSETBUNDLE_LOADFROMSTREAMASYNC_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_LoadFromStreamAsync_2 = ::UnityEngine::AssetBundleCreateRequest* (*)(::System::IO::Stream*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_LoadFromStreamAsync_2 { static constexpr ::std::uintptr_t rva = 0x215693A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoadFromStreamAsync"; using Fn = Fn_LoadFromStreamAsync_2; };
    static ::UnityEngine::AssetBundleCreateRequest* LoadFromStreamAsync_2(::System::IO::Stream* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ASSETBUNDLE_LOADFROMSTREAMASYNC_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::AssetBundleCreateRequest* (*)(::System::IO::Stream*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ASSETBUNDLE_LOADFROMSTREAMASYNC_OFFSET_2);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_LoadFromStreamAsync_3 = ::UnityEngine::AssetBundleCreateRequest* (*)(::System::IO::Stream*, const ::MethodInfo*);
    struct Hook_LoadFromStreamAsync_3 { static constexpr ::std::uintptr_t rva = 0x215693D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoadFromStreamAsync"; using Fn = Fn_LoadFromStreamAsync_3; };
    static ::UnityEngine::AssetBundleCreateRequest* LoadFromStreamAsync_3(::System::IO::Stream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ASSETBUNDLE_LOADFROMSTREAMASYNC_OFFSET_3 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::AssetBundleCreateRequest* (*)(::System::IO::Stream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ASSETBUNDLE_LOADFROMSTREAMASYNC_OFFSET_3);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_LoadFromStream = ::UnityEngine::AssetBundle* (*)(::System::IO::Stream*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_LoadFromStream { static constexpr ::std::uintptr_t rva = 0x21569400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoadFromStream"; using Fn = Fn_LoadFromStream; };
    static ::UnityEngine::AssetBundle* LoadFromStream(::System::IO::Stream* a1, ::System::UInt32 a2, ::System::UInt32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ASSETBUNDLE_LOADFROMSTREAM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::AssetBundle* (*)(::System::IO::Stream*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ASSETBUNDLE_LOADFROMSTREAM_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_LoadFromStream_2 = ::UnityEngine::AssetBundle* (*)(::System::IO::Stream*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_LoadFromStream_2 { static constexpr ::std::uintptr_t rva = 0x21569440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoadFromStream"; using Fn = Fn_LoadFromStream_2; };
    static ::UnityEngine::AssetBundle* LoadFromStream_2(::System::IO::Stream* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ASSETBUNDLE_LOADFROMSTREAM_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::AssetBundle* (*)(::System::IO::Stream*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ASSETBUNDLE_LOADFROMSTREAM_OFFSET_2);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_LoadFromStream_3 = ::UnityEngine::AssetBundle* (*)(::System::IO::Stream*, const ::MethodInfo*);
    struct Hook_LoadFromStream_3 { static constexpr ::std::uintptr_t rva = 0x21569470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoadFromStream"; using Fn = Fn_LoadFromStream_3; };
    static ::UnityEngine::AssetBundle* LoadFromStream_3(::System::IO::Stream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ASSETBUNDLE_LOADFROMSTREAM_OFFSET_3 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::AssetBundle* (*)(::System::IO::Stream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ASSETBUNDLE_LOADFROMSTREAM_OFFSET_3);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_LoadFromStreamAsyncInternal = ::UnityEngine::AssetBundleCreateRequest* (*)(::System::IO::Stream*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_LoadFromStreamAsyncInternal { static constexpr ::std::uintptr_t rva = 0x21569390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoadFromStreamAsyncInternal"; using Fn = Fn_LoadFromStreamAsyncInternal; };
    static ::UnityEngine::AssetBundleCreateRequest* LoadFromStreamAsyncInternal(::System::IO::Stream* a1, ::System::UInt32 a2, ::System::UInt32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ASSETBUNDLE_LOADFROMSTREAMASYNCINTERNAL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::AssetBundleCreateRequest* (*)(::System::IO::Stream*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ASSETBUNDLE_LOADFROMSTREAMASYNCINTERNAL_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_LoadFromStreamInternal = ::UnityEngine::AssetBundle* (*)(::System::IO::Stream*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_LoadFromStreamInternal { static constexpr ::std::uintptr_t rva = 0x21569430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoadFromStreamInternal"; using Fn = Fn_LoadFromStreamInternal; };
    static ::UnityEngine::AssetBundle* LoadFromStreamInternal(::System::IO::Stream* a1, ::System::UInt32 a2, ::System::UInt32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ASSETBUNDLE_LOADFROMSTREAMINTERNAL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::AssetBundle* (*)(::System::IO::Stream*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ASSETBUNDLE_LOADFROMSTREAMINTERNAL_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_get_isStreamedSceneAssetBundle = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_isStreamedSceneAssetBundle { static constexpr ::std::uintptr_t rva = 0x215694A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_isStreamedSceneAssetBundle"; using Fn = Fn_get_isStreamedSceneAssetBundle; };
    ::System::Boolean get_isStreamedSceneAssetBundle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ASSETBUNDLE_GET_ISSTREAMEDSCENEASSETBUNDLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ASSETBUNDLE_GET_ISSTREAMEDSCENEASSETBUNDLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Contains = ::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_Contains { static constexpr ::std::uintptr_t rva = 0x215694B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Contains"; using Fn = Fn_Contains; };
    ::System::Boolean Contains(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ASSETBUNDLE_CONTAINS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ASSETBUNDLE_CONTAINS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Load = ::UnityEngine::Object* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_Load { static constexpr ::std::uintptr_t rva = 0x215694C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Load"; using Fn = Fn_Load; };
    ::UnityEngine::Object* Load(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ASSETBUNDLE_LOAD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Object* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ASSETBUNDLE_LOAD_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Load_3 = ::UnityEngine::Object* (*)(void*, ::System::String*, ::System::Type*, const ::MethodInfo*);
    struct Hook_Load_3 { static constexpr ::std::uintptr_t rva = 0x215694D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Load"; using Fn = Fn_Load_3; };
    ::UnityEngine::Object* Load_3(::System::String* a1, ::System::Type* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ASSETBUNDLE_LOAD_OFFSET_3 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Object* (*)(void*, ::System::String*, ::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ASSETBUNDLE_LOAD_OFFSET_3);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_LoadAsync = ::UnityEngine::AssetBundleRequest* (*)(void*, ::System::String*, ::System::Type*, const ::MethodInfo*);
    struct Hook_LoadAsync { static constexpr ::std::uintptr_t rva = 0x215694E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoadAsync"; using Fn = Fn_LoadAsync; };
    ::UnityEngine::AssetBundleRequest* LoadAsync(::System::String* a1, ::System::Type* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ASSETBUNDLE_LOADASYNC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::AssetBundleRequest* (*)(void*, ::System::String*, ::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ASSETBUNDLE_LOADASYNC_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_LoadAll = ::Il2CppArray<::UnityEngine::Object*>* (*)(void*, ::System::Type*, const ::MethodInfo*);
    struct Hook_LoadAll { static constexpr ::std::uintptr_t rva = 0x215694F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoadAll"; using Fn = Fn_LoadAll; };
    ::Il2CppArray<::UnityEngine::Object*>* LoadAll(::System::Type* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ASSETBUNDLE_LOADALL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::UnityEngine::Object*>* (*)(void*, ::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ASSETBUNDLE_LOADALL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LoadAll_2 = ::Il2CppArray<::UnityEngine::Object*>* (*)(void*, const ::MethodInfo*);
    struct Hook_LoadAll_2 { static constexpr ::std::uintptr_t rva = 0x21569500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoadAll"; using Fn = Fn_LoadAll_2; };
    ::Il2CppArray<::UnityEngine::Object*>* LoadAll_2(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ASSETBUNDLE_LOADALL_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::UnityEngine::Object*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ASSETBUNDLE_LOADALL_OFFSET_2);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_LoadAsset = ::UnityEngine::Object* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_LoadAsset { static constexpr ::std::uintptr_t rva = 0x21569510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoadAsset"; using Fn = Fn_LoadAsset; };
    ::UnityEngine::Object* LoadAsset(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ASSETBUNDLE_LOADASSET_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Object* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ASSETBUNDLE_LOADASSET_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LoadAsset_3 = ::UnityEngine::Object* (*)(void*, ::System::String*, ::System::Type*, const ::MethodInfo*);
    struct Hook_LoadAsset_3 { static constexpr ::std::uintptr_t rva = 0x21569560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoadAsset"; using Fn = Fn_LoadAsset_3; };
    ::UnityEngine::Object* LoadAsset_3(::System::String* a1, ::System::Type* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ASSETBUNDLE_LOADASSET_OFFSET_3 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Object* (*)(void*, ::System::String*, ::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ASSETBUNDLE_LOADASSET_OFFSET_3);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_LoadAsset_4 = ::UnityEngine::Object* (*)(void*, ::System::Int64, ::System::Type*, const ::MethodInfo*);
    struct Hook_LoadAsset_4 { static constexpr ::std::uintptr_t rva = 0x21569620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoadAsset"; using Fn = Fn_LoadAsset_4; };
    ::UnityEngine::Object* LoadAsset_4(::System::Int64 a1, ::System::Type* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ASSETBUNDLE_LOADASSET_OFFSET_4 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Object* (*)(void*, ::System::Int64, ::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ASSETBUNDLE_LOADASSET_OFFSET_4);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ReleasePrefetch_Internal = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ReleasePrefetch_Internal { static constexpr ::std::uintptr_t rva = 0x21569680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReleasePrefetch_Internal"; using Fn = Fn_ReleasePrefetch_Internal; };
    ::System::Void ReleasePrefetch_Internal(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ASSETBUNDLE_RELEASEPREFETCH_INTERNAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ASSETBUNDLE_RELEASEPREFETCH_INTERNAL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ReleasePrefetch = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ReleasePrefetch { static constexpr ::std::uintptr_t rva = 0x21569690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReleasePrefetch"; using Fn = Fn_ReleasePrefetch; };
    ::System::Void ReleasePrefetch(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ASSETBUNDLE_RELEASEPREFETCH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ASSETBUNDLE_RELEASEPREFETCH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetPrefetchSize_Internal = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetPrefetchSize_Internal { static constexpr ::std::uintptr_t rva = 0x215696A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPrefetchSize_Internal"; using Fn = Fn_GetPrefetchSize_Internal; };
    ::System::Int32 GetPrefetchSize_Internal(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ASSETBUNDLE_GETPREFETCHSIZE_INTERNAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ASSETBUNDLE_GETPREFETCHSIZE_INTERNAL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetPrefetchSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetPrefetchSize { static constexpr ::std::uintptr_t rva = 0x215696B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPrefetchSize"; using Fn = Fn_GetPrefetchSize; };
    ::System::Int32 GetPrefetchSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ASSETBUNDLE_GETPREFETCHSIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ASSETBUNDLE_GETPREFETCHSIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetAllPrefetchSize_Internal = ::System::UInt64 (*)(const ::MethodInfo*);
    struct Hook_GetAllPrefetchSize_Internal { static constexpr ::std::uintptr_t rva = 0x215696C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAllPrefetchSize_Internal"; using Fn = Fn_GetAllPrefetchSize_Internal; };
    static ::System::UInt64 GetAllPrefetchSize_Internal(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ASSETBUNDLE_GETALLPREFETCHSIZE_INTERNAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt64 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ASSETBUNDLE_GETALLPREFETCHSIZE_INTERNAL_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetAllPrefetchSize = ::System::UInt64 (*)(const ::MethodInfo*);
    struct Hook_GetAllPrefetchSize { static constexpr ::std::uintptr_t rva = 0x215696D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAllPrefetchSize"; using Fn = Fn_GetAllPrefetchSize; };
    static ::System::UInt64 GetAllPrefetchSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ASSETBUNDLE_GETALLPREFETCHSIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt64 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ASSETBUNDLE_GETALLPREFETCHSIZE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_LoadAsset_Internal = ::UnityEngine::Object* (*)(void*, ::System::String*, ::System::Type*, const ::MethodInfo*);
    struct Hook_LoadAsset_Internal { static constexpr ::std::uintptr_t rva = 0x21569610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoadAsset_Internal"; using Fn = Fn_LoadAsset_Internal; };
    ::UnityEngine::Object* LoadAsset_Internal(::System::String* a1, ::System::Type* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ASSETBUNDLE_LOADASSET_INTERNAL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Object* (*)(void*, ::System::String*, ::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ASSETBUNDLE_LOADASSET_INTERNAL_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_LoadAssetWithHash_Internal = ::UnityEngine::Object* (*)(void*, ::System::Int64, ::System::Type*, const ::MethodInfo*);
    struct Hook_LoadAssetWithHash_Internal { static constexpr ::std::uintptr_t rva = 0x21569670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoadAssetWithHash_Internal"; using Fn = Fn_LoadAssetWithHash_Internal; };
    ::UnityEngine::Object* LoadAssetWithHash_Internal(::System::Int64 a1, ::System::Type* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ASSETBUNDLE_LOADASSETWITHHASH_INTERNAL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Object* (*)(void*, ::System::Int64, ::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ASSETBUNDLE_LOADASSETWITHHASH_INTERNAL_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_LoadAssetAsync = ::UnityEngine::AssetBundleRequest* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_LoadAssetAsync { static constexpr ::std::uintptr_t rva = 0x215696E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoadAssetAsync"; using Fn = Fn_LoadAssetAsync; };
    ::UnityEngine::AssetBundleRequest* LoadAssetAsync(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ASSETBUNDLE_LOADASSETASYNC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::AssetBundleRequest* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ASSETBUNDLE_LOADASSETASYNC_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LoadAssetAsync_3 = ::UnityEngine::AssetBundleRequest* (*)(void*, ::System::Int64, const ::MethodInfo*);
    struct Hook_LoadAssetAsync_3 { static constexpr ::std::uintptr_t rva = 0x21569820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoadAssetAsync"; using Fn = Fn_LoadAssetAsync_3; };
    ::UnityEngine::AssetBundleRequest* LoadAssetAsync_3(::System::Int64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ASSETBUNDLE_LOADASSETASYNC_OFFSET_3 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::AssetBundleRequest* (*)(void*, ::System::Int64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ASSETBUNDLE_LOADASSETASYNC_OFFSET_3);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LoadAssetAsync_5 = ::UnityEngine::AssetBundleRequest* (*)(void*, ::System::String*, ::System::Type*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_LoadAssetAsync_5 { static constexpr ::std::uintptr_t rva = 0x21569730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoadAssetAsync"; using Fn = Fn_LoadAssetAsync_5; };
    ::UnityEngine::AssetBundleRequest* LoadAssetAsync_5(::System::String* a1, ::System::Type* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ASSETBUNDLE_LOADASSETASYNC_OFFSET_5 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::AssetBundleRequest* (*)(void*, ::System::String*, ::System::Type*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ASSETBUNDLE_LOADASSETASYNC_OFFSET_5);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_LoadAssetAsync_6 = ::UnityEngine::AssetBundleRequest* (*)(void*, ::System::Int64, ::System::Type*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_LoadAssetAsync_6 { static constexpr ::std::uintptr_t rva = 0x21569870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoadAssetAsync"; using Fn = Fn_LoadAssetAsync_6; };
    ::UnityEngine::AssetBundleRequest* LoadAssetAsync_6(::System::Int64 a1, ::System::Type* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ASSETBUNDLE_LOADASSETASYNC_OFFSET_6 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::AssetBundleRequest* (*)(void*, ::System::Int64, ::System::Type*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ASSETBUNDLE_LOADASSETASYNC_OFFSET_6);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_LoadAssetWithSubAssets = ::Il2CppArray<::UnityEngine::Object*>* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_LoadAssetWithSubAssets { static constexpr ::std::uintptr_t rva = 0x21569910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoadAssetWithSubAssets"; using Fn = Fn_LoadAssetWithSubAssets; };
    ::Il2CppArray<::UnityEngine::Object*>* LoadAssetWithSubAssets(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ASSETBUNDLE_LOADASSETWITHSUBASSETS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::UnityEngine::Object*>* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ASSETBUNDLE_LOADASSETWITHSUBASSETS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LoadAssetWithSubAssets_3 = ::Il2CppArray<::UnityEngine::Object*>* (*)(void*, ::System::String*, ::System::Type*, const ::MethodInfo*);
    struct Hook_LoadAssetWithSubAssets_3 { static constexpr ::std::uintptr_t rva = 0x21569960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoadAssetWithSubAssets"; using Fn = Fn_LoadAssetWithSubAssets_3; };
    ::Il2CppArray<::UnityEngine::Object*>* LoadAssetWithSubAssets_3(::System::String* a1, ::System::Type* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ASSETBUNDLE_LOADASSETWITHSUBASSETS_OFFSET_3 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::UnityEngine::Object*>* (*)(void*, ::System::String*, ::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ASSETBUNDLE_LOADASSETWITHSUBASSETS_OFFSET_3);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_LoadAssetWithSubAssets_4 = ::Il2CppArray<::UnityEngine::Object*>* (*)(void*, ::System::Int64, ::System::Type*, const ::MethodInfo*);
    struct Hook_LoadAssetWithSubAssets_4 { static constexpr ::std::uintptr_t rva = 0x21569A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoadAssetWithSubAssets"; using Fn = Fn_LoadAssetWithSubAssets_4; };
    ::Il2CppArray<::UnityEngine::Object*>* LoadAssetWithSubAssets_4(::System::Int64 a1, ::System::Type* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ASSETBUNDLE_LOADASSETWITHSUBASSETS_OFFSET_4 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::UnityEngine::Object*>* (*)(void*, ::System::Int64, ::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ASSETBUNDLE_LOADASSETWITHSUBASSETS_OFFSET_4);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_RequestToUnloadAssets_2 = ::System::Void (*)(void*, ::System::String*, ::System::Type*, const ::MethodInfo*);
    struct Hook_RequestToUnloadAssets_2 { static constexpr ::std::uintptr_t rva = 0x21569B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RequestToUnloadAssets"; using Fn = Fn_RequestToUnloadAssets_2; };
    ::System::Void RequestToUnloadAssets_2(::System::String* a1, ::System::Type* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ASSETBUNDLE_REQUESTTOUNLOADASSETS_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ASSETBUNDLE_REQUESTTOUNLOADASSETS_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_RequestToUnloadAssets_4 = ::System::Void (*)(void*, ::System::Int64, ::System::Type*, const ::MethodInfo*);
    struct Hook_RequestToUnloadAssets_4 { static constexpr ::std::uintptr_t rva = 0x21569B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RequestToUnloadAssets"; using Fn = Fn_RequestToUnloadAssets_4; };
    ::System::Void RequestToUnloadAssets_4(::System::Int64 a1, ::System::Type* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ASSETBUNDLE_REQUESTTOUNLOADASSETS_OFFSET_4 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int64, ::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ASSETBUNDLE_REQUESTTOUNLOADASSETS_OFFSET_4);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_CommitAllUnloadAssetRequests = ::System::Int32 (*)(const ::MethodInfo*);
    struct Hook_CommitAllUnloadAssetRequests { static constexpr ::std::uintptr_t rva = 0x21569B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CommitAllUnloadAssetRequests"; using Fn = Fn_CommitAllUnloadAssetRequests; };
    static ::System::Int32 CommitAllUnloadAssetRequests(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ASSETBUNDLE_COMMITALLUNLOADASSETREQUESTS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ASSETBUNDLE_COMMITALLUNLOADASSETREQUESTS_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_SetAllowAssetBundleUnloadAssets = ::System::Void (*)(::System::Boolean, const ::MethodInfo*);
    struct Hook_SetAllowAssetBundleUnloadAssets { static constexpr ::std::uintptr_t rva = 0x21569B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetAllowAssetBundleUnloadAssets"; using Fn = Fn_SetAllowAssetBundleUnloadAssets; };
    static ::System::Void SetAllowAssetBundleUnloadAssets(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ASSETBUNDLE_SETALLOWASSETBUNDLEUNLOADASSETS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ASSETBUNDLE_SETALLOWASSETBUNDLEUNLOADASSETS_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_SetAllowValidateDependencyOnUnloading = ::System::Void (*)(::System::Boolean, const ::MethodInfo*);
    struct Hook_SetAllowValidateDependencyOnUnloading { static constexpr ::std::uintptr_t rva = 0x21569BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetAllowValidateDependencyOnUnloading"; using Fn = Fn_SetAllowValidateDependencyOnUnloading; };
    static ::System::Void SetAllowValidateDependencyOnUnloading(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ASSETBUNDLE_SETALLOWVALIDATEDEPENDENCYONUNLOADING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ASSETBUNDLE_SETALLOWVALIDATEDEPENDENCYONUNLOADING_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetAllowAssetBundleUnloadAssets = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_GetAllowAssetBundleUnloadAssets { static constexpr ::std::uintptr_t rva = 0x21569BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAllowAssetBundleUnloadAssets"; using Fn = Fn_GetAllowAssetBundleUnloadAssets; };
    static ::System::Boolean GetAllowAssetBundleUnloadAssets(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ASSETBUNDLE_GETALLOWASSETBUNDLEUNLOADASSETS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ASSETBUNDLE_GETALLOWASSETBUNDLEUNLOADASSETS_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_LoadAssetWithSubAssetsAsync = ::UnityEngine::AssetBundleRequest* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_LoadAssetWithSubAssetsAsync { static constexpr ::std::uintptr_t rva = 0x21569BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoadAssetWithSubAssetsAsync"; using Fn = Fn_LoadAssetWithSubAssetsAsync; };
    ::UnityEngine::AssetBundleRequest* LoadAssetWithSubAssetsAsync(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ASSETBUNDLE_LOADASSETWITHSUBASSETSASYNC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::AssetBundleRequest* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ASSETBUNDLE_LOADASSETWITHSUBASSETSASYNC_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LoadAssetWithSubAssetsAsync_3 = ::UnityEngine::AssetBundleRequest* (*)(void*, ::System::String*, ::System::Type*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_LoadAssetWithSubAssetsAsync_3 { static constexpr ::std::uintptr_t rva = 0x21569C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoadAssetWithSubAssetsAsync"; using Fn = Fn_LoadAssetWithSubAssetsAsync_3; };
    ::UnityEngine::AssetBundleRequest* LoadAssetWithSubAssetsAsync_3(::System::String* a1, ::System::Type* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ASSETBUNDLE_LOADASSETWITHSUBASSETSASYNC_OFFSET_3 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::AssetBundleRequest* (*)(void*, ::System::String*, ::System::Type*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ASSETBUNDLE_LOADASSETWITHSUBASSETSASYNC_OFFSET_3);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_LoadAssetWithSubAssetsAsync_4 = ::UnityEngine::AssetBundleRequest* (*)(void*, ::System::Int64, ::System::Type*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_LoadAssetWithSubAssetsAsync_4 { static constexpr ::std::uintptr_t rva = 0x21569D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoadAssetWithSubAssetsAsync"; using Fn = Fn_LoadAssetWithSubAssetsAsync_4; };
    ::UnityEngine::AssetBundleRequest* LoadAssetWithSubAssetsAsync_4(::System::Int64 a1, ::System::Type* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ASSETBUNDLE_LOADASSETWITHSUBASSETSASYNC_OFFSET_4 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::AssetBundleRequest* (*)(void*, ::System::Int64, ::System::Type*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ASSETBUNDLE_LOADASSETWITHSUBASSETSASYNC_OFFSET_4);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_LoadAllAssets = ::Il2CppArray<::UnityEngine::Object*>* (*)(void*, const ::MethodInfo*);
    struct Hook_LoadAllAssets { static constexpr ::std::uintptr_t rva = 0x21569DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoadAllAssets"; using Fn = Fn_LoadAllAssets; };
    ::Il2CppArray<::UnityEngine::Object*>* LoadAllAssets(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ASSETBUNDLE_LOADALLASSETS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::UnityEngine::Object*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ASSETBUNDLE_LOADALLASSETS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_LoadAllAssets_3 = ::Il2CppArray<::UnityEngine::Object*>* (*)(void*, ::System::Type*, const ::MethodInfo*);
    struct Hook_LoadAllAssets_3 { static constexpr ::std::uintptr_t rva = 0x21569E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoadAllAssets"; using Fn = Fn_LoadAllAssets_3; };
    ::Il2CppArray<::UnityEngine::Object*>* LoadAllAssets_3(::System::Type* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ASSETBUNDLE_LOADALLASSETS_OFFSET_3 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::UnityEngine::Object*>* (*)(void*, ::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ASSETBUNDLE_LOADALLASSETS_OFFSET_3);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LoadAllAssetsAsync = ::UnityEngine::AssetBundleRequest* (*)(void*, const ::MethodInfo*);
    struct Hook_LoadAllAssetsAsync { static constexpr ::std::uintptr_t rva = 0x21569F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoadAllAssetsAsync"; using Fn = Fn_LoadAllAssetsAsync; };
    ::UnityEngine::AssetBundleRequest* LoadAllAssetsAsync(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ASSETBUNDLE_LOADALLASSETSASYNC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::AssetBundleRequest* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ASSETBUNDLE_LOADALLASSETSASYNC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_LoadAllAssetsAsync_3 = ::UnityEngine::AssetBundleRequest* (*)(void*, ::System::Type*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_LoadAllAssetsAsync_3 { static constexpr ::std::uintptr_t rva = 0x21569FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoadAllAssetsAsync"; using Fn = Fn_LoadAllAssetsAsync_3; };
    ::UnityEngine::AssetBundleRequest* LoadAllAssetsAsync_3(::System::Type* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ASSETBUNDLE_LOADALLASSETSASYNC_OFFSET_3 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::AssetBundleRequest* (*)(void*, ::System::Type*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ASSETBUNDLE_LOADALLASSETSASYNC_OFFSET_3);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_InstantiatePrefab = ::UnityEngine::GameObject* (*)(void*, ::System::Int64, ::System::Boolean, const ::MethodInfo*);
    struct Hook_InstantiatePrefab { static constexpr ::std::uintptr_t rva = 0x2156A050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InstantiatePrefab"; using Fn = Fn_InstantiatePrefab; };
    ::UnityEngine::GameObject* InstantiatePrefab(::System::Int64 a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ASSETBUNDLE_INSTANTIATEPREFAB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GameObject* (*)(void*, ::System::Int64, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ASSETBUNDLE_INSTANTIATEPREFAB_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_InstantiatePrefab_Internal = ::UnityEngine::GameObject* (*)(void*, ::System::String*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_InstantiatePrefab_Internal { static constexpr ::std::uintptr_t rva = 0x2156A060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InstantiatePrefab_Internal"; using Fn = Fn_InstantiatePrefab_Internal; };
    ::UnityEngine::GameObject* InstantiatePrefab_Internal(::System::String* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ASSETBUNDLE_INSTANTIATEPREFAB_INTERNAL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GameObject* (*)(void*, ::System::String*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ASSETBUNDLE_INSTANTIATEPREFAB_INTERNAL_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_InstantiatePrefab_2 = ::UnityEngine::GameObject* (*)(void*, ::System::String*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_InstantiatePrefab_2 { static constexpr ::std::uintptr_t rva = 0x2156A070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InstantiatePrefab"; using Fn = Fn_InstantiatePrefab_2; };
    ::UnityEngine::GameObject* InstantiatePrefab_2(::System::String* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ASSETBUNDLE_INSTANTIATEPREFAB_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GameObject* (*)(void*, ::System::String*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ASSETBUNDLE_INSTANTIATEPREFAB_OFFSET_2);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_InstantiatePrefabAsync = ::UnityEngine::AssetBundleInstantiatePrefabRequest* (*)(void*, ::System::Int64, ::System::Boolean, const ::MethodInfo*);
    struct Hook_InstantiatePrefabAsync { static constexpr ::std::uintptr_t rva = 0x2156A120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InstantiatePrefabAsync"; using Fn = Fn_InstantiatePrefabAsync; };
    ::UnityEngine::AssetBundleInstantiatePrefabRequest* InstantiatePrefabAsync(::System::Int64 a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ASSETBUNDLE_INSTANTIATEPREFABASYNC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::AssetBundleInstantiatePrefabRequest* (*)(void*, ::System::Int64, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ASSETBUNDLE_INSTANTIATEPREFABASYNC_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_InstantiatePrefabAsync_Internal = ::UnityEngine::AssetBundleInstantiatePrefabRequest* (*)(void*, ::System::String*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_InstantiatePrefabAsync_Internal { static constexpr ::std::uintptr_t rva = 0x2156A130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InstantiatePrefabAsync_Internal"; using Fn = Fn_InstantiatePrefabAsync_Internal; };
    ::UnityEngine::AssetBundleInstantiatePrefabRequest* InstantiatePrefabAsync_Internal(::System::String* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ASSETBUNDLE_INSTANTIATEPREFABASYNC_INTERNAL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::AssetBundleInstantiatePrefabRequest* (*)(void*, ::System::String*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ASSETBUNDLE_INSTANTIATEPREFABASYNC_INTERNAL_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_InstantiatePrefabAsync_2 = ::UnityEngine::AssetBundleInstantiatePrefabRequest* (*)(void*, ::System::String*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_InstantiatePrefabAsync_2 { static constexpr ::std::uintptr_t rva = 0x2156A140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InstantiatePrefabAsync"; using Fn = Fn_InstantiatePrefabAsync_2; };
    ::UnityEngine::AssetBundleInstantiatePrefabRequest* InstantiatePrefabAsync_2(::System::String* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ASSETBUNDLE_INSTANTIATEPREFABASYNC_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::AssetBundleInstantiatePrefabRequest* (*)(void*, ::System::String*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ASSETBUNDLE_INSTANTIATEPREFABASYNC_OFFSET_2);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_LoadBinaryPrefab = ::UnityEngine::BinaryPrefabAsset* (*)(void*, ::System::Int64, const ::MethodInfo*);
    struct Hook_LoadBinaryPrefab { static constexpr ::std::uintptr_t rva = 0x2156A1F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoadBinaryPrefab"; using Fn = Fn_LoadBinaryPrefab; };
    ::UnityEngine::BinaryPrefabAsset* LoadBinaryPrefab(::System::Int64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ASSETBUNDLE_LOADBINARYPREFAB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::BinaryPrefabAsset* (*)(void*, ::System::Int64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ASSETBUNDLE_LOADBINARYPREFAB_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LoadBinaryPrefabAsset_Internal = ::UnityEngine::BinaryPrefabAsset* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_LoadBinaryPrefabAsset_Internal { static constexpr ::std::uintptr_t rva = 0x2156A200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoadBinaryPrefabAsset_Internal"; using Fn = Fn_LoadBinaryPrefabAsset_Internal; };
    ::UnityEngine::BinaryPrefabAsset* LoadBinaryPrefabAsset_Internal(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ASSETBUNDLE_LOADBINARYPREFABASSET_INTERNAL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::BinaryPrefabAsset* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ASSETBUNDLE_LOADBINARYPREFABASSET_INTERNAL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LoadBinaryPrefab_2 = ::UnityEngine::BinaryPrefabAsset* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_LoadBinaryPrefab_2 { static constexpr ::std::uintptr_t rva = 0x2156A210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoadBinaryPrefab"; using Fn = Fn_LoadBinaryPrefab_2; };
    ::UnityEngine::BinaryPrefabAsset* LoadBinaryPrefab_2(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ASSETBUNDLE_LOADBINARYPREFAB_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::BinaryPrefabAsset* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ASSETBUNDLE_LOADBINARYPREFAB_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LoadBinaryPrefabAsync = ::UnityEngine::AssetBundleRequest* (*)(void*, ::System::Int64, const ::MethodInfo*);
    struct Hook_LoadBinaryPrefabAsync { static constexpr ::std::uintptr_t rva = 0x2156A290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoadBinaryPrefabAsync"; using Fn = Fn_LoadBinaryPrefabAsync; };
    ::UnityEngine::AssetBundleRequest* LoadBinaryPrefabAsync(::System::Int64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ASSETBUNDLE_LOADBINARYPREFABASYNC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::AssetBundleRequest* (*)(void*, ::System::Int64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ASSETBUNDLE_LOADBINARYPREFABASYNC_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LoadBinaryPrefabAssetAsync_Internal = ::UnityEngine::AssetBundleRequest* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_LoadBinaryPrefabAssetAsync_Internal { static constexpr ::std::uintptr_t rva = 0x2156A2A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoadBinaryPrefabAssetAsync_Internal"; using Fn = Fn_LoadBinaryPrefabAssetAsync_Internal; };
    ::UnityEngine::AssetBundleRequest* LoadBinaryPrefabAssetAsync_Internal(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ASSETBUNDLE_LOADBINARYPREFABASSETASYNC_INTERNAL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::AssetBundleRequest* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ASSETBUNDLE_LOADBINARYPREFABASSETASYNC_INTERNAL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LoadBinaryPrefabAsync_2 = ::UnityEngine::AssetBundleRequest* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_LoadBinaryPrefabAsync_2 { static constexpr ::std::uintptr_t rva = 0x2156A2B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoadBinaryPrefabAsync"; using Fn = Fn_LoadBinaryPrefabAsync_2; };
    ::UnityEngine::AssetBundleRequest* LoadBinaryPrefabAsync_2(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ASSETBUNDLE_LOADBINARYPREFABASYNC_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::AssetBundleRequest* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ASSETBUNDLE_LOADBINARYPREFABASYNC_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LoadAssetAsync_Internal = ::UnityEngine::AssetBundleRequest* (*)(void*, ::System::String*, ::System::Type*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_LoadAssetAsync_Internal { static constexpr ::std::uintptr_t rva = 0x215698F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoadAssetAsync_Internal"; using Fn = Fn_LoadAssetAsync_Internal; };
    ::UnityEngine::AssetBundleRequest* LoadAssetAsync_Internal(::System::String* a1, ::System::Type* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ASSETBUNDLE_LOADASSETASYNC_INTERNAL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::AssetBundleRequest* (*)(void*, ::System::String*, ::System::Type*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ASSETBUNDLE_LOADASSETASYNC_INTERNAL_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_LoadAssetAsyncWithHash_Internal = ::UnityEngine::AssetBundleRequest* (*)(void*, ::System::Int64, ::System::Type*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_LoadAssetAsyncWithHash_Internal { static constexpr ::std::uintptr_t rva = 0x21569900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoadAssetAsyncWithHash_Internal"; using Fn = Fn_LoadAssetAsyncWithHash_Internal; };
    ::UnityEngine::AssetBundleRequest* LoadAssetAsyncWithHash_Internal(::System::Int64 a1, ::System::Type* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ASSETBUNDLE_LOADASSETASYNCWITHHASH_INTERNAL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::AssetBundleRequest* (*)(void*, ::System::Int64, ::System::Type*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ASSETBUNDLE_LOADASSETASYNCWITHHASH_INTERNAL_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_Unload = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Unload { static constexpr ::std::uintptr_t rva = 0x2156A360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Unload"; using Fn = Fn_Unload; };
    ::System::Void Unload(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ASSETBUNDLE_UNLOAD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ASSETBUNDLE_UNLOAD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LoadAssetWithSubAssets_Internal = ::Il2CppArray<::UnityEngine::Object*>* (*)(void*, ::System::String*, ::System::Type*, const ::MethodInfo*);
    struct Hook_LoadAssetWithSubAssets_Internal { static constexpr ::std::uintptr_t rva = 0x21569A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoadAssetWithSubAssets_Internal"; using Fn = Fn_LoadAssetWithSubAssets_Internal; };
    ::Il2CppArray<::UnityEngine::Object*>* LoadAssetWithSubAssets_Internal(::System::String* a1, ::System::Type* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ASSETBUNDLE_LOADASSETWITHSUBASSETS_INTERNAL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::UnityEngine::Object*>* (*)(void*, ::System::String*, ::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ASSETBUNDLE_LOADASSETWITHSUBASSETS_INTERNAL_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_LoadAssetWithSubAssetsWithHash_Internal = ::Il2CppArray<::UnityEngine::Object*>* (*)(void*, ::System::Int64, ::System::Type*, const ::MethodInfo*);
    struct Hook_LoadAssetWithSubAssetsWithHash_Internal { static constexpr ::std::uintptr_t rva = 0x21569B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoadAssetWithSubAssetsWithHash_Internal"; using Fn = Fn_LoadAssetWithSubAssetsWithHash_Internal; };
    ::Il2CppArray<::UnityEngine::Object*>* LoadAssetWithSubAssetsWithHash_Internal(::System::Int64 a1, ::System::Type* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ASSETBUNDLE_LOADASSETWITHSUBASSETSWITHHASH_INTERNAL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::UnityEngine::Object*>* (*)(void*, ::System::Int64, ::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ASSETBUNDLE_LOADASSETWITHSUBASSETSWITHHASH_INTERNAL_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_RequestToUnloadAssets_Internal = ::System::Void (*)(void*, ::System::String*, ::System::Type*, const ::MethodInfo*);
    struct Hook_RequestToUnloadAssets_Internal { static constexpr ::std::uintptr_t rva = 0x21569B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RequestToUnloadAssets_Internal"; using Fn = Fn_RequestToUnloadAssets_Internal; };
    ::System::Void RequestToUnloadAssets_Internal(::System::String* a1, ::System::Type* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ASSETBUNDLE_REQUESTTOUNLOADASSETS_INTERNAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ASSETBUNDLE_REQUESTTOUNLOADASSETS_INTERNAL_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_RequestToUnloadAssetsWithHash_Internal = ::System::Void (*)(void*, ::System::Int64, ::System::Type*, const ::MethodInfo*);
    struct Hook_RequestToUnloadAssetsWithHash_Internal { static constexpr ::std::uintptr_t rva = 0x21569B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RequestToUnloadAssetsWithHash_Internal"; using Fn = Fn_RequestToUnloadAssetsWithHash_Internal; };
    ::System::Void RequestToUnloadAssetsWithHash_Internal(::System::Int64 a1, ::System::Type* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ASSETBUNDLE_REQUESTTOUNLOADASSETSWITHHASH_INTERNAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int64, ::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ASSETBUNDLE_REQUESTTOUNLOADASSETSWITHHASH_INTERNAL_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_CommitAllUnloadAssetRequests_Internal = ::System::Int32 (*)(const ::MethodInfo*);
    struct Hook_CommitAllUnloadAssetRequests_Internal { static constexpr ::std::uintptr_t rva = 0x21569B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CommitAllUnloadAssetRequests_Internal"; using Fn = Fn_CommitAllUnloadAssetRequests_Internal; };
    static ::System::Int32 CommitAllUnloadAssetRequests_Internal(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ASSETBUNDLE_COMMITALLUNLOADASSETREQUESTS_INTERNAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ASSETBUNDLE_COMMITALLUNLOADASSETREQUESTS_INTERNAL_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetAsyncLoadReport = ::System::String* (*)(const ::MethodInfo*);
    struct Hook_GetAsyncLoadReport { static constexpr ::std::uintptr_t rva = 0x2156A370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAsyncLoadReport"; using Fn = Fn_GetAsyncLoadReport; };
    static ::System::String* GetAsyncLoadReport(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ASSETBUNDLE_GETASYNCLOADREPORT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ASSETBUNDLE_GETASYNCLOADREPORT_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_LoadAssetWithSubAssetsAsync_Internal = ::UnityEngine::AssetBundleRequest* (*)(void*, ::System::String*, ::System::Type*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_LoadAssetWithSubAssetsAsync_Internal { static constexpr ::std::uintptr_t rva = 0x21569D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoadAssetWithSubAssetsAsync_Internal"; using Fn = Fn_LoadAssetWithSubAssetsAsync_Internal; };
    ::UnityEngine::AssetBundleRequest* LoadAssetWithSubAssetsAsync_Internal(::System::String* a1, ::System::Type* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ASSETBUNDLE_LOADASSETWITHSUBASSETSASYNC_INTERNAL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::AssetBundleRequest* (*)(void*, ::System::String*, ::System::Type*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ASSETBUNDLE_LOADASSETWITHSUBASSETSASYNC_INTERNAL_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_LoadAssetWithSubAssetsAsyncWithHash_Internal = ::UnityEngine::AssetBundleRequest* (*)(void*, ::System::Int64, ::System::Type*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_LoadAssetWithSubAssetsAsyncWithHash_Internal { static constexpr ::std::uintptr_t rva = 0x21569DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoadAssetWithSubAssetsAsyncWithHash_Internal"; using Fn = Fn_LoadAssetWithSubAssetsAsyncWithHash_Internal; };
    ::UnityEngine::AssetBundleRequest* LoadAssetWithSubAssetsAsyncWithHash_Internal(::System::Int64 a1, ::System::Type* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ASSETBUNDLE_LOADASSETWITHSUBASSETSASYNCWITHHASH_INTERNAL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::AssetBundleRequest* (*)(void*, ::System::Int64, ::System::Type*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ASSETBUNDLE_LOADASSETWITHSUBASSETSASYNCWITHHASH_INTERNAL_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_SetAllowAssetBundleUnloadAssets_Internal = ::System::Void (*)(::System::Boolean, const ::MethodInfo*);
    struct Hook_SetAllowAssetBundleUnloadAssets_Internal { static constexpr ::std::uintptr_t rva = 0x21569B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetAllowAssetBundleUnloadAssets_Internal"; using Fn = Fn_SetAllowAssetBundleUnloadAssets_Internal; };
    static ::System::Void SetAllowAssetBundleUnloadAssets_Internal(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ASSETBUNDLE_SETALLOWASSETBUNDLEUNLOADASSETS_INTERNAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ASSETBUNDLE_SETALLOWASSETBUNDLEUNLOADASSETS_INTERNAL_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_SetAllowValidateDependencyOnUnloading_Internal = ::System::Void (*)(::System::Boolean, const ::MethodInfo*);
    struct Hook_SetAllowValidateDependencyOnUnloading_Internal { static constexpr ::std::uintptr_t rva = 0x21569BB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetAllowValidateDependencyOnUnloading_Internal"; using Fn = Fn_SetAllowValidateDependencyOnUnloading_Internal; };
    static ::System::Void SetAllowValidateDependencyOnUnloading_Internal(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ASSETBUNDLE_SETALLOWVALIDATEDEPENDENCYONUNLOADING_INTERNAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ASSETBUNDLE_SETALLOWVALIDATEDEPENDENCYONUNLOADING_INTERNAL_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetAllowAssetBundleUnloadAssets_Internal = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_GetAllowAssetBundleUnloadAssets_Internal { static constexpr ::std::uintptr_t rva = 0x2156A380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAllowAssetBundleUnloadAssets_Internal"; using Fn = Fn_GetAllowAssetBundleUnloadAssets_Internal; };
    static ::System::Boolean GetAllowAssetBundleUnloadAssets_Internal(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ASSETBUNDLE_GETALLOWASSETBUNDLEUNLOADASSETS_INTERNAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ASSETBUNDLE_GETALLOWASSETBUNDLEUNLOADASSETS_INTERNAL_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_SetInternalAssetsInstanceIdEnd = ::System::Void (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_SetInternalAssetsInstanceIdEnd { static constexpr ::std::uintptr_t rva = 0x2156A390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetInternalAssetsInstanceIdEnd"; using Fn = Fn_SetInternalAssetsInstanceIdEnd; };
    static ::System::Void SetInternalAssetsInstanceIdEnd(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ASSETBUNDLE_SETINTERNALASSETSINSTANCEIDEND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ASSETBUNDLE_SETINTERNALASSETSINSTANCEIDEND_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetInternalAssetsInstanceIdEnd = ::System::Int32 (*)(const ::MethodInfo*);
    struct Hook_GetInternalAssetsInstanceIdEnd { static constexpr ::std::uintptr_t rva = 0x2156A3A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetInternalAssetsInstanceIdEnd"; using Fn = Fn_GetInternalAssetsInstanceIdEnd; };
    static ::System::Int32 GetInternalAssetsInstanceIdEnd(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ASSETBUNDLE_GETINTERNALASSETSINSTANCEIDEND_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ASSETBUNDLE_GETINTERNALASSETSINSTANCEIDEND_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_RecompressAssetBundleAsync = ::UnityEngine::AssetBundleRecompressOperation* (*)(::System::String*, ::System::String*, ::UnityEngine::BuildCompression, ::System::UInt32, ::UnityEngine::ThreadPriority, const ::MethodInfo*);
    struct Hook_RecompressAssetBundleAsync { static constexpr ::std::uintptr_t rva = 0x2156A3B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RecompressAssetBundleAsync"; using Fn = Fn_RecompressAssetBundleAsync; };
    static ::UnityEngine::AssetBundleRecompressOperation* RecompressAssetBundleAsync(::System::String* a1, ::System::String* a2, ::UnityEngine::BuildCompression a3, ::System::UInt32 a4, ::UnityEngine::ThreadPriority a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ASSETBUNDLE_RECOMPRESSASSETBUNDLEASYNC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::AssetBundleRecompressOperation* (*)(::System::String*, ::System::String*, ::UnityEngine::BuildCompression, ::System::UInt32, ::UnityEngine::ThreadPriority, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ASSETBUNDLE_RECOMPRESSASSETBUNDLEASYNC_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_RecompressAssetBundleAsync_Internal = ::UnityEngine::AssetBundleRecompressOperation* (*)(::System::String*, ::System::String*, ::UnityEngine::BuildCompression, ::System::UInt32, ::UnityEngine::ThreadPriority, const ::MethodInfo*);
    struct Hook_RecompressAssetBundleAsync_Internal { static constexpr ::std::uintptr_t rva = 0x2156A3E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RecompressAssetBundleAsync_Internal"; using Fn = Fn_RecompressAssetBundleAsync_Internal; };
    static ::UnityEngine::AssetBundleRecompressOperation* RecompressAssetBundleAsync_Internal(::System::String* a1, ::System::String* a2, ::UnityEngine::BuildCompression a3, ::System::UInt32 a4, ::UnityEngine::ThreadPriority a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ASSETBUNDLE_RECOMPRESSASSETBUNDLEASYNC_INTERNAL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::AssetBundleRecompressOperation* (*)(::System::String*, ::System::String*, ::UnityEngine::BuildCompression, ::System::UInt32, ::UnityEngine::ThreadPriority, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ASSETBUNDLE_RECOMPRESSASSETBUNDLEASYNC_INTERNAL_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_get_memoryBudgetKB = ::System::UInt32 (*)(const ::MethodInfo*);
    struct Hook_get_memoryBudgetKB { static constexpr ::std::uintptr_t rva = 0x2156A400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_memoryBudgetKB"; using Fn = Fn_get_memoryBudgetKB; };
    static ::System::UInt32 get_memoryBudgetKB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ASSETBUNDLE_GET_MEMORYBUDGETKB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ASSETBUNDLE_GET_MEMORYBUDGETKB_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_set_memoryBudgetKB = ::System::Void (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_set_memoryBudgetKB { static constexpr ::std::uintptr_t rva = 0x2156A440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_memoryBudgetKB"; using Fn = Fn_set_memoryBudgetKB; };
    static ::System::Void set_memoryBudgetKB(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ASSETBUNDLE_SET_MEMORYBUDGETKB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ASSETBUNDLE_SET_MEMORYBUDGETKB_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_SetPrefetchMemMax = ::System::Void (*)(::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_SetPrefetchMemMax { static constexpr ::std::uintptr_t rva = 0x2156A520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetPrefetchMemMax"; using Fn = Fn_SetPrefetchMemMax; };
    static ::System::Void SetPrefetchMemMax(::System::UInt32 a1, ::System::UInt32 a2, ::System::UInt32 a3, ::System::UInt32 a4, ::System::UInt32 a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ASSETBUNDLE_SETPREFETCHMEMMAX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ASSETBUNDLE_SETPREFETCHMEMMAX_OFFSET);
        sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_SetPrefetchMem = ::System::Void (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_SetPrefetchMem { static constexpr ::std::uintptr_t rva = 0x2156A530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetPrefetchMem"; using Fn = Fn_SetPrefetchMem; };
    static ::System::Void SetPrefetchMem(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ASSETBUNDLE_SETPREFETCHMEM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ASSETBUNDLE_SETPREFETCHMEM_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetAllChunkBytes = ::System::UInt64 (*)(const ::MethodInfo*);
    struct Hook_GetAllChunkBytes { static constexpr ::std::uintptr_t rva = 0x2156A540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAllChunkBytes"; using Fn = Fn_GetAllChunkBytes; };
    static ::System::UInt64 GetAllChunkBytes(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ASSETBUNDLE_GETALLCHUNKBYTES_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt64 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ASSETBUNDLE_GETALLCHUNKBYTES_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetAssetBundleHash = ::System::Int64 (*)(::System::String*, const ::MethodInfo*);
    struct Hook_GetAssetBundleHash { static constexpr ::std::uintptr_t rva = 0x2156A550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAssetBundleHash"; using Fn = Fn_GetAssetBundleHash; };
    static ::System::Int64 GetAssetBundleHash(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ASSETBUNDLE_GETASSETBUNDLEHASH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ASSETBUNDLE_GETASSETBUNDLEHASH_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetAssetBundleHashInternal = ::System::Int64 (*)(::System::String*, const ::MethodInfo*);
    struct Hook_GetAssetBundleHashInternal { static constexpr ::std::uintptr_t rva = 0x2156A560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAssetBundleHashInternal"; using Fn = Fn_GetAssetBundleHashInternal; };
    static ::System::Int64 GetAssetBundleHashInternal(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ASSETBUNDLE_GETASSETBUNDLEHASHINTERNAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ASSETBUNDLE_GETASSETBUNDLEHASHINTERNAL_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_RecompressAssetBundleAsync_Internal_Injected = ::UnityEngine::AssetBundleRecompressOperation* (*)(::System::String*, ::System::String*, ::UnityEngine::BuildCompression*, ::System::UInt32, ::UnityEngine::ThreadPriority, const ::MethodInfo*);
    struct Hook_RecompressAssetBundleAsync_Internal_Injected { static constexpr ::std::uintptr_t rva = 0x2156A3F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RecompressAssetBundleAsync_Internal_Injected"; using Fn = Fn_RecompressAssetBundleAsync_Internal_Injected; };
    static ::UnityEngine::AssetBundleRecompressOperation* RecompressAssetBundleAsync_Internal_Injected(::System::String* a1, ::System::String* a2, ::UnityEngine::BuildCompression* a3, ::System::UInt32 a4, ::UnityEngine::ThreadPriority a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ASSETBUNDLE_RECOMPRESSASSETBUNDLEASYNC_INTERNAL_INJECTED_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::AssetBundleRecompressOperation* (*)(::System::String*, ::System::String*, ::UnityEngine::BuildCompression*, ::System::UInt32, ::UnityEngine::ThreadPriority, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ASSETBUNDLE_RECOMPRESSASSETBUNDLEASYNC_INTERNAL_INJECTED_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AssetBundle) == 0x18, "AssetBundle size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine
