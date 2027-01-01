#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/HoudiniEngineUnity_FE6F7B/ha/HAPI_PartInfo.h"
#include "unitysdk/types/HoudiniEngineUnity_FE6F7B/he/HEU_GenerateOptions.h"
#include "unitysdk/types/HoudiniEngineUnity_FE6F7B/he/HEU_ThreadedTask.h"
#include "unitysdk/types/HoudiniEngineUnity_FE6F7B/he/HEU_ThreadedTaskLoadGeo__LoadType.h"

#define HOUDINIENGINEUNITY_HEU_THREADEDTASKLOADGEO_CTOR_OFFSET UNITYSDK_OFFSET(0x1D93DC80)
#define HOUDINIENGINEUNITY_HEU_THREADEDTASKLOADGEO_SETUPLOAD_OFFSET UNITYSDK_OFFSET(0x1D936E10)
#define HOUDINIENGINEUNITY_HEU_THREADEDTASKLOADGEO_SETUPLOADNODE_OFFSET UNITYSDK_OFFSET(0x1D936FC0)
#define HOUDINIENGINEUNITY_HEU_THREADEDTASKLOADGEO_SETUPLOADFILE_OFFSET UNITYSDK_OFFSET(0x1D936FF0)
#define HOUDINIENGINEUNITY_HEU_THREADEDTASKLOADGEO_SETUPLOADASSET_OFFSET UNITYSDK_OFFSET(0x1D937020)
#define HOUDINIENGINEUNITY_HEU_THREADEDTASKLOADGEO_SETLOADCALLBACK_OFFSET UNITYSDK_OFFSET(0x1D937050)
#define HOUDINIENGINEUNITY_HEU_THREADEDTASKLOADGEO_DOWORK_OFFSET UNITYSDK_OFFSET(0x1D937060)
#define HOUDINIENGINEUNITY_HEU_THREADEDTASKLOADGEO_COOKNODE_OFFSET UNITYSDK_OFFSET(0x1D937790)
#define HOUDINIENGINEUNITY_HEU_THREADEDTASKLOADGEO_LOADOBJECTBUFFERS_OFFSET UNITYSDK_OFFSET(0x1D937A10)
#define HOUDINIENGINEUNITY_HEU_THREADEDTASKLOADGEO_LOADNODEBUFFER_OFFSET UNITYSDK_OFFSET(0x1D937D90)
#define HOUDINIENGINEUNITY_HEU_THREADEDTASKLOADGEO_BUILDBUFFERIDSMAP_OFFSET UNITYSDK_OFFSET(0x1D93AED0)
#define HOUDINIENGINEUNITY_HEU_THREADEDTASKLOADGEO_DOFILELOAD_OFFSET UNITYSDK_OFFSET(0x1D93B4F0)
#define HOUDINIENGINEUNITY_HEU_THREADEDTASKLOADGEO_DOASSETLOAD_OFFSET UNITYSDK_OFFSET(0x1D93BA40)
#define HOUDINIENGINEUNITY_HEU_THREADEDTASKLOADGEO_QUERYPARTS_OFFSET UNITYSDK_OFFSET(0x1D9381A0)
#define HOUDINIENGINEUNITY_HEU_THREADEDTASKLOADGEO_ONCOMPLETE_OFFSET UNITYSDK_OFFSET(0x1D93BF80)
#define HOUDINIENGINEUNITY_HEU_THREADEDTASKLOADGEO_ONSTOPPED_OFFSET UNITYSDK_OFFSET(0x1D93C020)
#define HOUDINIENGINEUNITY_HEU_THREADEDTASKLOADGEO_CLEANUP_OFFSET UNITYSDK_OFFSET(0x1D93C040)
#define HOUDINIENGINEUNITY_HEU_THREADEDTASKLOADGEO_CREATELOGSTRING_OFFSET UNITYSDK_OFFSET(0x1D93C050)
#define HOUDINIENGINEUNITY_HEU_THREADEDTASKLOADGEO_APPENDLOG_OFFSET UNITYSDK_OFFSET(0x1D937620)
#define HOUDINIENGINEUNITY_HEU_THREADEDTASKLOADGEO_SETLOG_OFFSET UNITYSDK_OFFSET(0x1D93C190)
#define HOUDINIENGINEUNITY_HEU_THREADEDTASKLOADGEO_CREATEFILENODE_OFFSET UNITYSDK_OFFSET(0x1D93B720)
#define HOUDINIENGINEUNITY_HEU_THREADEDTASKLOADGEO_GETCOOKNODEID_OFFSET UNITYSDK_OFFSET(0x1D93C2E0)
#define HOUDINIENGINEUNITY_HEU_THREADEDTASKLOADGEO_GETDISPLAYNODEID_OFFSET UNITYSDK_OFFSET(0x1D93B810)
#define HOUDINIENGINEUNITY_HEU_THREADEDTASKLOADGEO_SETFILEPARM_OFFSET UNITYSDK_OFFSET(0x1D93B8D0)
#define HOUDINIENGINEUNITY_HEU_THREADEDTASKLOADGEO_SLEEP_OFFSET UNITYSDK_OFFSET(0x1D937A00)
#define HOUDINIENGINEUNITY_HEU_THREADEDTASKLOADGEO_GENERATETERRAINBUFFERS_OFFSET UNITYSDK_OFFSET(0x1D938DD0)
#define HOUDINIENGINEUNITY_HEU_THREADEDTASKLOADGEO_LOADSTRINGFROMATTRIBUTE_OFFSET UNITYSDK_OFFSET(0x1D93C300)
#define HOUDINIENGINEUNITY_HEU_THREADEDTASKLOADGEO_LOADFLOATFROMATTRIBUTE_OFFSET UNITYSDK_OFFSET(0x1D93C380)
#define HOUDINIENGINEUNITY_HEU_THREADEDTASKLOADGEO_LOADLAYERCOLORFROMATTRIBUTE_OFFSET UNITYSDK_OFFSET(0x1D93C5D0)
#define HOUDINIENGINEUNITY_HEU_THREADEDTASKLOADGEO_LOADLAYERVECTOR2FROMATTRIBUTE_OFFSET UNITYSDK_OFFSET(0x1D93C8E0)
#define HOUDINIENGINEUNITY_HEU_THREADEDTASKLOADGEO_GENERATEMESHBUFFERS_OFFSET UNITYSDK_OFFSET(0x1D938930)
#define HOUDINIENGINEUNITY_HEU_THREADEDTASKLOADGEO_GENERATEINSTANCERBUFFERS_OFFSET UNITYSDK_OFFSET(0x1D93AB20)
#define HOUDINIENGINEUNITY_HEU_THREADEDTASKLOADGEO_GENERATEPARTSINSTANCERBUFFER_OFFSET UNITYSDK_OFFSET(0x1D93CC20)
#define HOUDINIENGINEUNITY_HEU_THREADEDTASKLOADGEO_GENERATEPOINTATTRIBUTEINSTANCERBUFFER_OFFSET UNITYSDK_OFFSET(0x1D93D290)
#define HOUDINIENGINEUNITY_HEU_THREADEDTASKLOADGEO_GETLOADBUFFERVOLUMEFROMTILEINDEX_OFFSET UNITYSDK_OFFSET(0x1D93CB50)
#define HOUDINIENGINEUNITY_HEU_THREADEDTASKLOADGEO_GETVALIDASSETCACHEFOLDERPATH_OFFSET UNITYSDK_OFFSET(0x1D936F70)

namespace HoudiniEngineUnity {
namespace offsets {
struct HEU_ThreadedTaskLoadGeo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 42246u;
    static constexpr ::std::size_t kSize = 0x70u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__loadData = 0x30u;
    static constexpr ::std::size_t kField__session = 0x38u;
    static constexpr ::std::size_t kField__filePath = 0x40u;
    static constexpr ::std::size_t kField__loadCallback = 0x48u;
    static constexpr ::std::size_t kField__ownerSync = 0x50u;
    static constexpr ::std::size_t kField__assetCachePath = 0x58u;
    static constexpr ::std::size_t kField__loadType = 0x60u;
    static constexpr ::std::size_t kField__generateOptions = 0x64u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1D93DC80u;
    static constexpr ::std::uintptr_t kRva_SetupLoad = 0x1D936E10u;
    static constexpr ::std::uintptr_t kRva_SetupLoadNode = 0x1D936FC0u;
    static constexpr ::std::uintptr_t kRva_SetupLoadFile = 0x1D936FF0u;
    static constexpr ::std::uintptr_t kRva_SetupLoadAsset = 0x1D937020u;
    static constexpr ::std::uintptr_t kRva_SetLoadCallback = 0x1D937050u;
    static constexpr ::std::uintptr_t kRva_DoWork = 0x1D937060u;
    static constexpr int kSlot_DoWork = 9;
    static constexpr ::std::uintptr_t kRva_CookNode = 0x1D937790u;
    static constexpr int kSlot_CookNode = 13;
    static constexpr ::std::uintptr_t kRva_LoadObjectBuffers = 0x1D937A10u;
    static constexpr int kSlot_LoadObjectBuffers = 14;
    static constexpr ::std::uintptr_t kRva_LoadNodeBuffer = 0x1D937D90u;
    static constexpr int kSlot_LoadNodeBuffer = 15;
    static constexpr ::std::uintptr_t kRva_BuildBufferIDsMap = 0x1D93AED0u;
    static constexpr int kSlot_BuildBufferIDsMap = 16;
    static constexpr ::std::uintptr_t kRva_DoFileLoad = 0x1D93B4F0u;
    static constexpr int kSlot_DoFileLoad = 17;
    static constexpr ::std::uintptr_t kRva_DoAssetLoad = 0x1D93BA40u;
    static constexpr int kSlot_DoAssetLoad = 18;
    static constexpr ::std::uintptr_t kRva_QueryParts = 0x1D9381A0u;
    static constexpr ::std::uintptr_t kRva_OnComplete = 0x1D93BF80u;
    static constexpr int kSlot_OnComplete = 10;
    static constexpr ::std::uintptr_t kRva_OnStopped = 0x1D93C020u;
    static constexpr int kSlot_OnStopped = 11;
    static constexpr ::std::uintptr_t kRva_CleanUp = 0x1D93C040u;
    static constexpr int kSlot_CleanUp = 12;
    static constexpr ::std::uintptr_t kRva_CreateLogString = 0x1D93C050u;
    static constexpr ::std::uintptr_t kRva_AppendLog = 0x1D937620u;
    static constexpr ::std::uintptr_t kRva_SetLog = 0x1D93C190u;
    static constexpr ::std::uintptr_t kRva_CreateFileNode = 0x1D93B720u;
    static constexpr ::std::uintptr_t kRva_GetCookNodeID = 0x1D93C2E0u;
    static constexpr int kSlot_GetCookNodeID = 19;
    static constexpr ::std::uintptr_t kRva_GetDisplayNodeID = 0x1D93B810u;
    static constexpr ::std::uintptr_t kRva_SetFileParm = 0x1D93B8D0u;
    static constexpr ::std::uintptr_t kRva_Sleep_ = 0x1D937A00u;
    static constexpr ::std::uintptr_t kRva_GenerateTerrainBuffers = 0x1D938DD0u;
    static constexpr ::std::uintptr_t kRva_LoadStringFromAttribute = 0x1D93C300u;
    static constexpr ::std::uintptr_t kRva_LoadFloatFromAttribute = 0x1D93C380u;
    static constexpr ::std::uintptr_t kRva_LoadLayerColorFromAttribute = 0x1D93C5D0u;
    static constexpr ::std::uintptr_t kRva_LoadLayerVector2FromAttribute = 0x1D93C8E0u;
    static constexpr ::std::uintptr_t kRva_GenerateMeshBuffers = 0x1D938930u;
    static constexpr ::std::uintptr_t kRva_GenerateInstancerBuffers = 0x1D93AB20u;
    static constexpr ::std::uintptr_t kRva_GeneratePartsInstancerBuffer = 0x1D93CC20u;
    static constexpr ::std::uintptr_t kRva_GeneratePointAttributeInstancerBuffer = 0x1D93D290u;
    static constexpr ::std::uintptr_t kRva_GetLoadBufferVolumeFromTileIndex = 0x1D93CB50u;
    static constexpr ::std::uintptr_t kRva_GetValidAssetCacheFolderPath = 0x1D936F70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HEU_ThreadedTaskLoadGeo_TypeDefinitionIndex = 42246u;
#pragma pack(push, 1)
class HEU_ThreadedTaskLoadGeo : public ::HoudiniEngineUnity::HEU_ThreadedTask {
public:
    using LoadType = ::HoudiniEngineUnity::HEU_ThreadedTaskLoadGeo__LoadType;
    using HEU_LoadData = ::HoudiniEngineUnity::HEU_ThreadedTaskLoadGeo__HEU_LoadData;
    using HEU_LoadObject = ::HoudiniEngineUnity::HEU_ThreadedTaskLoadGeo__HEU_LoadObject;
    using HEU_LoadCallbackType = ::HoudiniEngineUnity::HEU_ThreadedTaskLoadGeo__HEU_LoadCallbackType;
    using HEU_LoadCallback = ::HoudiniEngineUnity::HEU_ThreadedTaskLoadGeo__HEU_LoadCallback;
    ::HoudiniEngineUnity::HEU_ThreadedTaskLoadGeo__HEU_LoadData* _loadData; // 0x30
    ::HoudiniEngineUnity::HEU_SessionBase* _session; // 0x38
    ::System::String* _filePath; // 0x40
    ::HoudiniEngineUnity::HEU_ThreadedTaskLoadGeo__HEU_LoadCallback* _loadCallback; // 0x48
    ::HoudiniEngineUnity::HEU_BaseSync* _ownerSync; // 0x50
    ::System::String* _assetCachePath; // 0x58
    ::HoudiniEngineUnity::HEU_ThreadedTaskLoadGeo__LoadType _loadType; // 0x60
    ::HoudiniEngineUnity::HEU_GenerateOptions _generateOptions; // 0x64
    ::std::uint8_t _tail_pad_0x69[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1D93DC80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_THREADEDTASKLOADGEO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_THREADEDTASKLOADGEO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetupLoad = ::System::Void (*)(void*, ::HoudiniEngineUnity::HEU_SessionBase*, ::HoudiniEngineUnity::HEU_BaseSync*, ::HoudiniEngineUnity::HEU_ThreadedTaskLoadGeo__LoadType, ::System::Int32, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_SetupLoad { static constexpr ::std::uintptr_t rva = 0x1D936E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetupLoad"; using Fn = Fn_SetupLoad; };
    ::System::Void SetupLoad(::HoudiniEngineUnity::HEU_SessionBase* a1, ::HoudiniEngineUnity::HEU_BaseSync* a2, ::HoudiniEngineUnity::HEU_ThreadedTaskLoadGeo__LoadType a3, ::System::Int32 a4, ::System::String* a5, ::System::String* a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_THREADEDTASKLOADGEO_SETUPLOAD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HoudiniEngineUnity::HEU_SessionBase*, ::HoudiniEngineUnity::HEU_BaseSync*, ::HoudiniEngineUnity::HEU_ThreadedTaskLoadGeo__LoadType, ::System::Int32, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_THREADEDTASKLOADGEO_SETUPLOAD_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_SetupLoadNode = ::System::Void (*)(void*, ::HoudiniEngineUnity::HEU_SessionBase*, ::HoudiniEngineUnity::HEU_BaseSync*, ::System::Int32, ::System::String*, const ::MethodInfo*);
    struct Hook_SetupLoadNode { static constexpr ::std::uintptr_t rva = 0x1D936FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetupLoadNode"; using Fn = Fn_SetupLoadNode; };
    ::System::Void SetupLoadNode(::HoudiniEngineUnity::HEU_SessionBase* a1, ::HoudiniEngineUnity::HEU_BaseSync* a2, ::System::Int32 a3, ::System::String* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_THREADEDTASKLOADGEO_SETUPLOADNODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HoudiniEngineUnity::HEU_SessionBase*, ::HoudiniEngineUnity::HEU_BaseSync*, ::System::Int32, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_THREADEDTASKLOADGEO_SETUPLOADNODE_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_SetupLoadFile = ::System::Void (*)(void*, ::HoudiniEngineUnity::HEU_SessionBase*, ::HoudiniEngineUnity::HEU_BaseSync*, ::System::Int32, ::System::String*, const ::MethodInfo*);
    struct Hook_SetupLoadFile { static constexpr ::std::uintptr_t rva = 0x1D936FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetupLoadFile"; using Fn = Fn_SetupLoadFile; };
    ::System::Void SetupLoadFile(::HoudiniEngineUnity::HEU_SessionBase* a1, ::HoudiniEngineUnity::HEU_BaseSync* a2, ::System::Int32 a3, ::System::String* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_THREADEDTASKLOADGEO_SETUPLOADFILE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HoudiniEngineUnity::HEU_SessionBase*, ::HoudiniEngineUnity::HEU_BaseSync*, ::System::Int32, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_THREADEDTASKLOADGEO_SETUPLOADFILE_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_SetupLoadAsset = ::System::Void (*)(void*, ::HoudiniEngineUnity::HEU_SessionBase*, ::HoudiniEngineUnity::HEU_BaseSync*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_SetupLoadAsset { static constexpr ::std::uintptr_t rva = 0x1D937020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetupLoadAsset"; using Fn = Fn_SetupLoadAsset; };
    ::System::Void SetupLoadAsset(::HoudiniEngineUnity::HEU_SessionBase* a1, ::HoudiniEngineUnity::HEU_BaseSync* a2, ::System::String* a3, ::System::String* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_THREADEDTASKLOADGEO_SETUPLOADASSET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HoudiniEngineUnity::HEU_SessionBase*, ::HoudiniEngineUnity::HEU_BaseSync*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_THREADEDTASKLOADGEO_SETUPLOADASSET_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_SetLoadCallback = ::System::Void (*)(void*, ::HoudiniEngineUnity::HEU_ThreadedTaskLoadGeo__HEU_LoadCallback*, const ::MethodInfo*);
    struct Hook_SetLoadCallback { static constexpr ::std::uintptr_t rva = 0x1D937050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetLoadCallback"; using Fn = Fn_SetLoadCallback; };
    ::System::Void SetLoadCallback(::HoudiniEngineUnity::HEU_ThreadedTaskLoadGeo__HEU_LoadCallback* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_THREADEDTASKLOADGEO_SETLOADCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HoudiniEngineUnity::HEU_ThreadedTaskLoadGeo__HEU_LoadCallback*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_THREADEDTASKLOADGEO_SETLOADCALLBACK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DoWork = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DoWork { static constexpr ::std::uintptr_t rva = 0x1D937060u; static constexpr int slot = 9; static constexpr ::std::string_view name = "DoWork"; using Fn = Fn_DoWork; };
    ::System::Void DoWork(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_THREADEDTASKLOADGEO_DOWORK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_THREADEDTASKLOADGEO_DOWORK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_DoWork() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_CookNode = ::System::Boolean (*)(void*, ::HoudiniEngineUnity::HEU_SessionBase*, ::System::Int32, const ::MethodInfo*);
    struct Hook_CookNode { static constexpr ::std::uintptr_t rva = 0x1D937790u; static constexpr int slot = 13; static constexpr ::std::string_view name = "CookNode"; using Fn = Fn_CookNode; };
    ::System::Boolean CookNode(::HoudiniEngineUnity::HEU_SessionBase* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_THREADEDTASKLOADGEO_COOKNODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::HoudiniEngineUnity::HEU_SessionBase*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_THREADEDTASKLOADGEO_COOKNODE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Boolean CallVirtual_CookNode(::HoudiniEngineUnity::HEU_SessionBase* a1, ::System::Int32 a2) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 13, a1, a2);
    }
    using Fn_LoadObjectBuffers = ::System::Boolean (*)(void*, ::HoudiniEngineUnity::HEU_SessionBase*, ::HoudiniEngineUnity::HAPI_ObjectInfo*, const ::MethodInfo*);
    struct Hook_LoadObjectBuffers { static constexpr ::std::uintptr_t rva = 0x1D937A10u; static constexpr int slot = 14; static constexpr ::std::string_view name = "LoadObjectBuffers"; using Fn = Fn_LoadObjectBuffers; };
    ::System::Boolean LoadObjectBuffers(::HoudiniEngineUnity::HEU_SessionBase* a1, ::HoudiniEngineUnity::HAPI_ObjectInfo* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_THREADEDTASKLOADGEO_LOADOBJECTBUFFERS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::HoudiniEngineUnity::HEU_SessionBase*, ::HoudiniEngineUnity::HAPI_ObjectInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_THREADEDTASKLOADGEO_LOADOBJECTBUFFERS_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Boolean CallVirtual_LoadObjectBuffers(::HoudiniEngineUnity::HEU_SessionBase* a1, ::HoudiniEngineUnity::HAPI_ObjectInfo* a2) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 14, a1, a2);
    }
    using Fn_LoadNodeBuffer = ::System::Boolean (*)(void*, ::HoudiniEngineUnity::HEU_SessionBase*, ::System::Int32, ::HoudiniEngineUnity::HEU_ThreadedTaskLoadGeo__HEU_LoadObject*, const ::MethodInfo*);
    struct Hook_LoadNodeBuffer { static constexpr ::std::uintptr_t rva = 0x1D937D90u; static constexpr int slot = 15; static constexpr ::std::string_view name = "LoadNodeBuffer"; using Fn = Fn_LoadNodeBuffer; };
    ::System::Boolean LoadNodeBuffer(::HoudiniEngineUnity::HEU_SessionBase* a1, ::System::Int32 a2, ::HoudiniEngineUnity::HEU_ThreadedTaskLoadGeo__HEU_LoadObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_THREADEDTASKLOADGEO_LOADNODEBUFFER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::HoudiniEngineUnity::HEU_SessionBase*, ::System::Int32, ::HoudiniEngineUnity::HEU_ThreadedTaskLoadGeo__HEU_LoadObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_THREADEDTASKLOADGEO_LOADNODEBUFFER_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Boolean CallVirtual_LoadNodeBuffer(::HoudiniEngineUnity::HEU_SessionBase* a1, ::System::Int32 a2, ::HoudiniEngineUnity::HEU_ThreadedTaskLoadGeo__HEU_LoadObject* a3) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 15, a1, a2, a3);
    }
    using Fn_BuildBufferIDsMap = ::System::Void (*)(void*, ::HoudiniEngineUnity::HEU_ThreadedTaskLoadGeo__HEU_LoadData*, const ::MethodInfo*);
    struct Hook_BuildBufferIDsMap { static constexpr ::std::uintptr_t rva = 0x1D93AED0u; static constexpr int slot = 16; static constexpr ::std::string_view name = "BuildBufferIDsMap"; using Fn = Fn_BuildBufferIDsMap; };
    ::System::Void BuildBufferIDsMap(::HoudiniEngineUnity::HEU_ThreadedTaskLoadGeo__HEU_LoadData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_THREADEDTASKLOADGEO_BUILDBUFFERIDSMAP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HoudiniEngineUnity::HEU_ThreadedTaskLoadGeo__HEU_LoadData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_THREADEDTASKLOADGEO_BUILDBUFFERIDSMAP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_BuildBufferIDsMap(::HoudiniEngineUnity::HEU_ThreadedTaskLoadGeo__HEU_LoadData* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 16, a1);
    }
    using Fn_DoFileLoad = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_DoFileLoad { static constexpr ::std::uintptr_t rva = 0x1D93B4F0u; static constexpr int slot = 17; static constexpr ::std::string_view name = "DoFileLoad"; using Fn = Fn_DoFileLoad; };
    ::System::Boolean DoFileLoad(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_THREADEDTASKLOADGEO_DOFILELOAD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_THREADEDTASKLOADGEO_DOFILELOAD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_DoFileLoad() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 17);
    }
    using Fn_DoAssetLoad = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_DoAssetLoad { static constexpr ::std::uintptr_t rva = 0x1D93BA40u; static constexpr int slot = 18; static constexpr ::std::string_view name = "DoAssetLoad"; using Fn = Fn_DoAssetLoad; };
    ::System::Boolean DoAssetLoad(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_THREADEDTASKLOADGEO_DOASSETLOAD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_THREADEDTASKLOADGEO_DOASSETLOAD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_DoAssetLoad() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 18);
    }
    using Fn_QueryParts = ::System::Boolean (*)(void*, ::System::Int32, ::Il2CppList<::HoudiniEngineUnity::HAPI_PartInfo>**, ::Il2CppList<::HoudiniEngineUnity::HAPI_PartInfo>**, ::Il2CppList<::HoudiniEngineUnity::HAPI_PartInfo>**, ::Il2CppList<::HoudiniEngineUnity::HAPI_PartInfo>**, ::Il2CppList<::HoudiniEngineUnity::HAPI_PartInfo>**, const ::MethodInfo*);
    struct Hook_QueryParts { static constexpr ::std::uintptr_t rva = 0x1D9381A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "QueryParts"; using Fn = Fn_QueryParts; };
    ::System::Boolean QueryParts(::System::Int32 a1, ::Il2CppList<::HoudiniEngineUnity::HAPI_PartInfo>** a2, ::Il2CppList<::HoudiniEngineUnity::HAPI_PartInfo>** a3, ::Il2CppList<::HoudiniEngineUnity::HAPI_PartInfo>** a4, ::Il2CppList<::HoudiniEngineUnity::HAPI_PartInfo>** a5, ::Il2CppList<::HoudiniEngineUnity::HAPI_PartInfo>** a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_THREADEDTASKLOADGEO_QUERYPARTS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, ::Il2CppList<::HoudiniEngineUnity::HAPI_PartInfo>**, ::Il2CppList<::HoudiniEngineUnity::HAPI_PartInfo>**, ::Il2CppList<::HoudiniEngineUnity::HAPI_PartInfo>**, ::Il2CppList<::HoudiniEngineUnity::HAPI_PartInfo>**, ::Il2CppList<::HoudiniEngineUnity::HAPI_PartInfo>**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_THREADEDTASKLOADGEO_QUERYPARTS_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_OnComplete = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnComplete { static constexpr ::std::uintptr_t rva = 0x1D93BF80u; static constexpr int slot = 10; static constexpr ::std::string_view name = "OnComplete"; using Fn = Fn_OnComplete; };
    ::System::Void OnComplete(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_THREADEDTASKLOADGEO_ONCOMPLETE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_THREADEDTASKLOADGEO_ONCOMPLETE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnComplete() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_OnStopped = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnStopped { static constexpr ::std::uintptr_t rva = 0x1D93C020u; static constexpr int slot = 11; static constexpr ::std::string_view name = "OnStopped"; using Fn = Fn_OnStopped; };
    ::System::Void OnStopped(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_THREADEDTASKLOADGEO_ONSTOPPED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_THREADEDTASKLOADGEO_ONSTOPPED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnStopped() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_CleanUp = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CleanUp { static constexpr ::std::uintptr_t rva = 0x1D93C040u; static constexpr int slot = 12; static constexpr ::std::string_view name = "CleanUp"; using Fn = Fn_CleanUp; };
    ::System::Void CleanUp(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_THREADEDTASKLOADGEO_CLEANUP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_THREADEDTASKLOADGEO_CLEANUP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_CleanUp() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_CreateLogString = ::System::String* (*)(void*, ::HoudiniEngineUnity::HEU_ThreadedTaskLoadGeo__HEU_LoadData__LoadStatus, ::System::String*, const ::MethodInfo*);
    struct Hook_CreateLogString { static constexpr ::std::uintptr_t rva = 0x1D93C050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateLogString"; using Fn = Fn_CreateLogString; };
    ::System::String* CreateLogString(::HoudiniEngineUnity::HEU_ThreadedTaskLoadGeo__HEU_LoadData__LoadStatus a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_THREADEDTASKLOADGEO_CREATELOGSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::HoudiniEngineUnity::HEU_ThreadedTaskLoadGeo__HEU_LoadData__LoadStatus, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_THREADEDTASKLOADGEO_CREATELOGSTRING_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_AppendLog = ::System::Void (*)(void*, ::HoudiniEngineUnity::HEU_ThreadedTaskLoadGeo__HEU_LoadData__LoadStatus, ::System::String*, const ::MethodInfo*);
    struct Hook_AppendLog { static constexpr ::std::uintptr_t rva = 0x1D937620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AppendLog"; using Fn = Fn_AppendLog; };
    ::System::Void AppendLog(::HoudiniEngineUnity::HEU_ThreadedTaskLoadGeo__HEU_LoadData__LoadStatus a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_THREADEDTASKLOADGEO_APPENDLOG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HoudiniEngineUnity::HEU_ThreadedTaskLoadGeo__HEU_LoadData__LoadStatus, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_THREADEDTASKLOADGEO_APPENDLOG_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetLog = ::System::Void (*)(void*, ::HoudiniEngineUnity::HEU_ThreadedTaskLoadGeo__HEU_LoadData__LoadStatus, ::System::String*, const ::MethodInfo*);
    struct Hook_SetLog { static constexpr ::std::uintptr_t rva = 0x1D93C190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetLog"; using Fn = Fn_SetLog; };
    ::System::Void SetLog(::HoudiniEngineUnity::HEU_ThreadedTaskLoadGeo__HEU_LoadData__LoadStatus a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_THREADEDTASKLOADGEO_SETLOG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HoudiniEngineUnity::HEU_ThreadedTaskLoadGeo__HEU_LoadData__LoadStatus, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_THREADEDTASKLOADGEO_SETLOG_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_CreateFileNode = ::System::Boolean (*)(void*, ::System::Int32*, const ::MethodInfo*);
    struct Hook_CreateFileNode { static constexpr ::std::uintptr_t rva = 0x1D93B720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateFileNode"; using Fn = Fn_CreateFileNode; };
    ::System::Boolean CreateFileNode(::System::Int32* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_THREADEDTASKLOADGEO_CREATEFILENODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_THREADEDTASKLOADGEO_CREATEFILENODE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetCookNodeID = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetCookNodeID { static constexpr ::std::uintptr_t rva = 0x1D93C2E0u; static constexpr int slot = 19; static constexpr ::std::string_view name = "GetCookNodeID"; using Fn = Fn_GetCookNodeID; };
    ::System::Int32 GetCookNodeID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_THREADEDTASKLOADGEO_GETCOOKNODEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_THREADEDTASKLOADGEO_GETCOOKNODEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetCookNodeID() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 19);
    }
    using Fn_GetDisplayNodeID = ::System::Int32 (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetDisplayNodeID { static constexpr ::std::uintptr_t rva = 0x1D93B810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetDisplayNodeID"; using Fn = Fn_GetDisplayNodeID; };
    ::System::Int32 GetDisplayNodeID(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_THREADEDTASKLOADGEO_GETDISPLAYNODEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_THREADEDTASKLOADGEO_GETDISPLAYNODEID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetFileParm = ::System::Boolean (*)(void*, ::System::Int32, ::System::String*, const ::MethodInfo*);
    struct Hook_SetFileParm { static constexpr ::std::uintptr_t rva = 0x1D93B8D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetFileParm"; using Fn = Fn_SetFileParm; };
    ::System::Boolean SetFileParm(::System::Int32 a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_THREADEDTASKLOADGEO_SETFILEPARM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_THREADEDTASKLOADGEO_SETFILEPARM_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Sleep_ = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Sleep_ { static constexpr ::std::uintptr_t rva = 0x1D937A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Sleep"; using Fn = Fn_Sleep_; };
    ::System::Void Sleep_(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_THREADEDTASKLOADGEO_SLEEP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_THREADEDTASKLOADGEO_SLEEP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GenerateTerrainBuffers = ::System::Boolean (*)(void*, ::HoudiniEngineUnity::HEU_SessionBase*, ::System::Int32, ::Il2CppList<::HoudiniEngineUnity::HAPI_PartInfo>*, ::Il2CppList<::HoudiniEngineUnity::HAPI_PartInfo>*, ::Il2CppList<::HoudiniEngineUnity::HEU_LoadBufferVolume*>**, const ::MethodInfo*);
    struct Hook_GenerateTerrainBuffers { static constexpr ::std::uintptr_t rva = 0x1D938DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GenerateTerrainBuffers"; using Fn = Fn_GenerateTerrainBuffers; };
    ::System::Boolean GenerateTerrainBuffers(::HoudiniEngineUnity::HEU_SessionBase* a1, ::System::Int32 a2, ::Il2CppList<::HoudiniEngineUnity::HAPI_PartInfo>* a3, ::Il2CppList<::HoudiniEngineUnity::HAPI_PartInfo>* a4, ::Il2CppList<::HoudiniEngineUnity::HEU_LoadBufferVolume*>** a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_THREADEDTASKLOADGEO_GENERATETERRAINBUFFERS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::HoudiniEngineUnity::HEU_SessionBase*, ::System::Int32, ::Il2CppList<::HoudiniEngineUnity::HAPI_PartInfo>*, ::Il2CppList<::HoudiniEngineUnity::HAPI_PartInfo>*, ::Il2CppList<::HoudiniEngineUnity::HEU_LoadBufferVolume*>**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_THREADEDTASKLOADGEO_GENERATETERRAINBUFFERS_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_LoadStringFromAttribute = ::System::Void (*)(void*, ::HoudiniEngineUnity::HEU_SessionBase*, ::System::Int32, ::System::Int32, ::System::String*, ::System::String**, const ::MethodInfo*);
    struct Hook_LoadStringFromAttribute { static constexpr ::std::uintptr_t rva = 0x1D93C300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoadStringFromAttribute"; using Fn = Fn_LoadStringFromAttribute; };
    ::System::Void LoadStringFromAttribute(::HoudiniEngineUnity::HEU_SessionBase* a1, ::System::Int32 a2, ::System::Int32 a3, ::System::String* a4, ::System::String** a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_THREADEDTASKLOADGEO_LOADSTRINGFROMATTRIBUTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HoudiniEngineUnity::HEU_SessionBase*, ::System::Int32, ::System::Int32, ::System::String*, ::System::String**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_THREADEDTASKLOADGEO_LOADSTRINGFROMATTRIBUTE_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_LoadFloatFromAttribute = ::System::Void (*)(void*, ::HoudiniEngineUnity::HEU_SessionBase*, ::System::Int32, ::System::Int32, ::System::String*, ::System::Single*, const ::MethodInfo*);
    struct Hook_LoadFloatFromAttribute { static constexpr ::std::uintptr_t rva = 0x1D93C380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoadFloatFromAttribute"; using Fn = Fn_LoadFloatFromAttribute; };
    ::System::Void LoadFloatFromAttribute(::HoudiniEngineUnity::HEU_SessionBase* a1, ::System::Int32 a2, ::System::Int32 a3, ::System::String* a4, ::System::Single* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_THREADEDTASKLOADGEO_LOADFLOATFROMATTRIBUTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HoudiniEngineUnity::HEU_SessionBase*, ::System::Int32, ::System::Int32, ::System::String*, ::System::Single*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_THREADEDTASKLOADGEO_LOADFLOATFROMATTRIBUTE_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_LoadLayerColorFromAttribute = ::System::Void (*)(void*, ::HoudiniEngineUnity::HEU_SessionBase*, ::System::Int32, ::System::Int32, ::System::String*, ::UnityEngine::Color*, const ::MethodInfo*);
    struct Hook_LoadLayerColorFromAttribute { static constexpr ::std::uintptr_t rva = 0x1D93C5D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoadLayerColorFromAttribute"; using Fn = Fn_LoadLayerColorFromAttribute; };
    ::System::Void LoadLayerColorFromAttribute(::HoudiniEngineUnity::HEU_SessionBase* a1, ::System::Int32 a2, ::System::Int32 a3, ::System::String* a4, ::UnityEngine::Color* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_THREADEDTASKLOADGEO_LOADLAYERCOLORFROMATTRIBUTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HoudiniEngineUnity::HEU_SessionBase*, ::System::Int32, ::System::Int32, ::System::String*, ::UnityEngine::Color*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_THREADEDTASKLOADGEO_LOADLAYERCOLORFROMATTRIBUTE_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_LoadLayerVector2FromAttribute = ::System::Void (*)(void*, ::HoudiniEngineUnity::HEU_SessionBase*, ::System::Int32, ::System::Int32, ::System::String*, ::UnityEngine::Vector2*, const ::MethodInfo*);
    struct Hook_LoadLayerVector2FromAttribute { static constexpr ::std::uintptr_t rva = 0x1D93C8E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoadLayerVector2FromAttribute"; using Fn = Fn_LoadLayerVector2FromAttribute; };
    ::System::Void LoadLayerVector2FromAttribute(::HoudiniEngineUnity::HEU_SessionBase* a1, ::System::Int32 a2, ::System::Int32 a3, ::System::String* a4, ::UnityEngine::Vector2* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_THREADEDTASKLOADGEO_LOADLAYERVECTOR2FROMATTRIBUTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HoudiniEngineUnity::HEU_SessionBase*, ::System::Int32, ::System::Int32, ::System::String*, ::UnityEngine::Vector2*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_THREADEDTASKLOADGEO_LOADLAYERVECTOR2FROMATTRIBUTE_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_GenerateMeshBuffers = ::System::Boolean (*)(void*, ::HoudiniEngineUnity::HEU_SessionBase*, ::System::Int32, ::Il2CppList<::HoudiniEngineUnity::HAPI_PartInfo>*, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::HoudiniEngineUnity::HEU_ThreadedTaskLoadGeo__HEU_LoadObject*, ::Il2CppList<::HoudiniEngineUnity::HEU_LoadBufferMesh*>**, const ::MethodInfo*);
    struct Hook_GenerateMeshBuffers { static constexpr ::std::uintptr_t rva = 0x1D938930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GenerateMeshBuffers"; using Fn = Fn_GenerateMeshBuffers; };
    ::System::Boolean GenerateMeshBuffers(::HoudiniEngineUnity::HEU_SessionBase* a1, ::System::Int32 a2, ::Il2CppList<::HoudiniEngineUnity::HAPI_PartInfo>* a3, ::System::Boolean a4, ::System::Boolean a5, ::System::Boolean a6, ::System::Boolean a7, ::System::Boolean a8, ::HoudiniEngineUnity::HEU_ThreadedTaskLoadGeo__HEU_LoadObject* a9, ::Il2CppList<::HoudiniEngineUnity::HEU_LoadBufferMesh*>** a10, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_THREADEDTASKLOADGEO_GENERATEMESHBUFFERS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::HoudiniEngineUnity::HEU_SessionBase*, ::System::Int32, ::Il2CppList<::HoudiniEngineUnity::HAPI_PartInfo>*, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::HoudiniEngineUnity::HEU_ThreadedTaskLoadGeo__HEU_LoadObject*, ::Il2CppList<::HoudiniEngineUnity::HEU_LoadBufferMesh*>**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_THREADEDTASKLOADGEO_GENERATEMESHBUFFERS_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, sdk_method_info);
    }
    using Fn_GenerateInstancerBuffers = ::System::Boolean (*)(void*, ::HoudiniEngineUnity::HEU_SessionBase*, ::System::Int32, ::Il2CppList<::HoudiniEngineUnity::HAPI_PartInfo>*, ::Il2CppList<::HoudiniEngineUnity::HEU_LoadBufferInstancer*>**, const ::MethodInfo*);
    struct Hook_GenerateInstancerBuffers { static constexpr ::std::uintptr_t rva = 0x1D93AB20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GenerateInstancerBuffers"; using Fn = Fn_GenerateInstancerBuffers; };
    ::System::Boolean GenerateInstancerBuffers(::HoudiniEngineUnity::HEU_SessionBase* a1, ::System::Int32 a2, ::Il2CppList<::HoudiniEngineUnity::HAPI_PartInfo>* a3, ::Il2CppList<::HoudiniEngineUnity::HEU_LoadBufferInstancer*>** a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_THREADEDTASKLOADGEO_GENERATEINSTANCERBUFFERS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::HoudiniEngineUnity::HEU_SessionBase*, ::System::Int32, ::Il2CppList<::HoudiniEngineUnity::HAPI_PartInfo>*, ::Il2CppList<::HoudiniEngineUnity::HEU_LoadBufferInstancer*>**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_THREADEDTASKLOADGEO_GENERATEINSTANCERBUFFERS_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_GeneratePartsInstancerBuffer = ::HoudiniEngineUnity::HEU_LoadBufferInstancer* (*)(void*, ::HoudiniEngineUnity::HEU_SessionBase*, ::System::Int32, ::System::Int32, ::System::String*, ::HoudiniEngineUnity::HAPI_PartInfo, const ::MethodInfo*);
    struct Hook_GeneratePartsInstancerBuffer { static constexpr ::std::uintptr_t rva = 0x1D93CC20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GeneratePartsInstancerBuffer"; using Fn = Fn_GeneratePartsInstancerBuffer; };
    ::HoudiniEngineUnity::HEU_LoadBufferInstancer* GeneratePartsInstancerBuffer(::HoudiniEngineUnity::HEU_SessionBase* a1, ::System::Int32 a2, ::System::Int32 a3, ::System::String* a4, ::HoudiniEngineUnity::HAPI_PartInfo a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_THREADEDTASKLOADGEO_GENERATEPARTSINSTANCERBUFFER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HoudiniEngineUnity::HEU_LoadBufferInstancer* (*)(void*, ::HoudiniEngineUnity::HEU_SessionBase*, ::System::Int32, ::System::Int32, ::System::String*, ::HoudiniEngineUnity::HAPI_PartInfo, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_THREADEDTASKLOADGEO_GENERATEPARTSINSTANCERBUFFER_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_GeneratePointAttributeInstancerBuffer = ::HoudiniEngineUnity::HEU_LoadBufferInstancer* (*)(void*, ::HoudiniEngineUnity::HEU_SessionBase*, ::System::Int32, ::System::Int32, ::System::String*, ::HoudiniEngineUnity::HAPI_PartInfo, const ::MethodInfo*);
    struct Hook_GeneratePointAttributeInstancerBuffer { static constexpr ::std::uintptr_t rva = 0x1D93D290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GeneratePointAttributeInstancerBuffer"; using Fn = Fn_GeneratePointAttributeInstancerBuffer; };
    ::HoudiniEngineUnity::HEU_LoadBufferInstancer* GeneratePointAttributeInstancerBuffer(::HoudiniEngineUnity::HEU_SessionBase* a1, ::System::Int32 a2, ::System::Int32 a3, ::System::String* a4, ::HoudiniEngineUnity::HAPI_PartInfo a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_THREADEDTASKLOADGEO_GENERATEPOINTATTRIBUTEINSTANCERBUFFER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HoudiniEngineUnity::HEU_LoadBufferInstancer* (*)(void*, ::HoudiniEngineUnity::HEU_SessionBase*, ::System::Int32, ::System::Int32, ::System::String*, ::HoudiniEngineUnity::HAPI_PartInfo, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_THREADEDTASKLOADGEO_GENERATEPOINTATTRIBUTEINSTANCERBUFFER_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_GetLoadBufferVolumeFromTileIndex = ::HoudiniEngineUnity::HEU_LoadBufferVolume* (*)(::System::Int32, ::Il2CppList<::HoudiniEngineUnity::HEU_LoadBufferVolume*>*, const ::MethodInfo*);
    struct Hook_GetLoadBufferVolumeFromTileIndex { static constexpr ::std::uintptr_t rva = 0x1D93CB50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetLoadBufferVolumeFromTileIndex"; using Fn = Fn_GetLoadBufferVolumeFromTileIndex; };
    static ::HoudiniEngineUnity::HEU_LoadBufferVolume* GetLoadBufferVolumeFromTileIndex(::System::Int32 a1, ::Il2CppList<::HoudiniEngineUnity::HEU_LoadBufferVolume*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_THREADEDTASKLOADGEO_GETLOADBUFFERVOLUMEFROMTILEINDEX_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HoudiniEngineUnity::HEU_LoadBufferVolume* (*)(::System::Int32, ::Il2CppList<::HoudiniEngineUnity::HEU_LoadBufferVolume*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_THREADEDTASKLOADGEO_GETLOADBUFFERVOLUMEFROMTILEINDEX_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetValidAssetCacheFolderPath = ::System::String* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_GetValidAssetCacheFolderPath { static constexpr ::std::uintptr_t rva = 0x1D936F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetValidAssetCacheFolderPath"; using Fn = Fn_GetValidAssetCacheFolderPath; };
    static ::System::String* GetValidAssetCacheFolderPath(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_THREADEDTASKLOADGEO_GETVALIDASSETCACHEFOLDERPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_THREADEDTASKLOADGEO_GETVALIDASSETCACHEFOLDERPATH_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HEU_ThreadedTaskLoadGeo) == 0x70, "HEU_ThreadedTaskLoadGeo size mismatch");
static_assert(offsetof(HEU_ThreadedTaskLoadGeo, _loadData) == 0x30, "HEU_ThreadedTaskLoadGeo._loadData offset mismatch");
static_assert(offsetof(HEU_ThreadedTaskLoadGeo, _session) == 0x38, "HEU_ThreadedTaskLoadGeo._session offset mismatch");
static_assert(offsetof(HEU_ThreadedTaskLoadGeo, _filePath) == 0x40, "HEU_ThreadedTaskLoadGeo._filePath offset mismatch");
static_assert(offsetof(HEU_ThreadedTaskLoadGeo, _loadCallback) == 0x48, "HEU_ThreadedTaskLoadGeo._loadCallback offset mismatch");
static_assert(offsetof(HEU_ThreadedTaskLoadGeo, _ownerSync) == 0x50, "HEU_ThreadedTaskLoadGeo._ownerSync offset mismatch");
static_assert(offsetof(HEU_ThreadedTaskLoadGeo, _assetCachePath) == 0x58, "HEU_ThreadedTaskLoadGeo._assetCachePath offset mismatch");
static_assert(offsetof(HEU_ThreadedTaskLoadGeo, _loadType) == 0x60, "HEU_ThreadedTaskLoadGeo._loadType offset mismatch");
static_assert(offsetof(HEU_ThreadedTaskLoadGeo, _generateOptions) == 0x64, "HEU_ThreadedTaskLoadGeo._generateOptions offset mismatch");
UNITYSDK_DIAG_POP
} // namespace HoudiniEngineUnity
