#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/HoudiniEngineUnity_FE6F7B/he/HEU_GenerateOptions.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define HOUDINIENGINEUNITY_HEU_BASESYNC_CTOR_OFFSET UNITYSDK_OFFSET(0x1D86BD70)
#define HOUDINIENGINEUNITY_HEU_BASESYNC_AWAKE_OFFSET UNITYSDK_OFFSET(0x1D873640)
#define HOUDINIENGINEUNITY_HEU_BASESYNC_ONDESTROY_OFFSET UNITYSDK_OFFSET(0x1D873650)
#define HOUDINIENGINEUNITY_HEU_BASESYNC_DELETESESSIONDATA_OFFSET UNITYSDK_OFFSET(0x1D86B1B0)
#define HOUDINIENGINEUNITY_HEU_BASESYNC_DESTROYGENERATEDDATA_OFFSET UNITYSDK_OFFSET(0x1D86B920)
#define HOUDINIENGINEUNITY_HEU_BASESYNC_INITIALIZE_OFFSET UNITYSDK_OFFSET(0x1D86B4A0)
#define HOUDINIENGINEUNITY_HEU_BASESYNC_GETHOUDINISESSION_OFFSET UNITYSDK_OFFSET(0x1D8739C0)
#define HOUDINIENGINEUNITY_HEU_BASESYNC_GETPARENTNODEID_OFFSET UNITYSDK_OFFSET(0x1D8736D0)
#define HOUDINIENGINEUNITY_HEU_BASESYNC_LOG_OFFSET UNITYSDK_OFFSET(0x1D873C20)
#define HOUDINIENGINEUNITY_HEU_BASESYNC_CLEARLOG_OFFSET UNITYSDK_OFFSET(0x1D873D30)
#define HOUDINIENGINEUNITY_HEU_BASESYNC_ERROR_OFFSET UNITYSDK_OFFSET(0x1D873E50)
#define HOUDINIENGINEUNITY_HEU_BASESYNC_ISLOADED_OFFSET UNITYSDK_OFFSET(0x1D873E70)
#define HOUDINIENGINEUNITY_HEU_BASESYNC_STARTSYNC_OFFSET UNITYSDK_OFFSET(0x1D86B930)
#define HOUDINIENGINEUNITY_HEU_BASESYNC_SETUPLOADTASK_OFFSET UNITYSDK_OFFSET(0x1D873E90)
#define HOUDINIENGINEUNITY_HEU_BASESYNC_STOPSYNC_OFFSET UNITYSDK_OFFSET(0x1D873EA0)
#define HOUDINIENGINEUNITY_HEU_BASESYNC_RESYNC_OFFSET UNITYSDK_OFFSET(0x1D874010)
#define HOUDINIENGINEUNITY_HEU_BASESYNC_BAKE_OFFSET UNITYSDK_OFFSET(0x1D874110)
#define HOUDINIENGINEUNITY_HEU_BASESYNC_UNLOAD_OFFSET UNITYSDK_OFFSET(0x1D8745E0)
#define HOUDINIENGINEUNITY_HEU_BASESYNC_RESET_OFFSET UNITYSDK_OFFSET(0x1D874890)
#define HOUDINIENGINEUNITY_HEU_BASESYNC_ONLOADCOMPLETE_OFFSET UNITYSDK_OFFSET(0x1D86B690)
#define HOUDINIENGINEUNITY_HEU_BASESYNC_GENERATEOBJECTS_OFFSET UNITYSDK_OFFSET(0x1D874A90)
#define HOUDINIENGINEUNITY_HEU_BASESYNC_GENERATEGEOMETRY_OFFSET UNITYSDK_OFFSET(0x1D874B70)
#define HOUDINIENGINEUNITY_HEU_BASESYNC_ONSTOPPED_OFFSET UNITYSDK_OFFSET(0x1D876D10)
#define HOUDINIENGINEUNITY_HEU_BASESYNC_GENERATETERRAIN_OFFSET UNITYSDK_OFFSET(0x1D875460)
#define HOUDINIENGINEUNITY_HEU_BASESYNC_GENERATEMESH_OFFSET UNITYSDK_OFFSET(0x1D874C90)
#define HOUDINIENGINEUNITY_HEU_BASESYNC_GENERATEALLINSTANCERS_OFFSET UNITYSDK_OFFSET(0x1D876C70)
#define HOUDINIENGINEUNITY_HEU_BASESYNC_GENERATEINSTANCER_OFFSET UNITYSDK_OFFSET(0x1D877D60)
#define HOUDINIENGINEUNITY_HEU_BASESYNC_GENERATEINSTANCESFROMNODEIDS_OFFSET UNITYSDK_OFFSET(0x1D878160)
#define HOUDINIENGINEUNITY_HEU_BASESYNC_GENERATEINSTANCESFROMASSETPATHS_OFFSET UNITYSDK_OFFSET(0x1D878940)
#define HOUDINIENGINEUNITY_HEU_BASESYNC_CREATENEWINSTANCEFROMOBJECT_OFFSET UNITYSDK_OFFSET(0x1D8793B0)
#define HOUDINIENGINEUNITY_HEU_BASESYNC_APPLYATTRIBUTEMODIFIERSONGAMEOBJECTOUTPUT_OFFSET UNITYSDK_OFFSET(0x1D877210)
#define HOUDINIENGINEUNITY_HEU_BASESYNC_DESTROYOUTPUTS_OFFSET UNITYSDK_OFFSET(0x1D8737A0)
#define HOUDINIENGINEUNITY_HEU_BASESYNC_SETOUTPUTVISIBLITY_OFFSET UNITYSDK_OFFSET(0x1D877260)
#define HOUDINIENGINEUNITY_HEU_BASESYNC_GETOUTPUTCACHEDIRECTORY_OFFSET UNITYSDK_OFFSET(0x1D876ED0)
#define HOUDINIENGINEUNITY_HEU_BASESYNC_SETOUTPUTCACHEDIRECTORY_OFFSET UNITYSDK_OFFSET(0x1D87AC00)
#define HOUDINIENGINEUNITY_HEU_BASESYNC_ADDGENERATEDOUTPUTFILEPATH_OFFSET UNITYSDK_OFFSET(0x1D876F30)
#define HOUDINIENGINEUNITY_HEU_BASESYNC_SYNCUPDATE_OFFSET UNITYSDK_OFFSET(0x1D87AC10)
#define HOUDINIENGINEUNITY_HEU_BASESYNC_GET_ONSYNCED_OFFSET UNITYSDK_OFFSET(0x1D87AC20)
#define HOUDINIENGINEUNITY_HEU_BASESYNC_SET_ONSYNCED_OFFSET UNITYSDK_OFFSET(0x1D87AC30)

namespace HoudiniEngineUnity {
namespace offsets {
struct HEU_BaseSync_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 42228u;
    static constexpr ::std::size_t kSize = 0x88u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__cookNodeID = 0x18u;
    static constexpr ::std::size_t kField__sessionID = 0x20u;
    static constexpr ::std::size_t kField__nodeName = 0x28u;
    static constexpr ::std::size_t kField__initialized = 0x30u;
    static constexpr ::std::size_t kField__syncing = 0x31u;
    static constexpr ::std::size_t kField__deleteParent = 0x32u;
    static constexpr ::std::size_t kField__generatedOutputs = 0x38u;
    static constexpr ::std::size_t kField__outputCacheDirectory = 0x40u;
    static constexpr ::std::size_t kField__outputCacheFilePaths = 0x48u;
    static constexpr ::std::size_t kField__generateOptions = 0x50u;
    static constexpr ::std::size_t kField__log = 0x58u;
    static constexpr ::std::size_t kField__error = 0x60u;
    static constexpr ::std::size_t kField__sessionSyncAutoCook = 0x68u;
    static constexpr ::std::size_t kField__onSynced = 0x70u;
    static constexpr ::std::size_t kField__loadTask = 0x78u;
    static constexpr ::std::size_t kField__totalCookCount = 0x80u;
    static constexpr ::std::size_t kField__firstSyncComplete = 0x84u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1D86BD70u;
    static constexpr ::std::uintptr_t kRva_Awake = 0x1D873640u;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0x1D873650u;
    static constexpr ::std::uintptr_t kRva_DeleteSessionData = 0x1D86B1B0u;
    static constexpr int kSlot_DeleteSessionData = 4;
    static constexpr ::std::uintptr_t kRva_DestroyGeneratedData = 0x1D86B920u;
    static constexpr int kSlot_DestroyGeneratedData = 5;
    static constexpr ::std::uintptr_t kRva_Initialize = 0x1D86B4A0u;
    static constexpr int kSlot_Initialize = 6;
    static constexpr ::std::uintptr_t kRva_GetHoudiniSession = 0x1D8739C0u;
    static constexpr int kSlot_GetHoudiniSession = 7;
    static constexpr ::std::uintptr_t kRva_GetParentNodeID = 0x1D8736D0u;
    static constexpr ::std::uintptr_t kRva_Log = 0x1D873C20u;
    static constexpr ::std::uintptr_t kRva_ClearLog = 0x1D873D30u;
    static constexpr ::std::uintptr_t kRva_Error = 0x1D873E50u;
    static constexpr ::std::uintptr_t kRva_IsLoaded = 0x1D873E70u;
    static constexpr ::std::uintptr_t kRva_StartSync = 0x1D86B930u;
    static constexpr int kSlot_StartSync = 8;
    static constexpr ::std::uintptr_t kRva_SetupLoadTask = 0x1D873E90u;
    static constexpr int kSlot_SetupLoadTask = 9;
    static constexpr ::std::uintptr_t kRva_StopSync = 0x1D873EA0u;
    static constexpr int kSlot_StopSync = 10;
    static constexpr ::std::uintptr_t kRva_Resync = 0x1D874010u;
    static constexpr int kSlot_Resync = 11;
    static constexpr ::std::uintptr_t kRva_Bake = 0x1D874110u;
    static constexpr int kSlot_Bake = 12;
    static constexpr ::std::uintptr_t kRva_Unload = 0x1D8745E0u;
    static constexpr int kSlot_Unload = 13;
    static constexpr ::std::uintptr_t kRva_Reset = 0x1D874890u;
    static constexpr int kSlot_Reset = 14;
    static constexpr ::std::uintptr_t kRva_OnLoadComplete = 0x1D86B690u;
    static constexpr int kSlot_OnLoadComplete = 15;
    static constexpr ::std::uintptr_t kRva_GenerateObjects = 0x1D874A90u;
    static constexpr int kSlot_GenerateObjects = 16;
    static constexpr ::std::uintptr_t kRva_GenerateGeometry = 0x1D874B70u;
    static constexpr int kSlot_GenerateGeometry = 17;
    static constexpr ::std::uintptr_t kRva_OnStopped = 0x1D876D10u;
    static constexpr ::std::uintptr_t kRva_GenerateTerrain = 0x1D875460u;
    static constexpr ::std::uintptr_t kRva_GenerateMesh = 0x1D874C90u;
    static constexpr ::std::uintptr_t kRva_GenerateAllInstancers = 0x1D876C70u;
    static constexpr ::std::uintptr_t kRva_GenerateInstancer = 0x1D877D60u;
    static constexpr ::std::uintptr_t kRva_GenerateInstancesFromNodeIDs = 0x1D878160u;
    static constexpr ::std::uintptr_t kRva_GenerateInstancesFromAssetPaths = 0x1D878940u;
    static constexpr ::std::uintptr_t kRva_CreateNewInstanceFromObject = 0x1D8793B0u;
    static constexpr ::std::uintptr_t kRva_ApplyAttributeModifiersOnGameObjectOutput = 0x1D877210u;
    static constexpr ::std::uintptr_t kRva_DestroyOutputs = 0x1D8737A0u;
    static constexpr ::std::uintptr_t kRva_SetOutputVisiblity = 0x1D877260u;
    static constexpr ::std::uintptr_t kRva_GetOutputCacheDirectory = 0x1D876ED0u;
    static constexpr ::std::uintptr_t kRva_SetOutputCacheDirectory = 0x1D87AC00u;
    static constexpr ::std::uintptr_t kRva_AddGeneratedOutputFilePath = 0x1D876F30u;
    static constexpr ::std::uintptr_t kRva_SyncUpdate = 0x1D87AC10u;
    static constexpr int kSlot_SyncUpdate = 18;
    static constexpr ::std::uintptr_t kRva_get_OnSynced = 0x1D87AC20u;
    static constexpr ::std::uintptr_t kRva_set_OnSynced = 0x1D87AC30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HEU_BaseSync_TypeDefinitionIndex = 42228u;
#pragma pack(push, 1)
class HEU_BaseSync : public ::UnityEngine::MonoBehaviour {
public:
    ::System::Int32 _cookNodeID; // 0x18
    ::std::uint8_t _pad_0x1C[0x4];
    ::System::Int64 _sessionID; // 0x20
    ::System::String* _nodeName; // 0x28
    ::System::Boolean _initialized; // 0x30
    ::System::Boolean _syncing; // 0x31
    ::System::Boolean _deleteParent; // 0x32
    ::std::uint8_t _pad_0x33[0x5];
    ::Il2CppList<::HoudiniEngineUnity::HEU_GeneratedOutput*>* _generatedOutputs; // 0x38
    ::System::String* _outputCacheDirectory; // 0x40
    ::Il2CppList<::System::String*>* _outputCacheFilePaths; // 0x48
    ::HoudiniEngineUnity::HEU_GenerateOptions _generateOptions; // 0x50
    ::std::uint8_t _pad_0x55[0x3];
    ::System::Text::StringBuilder* _log; // 0x58
    ::System::Text::StringBuilder* _error; // 0x60
    ::System::Boolean _sessionSyncAutoCook; // 0x68
    ::std::uint8_t _pad_0x69[0x7];
    ::Il2CppObject* _onSynced; // 0x70
    ::HoudiniEngineUnity::HEU_ThreadedTaskLoadGeo* _loadTask; // 0x78
    ::System::Int32 _totalCookCount; // 0x80
    ::System::Boolean _firstSyncComplete; // 0x84
    ::std::uint8_t _tail_pad_0x85[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1D86BD70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_BASESYNC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_BASESYNC_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0x1D873640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_BASESYNC_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_BASESYNC_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0x1D873650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_BASESYNC_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_BASESYNC_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DeleteSessionData = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DeleteSessionData { static constexpr ::std::uintptr_t rva = 0x1D86B1B0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "DeleteSessionData"; using Fn = Fn_DeleteSessionData; };
    ::System::Void DeleteSessionData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_BASESYNC_DELETESESSIONDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_BASESYNC_DELETESESSIONDATA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_DeleteSessionData() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_DestroyGeneratedData = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DestroyGeneratedData { static constexpr ::std::uintptr_t rva = 0x1D86B920u; static constexpr int slot = 5; static constexpr ::std::string_view name = "DestroyGeneratedData"; using Fn = Fn_DestroyGeneratedData; };
    ::System::Void DestroyGeneratedData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_BASESYNC_DESTROYGENERATEDDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_BASESYNC_DESTROYGENERATEDDATA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_DestroyGeneratedData() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_Initialize = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Initialize { static constexpr ::std::uintptr_t rva = 0x1D86B4A0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Initialize"; using Fn = Fn_Initialize; };
    ::System::Void Initialize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_BASESYNC_INITIALIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_BASESYNC_INITIALIZE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Initialize() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_GetHoudiniSession = ::HoudiniEngineUnity::HEU_SessionBase* (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GetHoudiniSession { static constexpr ::std::uintptr_t rva = 0x1D8739C0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "GetHoudiniSession"; using Fn = Fn_GetHoudiniSession; };
    ::HoudiniEngineUnity::HEU_SessionBase* GetHoudiniSession(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_BASESYNC_GETHOUDINISESSION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HoudiniEngineUnity::HEU_SessionBase* (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_BASESYNC_GETHOUDINISESSION_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::HoudiniEngineUnity::HEU_SessionBase* CallVirtual_GetHoudiniSession(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::HoudiniEngineUnity::HEU_SessionBase*>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_GetParentNodeID = ::System::Int32 (*)(void*, ::HoudiniEngineUnity::HEU_SessionBase*, const ::MethodInfo*);
    struct Hook_GetParentNodeID { static constexpr ::std::uintptr_t rva = 0x1D8736D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetParentNodeID"; using Fn = Fn_GetParentNodeID; };
    ::System::Int32 GetParentNodeID(::HoudiniEngineUnity::HEU_SessionBase* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_BASESYNC_GETPARENTNODEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::HoudiniEngineUnity::HEU_SessionBase*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_BASESYNC_GETPARENTNODEID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Log = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_Log { static constexpr ::std::uintptr_t rva = 0x1D873C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Log"; using Fn = Fn_Log; };
    ::System::Void Log(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_BASESYNC_LOG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_BASESYNC_LOG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ClearLog = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClearLog { static constexpr ::std::uintptr_t rva = 0x1D873D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearLog"; using Fn = Fn_ClearLog; };
    ::System::Void ClearLog(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_BASESYNC_CLEARLOG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_BASESYNC_CLEARLOG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Error = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_Error { static constexpr ::std::uintptr_t rva = 0x1D873E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Error"; using Fn = Fn_Error; };
    ::System::Void Error(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_BASESYNC_ERROR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_BASESYNC_ERROR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsLoaded = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsLoaded { static constexpr ::std::uintptr_t rva = 0x1D873E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsLoaded"; using Fn = Fn_IsLoaded; };
    ::System::Boolean IsLoaded(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_BASESYNC_ISLOADED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_BASESYNC_ISLOADED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_StartSync = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_StartSync { static constexpr ::std::uintptr_t rva = 0x1D86B930u; static constexpr int slot = 8; static constexpr ::std::string_view name = "StartSync"; using Fn = Fn_StartSync; };
    ::System::Void StartSync(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_BASESYNC_STARTSYNC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_BASESYNC_STARTSYNC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_StartSync() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_SetupLoadTask = ::System::Void (*)(void*, ::HoudiniEngineUnity::HEU_SessionBase*, const ::MethodInfo*);
    struct Hook_SetupLoadTask { static constexpr ::std::uintptr_t rva = 0x1D873E90u; static constexpr int slot = 9; static constexpr ::std::string_view name = "SetupLoadTask"; using Fn = Fn_SetupLoadTask; };
    ::System::Void SetupLoadTask(::HoudiniEngineUnity::HEU_SessionBase* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_BASESYNC_SETUPLOADTASK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HoudiniEngineUnity::HEU_SessionBase*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_BASESYNC_SETUPLOADTASK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_SetupLoadTask(::HoudiniEngineUnity::HEU_SessionBase* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_StopSync = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_StopSync { static constexpr ::std::uintptr_t rva = 0x1D873EA0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "StopSync"; using Fn = Fn_StopSync; };
    ::System::Void StopSync(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_BASESYNC_STOPSYNC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_BASESYNC_STOPSYNC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_StopSync() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_Resync = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Resync { static constexpr ::std::uintptr_t rva = 0x1D874010u; static constexpr int slot = 11; static constexpr ::std::string_view name = "Resync"; using Fn = Fn_Resync; };
    ::System::Void Resync(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_BASESYNC_RESYNC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_BASESYNC_RESYNC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Resync() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_Bake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Bake { static constexpr ::std::uintptr_t rva = 0x1D874110u; static constexpr int slot = 12; static constexpr ::std::string_view name = "Bake"; using Fn = Fn_Bake; };
    ::System::Void Bake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_BASESYNC_BAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_BASESYNC_BAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Bake() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_Unload = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Unload { static constexpr ::std::uintptr_t rva = 0x1D8745E0u; static constexpr int slot = 13; static constexpr ::std::string_view name = "Unload"; using Fn = Fn_Unload; };
    ::System::Void Unload(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_BASESYNC_UNLOAD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_BASESYNC_UNLOAD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Unload() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_Reset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Reset { static constexpr ::std::uintptr_t rva = 0x1D874890u; static constexpr int slot = 14; static constexpr ::std::string_view name = "Reset"; using Fn = Fn_Reset; };
    ::System::Void Reset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_BASESYNC_RESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_BASESYNC_RESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Reset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 14);
    }
    using Fn_OnLoadComplete = ::System::Void (*)(void*, ::HoudiniEngineUnity::HEU_ThreadedTaskLoadGeo__HEU_LoadData*, const ::MethodInfo*);
    struct Hook_OnLoadComplete { static constexpr ::std::uintptr_t rva = 0x1D86B690u; static constexpr int slot = 15; static constexpr ::std::string_view name = "OnLoadComplete"; using Fn = Fn_OnLoadComplete; };
    ::System::Void OnLoadComplete(::HoudiniEngineUnity::HEU_ThreadedTaskLoadGeo__HEU_LoadData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_BASESYNC_ONLOADCOMPLETE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HoudiniEngineUnity::HEU_ThreadedTaskLoadGeo__HEU_LoadData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_BASESYNC_ONLOADCOMPLETE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnLoadComplete(::HoudiniEngineUnity::HEU_ThreadedTaskLoadGeo__HEU_LoadData* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 15, a1);
    }
    using Fn_GenerateObjects = ::System::Void (*)(void*, ::HoudiniEngineUnity::HEU_ThreadedTaskLoadGeo__HEU_LoadData*, const ::MethodInfo*);
    struct Hook_GenerateObjects { static constexpr ::std::uintptr_t rva = 0x1D874A90u; static constexpr int slot = 16; static constexpr ::std::string_view name = "GenerateObjects"; using Fn = Fn_GenerateObjects; };
    ::System::Void GenerateObjects(::HoudiniEngineUnity::HEU_ThreadedTaskLoadGeo__HEU_LoadData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_BASESYNC_GENERATEOBJECTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HoudiniEngineUnity::HEU_ThreadedTaskLoadGeo__HEU_LoadData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_BASESYNC_GENERATEOBJECTS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_GenerateObjects(::HoudiniEngineUnity::HEU_ThreadedTaskLoadGeo__HEU_LoadData* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 16, a1);
    }
    using Fn_GenerateGeometry = ::System::Void (*)(void*, ::HoudiniEngineUnity::HEU_ThreadedTaskLoadGeo__HEU_LoadData*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GenerateGeometry { static constexpr ::std::uintptr_t rva = 0x1D874B70u; static constexpr int slot = 17; static constexpr ::std::string_view name = "GenerateGeometry"; using Fn = Fn_GenerateGeometry; };
    ::System::Void GenerateGeometry(::HoudiniEngineUnity::HEU_ThreadedTaskLoadGeo__HEU_LoadData* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_BASESYNC_GENERATEGEOMETRY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HoudiniEngineUnity::HEU_ThreadedTaskLoadGeo__HEU_LoadData*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_BASESYNC_GENERATEGEOMETRY_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_GenerateGeometry(::HoudiniEngineUnity::HEU_ThreadedTaskLoadGeo__HEU_LoadData* a1, ::System::Int32 a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 17, a1, a2);
    }
    using Fn_OnStopped = ::System::Void (*)(void*, ::HoudiniEngineUnity::HEU_ThreadedTaskLoadGeo__HEU_LoadData*, const ::MethodInfo*);
    struct Hook_OnStopped { static constexpr ::std::uintptr_t rva = 0x1D876D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnStopped"; using Fn = Fn_OnStopped; };
    ::System::Void OnStopped(::HoudiniEngineUnity::HEU_ThreadedTaskLoadGeo__HEU_LoadData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_BASESYNC_ONSTOPPED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HoudiniEngineUnity::HEU_ThreadedTaskLoadGeo__HEU_LoadData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_BASESYNC_ONSTOPPED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GenerateTerrain = ::System::Void (*)(void*, ::System::Int32, ::Il2CppList<::HoudiniEngineUnity::HEU_LoadBufferVolume*>*, const ::MethodInfo*);
    struct Hook_GenerateTerrain { static constexpr ::std::uintptr_t rva = 0x1D875460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GenerateTerrain"; using Fn = Fn_GenerateTerrain; };
    ::System::Void GenerateTerrain(::System::Int32 a1, ::Il2CppList<::HoudiniEngineUnity::HEU_LoadBufferVolume*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_BASESYNC_GENERATETERRAIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::Il2CppList<::HoudiniEngineUnity::HEU_LoadBufferVolume*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_BASESYNC_GENERATETERRAIN_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GenerateMesh = ::System::Void (*)(void*, ::System::Int32, ::Il2CppList<::HoudiniEngineUnity::HEU_LoadBufferMesh*>*, const ::MethodInfo*);
    struct Hook_GenerateMesh { static constexpr ::std::uintptr_t rva = 0x1D874C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GenerateMesh"; using Fn = Fn_GenerateMesh; };
    ::System::Void GenerateMesh(::System::Int32 a1, ::Il2CppList<::HoudiniEngineUnity::HEU_LoadBufferMesh*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_BASESYNC_GENERATEMESH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::Il2CppList<::HoudiniEngineUnity::HEU_LoadBufferMesh*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_BASESYNC_GENERATEMESH_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GenerateAllInstancers = ::System::Void (*)(void*, ::System::Int32, ::Il2CppList<::HoudiniEngineUnity::HEU_LoadBufferInstancer*>*, ::HoudiniEngineUnity::HEU_ThreadedTaskLoadGeo__HEU_LoadData*, const ::MethodInfo*);
    struct Hook_GenerateAllInstancers { static constexpr ::std::uintptr_t rva = 0x1D876C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GenerateAllInstancers"; using Fn = Fn_GenerateAllInstancers; };
    ::System::Void GenerateAllInstancers(::System::Int32 a1, ::Il2CppList<::HoudiniEngineUnity::HEU_LoadBufferInstancer*>* a2, ::HoudiniEngineUnity::HEU_ThreadedTaskLoadGeo__HEU_LoadData* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_BASESYNC_GENERATEALLINSTANCERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::Il2CppList<::HoudiniEngineUnity::HEU_LoadBufferInstancer*>*, ::HoudiniEngineUnity::HEU_ThreadedTaskLoadGeo__HEU_LoadData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_BASESYNC_GENERATEALLINSTANCERS_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_GenerateInstancer = ::System::Void (*)(void*, ::System::Int32, ::HoudiniEngineUnity::HEU_LoadBufferInstancer*, ::Il2CppDictionary<::System::Int32, ::HoudiniEngineUnity::HEU_LoadBufferBase*>*, const ::MethodInfo*);
    struct Hook_GenerateInstancer { static constexpr ::std::uintptr_t rva = 0x1D877D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GenerateInstancer"; using Fn = Fn_GenerateInstancer; };
    ::System::Void GenerateInstancer(::System::Int32 a1, ::HoudiniEngineUnity::HEU_LoadBufferInstancer* a2, ::Il2CppDictionary<::System::Int32, ::HoudiniEngineUnity::HEU_LoadBufferBase*>* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_BASESYNC_GENERATEINSTANCER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::HoudiniEngineUnity::HEU_LoadBufferInstancer*, ::Il2CppDictionary<::System::Int32, ::HoudiniEngineUnity::HEU_LoadBufferBase*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_BASESYNC_GENERATEINSTANCER_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_GenerateInstancesFromNodeIDs = ::System::Void (*)(void*, ::System::Int32, ::HoudiniEngineUnity::HEU_LoadBufferInstancer*, ::Il2CppDictionary<::System::Int32, ::HoudiniEngineUnity::HEU_LoadBufferBase*>*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_GenerateInstancesFromNodeIDs { static constexpr ::std::uintptr_t rva = 0x1D878160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GenerateInstancesFromNodeIDs"; using Fn = Fn_GenerateInstancesFromNodeIDs; };
    ::System::Void GenerateInstancesFromNodeIDs(::System::Int32 a1, ::HoudiniEngineUnity::HEU_LoadBufferInstancer* a2, ::Il2CppDictionary<::System::Int32, ::HoudiniEngineUnity::HEU_LoadBufferBase*>* a3, ::UnityEngine::Transform* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_BASESYNC_GENERATEINSTANCESFROMNODEIDS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::HoudiniEngineUnity::HEU_LoadBufferInstancer*, ::Il2CppDictionary<::System::Int32, ::HoudiniEngineUnity::HEU_LoadBufferBase*>*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_BASESYNC_GENERATEINSTANCESFROMNODEIDS_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_GenerateInstancesFromAssetPaths = ::System::Void (*)(void*, ::HoudiniEngineUnity::HEU_LoadBufferInstancer*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_GenerateInstancesFromAssetPaths { static constexpr ::std::uintptr_t rva = 0x1D878940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GenerateInstancesFromAssetPaths"; using Fn = Fn_GenerateInstancesFromAssetPaths; };
    ::System::Void GenerateInstancesFromAssetPaths(::HoudiniEngineUnity::HEU_LoadBufferInstancer* a1, ::UnityEngine::Transform* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_BASESYNC_GENERATEINSTANCESFROMASSETPATHS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HoudiniEngineUnity::HEU_LoadBufferInstancer*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_BASESYNC_GENERATEINSTANCESFROMASSETPATHS_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_CreateNewInstanceFromObject = ::System::Void (*)(void*, ::UnityEngine::GameObject*, ::System::Int32, ::UnityEngine::Transform*, ::HoudiniEngineUnity::HAPI_Transform*, ::Il2CppArray<::System::String*>*, ::System::String*, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_CreateNewInstanceFromObject { static constexpr ::std::uintptr_t rva = 0x1D8793B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateNewInstanceFromObject"; using Fn = Fn_CreateNewInstanceFromObject; };
    ::System::Void CreateNewInstanceFromObject(::UnityEngine::GameObject* a1, ::System::Int32 a2, ::UnityEngine::Transform* a3, ::HoudiniEngineUnity::HAPI_Transform* a4, ::Il2CppArray<::System::String*>* a5, ::System::String* a6, ::UnityEngine::GameObject* a7, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_BASESYNC_CREATENEWINSTANCEFROMOBJECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GameObject*, ::System::Int32, ::UnityEngine::Transform*, ::HoudiniEngineUnity::HAPI_Transform*, ::Il2CppArray<::System::String*>*, ::System::String*, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_BASESYNC_CREATENEWINSTANCEFROMOBJECT_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, sdk_method_info);
    }
    using Fn_ApplyAttributeModifiersOnGameObjectOutput = ::System::Void (*)(void*, ::HoudiniEngineUnity::HEU_SessionBase*, ::System::Int32, ::System::Int32, ::UnityEngine::GameObject**, const ::MethodInfo*);
    struct Hook_ApplyAttributeModifiersOnGameObjectOutput { static constexpr ::std::uintptr_t rva = 0x1D877210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ApplyAttributeModifiersOnGameObjectOutput"; using Fn = Fn_ApplyAttributeModifiersOnGameObjectOutput; };
    ::System::Void ApplyAttributeModifiersOnGameObjectOutput(::HoudiniEngineUnity::HEU_SessionBase* a1, ::System::Int32 a2, ::System::Int32 a3, ::UnityEngine::GameObject** a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_BASESYNC_APPLYATTRIBUTEMODIFIERSONGAMEOBJECTOUTPUT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HoudiniEngineUnity::HEU_SessionBase*, ::System::Int32, ::System::Int32, ::UnityEngine::GameObject**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_BASESYNC_APPLYATTRIBUTEMODIFIERSONGAMEOBJECTOUTPUT_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_DestroyOutputs = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DestroyOutputs { static constexpr ::std::uintptr_t rva = 0x1D8737A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DestroyOutputs"; using Fn = Fn_DestroyOutputs; };
    ::System::Void DestroyOutputs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_BASESYNC_DESTROYOUTPUTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_BASESYNC_DESTROYOUTPUTS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetOutputVisiblity = ::System::Void (*)(void*, ::HoudiniEngineUnity::HEU_LoadBufferBase*, const ::MethodInfo*);
    struct Hook_SetOutputVisiblity { static constexpr ::std::uintptr_t rva = 0x1D877260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetOutputVisiblity"; using Fn = Fn_SetOutputVisiblity; };
    ::System::Void SetOutputVisiblity(::HoudiniEngineUnity::HEU_LoadBufferBase* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_BASESYNC_SETOUTPUTVISIBLITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HoudiniEngineUnity::HEU_LoadBufferBase*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_BASESYNC_SETOUTPUTVISIBLITY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetOutputCacheDirectory = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetOutputCacheDirectory { static constexpr ::std::uintptr_t rva = 0x1D876ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetOutputCacheDirectory"; using Fn = Fn_GetOutputCacheDirectory; };
    ::System::String* GetOutputCacheDirectory(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_BASESYNC_GETOUTPUTCACHEDIRECTORY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_BASESYNC_GETOUTPUTCACHEDIRECTORY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SetOutputCacheDirectory = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_SetOutputCacheDirectory { static constexpr ::std::uintptr_t rva = 0x1D87AC00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetOutputCacheDirectory"; using Fn = Fn_SetOutputCacheDirectory; };
    ::System::Void SetOutputCacheDirectory(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_BASESYNC_SETOUTPUTCACHEDIRECTORY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_BASESYNC_SETOUTPUTCACHEDIRECTORY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AddGeneratedOutputFilePath = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_AddGeneratedOutputFilePath { static constexpr ::std::uintptr_t rva = 0x1D876F30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddGeneratedOutputFilePath"; using Fn = Fn_AddGeneratedOutputFilePath; };
    ::System::Void AddGeneratedOutputFilePath(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_BASESYNC_ADDGENERATEDOUTPUTFILEPATH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_BASESYNC_ADDGENERATEDOUTPUTFILEPATH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SyncUpdate = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SyncUpdate { static constexpr ::std::uintptr_t rva = 0x1D87AC10u; static constexpr int slot = 18; static constexpr ::std::string_view name = "SyncUpdate"; using Fn = Fn_SyncUpdate; };
    ::System::Void SyncUpdate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_BASESYNC_SYNCUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_BASESYNC_SYNCUPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_SyncUpdate() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 18);
    }
    using Fn_get_OnSynced = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OnSynced { static constexpr ::std::uintptr_t rva = 0x1D87AC20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OnSynced"; using Fn = Fn_get_OnSynced; };
    ::Il2CppObject* get_OnSynced(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_BASESYNC_GET_ONSYNCED_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_BASESYNC_GET_ONSYNCED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_OnSynced = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_OnSynced { static constexpr ::std::uintptr_t rva = 0x1D87AC30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_OnSynced"; using Fn = Fn_set_OnSynced; };
    ::System::Void set_OnSynced(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_BASESYNC_SET_ONSYNCED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_BASESYNC_SET_ONSYNCED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HEU_BaseSync) == 0x88, "HEU_BaseSync size mismatch");
static_assert(offsetof(HEU_BaseSync, _cookNodeID) == 0x18, "HEU_BaseSync._cookNodeID offset mismatch");
static_assert(offsetof(HEU_BaseSync, _sessionID) == 0x20, "HEU_BaseSync._sessionID offset mismatch");
static_assert(offsetof(HEU_BaseSync, _nodeName) == 0x28, "HEU_BaseSync._nodeName offset mismatch");
static_assert(offsetof(HEU_BaseSync, _initialized) == 0x30, "HEU_BaseSync._initialized offset mismatch");
static_assert(offsetof(HEU_BaseSync, _syncing) == 0x31, "HEU_BaseSync._syncing offset mismatch");
static_assert(offsetof(HEU_BaseSync, _deleteParent) == 0x32, "HEU_BaseSync._deleteParent offset mismatch");
static_assert(offsetof(HEU_BaseSync, _generatedOutputs) == 0x38, "HEU_BaseSync._generatedOutputs offset mismatch");
static_assert(offsetof(HEU_BaseSync, _outputCacheDirectory) == 0x40, "HEU_BaseSync._outputCacheDirectory offset mismatch");
static_assert(offsetof(HEU_BaseSync, _outputCacheFilePaths) == 0x48, "HEU_BaseSync._outputCacheFilePaths offset mismatch");
static_assert(offsetof(HEU_BaseSync, _generateOptions) == 0x50, "HEU_BaseSync._generateOptions offset mismatch");
static_assert(offsetof(HEU_BaseSync, _log) == 0x58, "HEU_BaseSync._log offset mismatch");
static_assert(offsetof(HEU_BaseSync, _error) == 0x60, "HEU_BaseSync._error offset mismatch");
static_assert(offsetof(HEU_BaseSync, _sessionSyncAutoCook) == 0x68, "HEU_BaseSync._sessionSyncAutoCook offset mismatch");
static_assert(offsetof(HEU_BaseSync, _onSynced) == 0x70, "HEU_BaseSync._onSynced offset mismatch");
static_assert(offsetof(HEU_BaseSync, _loadTask) == 0x78, "HEU_BaseSync._loadTask offset mismatch");
static_assert(offsetof(HEU_BaseSync, _totalCookCount) == 0x80, "HEU_BaseSync._totalCookCount offset mismatch");
static_assert(offsetof(HEU_BaseSync, _firstSyncComplete) == 0x84, "HEU_BaseSync._firstSyncComplete offset mismatch");
UNITYSDK_DIAG_POP
} // namespace HoudiniEngineUnity
