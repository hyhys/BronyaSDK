#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ma/MapObjectState.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_MAPNPC_CTOR_OFFSET UNITYSDK_OFFSET(0xE9665B0)
#define RPG_CLIENT_MAPNPC_REFRESHENTITY_OFFSET UNITYSDK_OFFSET(0xE9665C0)
#define RPG_CLIENT_MAPNPC_DISPOSE_OFFSET UNITYSDK_OFFSET(0xE966BD0)
#define RPG_CLIENT_MAPNPC_ASYNCLOAD_OFFSET UNITYSDK_OFFSET(0xE966EF0)
#define RPG_CLIENT_MAPNPC_SYNCLOAD_OFFSET UNITYSDK_OFFSET(0xE9668F0)
#define RPG_CLIENT_MAPNPC_STARTLEVELGRAPH_OFFSET UNITYSDK_OFFSET(0xE966F70)
#define RPG_CLIENT_MAPNPC_INITFADEHIDDEN_OFFSET UNITYSDK_OFFSET(0xE967080)
#define RPG_CLIENT_MAPNPC_BEGINFADEIN_OFFSET UNITYSDK_OFFSET(0xE9671B0)
#define RPG_CLIENT_MAPNPC_BEGINFADEOUT_OFFSET UNITYSDK_OFFSET(0xE967400)
#define RPG_CLIENT_MAPNPC_TOSTRING_OFFSET UNITYSDK_OFFSET(0xE967560)
#define RPG_CLIENT_MAPNPC_ONASYNCLOADFINISH_OFFSET UNITYSDK_OFFSET(0xE967610)
#define RPG_CLIENT_MAPNPC_GETENTITYCLASSIFYTYPE_OFFSET UNITYSDK_OFFSET(0xE967820)
#define RPG_CLIENT_MAPNPC_GET_ENTITY_OFFSET UNITYSDK_OFFSET(0xE967860)
#define RPG_CLIENT_MAPNPC_GET_MAPNPCDEF_OFFSET UNITYSDK_OFFSET(0xE967870)
#define RPG_CLIENT_MAPNPC_GET_GROUPINSTANCEID_OFFSET UNITYSDK_OFFSET(0xE967880)
#define RPG_CLIENT_MAPNPC_GET_INSTANCEID_OFFSET UNITYSDK_OFFSET(0xE9678A0)
#define RPG_CLIENT_MAPNPC_GET_SERVERENTITYID_OFFSET UNITYSDK_OFFSET(0xE9678C0)
#define RPG_CLIENT_MAPNPC_GET_NPCID_OFFSET UNITYSDK_OFFSET(0xE9678E0)
#define RPG_CLIENT_MAPNPC_GET_POSITION_OFFSET UNITYSDK_OFFSET(0xE967900)
#define RPG_CLIENT_MAPNPC_GET_ROTATION_OFFSET UNITYSDK_OFFSET(0xE967930)
#define RPG_CLIENT_MAPNPC_GET_UNIQUENAME_OFFSET UNITYSDK_OFFSET(0xE967960)
#define RPG_CLIENT_MAPNPC_GET_ENTITYRUNTIMEID_OFFSET UNITYSDK_OFFSET(0xE967980)
#define RPG_CLIENT_MAPNPC_GET_ISLOADED_OFFSET UNITYSDK_OFFSET(0xE9679E0)
#define RPG_CLIENT_MAPNPC_GET_ISDISPOSED_OFFSET UNITYSDK_OFFSET(0xE966EE0)
#define RPG_CLIENT_MAPNPC_GET_ISTOBEREMOVED_OFFSET UNITYSDK_OFFSET(0xE966F60)
#define RPG_CLIENT_MAPNPC_SET_STATE_OFFSET UNITYSDK_OFFSET(0xE9679F0)
#define RPG_CLIENT_MAPNPC_GET_STATE_OFFSET UNITYSDK_OFFSET(0xE967A00)
#define RPG_CLIENT_MAPNPC_GET_MAPENTITYDEF_OFFSET UNITYSDK_OFFSET(0xE967A10)
#define RPG_CLIENT_MAPNPC_SET_ISNEEDFADEIN_OFFSET UNITYSDK_OFFSET(0xE967A20)
#define RPG_CLIENT_MAPNPC_GET_ISNEEDFADEIN_OFFSET UNITYSDK_OFFSET(0xE967A80)
#define RPG_CLIENT_MAPNPC_SET_ISNEEDFADEOUT_OFFSET UNITYSDK_OFFSET(0xE967AF0)
#define RPG_CLIENT_MAPNPC_GET_ISNEEDFADEOUT_OFFSET UNITYSDK_OFFSET(0xE967B50)
#define RPG_CLIENT_MAPNPC_SET_ENTITY_OFFSET UNITYSDK_OFFSET(0xE967BC0)
#define RPG_CLIENT_MAPNPC_GET_ENTITY_OFFSET_2 UNITYSDK_OFFSET(0xE967BD0)

namespace RPG::Client {
namespace offsets {
struct MapNpc_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63419u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__mapNpcDef = 0x10u;
    static constexpr ::std::size_t kField_m_DelayDispose = 0x18u;
    static constexpr ::std::size_t kField_u_u_Entity_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_State_k_u_BackingField = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE9665B0u;
    static constexpr ::std::uintptr_t kRva_RefreshEntity = 0xE9665C0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xE966BD0u;
    static constexpr int kSlot_Dispose = 18;
    static constexpr ::std::uintptr_t kRva_AsyncLoad = 0xE966EF0u;
    static constexpr int kSlot_AsyncLoad = 8;
    static constexpr ::std::uintptr_t kRva_SyncLoad = 0xE9668F0u;
    static constexpr int kSlot_SyncLoad = 7;
    static constexpr ::std::uintptr_t kRva_StartLevelGraph = 0xE966F70u;
    static constexpr ::std::uintptr_t kRva_InitFadeHidden = 0xE967080u;
    static constexpr ::std::uintptr_t kRva_BeginFadein = 0xE9671B0u;
    static constexpr ::std::uintptr_t kRva_BeginFadeOut = 0xE967400u;
    static constexpr ::std::uintptr_t kRva_ToString = 0xE967560u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_m_OnAsyncLoadFinish = 0xE967610u;
    static constexpr ::std::uintptr_t kRva_m_GetEntityClassifyType = 0xE967820u;
    static constexpr ::std::uintptr_t kRva_get_Entity = 0xE967860u;
    static constexpr int kSlot_get_Entity = 6;
    static constexpr ::std::uintptr_t kRva_get_MapNpcDef = 0xE967870u;
    static constexpr ::std::uintptr_t kRva_get_GroupInstanceID = 0xE967880u;
    static constexpr int kSlot_get_GroupInstanceID = 10;
    static constexpr ::std::uintptr_t kRva_get_InstanceID = 0xE9678A0u;
    static constexpr int kSlot_get_InstanceID = 11;
    static constexpr ::std::uintptr_t kRva_get_ServerEntityID = 0xE9678C0u;
    static constexpr int kSlot_get_ServerEntityID = 4;
    static constexpr ::std::uintptr_t kRva_get_NPCID = 0xE9678E0u;
    static constexpr ::std::uintptr_t kRva_get_Position = 0xE967900u;
    static constexpr int kSlot_get_Position = 5;
    static constexpr ::std::uintptr_t kRva_get_Rotation = 0xE967930u;
    static constexpr ::std::uintptr_t kRva_get_UniqueName = 0xE967960u;
    static constexpr ::std::uintptr_t kRva_get_EntityRuntimeID = 0xE967980u;
    static constexpr int kSlot_get_EntityRuntimeID = 9;
    static constexpr ::std::uintptr_t kRva_get_IsLoaded = 0xE9679E0u;
    static constexpr int kSlot_get_IsLoaded = 12;
    static constexpr ::std::uintptr_t kRva_get_IsDisposed = 0xE966EE0u;
    static constexpr int kSlot_get_IsDisposed = 13;
    static constexpr ::std::uintptr_t kRva_get_IsToBeRemoved = 0xE966F60u;
    static constexpr int kSlot_get_IsToBeRemoved = 14;
    static constexpr ::std::uintptr_t kRva_set_State = 0xE9679F0u;
    static constexpr int kSlot_set_State = 16;
    static constexpr ::std::uintptr_t kRva_get_State = 0xE967A00u;
    static constexpr int kSlot_get_State = 15;
    static constexpr ::std::uintptr_t kRva_get_MapEntityDef = 0xE967A10u;
    static constexpr int kSlot_get_MapEntityDef = 17;
    static constexpr ::std::uintptr_t kRva_set_IsNeedFadein = 0xE967A20u;
    static constexpr ::std::uintptr_t kRva_get_IsNeedFadein = 0xE967A80u;
    static constexpr ::std::uintptr_t kRva_set_IsNeedFadeout = 0xE967AF0u;
    static constexpr ::std::uintptr_t kRva_get_IsNeedFadeout = 0xE967B50u;
    static constexpr ::std::uintptr_t kRva_set_u_Entity = 0xE967BC0u;
    static constexpr ::std::uintptr_t kRva_get_u_Entity = 0xE967BD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MapNpc_TypeDefinitionIndex = 63419u;
#pragma pack(push, 1)
class MapNpc : public ::Il2CppObject {
public:
    using u_u_c = ::RPG::Client::MapNpc__u_u_c;
    using m_AsyncLoad_d_u_3 = ::RPG::Client::MapNpc__m_AsyncLoad_d_u_3;
    ::RPG::Client::MapNpcDef* _mapNpcDef; // 0x10
    ::BPIEHCCAMIA* m_DelayDispose; // 0x18
    ::RPG::GameCore::GameEntity* u_u_Entity_k_u_BackingField; // 0x20
    ::RPG::Client::MapObjectState m_State_k_u_BackingField; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::MapNpcDef*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE9665B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::MapNpcDef* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPNPC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MapNpcDef*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPNPC_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RefreshEntity = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RefreshEntity { static constexpr ::std::uintptr_t rva = 0xE9665C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RefreshEntity"; using Fn = Fn_RefreshEntity; };
    ::System::Void RefreshEntity(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPNPC_REFRESHENTITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPNPC_REFRESHENTITY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xE966BD0u; static constexpr int slot = 18; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPNPC_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPNPC_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 18);
    }
    using Fn_AsyncLoad = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_AsyncLoad { static constexpr ::std::uintptr_t rva = 0xE966EF0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "AsyncLoad"; using Fn = Fn_AsyncLoad; };
    ::Il2CppObject* AsyncLoad(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPNPC_ASYNCLOAD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPNPC_ASYNCLOAD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_AsyncLoad() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_SyncLoad = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SyncLoad { static constexpr ::std::uintptr_t rva = 0xE9668F0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "SyncLoad"; using Fn = Fn_SyncLoad; };
    ::System::Void SyncLoad(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPNPC_SYNCLOAD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPNPC_SYNCLOAD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_SyncLoad() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_StartLevelGraph = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_StartLevelGraph { static constexpr ::std::uintptr_t rva = 0xE966F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StartLevelGraph"; using Fn = Fn_StartLevelGraph; };
    ::System::Void StartLevelGraph(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPNPC_STARTLEVELGRAPH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPNPC_STARTLEVELGRAPH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_InitFadeHidden = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_InitFadeHidden { static constexpr ::std::uintptr_t rva = 0xE967080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InitFadeHidden"; using Fn = Fn_InitFadeHidden; };
    ::System::Void InitFadeHidden(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPNPC_INITFADEHIDDEN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPNPC_INITFADEHIDDEN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BeginFadein = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BeginFadein { static constexpr ::std::uintptr_t rva = 0xE9671B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BeginFadein"; using Fn = Fn_BeginFadein; };
    ::System::Void BeginFadein(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPNPC_BEGINFADEIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPNPC_BEGINFADEIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BeginFadeOut = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_BeginFadeOut { static constexpr ::std::uintptr_t rva = 0xE967400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BeginFadeOut"; using Fn = Fn_BeginFadeOut; };
    ::System::Void BeginFadeOut(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPNPC_BEGINFADEOUT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPNPC_BEGINFADEOUT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0xE967560u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPNPC_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPNPC_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_m_OnAsyncLoadFinish = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_m_OnAsyncLoadFinish { static constexpr ::std::uintptr_t rva = 0xE967610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnAsyncLoadFinish"; using Fn = Fn_m_OnAsyncLoadFinish; };
    ::System::Void m_OnAsyncLoadFinish(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPNPC_ONASYNCLOADFINISH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPNPC_ONASYNCLOADFINISH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetEntityClassifyType = ::RPG::GameCore::EntityClassifyType (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetEntityClassifyType { static constexpr ::std::uintptr_t rva = 0xE967820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetEntityClassifyType"; using Fn = Fn_m_GetEntityClassifyType; };
    ::RPG::GameCore::EntityClassifyType m_GetEntityClassifyType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPNPC_GETENTITYCLASSIFYTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::EntityClassifyType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPNPC_GETENTITYCLASSIFYTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Entity = ::RPG::GameCore::GameEntity* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Entity { static constexpr ::std::uintptr_t rva = 0xE967860u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_Entity"; using Fn = Fn_get_Entity; };
    ::RPG::GameCore::GameEntity* get_Entity(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPNPC_GET_ENTITY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntity* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPNPC_GET_ENTITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::GameEntity* CallVirtual_get_Entity() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::GameEntity*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_get_MapNpcDef = ::RPG::Client::MapNpcDef* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MapNpcDef { static constexpr ::std::uintptr_t rva = 0xE967870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MapNpcDef"; using Fn = Fn_get_MapNpcDef; };
    ::RPG::Client::MapNpcDef* get_MapNpcDef(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPNPC_GET_MAPNPCDEF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MapNpcDef* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPNPC_GET_MAPNPCDEF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_GroupInstanceID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_GroupInstanceID { static constexpr ::std::uintptr_t rva = 0xE967880u; static constexpr int slot = 10; static constexpr ::std::string_view name = "get_GroupInstanceID"; using Fn = Fn_get_GroupInstanceID; };
    ::System::UInt32 get_GroupInstanceID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPNPC_GET_GROUPINSTANCEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPNPC_GET_GROUPINSTANCEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_GroupInstanceID() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_get_InstanceID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_InstanceID { static constexpr ::std::uintptr_t rva = 0xE9678A0u; static constexpr int slot = 11; static constexpr ::std::string_view name = "get_InstanceID"; using Fn = Fn_get_InstanceID; };
    ::System::UInt32 get_InstanceID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPNPC_GET_INSTANCEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPNPC_GET_INSTANCEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_InstanceID() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_get_ServerEntityID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ServerEntityID { static constexpr ::std::uintptr_t rva = 0xE9678C0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_ServerEntityID"; using Fn = Fn_get_ServerEntityID; };
    ::System::UInt32 get_ServerEntityID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPNPC_GET_SERVERENTITYID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPNPC_GET_SERVERENTITYID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_ServerEntityID() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_get_NPCID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_NPCID { static constexpr ::std::uintptr_t rva = 0xE9678E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_NPCID"; using Fn = Fn_get_NPCID; };
    ::System::UInt32 get_NPCID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPNPC_GET_NPCID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPNPC_GET_NPCID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Position = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Position { static constexpr ::std::uintptr_t rva = 0xE967900u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_Position"; using Fn = Fn_get_Position; };
    ::UnityEngine::Vector3 get_Position(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPNPC_GET_POSITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPNPC_GET_POSITION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Vector3 CallVirtual_get_Position() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Vector3>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_get_Rotation = ::UnityEngine::Quaternion (*)(void*, const ::MethodInfo*);
    struct Hook_get_Rotation { static constexpr ::std::uintptr_t rva = 0xE967930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Rotation"; using Fn = Fn_get_Rotation; };
    ::UnityEngine::Quaternion get_Rotation(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPNPC_GET_ROTATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Quaternion (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPNPC_GET_ROTATION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_UniqueName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_UniqueName { static constexpr ::std::uintptr_t rva = 0xE967960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UniqueName"; using Fn = Fn_get_UniqueName; };
    ::System::String* get_UniqueName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPNPC_GET_UNIQUENAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPNPC_GET_UNIQUENAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_EntityRuntimeID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_EntityRuntimeID { static constexpr ::std::uintptr_t rva = 0xE967980u; static constexpr int slot = 9; static constexpr ::std::string_view name = "get_EntityRuntimeID"; using Fn = Fn_get_EntityRuntimeID; };
    ::System::UInt32 get_EntityRuntimeID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPNPC_GET_ENTITYRUNTIMEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPNPC_GET_ENTITYRUNTIMEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_EntityRuntimeID() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_get_IsLoaded = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsLoaded { static constexpr ::std::uintptr_t rva = 0xE9679E0u; static constexpr int slot = 12; static constexpr ::std::string_view name = "get_IsLoaded"; using Fn = Fn_get_IsLoaded; };
    ::System::Boolean get_IsLoaded(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPNPC_GET_ISLOADED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPNPC_GET_ISLOADED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsLoaded() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_get_IsDisposed = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsDisposed { static constexpr ::std::uintptr_t rva = 0xE966EE0u; static constexpr int slot = 13; static constexpr ::std::string_view name = "get_IsDisposed"; using Fn = Fn_get_IsDisposed; };
    ::System::Boolean get_IsDisposed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPNPC_GET_ISDISPOSED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPNPC_GET_ISDISPOSED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsDisposed() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_get_IsToBeRemoved = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsToBeRemoved { static constexpr ::std::uintptr_t rva = 0xE966F60u; static constexpr int slot = 14; static constexpr ::std::string_view name = "get_IsToBeRemoved"; using Fn = Fn_get_IsToBeRemoved; };
    ::System::Boolean get_IsToBeRemoved(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPNPC_GET_ISTOBEREMOVED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPNPC_GET_ISTOBEREMOVED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsToBeRemoved() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 14);
    }
    using Fn_set_State = ::System::Void (*)(void*, ::RPG::Client::MapObjectState, const ::MethodInfo*);
    struct Hook_set_State { static constexpr ::std::uintptr_t rva = 0xE9679F0u; static constexpr int slot = 16; static constexpr ::std::string_view name = "set_State"; using Fn = Fn_set_State; };
    ::System::Void set_State(::RPG::Client::MapObjectState a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPNPC_SET_STATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MapObjectState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPNPC_SET_STATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_State(::RPG::Client::MapObjectState a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 16, a1);
    }
    using Fn_get_State = ::RPG::Client::MapObjectState (*)(void*, const ::MethodInfo*);
    struct Hook_get_State { static constexpr ::std::uintptr_t rva = 0xE967A00u; static constexpr int slot = 15; static constexpr ::std::string_view name = "get_State"; using Fn = Fn_get_State; };
    ::RPG::Client::MapObjectState get_State(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPNPC_GET_STATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MapObjectState (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPNPC_GET_STATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::MapObjectState CallVirtual_get_State() {
        return ::unitysdk::invoke_virtual<::RPG::Client::MapObjectState>(reinterpret_cast<::Il2CppObject*>(this), 15);
    }
    using Fn_get_MapEntityDef = ::RPG::Client::MapEntityDef* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MapEntityDef { static constexpr ::std::uintptr_t rva = 0xE967A10u; static constexpr int slot = 17; static constexpr ::std::string_view name = "get_MapEntityDef"; using Fn = Fn_get_MapEntityDef; };
    ::RPG::Client::MapEntityDef* get_MapEntityDef(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPNPC_GET_MAPENTITYDEF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MapEntityDef* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPNPC_GET_MAPENTITYDEF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::MapEntityDef* CallVirtual_get_MapEntityDef() {
        return ::unitysdk::invoke_virtual<::RPG::Client::MapEntityDef*>(reinterpret_cast<::Il2CppObject*>(this), 17);
    }
    using Fn_set_IsNeedFadein = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsNeedFadein { static constexpr ::std::uintptr_t rva = 0xE967A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsNeedFadein"; using Fn = Fn_set_IsNeedFadein; };
    ::System::Void set_IsNeedFadein(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPNPC_SET_ISNEEDFADEIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPNPC_SET_ISNEEDFADEIN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsNeedFadein = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsNeedFadein { static constexpr ::std::uintptr_t rva = 0xE967A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsNeedFadein"; using Fn = Fn_get_IsNeedFadein; };
    ::System::Boolean get_IsNeedFadein(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPNPC_GET_ISNEEDFADEIN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPNPC_GET_ISNEEDFADEIN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsNeedFadeout = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsNeedFadeout { static constexpr ::std::uintptr_t rva = 0xE967AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsNeedFadeout"; using Fn = Fn_set_IsNeedFadeout; };
    ::System::Void set_IsNeedFadeout(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPNPC_SET_ISNEEDFADEOUT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPNPC_SET_ISNEEDFADEOUT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsNeedFadeout = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsNeedFadeout { static constexpr ::std::uintptr_t rva = 0xE967B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsNeedFadeout"; using Fn = Fn_get_IsNeedFadeout; };
    ::System::Boolean get_IsNeedFadeout(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPNPC_GET_ISNEEDFADEOUT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPNPC_GET_ISNEEDFADEOUT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_u_Entity = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_set_u_Entity { static constexpr ::std::uintptr_t rva = 0xE967BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set__Entity"; using Fn = Fn_set_u_Entity; };
    ::System::Void set_u_Entity(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPNPC_SET_ENTITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPNPC_SET_ENTITY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_u_Entity = ::RPG::GameCore::GameEntity* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_Entity { static constexpr ::std::uintptr_t rva = 0xE967BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__Entity"; using Fn = Fn_get_u_Entity; };
    ::RPG::GameCore::GameEntity* get_u_Entity(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPNPC_GET_ENTITY_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntity* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPNPC_GET_ENTITY_OFFSET_2);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MapNpc) == 0x30, "MapNpc size mismatch");
static_assert(offsetof(MapNpc, _mapNpcDef) == 0x10, "MapNpc._mapNpcDef offset mismatch");
static_assert(offsetof(MapNpc, m_DelayDispose) == 0x18, "MapNpc.m_DelayDispose offset mismatch");
static_assert(offsetof(MapNpc, u_u_Entity_k_u_BackingField) == 0x20, "MapNpc.u_u_Entity_k_u_BackingField offset mismatch");
static_assert(offsetof(MapNpc, m_State_k_u_BackingField) == 0x28, "MapNpc.m_State_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
