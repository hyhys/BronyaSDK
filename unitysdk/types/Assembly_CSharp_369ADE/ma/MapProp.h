#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ma/MapObjectState.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_MAPPROP_CTOR_OFFSET UNITYSDK_OFFSET(0xE96C660)
#define RPG_CLIENT_MAPPROP_CTOR_OFFSET_2 UNITYSDK_OFFSET(0xE96C690)
#define RPG_CLIENT_MAPPROP_GET_MAPPROPDEF_OFFSET UNITYSDK_OFFSET(0xE96C060)
#define RPG_CLIENT_MAPPROP_GET_GROUPINSTANCEID_OFFSET UNITYSDK_OFFSET(0xE96C070)
#define RPG_CLIENT_MAPPROP_GET_INSTANCEID_OFFSET UNITYSDK_OFFSET(0xE96C090)
#define RPG_CLIENT_MAPPROP_GET_SERVERENTITYID_OFFSET UNITYSDK_OFFSET(0xE96C0B0)
#define RPG_CLIENT_MAPPROP_GET_ISCREATEONINITIAL_OFFSET UNITYSDK_OFFSET(0xE96C0D0)
#define RPG_CLIENT_MAPPROP_GET_ENTITY_OFFSET UNITYSDK_OFFSET(0xE96C180)
#define RPG_CLIENT_MAPPROP_GET_POSITION_OFFSET UNITYSDK_OFFSET(0xE96C190)
#define RPG_CLIENT_MAPPROP_GET_ROTATION_OFFSET UNITYSDK_OFFSET(0xE96C1C0)
#define RPG_CLIENT_MAPPROP_GET_SCALE_OFFSET UNITYSDK_OFFSET(0xE96C1F0)
#define RPG_CLIENT_MAPPROP_GET_PROPENTITY_OFFSET UNITYSDK_OFFSET(0xE96C220)
#define RPG_CLIENT_MAPPROP_GET_ENTITYRUNTIMEID_OFFSET UNITYSDK_OFFSET(0xE96C230)
#define RPG_CLIENT_MAPPROP_GET_ISLOADED_OFFSET UNITYSDK_OFFSET(0xE96C290)
#define RPG_CLIENT_MAPPROP_GET_ISDISPOSED_OFFSET UNITYSDK_OFFSET(0xE96C2A0)
#define RPG_CLIENT_MAPPROP_GET_ISTOBEREMOVED_OFFSET UNITYSDK_OFFSET(0xE96C2B0)
#define RPG_CLIENT_MAPPROP_GET_STATE_OFFSET UNITYSDK_OFFSET(0xE96C2C0)
#define RPG_CLIENT_MAPPROP_SET_STATE_OFFSET UNITYSDK_OFFSET(0xE96C2D0)
#define RPG_CLIENT_MAPPROP_GET_MAPENTITYDEF_OFFSET UNITYSDK_OFFSET(0xE96C2E0)
#define RPG_CLIENT_MAPPROP_GET_PROPID_OFFSET UNITYSDK_OFFSET(0xE96C2F0)
#define RPG_CLIENT_MAPPROP_GET_ANCHORGROUPID_OFFSET UNITYSDK_OFFSET(0xE96C310)
#define RPG_CLIENT_MAPPROP_GET_ANCHORINSTANCEID_OFFSET UNITYSDK_OFFSET(0xE96C3C0)
#define RPG_CLIENT_MAPPROP_GET_STAGEOBJECTCAPTURE_OFFSET UNITYSDK_OFFSET(0xE96C470)
#define RPG_CLIENT_MAPPROP_GET_OWNER_OFFSET UNITYSDK_OFFSET(0xE96C530)
#define RPG_CLIENT_MAPPROP_GET_ROTATIONFROMCONFIG_OFFSET UNITYSDK_OFFSET(0xE96C570)
#define RPG_CLIENT_MAPPROP_SET_ROTATIONFROMCONFIG_OFFSET UNITYSDK_OFFSET(0xE96C580)
#define RPG_CLIENT_MAPPROP_GET_ISDEFERLOAD_OFFSET UNITYSDK_OFFSET(0xE96C590)
#define RPG_CLIENT_MAPPROP_HASCAPTUREDOBJECTCONFIGENTITYPATH_OFFSET UNITYSDK_OFFSET(0xE96C6C0)
#define RPG_CLIENT_MAPPROP_GETCAPTUREINSTANCE_OFFSET UNITYSDK_OFFSET(0xE96C780)
#define RPG_CLIENT_MAPPROP_RELEASECAPTUREREGISTRATION_OFFSET UNITYSDK_OFFSET(0xE96CD00)
#define RPG_CLIENT_MAPPROP_FAILLOAD_OFFSET UNITYSDK_OFFSET(0xE96D060)
#define RPG_CLIENT_MAPPROP_TRYFORCELOADCAPTUREDOBJECT_OFFSET UNITYSDK_OFFSET(0xE96DC00)
#define RPG_CLIENT_MAPPROP_DISPOSE_OFFSET UNITYSDK_OFFSET(0xE96D5A0)
#define RPG_CLIENT_MAPPROP_SETDEFERLOADCALLBACK_OFFSET UNITYSDK_OFFSET(0xE96DE20)
#define RPG_CLIENT_MAPPROP_SETDEFERLOADCALLBACKWITHOUTPARAM_OFFSET UNITYSDK_OFFSET(0xE96DF50)
#define RPG_CLIENT_MAPPROP_DEFERLOADCALLBACK_OFFSET UNITYSDK_OFFSET(0xE96E080)
#define RPG_CLIENT_MAPPROP_ONTARGETGOLOADED_OFFSET UNITYSDK_OFFSET(0xE96E110)
#define RPG_CLIENT_MAPPROP_BUILDPROPNAMEBYMAPPROPDEF_OFFSET UNITYSDK_OFFSET(0xE96E3B0)
#define RPG_CLIENT_MAPPROP_BUILDPROPFRIENDLYNAMEBYMAPPROPDEF_OFFSET UNITYSDK_OFFSET(0xE96E430)
#define RPG_CLIENT_MAPPROP_CALCPOSITIONANDROTATION_OFFSET UNITYSDK_OFFSET(0xE96E470)
#define RPG_CLIENT_MAPPROP_GETSTAGEOBJECTCAPTUREHANDLER_OFFSET UNITYSDK_OFFSET(0xE96E740)
#define RPG_CLIENT_MAPPROP_AFTERLOADEDPROCESS_OFFSET UNITYSDK_OFFSET(0xE96EAC0)
#define RPG_CLIENT_MAPPROP_ASYNCLOAD_OFFSET UNITYSDK_OFFSET(0xE96ED80)
#define RPG_CLIENT_MAPPROP_SYNCLOAD_OFFSET UNITYSDK_OFFSET(0xE96EDF0)
#define RPG_CLIENT_MAPPROP_STARTLEVELGRAPH_OFFSET UNITYSDK_OFFSET(0xE96F4B0)
#define RPG_CLIENT_MAPPROP_BEGINFADEOUT_OFFSET UNITYSDK_OFFSET(0xE96F5C0)
#define RPG_CLIENT_MAPPROP_TOSTRING_OFFSET UNITYSDK_OFFSET(0xE96F910)
#define RPG_CLIENT_MAPPROP_ONASYNCLOADFINISH_OFFSET UNITYSDK_OFFSET(0xE96F9B0)
#define RPG_CLIENT_MAPPROP_GETENTITYCLASSIFYTYPE_OFFSET UNITYSDK_OFFSET(0xE96FA20)

namespace RPG::Client {
namespace offsets {
struct MapProp_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63424u;
    static constexpr ::std::size_t kSize = 0x68u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_TargetGO = 0x10u;
    static constexpr ::std::size_t kField_m_Owner = 0x18u;
    static constexpr ::std::size_t kField_m_DeferLoadCallback = 0x20u;
    static constexpr ::std::size_t kField_m_PropEntity = 0x28u;
    static constexpr ::std::size_t kField_m_CaptureItemData = 0x30u;
    static constexpr ::std::size_t kField_m_DelayDispose = 0x38u;
    static constexpr ::std::size_t kField__mapPropDef = 0x40u;
    static constexpr ::std::size_t kField_m_DeferLoadCallback_withoutParam = 0x48u;
    static constexpr ::std::size_t kField_m_State_k_u_BackingField = 0x50u;
    static constexpr ::std::size_t kField_m_CaptureCallbackRegistered = 0x54u;
    static constexpr ::std::size_t kField_m_OwnsCaptureLock = 0x55u;
    static constexpr ::std::size_t kField_m_RequiresOwner = 0x56u;
    static constexpr ::std::size_t kField_m_RotationFromConfig_k_u_BackingField = 0x58u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE96C660u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0xE96C690u;
    static constexpr ::std::uintptr_t kRva_get_MapPropDef = 0xE96C060u;
    static constexpr ::std::uintptr_t kRva_get_GroupInstanceID = 0xE96C070u;
    static constexpr int kSlot_get_GroupInstanceID = 10;
    static constexpr ::std::uintptr_t kRva_get_InstanceID = 0xE96C090u;
    static constexpr int kSlot_get_InstanceID = 11;
    static constexpr ::std::uintptr_t kRva_get_ServerEntityID = 0xE96C0B0u;
    static constexpr int kSlot_get_ServerEntityID = 4;
    static constexpr ::std::uintptr_t kRva_get_IsCreateOnInitial = 0xE96C0D0u;
    static constexpr ::std::uintptr_t kRva_get_Entity = 0xE96C180u;
    static constexpr int kSlot_get_Entity = 6;
    static constexpr ::std::uintptr_t kRva_get_Position = 0xE96C190u;
    static constexpr int kSlot_get_Position = 5;
    static constexpr ::std::uintptr_t kRva_get_Rotation = 0xE96C1C0u;
    static constexpr ::std::uintptr_t kRva_get_Scale = 0xE96C1F0u;
    static constexpr ::std::uintptr_t kRva_get_PropEntity = 0xE96C220u;
    static constexpr ::std::uintptr_t kRva_get_EntityRuntimeID = 0xE96C230u;
    static constexpr int kSlot_get_EntityRuntimeID = 9;
    static constexpr ::std::uintptr_t kRva_get_IsLoaded = 0xE96C290u;
    static constexpr int kSlot_get_IsLoaded = 12;
    static constexpr ::std::uintptr_t kRva_get_IsDisposed = 0xE96C2A0u;
    static constexpr int kSlot_get_IsDisposed = 13;
    static constexpr ::std::uintptr_t kRva_get_IsToBeRemoved = 0xE96C2B0u;
    static constexpr int kSlot_get_IsToBeRemoved = 14;
    static constexpr ::std::uintptr_t kRva_get_State = 0xE96C2C0u;
    static constexpr int kSlot_get_State = 15;
    static constexpr ::std::uintptr_t kRva_set_State = 0xE96C2D0u;
    static constexpr int kSlot_set_State = 16;
    static constexpr ::std::uintptr_t kRva_get_MapEntityDef = 0xE96C2E0u;
    static constexpr int kSlot_get_MapEntityDef = 17;
    static constexpr ::std::uintptr_t kRva_get_PropID = 0xE96C2F0u;
    static constexpr ::std::uintptr_t kRva_get_AnchorGroupID = 0xE96C310u;
    static constexpr ::std::uintptr_t kRva_get_AnchorInstanceID = 0xE96C3C0u;
    static constexpr ::std::uintptr_t kRva_get_StageObjectCapture = 0xE96C470u;
    static constexpr ::std::uintptr_t kRva_get_Owner = 0xE96C530u;
    static constexpr ::std::uintptr_t kRva_get_RotationFromConfig = 0xE96C570u;
    static constexpr ::std::uintptr_t kRva_set_RotationFromConfig = 0xE96C580u;
    static constexpr ::std::uintptr_t kRva_get_IsDeferLoad = 0xE96C590u;
    static constexpr ::std::uintptr_t kRva_m_HasCapturedObjectConfigEntityPath = 0xE96C6C0u;
    static constexpr ::std::uintptr_t kRva_m_GetCaptureInstance = 0xE96C780u;
    static constexpr ::std::uintptr_t kRva_m_ReleaseCaptureRegistration = 0xE96CD00u;
    static constexpr ::std::uintptr_t kRva_m_FailLoad = 0xE96D060u;
    static constexpr ::std::uintptr_t kRva_TryForceLoadCapturedObject = 0xE96DC00u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xE96D5A0u;
    static constexpr int kSlot_Dispose = 18;
    static constexpr ::std::uintptr_t kRva_SetDeferLoadCallback = 0xE96DE20u;
    static constexpr ::std::uintptr_t kRva_SetDeferLoadCallbackWithoutParam = 0xE96DF50u;
    static constexpr ::std::uintptr_t kRva_DeferLoadCallback = 0xE96E080u;
    static constexpr ::std::uintptr_t kRva_OnTargetGOLoaded = 0xE96E110u;
    static constexpr ::std::uintptr_t kRva_m_BuildPropNameByMapPropDef = 0xE96E3B0u;
    static constexpr ::std::uintptr_t kRva_m_BuildPropFriendlyNameByMapPropDef = 0xE96E430u;
    static constexpr ::std::uintptr_t kRva_m_CalcPositionAndRotation = 0xE96E470u;
    static constexpr ::std::uintptr_t kRva_m_GetStageObjectCaptureHandler = 0xE96E740u;
    static constexpr ::std::uintptr_t kRva_m_AfterLoadedProcess = 0xE96EAC0u;
    static constexpr ::std::uintptr_t kRva_AsyncLoad = 0xE96ED80u;
    static constexpr int kSlot_AsyncLoad = 8;
    static constexpr ::std::uintptr_t kRva_SyncLoad = 0xE96EDF0u;
    static constexpr int kSlot_SyncLoad = 7;
    static constexpr ::std::uintptr_t kRva_StartLevelGraph = 0xE96F4B0u;
    static constexpr ::std::uintptr_t kRva_BeginFadeOut = 0xE96F5C0u;
    static constexpr ::std::uintptr_t kRva_ToString = 0xE96F910u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_m_OnAsyncLoadFinish = 0xE96F9B0u;
    static constexpr ::std::uintptr_t kRva_m_GetEntityClassifyType = 0xE96FA20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MapProp_TypeDefinitionIndex = 63424u;
#pragma pack(push, 1)
class MapProp : public ::Il2CppObject {
public:
    using m_AsyncLoad_d_u_67 = ::RPG::Client::MapProp__m_AsyncLoad_d_u_67;
    ::UnityEngine::GameObject* m_TargetGO; // 0x10
    ::LJLDEDPLHIL* m_Owner; // 0x18
    ::Il2CppObject* m_DeferLoadCallback; // 0x20
    ::RPG::GameCore::GameEntity* m_PropEntity; // 0x28
    ::RPG::Client::OpenWorld::StreamingItemData* m_CaptureItemData; // 0x30
    ::BPIEHCCAMIA* m_DelayDispose; // 0x38
    ::RPG::Client::MapPropDef* _mapPropDef; // 0x40
    ::System::Action* m_DeferLoadCallback_withoutParam; // 0x48
    ::RPG::Client::MapObjectState m_State_k_u_BackingField; // 0x50
    ::System::Boolean m_CaptureCallbackRegistered; // 0x54
    ::System::Boolean m_OwnsCaptureLock; // 0x55
    ::System::Boolean m_RequiresOwner; // 0x56
    ::std::uint8_t _pad_0x57[0x1];
    ::UnityEngine::Quaternion m_RotationFromConfig_k_u_BackingField; // 0x58
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::MapPropDef*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE96C660u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::MapPropDef* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPPROP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MapPropDef*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPPROP_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::RPG::Client::MapPropDef*, ::LJLDEDPLHIL*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0xE96C690u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::RPG::Client::MapPropDef* a1, ::LJLDEDPLHIL* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPPROP_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MapPropDef*, ::LJLDEDPLHIL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPPROP_CTOR_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_MapPropDef = ::RPG::Client::MapPropDef* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MapPropDef { static constexpr ::std::uintptr_t rva = 0xE96C060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MapPropDef"; using Fn = Fn_get_MapPropDef; };
    ::RPG::Client::MapPropDef* get_MapPropDef(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPPROP_GET_MAPPROPDEF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MapPropDef* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPPROP_GET_MAPPROPDEF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_GroupInstanceID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_GroupInstanceID { static constexpr ::std::uintptr_t rva = 0xE96C070u; static constexpr int slot = 10; static constexpr ::std::string_view name = "get_GroupInstanceID"; using Fn = Fn_get_GroupInstanceID; };
    ::System::UInt32 get_GroupInstanceID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPPROP_GET_GROUPINSTANCEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPPROP_GET_GROUPINSTANCEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_GroupInstanceID() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_get_InstanceID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_InstanceID { static constexpr ::std::uintptr_t rva = 0xE96C090u; static constexpr int slot = 11; static constexpr ::std::string_view name = "get_InstanceID"; using Fn = Fn_get_InstanceID; };
    ::System::UInt32 get_InstanceID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPPROP_GET_INSTANCEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPPROP_GET_INSTANCEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_InstanceID() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_get_ServerEntityID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ServerEntityID { static constexpr ::std::uintptr_t rva = 0xE96C0B0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_ServerEntityID"; using Fn = Fn_get_ServerEntityID; };
    ::System::UInt32 get_ServerEntityID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPPROP_GET_SERVERENTITYID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPPROP_GET_SERVERENTITYID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_ServerEntityID() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_get_IsCreateOnInitial = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsCreateOnInitial { static constexpr ::std::uintptr_t rva = 0xE96C0D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsCreateOnInitial"; using Fn = Fn_get_IsCreateOnInitial; };
    ::System::Boolean get_IsCreateOnInitial(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPPROP_GET_ISCREATEONINITIAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPPROP_GET_ISCREATEONINITIAL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Entity = ::RPG::GameCore::GameEntity* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Entity { static constexpr ::std::uintptr_t rva = 0xE96C180u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_Entity"; using Fn = Fn_get_Entity; };
    ::RPG::GameCore::GameEntity* get_Entity(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPPROP_GET_ENTITY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntity* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPPROP_GET_ENTITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::GameEntity* CallVirtual_get_Entity() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::GameEntity*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_get_Position = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Position { static constexpr ::std::uintptr_t rva = 0xE96C190u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_Position"; using Fn = Fn_get_Position; };
    ::UnityEngine::Vector3 get_Position(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPPROP_GET_POSITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPPROP_GET_POSITION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Vector3 CallVirtual_get_Position() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Vector3>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_get_Rotation = ::UnityEngine::Quaternion (*)(void*, const ::MethodInfo*);
    struct Hook_get_Rotation { static constexpr ::std::uintptr_t rva = 0xE96C1C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Rotation"; using Fn = Fn_get_Rotation; };
    ::UnityEngine::Quaternion get_Rotation(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPPROP_GET_ROTATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Quaternion (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPPROP_GET_ROTATION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Scale = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Scale { static constexpr ::std::uintptr_t rva = 0xE96C1F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Scale"; using Fn = Fn_get_Scale; };
    ::UnityEngine::Vector3 get_Scale(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPPROP_GET_SCALE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPPROP_GET_SCALE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_PropEntity = ::RPG::GameCore::GameEntity* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PropEntity { static constexpr ::std::uintptr_t rva = 0xE96C220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PropEntity"; using Fn = Fn_get_PropEntity; };
    ::RPG::GameCore::GameEntity* get_PropEntity(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPPROP_GET_PROPENTITY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntity* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPPROP_GET_PROPENTITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_EntityRuntimeID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_EntityRuntimeID { static constexpr ::std::uintptr_t rva = 0xE96C230u; static constexpr int slot = 9; static constexpr ::std::string_view name = "get_EntityRuntimeID"; using Fn = Fn_get_EntityRuntimeID; };
    ::System::UInt32 get_EntityRuntimeID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPPROP_GET_ENTITYRUNTIMEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPPROP_GET_ENTITYRUNTIMEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_EntityRuntimeID() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_get_IsLoaded = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsLoaded { static constexpr ::std::uintptr_t rva = 0xE96C290u; static constexpr int slot = 12; static constexpr ::std::string_view name = "get_IsLoaded"; using Fn = Fn_get_IsLoaded; };
    ::System::Boolean get_IsLoaded(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPPROP_GET_ISLOADED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPPROP_GET_ISLOADED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsLoaded() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_get_IsDisposed = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsDisposed { static constexpr ::std::uintptr_t rva = 0xE96C2A0u; static constexpr int slot = 13; static constexpr ::std::string_view name = "get_IsDisposed"; using Fn = Fn_get_IsDisposed; };
    ::System::Boolean get_IsDisposed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPPROP_GET_ISDISPOSED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPPROP_GET_ISDISPOSED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsDisposed() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_get_IsToBeRemoved = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsToBeRemoved { static constexpr ::std::uintptr_t rva = 0xE96C2B0u; static constexpr int slot = 14; static constexpr ::std::string_view name = "get_IsToBeRemoved"; using Fn = Fn_get_IsToBeRemoved; };
    ::System::Boolean get_IsToBeRemoved(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPPROP_GET_ISTOBEREMOVED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPPROP_GET_ISTOBEREMOVED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsToBeRemoved() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 14);
    }
    using Fn_get_State = ::RPG::Client::MapObjectState (*)(void*, const ::MethodInfo*);
    struct Hook_get_State { static constexpr ::std::uintptr_t rva = 0xE96C2C0u; static constexpr int slot = 15; static constexpr ::std::string_view name = "get_State"; using Fn = Fn_get_State; };
    ::RPG::Client::MapObjectState get_State(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPPROP_GET_STATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MapObjectState (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPPROP_GET_STATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::MapObjectState CallVirtual_get_State() {
        return ::unitysdk::invoke_virtual<::RPG::Client::MapObjectState>(reinterpret_cast<::Il2CppObject*>(this), 15);
    }
    using Fn_set_State = ::System::Void (*)(void*, ::RPG::Client::MapObjectState, const ::MethodInfo*);
    struct Hook_set_State { static constexpr ::std::uintptr_t rva = 0xE96C2D0u; static constexpr int slot = 16; static constexpr ::std::string_view name = "set_State"; using Fn = Fn_set_State; };
    ::System::Void set_State(::RPG::Client::MapObjectState a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPPROP_SET_STATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MapObjectState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPPROP_SET_STATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_State(::RPG::Client::MapObjectState a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 16, a1);
    }
    using Fn_get_MapEntityDef = ::RPG::Client::MapEntityDef* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MapEntityDef { static constexpr ::std::uintptr_t rva = 0xE96C2E0u; static constexpr int slot = 17; static constexpr ::std::string_view name = "get_MapEntityDef"; using Fn = Fn_get_MapEntityDef; };
    ::RPG::Client::MapEntityDef* get_MapEntityDef(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPPROP_GET_MAPENTITYDEF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MapEntityDef* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPPROP_GET_MAPENTITYDEF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::MapEntityDef* CallVirtual_get_MapEntityDef() {
        return ::unitysdk::invoke_virtual<::RPG::Client::MapEntityDef*>(reinterpret_cast<::Il2CppObject*>(this), 17);
    }
    using Fn_get_PropID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_PropID { static constexpr ::std::uintptr_t rva = 0xE96C2F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PropID"; using Fn = Fn_get_PropID; };
    ::System::UInt32 get_PropID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPPROP_GET_PROPID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPPROP_GET_PROPID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AnchorGroupID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_AnchorGroupID { static constexpr ::std::uintptr_t rva = 0xE96C310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AnchorGroupID"; using Fn = Fn_get_AnchorGroupID; };
    ::System::UInt32 get_AnchorGroupID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPPROP_GET_ANCHORGROUPID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPPROP_GET_ANCHORGROUPID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AnchorInstanceID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_AnchorInstanceID { static constexpr ::std::uintptr_t rva = 0xE96C3C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AnchorInstanceID"; using Fn = Fn_get_AnchorInstanceID; };
    ::System::UInt32 get_AnchorInstanceID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPPROP_GET_ANCHORINSTANCEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPPROP_GET_ANCHORINSTANCEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_StageObjectCapture = ::RPG::GameCore::StageObjectCapture* (*)(void*, const ::MethodInfo*);
    struct Hook_get_StageObjectCapture { static constexpr ::std::uintptr_t rva = 0xE96C470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_StageObjectCapture"; using Fn = Fn_get_StageObjectCapture; };
    ::RPG::GameCore::StageObjectCapture* get_StageObjectCapture(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPPROP_GET_STAGEOBJECTCAPTURE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::StageObjectCapture* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPPROP_GET_STAGEOBJECTCAPTURE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Owner = ::LJLDEDPLHIL* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Owner { static constexpr ::std::uintptr_t rva = 0xE96C530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Owner"; using Fn = Fn_get_Owner; };
    ::LJLDEDPLHIL* get_Owner(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPPROP_GET_OWNER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::LJLDEDPLHIL* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPPROP_GET_OWNER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RotationFromConfig = ::UnityEngine::Quaternion (*)(void*, const ::MethodInfo*);
    struct Hook_get_RotationFromConfig { static constexpr ::std::uintptr_t rva = 0xE96C570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RotationFromConfig"; using Fn = Fn_get_RotationFromConfig; };
    ::UnityEngine::Quaternion get_RotationFromConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPPROP_GET_ROTATIONFROMCONFIG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Quaternion (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPPROP_GET_ROTATIONFROMCONFIG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RotationFromConfig = ::System::Void (*)(void*, ::UnityEngine::Quaternion, const ::MethodInfo*);
    struct Hook_set_RotationFromConfig { static constexpr ::std::uintptr_t rva = 0xE96C580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RotationFromConfig"; using Fn = Fn_set_RotationFromConfig; };
    ::System::Void set_RotationFromConfig(::UnityEngine::Quaternion a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPPROP_SET_ROTATIONFROMCONFIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Quaternion, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPPROP_SET_ROTATIONFROMCONFIG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsDeferLoad = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsDeferLoad { static constexpr ::std::uintptr_t rva = 0xE96C590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsDeferLoad"; using Fn = Fn_get_IsDeferLoad; };
    ::System::Boolean get_IsDeferLoad(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPPROP_GET_ISDEFERLOAD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPPROP_GET_ISDEFERLOAD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_HasCapturedObjectConfigEntityPath = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_HasCapturedObjectConfigEntityPath { static constexpr ::std::uintptr_t rva = 0xE96C6C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_HasCapturedObjectConfigEntityPath"; using Fn = Fn_m_HasCapturedObjectConfigEntityPath; };
    ::System::Boolean m_HasCapturedObjectConfigEntityPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPPROP_HASCAPTUREDOBJECTCONFIGENTITYPATH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPPROP_HASCAPTUREDOBJECTCONFIGENTITYPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetCaptureInstance = ::UnityEngine::GameObject* (*)(void*, ::System::Boolean, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_GetCaptureInstance { static constexpr ::std::uintptr_t rva = 0xE96C780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetCaptureInstance"; using Fn = Fn_m_GetCaptureInstance; };
    ::UnityEngine::GameObject* m_GetCaptureInstance(::System::Boolean a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPPROP_GETCAPTUREINSTANCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GameObject* (*)(void*, ::System::Boolean, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPPROP_GETCAPTUREINSTANCE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_ReleaseCaptureRegistration = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ReleaseCaptureRegistration { static constexpr ::std::uintptr_t rva = 0xE96CD00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ReleaseCaptureRegistration"; using Fn = Fn_m_ReleaseCaptureRegistration; };
    ::System::Void m_ReleaseCaptureRegistration(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPPROP_RELEASECAPTUREREGISTRATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPPROP_RELEASECAPTUREREGISTRATION_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_FailLoad = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_m_FailLoad { static constexpr ::std::uintptr_t rva = 0xE96D060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_FailLoad"; using Fn = Fn_m_FailLoad; };
    ::System::Void m_FailLoad(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPPROP_FAILLOAD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPPROP_FAILLOAD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_TryForceLoadCapturedObject = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_TryForceLoadCapturedObject { static constexpr ::std::uintptr_t rva = 0xE96DC00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryForceLoadCapturedObject"; using Fn = Fn_TryForceLoadCapturedObject; };
    ::System::Boolean TryForceLoadCapturedObject(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPPROP_TRYFORCELOADCAPTUREDOBJECT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPPROP_TRYFORCELOADCAPTUREDOBJECT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xE96D5A0u; static constexpr int slot = 18; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPPROP_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPPROP_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 18);
    }
    using Fn_SetDeferLoadCallback = ::System::Boolean (*)(void*, ::Il2CppObject*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetDeferLoadCallback { static constexpr ::std::uintptr_t rva = 0xE96DE20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetDeferLoadCallback"; using Fn = Fn_SetDeferLoadCallback; };
    ::System::Boolean SetDeferLoadCallback(::Il2CppObject* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPPROP_SETDEFERLOADCALLBACK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPPROP_SETDEFERLOADCALLBACK_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetDeferLoadCallbackWithoutParam = ::System::Boolean (*)(void*, ::System::Action*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetDeferLoadCallbackWithoutParam { static constexpr ::std::uintptr_t rva = 0xE96DF50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetDeferLoadCallbackWithoutParam"; using Fn = Fn_SetDeferLoadCallbackWithoutParam; };
    ::System::Boolean SetDeferLoadCallbackWithoutParam(::System::Action* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPPROP_SETDEFERLOADCALLBACKWITHOUTPARAM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Action*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPPROP_SETDEFERLOADCALLBACKWITHOUTPARAM_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_DeferLoadCallback = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DeferLoadCallback { static constexpr ::std::uintptr_t rva = 0xE96E080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DeferLoadCallback"; using Fn = Fn_DeferLoadCallback; };
    ::System::Void DeferLoadCallback(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPPROP_DEFERLOADCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPPROP_DEFERLOADCALLBACK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnTargetGOLoaded = ::System::Void (*)(void*, ::UnityEngine::GameObject*, ::RPG::Client::OpenWorld::StreamingItemData*, const ::MethodInfo*);
    struct Hook_OnTargetGOLoaded { static constexpr ::std::uintptr_t rva = 0xE96E110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnTargetGOLoaded"; using Fn = Fn_OnTargetGOLoaded; };
    ::System::Void OnTargetGOLoaded(::UnityEngine::GameObject* a1, ::RPG::Client::OpenWorld::StreamingItemData* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPPROP_ONTARGETGOLOADED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GameObject*, ::RPG::Client::OpenWorld::StreamingItemData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPPROP_ONTARGETGOLOADED_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_BuildPropNameByMapPropDef = ::System::String* (*)(::RPG::Client::MapPropDef*, const ::MethodInfo*);
    struct Hook_m_BuildPropNameByMapPropDef { static constexpr ::std::uintptr_t rva = 0xE96E3B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_BuildPropNameByMapPropDef"; using Fn = Fn_m_BuildPropNameByMapPropDef; };
    static ::System::String* m_BuildPropNameByMapPropDef(::RPG::Client::MapPropDef* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPPROP_BUILDPROPNAMEBYMAPPROPDEF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::RPG::Client::MapPropDef*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPPROP_BUILDPROPNAMEBYMAPPROPDEF_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_m_BuildPropFriendlyNameByMapPropDef = ::System::String* (*)(::RPG::Client::MapPropDef*, const ::MethodInfo*);
    struct Hook_m_BuildPropFriendlyNameByMapPropDef { static constexpr ::std::uintptr_t rva = 0xE96E430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_BuildPropFriendlyNameByMapPropDef"; using Fn = Fn_m_BuildPropFriendlyNameByMapPropDef; };
    static ::System::String* m_BuildPropFriendlyNameByMapPropDef(::RPG::Client::MapPropDef* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPPROP_BUILDPROPFRIENDLYNAMEBYMAPPROPDEF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::RPG::Client::MapPropDef*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPPROP_BUILDPROPFRIENDLYNAMEBYMAPPROPDEF_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_m_CalcPositionAndRotation = ::Il2CppObject* (*)(void*, ::RPG::Client::OpenWorld::StreamingItemData*, const ::MethodInfo*);
    struct Hook_m_CalcPositionAndRotation { static constexpr ::std::uintptr_t rva = 0xE96E470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CalcPositionAndRotation"; using Fn = Fn_m_CalcPositionAndRotation; };
    ::Il2CppObject* m_CalcPositionAndRotation(::RPG::Client::OpenWorld::StreamingItemData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPPROP_CALCPOSITIONANDROTATION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::RPG::Client::OpenWorld::StreamingItemData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPPROP_CALCPOSITIONANDROTATION_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetStageObjectCaptureHandler = ::RPG::Client::OpenWorld::StreamingItemData* (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetStageObjectCaptureHandler { static constexpr ::std::uintptr_t rva = 0xE96E740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetStageObjectCaptureHandler"; using Fn = Fn_m_GetStageObjectCaptureHandler; };
    ::RPG::Client::OpenWorld::StreamingItemData* m_GetStageObjectCaptureHandler(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPPROP_GETSTAGEOBJECTCAPTUREHANDLER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::OpenWorld::StreamingItemData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPPROP_GETSTAGEOBJECTCAPTUREHANDLER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_AfterLoadedProcess = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_AfterLoadedProcess { static constexpr ::std::uintptr_t rva = 0xE96EAC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_AfterLoadedProcess"; using Fn = Fn_m_AfterLoadedProcess; };
    ::System::Void m_AfterLoadedProcess(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPPROP_AFTERLOADEDPROCESS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPPROP_AFTERLOADEDPROCESS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AsyncLoad = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_AsyncLoad { static constexpr ::std::uintptr_t rva = 0xE96ED80u; static constexpr int slot = 8; static constexpr ::std::string_view name = "AsyncLoad"; using Fn = Fn_AsyncLoad; };
    ::Il2CppObject* AsyncLoad(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPPROP_ASYNCLOAD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPPROP_ASYNCLOAD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_AsyncLoad() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_SyncLoad = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SyncLoad { static constexpr ::std::uintptr_t rva = 0xE96EDF0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "SyncLoad"; using Fn = Fn_SyncLoad; };
    ::System::Void SyncLoad(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPPROP_SYNCLOAD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPPROP_SYNCLOAD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_SyncLoad() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_StartLevelGraph = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_StartLevelGraph { static constexpr ::std::uintptr_t rva = 0xE96F4B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StartLevelGraph"; using Fn = Fn_StartLevelGraph; };
    ::System::Void StartLevelGraph(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPPROP_STARTLEVELGRAPH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPPROP_STARTLEVELGRAPH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BeginFadeOut = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_BeginFadeOut { static constexpr ::std::uintptr_t rva = 0xE96F5C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BeginFadeOut"; using Fn = Fn_BeginFadeOut; };
    ::System::Void BeginFadeOut(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPPROP_BEGINFADEOUT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPPROP_BEGINFADEOUT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0xE96F910u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPPROP_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPPROP_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_m_OnAsyncLoadFinish = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_m_OnAsyncLoadFinish { static constexpr ::std::uintptr_t rva = 0xE96F9B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnAsyncLoadFinish"; using Fn = Fn_m_OnAsyncLoadFinish; };
    ::System::Void m_OnAsyncLoadFinish(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPPROP_ONASYNCLOADFINISH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPPROP_ONASYNCLOADFINISH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetEntityClassifyType = ::RPG::GameCore::EntityClassifyType (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetEntityClassifyType { static constexpr ::std::uintptr_t rva = 0xE96FA20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetEntityClassifyType"; using Fn = Fn_m_GetEntityClassifyType; };
    ::RPG::GameCore::EntityClassifyType m_GetEntityClassifyType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPPROP_GETENTITYCLASSIFYTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::EntityClassifyType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPPROP_GETENTITYCLASSIFYTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MapProp) == 0x68, "MapProp size mismatch");
static_assert(offsetof(MapProp, m_TargetGO) == 0x10, "MapProp.m_TargetGO offset mismatch");
static_assert(offsetof(MapProp, m_Owner) == 0x18, "MapProp.m_Owner offset mismatch");
static_assert(offsetof(MapProp, m_DeferLoadCallback) == 0x20, "MapProp.m_DeferLoadCallback offset mismatch");
static_assert(offsetof(MapProp, m_PropEntity) == 0x28, "MapProp.m_PropEntity offset mismatch");
static_assert(offsetof(MapProp, m_CaptureItemData) == 0x30, "MapProp.m_CaptureItemData offset mismatch");
static_assert(offsetof(MapProp, m_DelayDispose) == 0x38, "MapProp.m_DelayDispose offset mismatch");
static_assert(offsetof(MapProp, _mapPropDef) == 0x40, "MapProp._mapPropDef offset mismatch");
static_assert(offsetof(MapProp, m_DeferLoadCallback_withoutParam) == 0x48, "MapProp.m_DeferLoadCallback_withoutParam offset mismatch");
static_assert(offsetof(MapProp, m_State_k_u_BackingField) == 0x50, "MapProp.m_State_k_u_BackingField offset mismatch");
static_assert(offsetof(MapProp, m_CaptureCallbackRegistered) == 0x54, "MapProp.m_CaptureCallbackRegistered offset mismatch");
static_assert(offsetof(MapProp, m_OwnsCaptureLock) == 0x55, "MapProp.m_OwnsCaptureLock offset mismatch");
static_assert(offsetof(MapProp, m_RequiresOwner) == 0x56, "MapProp.m_RequiresOwner offset mismatch");
static_assert(offsetof(MapProp, m_RotationFromConfig_k_u_BackingField) == 0x58, "MapProp.m_RotationFromConfig_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
