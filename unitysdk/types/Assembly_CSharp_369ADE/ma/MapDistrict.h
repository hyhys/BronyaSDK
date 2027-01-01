#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ma/MapObjectState.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_MAPDISTRICT_CTOR_OFFSET UNITYSDK_OFFSET(0xE92C7A0)
#define RPG_CLIENT_MAPDISTRICT_CCTOR_OFFSET UNITYSDK_OFFSET(0xE95C300)
#define RPG_CLIENT_MAPDISTRICT_GET_GROUPINSTANCEID_OFFSET UNITYSDK_OFFSET(0xE95B750)
#define RPG_CLIENT_MAPDISTRICT_GET_INSTANCEID_OFFSET UNITYSDK_OFFSET(0xE95B770)
#define RPG_CLIENT_MAPDISTRICT_GET_SERVERENTITYID_OFFSET UNITYSDK_OFFSET(0xE95B790)
#define RPG_CLIENT_MAPDISTRICT_GET_POSITION_OFFSET UNITYSDK_OFFSET(0xE95B7B0)
#define RPG_CLIENT_MAPDISTRICT_SET_POSITION_OFFSET UNITYSDK_OFFSET(0xE95B7D0)
#define RPG_CLIENT_MAPDISTRICT_GET_ENTITY_OFFSET UNITYSDK_OFFSET(0xE95B7E0)
#define RPG_CLIENT_MAPDISTRICT_GET_ROTATION_OFFSET UNITYSDK_OFFSET(0xE95B7F0)
#define RPG_CLIENT_MAPDISTRICT_SET_ROTATION_OFFSET UNITYSDK_OFFSET(0xE95B800)
#define RPG_CLIENT_MAPDISTRICT_GET_SCALE_OFFSET UNITYSDK_OFFSET(0xE95B810)
#define RPG_CLIENT_MAPDISTRICT_SET_SCALE_OFFSET UNITYSDK_OFFSET(0xE95B830)
#define RPG_CLIENT_MAPDISTRICT_GET_DISTRICTENTITY_OFFSET UNITYSDK_OFFSET(0xE95B840)
#define RPG_CLIENT_MAPDISTRICT_GET_ENTITYRUNTIMEID_OFFSET UNITYSDK_OFFSET(0xE95B850)
#define RPG_CLIENT_MAPDISTRICT_GET_ISLOADED_OFFSET UNITYSDK_OFFSET(0xE918FB0)
#define RPG_CLIENT_MAPDISTRICT_GET_ISDISPOSED_OFFSET UNITYSDK_OFFSET(0xE95B8B0)
#define RPG_CLIENT_MAPDISTRICT_GET_ISTOBEREMOVED_OFFSET UNITYSDK_OFFSET(0xE95B8C0)
#define RPG_CLIENT_MAPDISTRICT_SET_STATE_OFFSET UNITYSDK_OFFSET(0xE95B8D0)
#define RPG_CLIENT_MAPDISTRICT_GET_STATE_OFFSET UNITYSDK_OFFSET(0xE95B8E0)
#define RPG_CLIENT_MAPDISTRICT_GET_MAPENTITYDEF_OFFSET UNITYSDK_OFFSET(0xE95B8F0)
#define RPG_CLIENT_MAPDISTRICT_DISPOSE_OFFSET UNITYSDK_OFFSET(0xE95B900)
#define RPG_CLIENT_MAPDISTRICT_ASYNCLOAD_OFFSET UNITYSDK_OFFSET(0xE95BB70)
#define RPG_CLIENT_MAPDISTRICT_SYNCLOAD_OFFSET UNITYSDK_OFFSET(0xE95BBE0)
#define RPG_CLIENT_MAPDISTRICT_TOSTRING_OFFSET UNITYSDK_OFFSET(0xE95C0B0)
#define RPG_CLIENT_MAPDISTRICT_ONASYNCLOADFINISH_OFFSET UNITYSDK_OFFSET(0xE95C140)
#define RPG_CLIENT_MAPDISTRICT_STARTLEVELGRAPH_OFFSET UNITYSDK_OFFSET(0xE932530)
#define RPG_CLIENT_MAPDISTRICT_GET_MAPDISTRICTDEF_OFFSET UNITYSDK_OFFSET(0xE95C2F0)

namespace RPG::Client {
namespace offsets {
struct MapDistrict_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63416u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_DistrictEntity = 0x10u;
    static constexpr ::std::size_t kField_m_MapDistrictDef = 0x18u;
    static constexpr ::std::size_t kField_m_Position_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_Scale_k_u_BackingField = 0x2Cu;
    static constexpr ::std::size_t kField_m_Rotation_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_m_State_k_u_BackingField = 0x48u;
    static constexpr ::std::uint32_t kStatic_DEFAULT_PREFAB_PATH = 0x4ED70u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE92C7A0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xE95C300u;
    static constexpr ::std::uintptr_t kRva_get_GroupInstanceID = 0xE95B750u;
    static constexpr int kSlot_get_GroupInstanceID = 10;
    static constexpr ::std::uintptr_t kRva_get_InstanceID = 0xE95B770u;
    static constexpr int kSlot_get_InstanceID = 11;
    static constexpr ::std::uintptr_t kRva_get_ServerEntityID = 0xE95B790u;
    static constexpr int kSlot_get_ServerEntityID = 4;
    static constexpr ::std::uintptr_t kRva_get_Position = 0xE95B7B0u;
    static constexpr int kSlot_get_Position = 5;
    static constexpr ::std::uintptr_t kRva_set_Position = 0xE95B7D0u;
    static constexpr ::std::uintptr_t kRva_get_Entity = 0xE95B7E0u;
    static constexpr int kSlot_get_Entity = 6;
    static constexpr ::std::uintptr_t kRva_get_Rotation = 0xE95B7F0u;
    static constexpr ::std::uintptr_t kRva_set_Rotation = 0xE95B800u;
    static constexpr ::std::uintptr_t kRva_get_Scale = 0xE95B810u;
    static constexpr ::std::uintptr_t kRva_set_Scale = 0xE95B830u;
    static constexpr ::std::uintptr_t kRva_get_DistrictEntity = 0xE95B840u;
    static constexpr ::std::uintptr_t kRva_get_EntityRuntimeID = 0xE95B850u;
    static constexpr int kSlot_get_EntityRuntimeID = 9;
    static constexpr ::std::uintptr_t kRva_get_IsLoaded = 0xE918FB0u;
    static constexpr int kSlot_get_IsLoaded = 12;
    static constexpr ::std::uintptr_t kRva_get_IsDisposed = 0xE95B8B0u;
    static constexpr int kSlot_get_IsDisposed = 13;
    static constexpr ::std::uintptr_t kRva_get_IsToBeRemoved = 0xE95B8C0u;
    static constexpr int kSlot_get_IsToBeRemoved = 14;
    static constexpr ::std::uintptr_t kRva_set_State = 0xE95B8D0u;
    static constexpr int kSlot_set_State = 16;
    static constexpr ::std::uintptr_t kRva_get_State = 0xE95B8E0u;
    static constexpr int kSlot_get_State = 15;
    static constexpr ::std::uintptr_t kRva_get_MapEntityDef = 0xE95B8F0u;
    static constexpr int kSlot_get_MapEntityDef = 17;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xE95B900u;
    static constexpr int kSlot_Dispose = 18;
    static constexpr ::std::uintptr_t kRva_AsyncLoad = 0xE95BB70u;
    static constexpr int kSlot_AsyncLoad = 8;
    static constexpr ::std::uintptr_t kRva_SyncLoad = 0xE95BBE0u;
    static constexpr int kSlot_SyncLoad = 7;
    static constexpr ::std::uintptr_t kRva_ToString = 0xE95C0B0u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_m_OnAsyncLoadFinish = 0xE95C140u;
    static constexpr ::std::uintptr_t kRva_StartLevelGraph = 0xE932530u;
    static constexpr ::std::uintptr_t kRva_get_MapDistrictDef = 0xE95C2F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MapDistrict_TypeDefinitionIndex = 63416u;
#pragma pack(push, 1)
class MapDistrict : public ::Il2CppObject {
public:
    using m_AsyncLoad_d_u_38 = ::RPG::Client::MapDistrict__m_AsyncLoad_d_u_38;
    ::RPG::GameCore::GameEntity* m_DistrictEntity; // 0x10
    ::RPG::Client::MapDistrictDef* m_MapDistrictDef; // 0x18
    ::UnityEngine::Vector3 m_Position_k_u_BackingField; // 0x20
    ::UnityEngine::Vector3 m_Scale_k_u_BackingField; // 0x2C
    ::UnityEngine::Quaternion m_Rotation_k_u_BackingField; // 0x38
    ::RPG::Client::MapObjectState m_State_k_u_BackingField; // 0x48
    ::std::uint8_t _tail_pad_0x4C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::String** StaticGet_DEFAULT_PREFAB_PATH() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(MapDistrict_TypeDefinitionIndex, 0x4ED70u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::MapDistrictDef*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE92C7A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::MapDistrictDef* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPDISTRICT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MapDistrictDef*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPDISTRICT_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xE95C300u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPDISTRICT_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPDISTRICT_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_get_GroupInstanceID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_GroupInstanceID { static constexpr ::std::uintptr_t rva = 0xE95B750u; static constexpr int slot = 10; static constexpr ::std::string_view name = "get_GroupInstanceID"; using Fn = Fn_get_GroupInstanceID; };
    ::System::UInt32 get_GroupInstanceID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPDISTRICT_GET_GROUPINSTANCEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPDISTRICT_GET_GROUPINSTANCEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_GroupInstanceID() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_get_InstanceID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_InstanceID { static constexpr ::std::uintptr_t rva = 0xE95B770u; static constexpr int slot = 11; static constexpr ::std::string_view name = "get_InstanceID"; using Fn = Fn_get_InstanceID; };
    ::System::UInt32 get_InstanceID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPDISTRICT_GET_INSTANCEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPDISTRICT_GET_INSTANCEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_InstanceID() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_get_ServerEntityID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ServerEntityID { static constexpr ::std::uintptr_t rva = 0xE95B790u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_ServerEntityID"; using Fn = Fn_get_ServerEntityID; };
    ::System::UInt32 get_ServerEntityID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPDISTRICT_GET_SERVERENTITYID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPDISTRICT_GET_SERVERENTITYID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_ServerEntityID() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_get_Position = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Position { static constexpr ::std::uintptr_t rva = 0xE95B7B0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_Position"; using Fn = Fn_get_Position; };
    ::UnityEngine::Vector3 get_Position(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPDISTRICT_GET_POSITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPDISTRICT_GET_POSITION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Vector3 CallVirtual_get_Position() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Vector3>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_set_Position = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_set_Position { static constexpr ::std::uintptr_t rva = 0xE95B7D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Position"; using Fn = Fn_set_Position; };
    ::System::Void set_Position(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPDISTRICT_SET_POSITION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPDISTRICT_SET_POSITION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Entity = ::RPG::GameCore::GameEntity* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Entity { static constexpr ::std::uintptr_t rva = 0xE95B7E0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_Entity"; using Fn = Fn_get_Entity; };
    ::RPG::GameCore::GameEntity* get_Entity(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPDISTRICT_GET_ENTITY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntity* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPDISTRICT_GET_ENTITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::GameEntity* CallVirtual_get_Entity() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::GameEntity*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_get_Rotation = ::UnityEngine::Quaternion (*)(void*, const ::MethodInfo*);
    struct Hook_get_Rotation { static constexpr ::std::uintptr_t rva = 0xE95B7F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Rotation"; using Fn = Fn_get_Rotation; };
    ::UnityEngine::Quaternion get_Rotation(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPDISTRICT_GET_ROTATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Quaternion (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPDISTRICT_GET_ROTATION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Rotation = ::System::Void (*)(void*, ::UnityEngine::Quaternion, const ::MethodInfo*);
    struct Hook_set_Rotation { static constexpr ::std::uintptr_t rva = 0xE95B800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Rotation"; using Fn = Fn_set_Rotation; };
    ::System::Void set_Rotation(::UnityEngine::Quaternion a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPDISTRICT_SET_ROTATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Quaternion, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPDISTRICT_SET_ROTATION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Scale = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Scale { static constexpr ::std::uintptr_t rva = 0xE95B810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Scale"; using Fn = Fn_get_Scale; };
    ::UnityEngine::Vector3 get_Scale(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPDISTRICT_GET_SCALE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPDISTRICT_GET_SCALE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Scale = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_set_Scale { static constexpr ::std::uintptr_t rva = 0xE95B830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Scale"; using Fn = Fn_set_Scale; };
    ::System::Void set_Scale(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPDISTRICT_SET_SCALE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPDISTRICT_SET_SCALE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_DistrictEntity = ::RPG::GameCore::GameEntity* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DistrictEntity { static constexpr ::std::uintptr_t rva = 0xE95B840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DistrictEntity"; using Fn = Fn_get_DistrictEntity; };
    ::RPG::GameCore::GameEntity* get_DistrictEntity(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPDISTRICT_GET_DISTRICTENTITY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntity* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPDISTRICT_GET_DISTRICTENTITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_EntityRuntimeID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_EntityRuntimeID { static constexpr ::std::uintptr_t rva = 0xE95B850u; static constexpr int slot = 9; static constexpr ::std::string_view name = "get_EntityRuntimeID"; using Fn = Fn_get_EntityRuntimeID; };
    ::System::UInt32 get_EntityRuntimeID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPDISTRICT_GET_ENTITYRUNTIMEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPDISTRICT_GET_ENTITYRUNTIMEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_EntityRuntimeID() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_get_IsLoaded = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsLoaded { static constexpr ::std::uintptr_t rva = 0xE918FB0u; static constexpr int slot = 12; static constexpr ::std::string_view name = "get_IsLoaded"; using Fn = Fn_get_IsLoaded; };
    ::System::Boolean get_IsLoaded(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPDISTRICT_GET_ISLOADED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPDISTRICT_GET_ISLOADED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsLoaded() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_get_IsDisposed = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsDisposed { static constexpr ::std::uintptr_t rva = 0xE95B8B0u; static constexpr int slot = 13; static constexpr ::std::string_view name = "get_IsDisposed"; using Fn = Fn_get_IsDisposed; };
    ::System::Boolean get_IsDisposed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPDISTRICT_GET_ISDISPOSED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPDISTRICT_GET_ISDISPOSED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsDisposed() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_get_IsToBeRemoved = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsToBeRemoved { static constexpr ::std::uintptr_t rva = 0xE95B8C0u; static constexpr int slot = 14; static constexpr ::std::string_view name = "get_IsToBeRemoved"; using Fn = Fn_get_IsToBeRemoved; };
    ::System::Boolean get_IsToBeRemoved(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPDISTRICT_GET_ISTOBEREMOVED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPDISTRICT_GET_ISTOBEREMOVED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsToBeRemoved() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 14);
    }
    using Fn_set_State = ::System::Void (*)(void*, ::RPG::Client::MapObjectState, const ::MethodInfo*);
    struct Hook_set_State { static constexpr ::std::uintptr_t rva = 0xE95B8D0u; static constexpr int slot = 16; static constexpr ::std::string_view name = "set_State"; using Fn = Fn_set_State; };
    ::System::Void set_State(::RPG::Client::MapObjectState a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPDISTRICT_SET_STATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MapObjectState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPDISTRICT_SET_STATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_State(::RPG::Client::MapObjectState a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 16, a1);
    }
    using Fn_get_State = ::RPG::Client::MapObjectState (*)(void*, const ::MethodInfo*);
    struct Hook_get_State { static constexpr ::std::uintptr_t rva = 0xE95B8E0u; static constexpr int slot = 15; static constexpr ::std::string_view name = "get_State"; using Fn = Fn_get_State; };
    ::RPG::Client::MapObjectState get_State(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPDISTRICT_GET_STATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MapObjectState (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPDISTRICT_GET_STATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::MapObjectState CallVirtual_get_State() {
        return ::unitysdk::invoke_virtual<::RPG::Client::MapObjectState>(reinterpret_cast<::Il2CppObject*>(this), 15);
    }
    using Fn_get_MapEntityDef = ::RPG::Client::MapEntityDef* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MapEntityDef { static constexpr ::std::uintptr_t rva = 0xE95B8F0u; static constexpr int slot = 17; static constexpr ::std::string_view name = "get_MapEntityDef"; using Fn = Fn_get_MapEntityDef; };
    ::RPG::Client::MapEntityDef* get_MapEntityDef(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPDISTRICT_GET_MAPENTITYDEF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MapEntityDef* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPDISTRICT_GET_MAPENTITYDEF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::MapEntityDef* CallVirtual_get_MapEntityDef() {
        return ::unitysdk::invoke_virtual<::RPG::Client::MapEntityDef*>(reinterpret_cast<::Il2CppObject*>(this), 17);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xE95B900u; static constexpr int slot = 18; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPDISTRICT_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPDISTRICT_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 18);
    }
    using Fn_AsyncLoad = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_AsyncLoad { static constexpr ::std::uintptr_t rva = 0xE95BB70u; static constexpr int slot = 8; static constexpr ::std::string_view name = "AsyncLoad"; using Fn = Fn_AsyncLoad; };
    ::Il2CppObject* AsyncLoad(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPDISTRICT_ASYNCLOAD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPDISTRICT_ASYNCLOAD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_AsyncLoad() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_SyncLoad = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SyncLoad { static constexpr ::std::uintptr_t rva = 0xE95BBE0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "SyncLoad"; using Fn = Fn_SyncLoad; };
    ::System::Void SyncLoad(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPDISTRICT_SYNCLOAD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPDISTRICT_SYNCLOAD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_SyncLoad() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0xE95C0B0u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPDISTRICT_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPDISTRICT_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_m_OnAsyncLoadFinish = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_m_OnAsyncLoadFinish { static constexpr ::std::uintptr_t rva = 0xE95C140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnAsyncLoadFinish"; using Fn = Fn_m_OnAsyncLoadFinish; };
    ::System::Void m_OnAsyncLoadFinish(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPDISTRICT_ONASYNCLOADFINISH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPDISTRICT_ONASYNCLOADFINISH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_StartLevelGraph = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_StartLevelGraph { static constexpr ::std::uintptr_t rva = 0xE932530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StartLevelGraph"; using Fn = Fn_StartLevelGraph; };
    ::System::Void StartLevelGraph(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPDISTRICT_STARTLEVELGRAPH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPDISTRICT_STARTLEVELGRAPH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MapDistrictDef = ::RPG::Client::MapDistrictDef* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MapDistrictDef { static constexpr ::std::uintptr_t rva = 0xE95C2F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MapDistrictDef"; using Fn = Fn_get_MapDistrictDef; };
    ::RPG::Client::MapDistrictDef* get_MapDistrictDef(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPDISTRICT_GET_MAPDISTRICTDEF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MapDistrictDef* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPDISTRICT_GET_MAPDISTRICTDEF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MapDistrict) == 0x50, "MapDistrict size mismatch");
static_assert(offsetof(MapDistrict, m_DistrictEntity) == 0x10, "MapDistrict.m_DistrictEntity offset mismatch");
static_assert(offsetof(MapDistrict, m_MapDistrictDef) == 0x18, "MapDistrict.m_MapDistrictDef offset mismatch");
static_assert(offsetof(MapDistrict, m_Position_k_u_BackingField) == 0x20, "MapDistrict.m_Position_k_u_BackingField offset mismatch");
static_assert(offsetof(MapDistrict, m_Scale_k_u_BackingField) == 0x2C, "MapDistrict.m_Scale_k_u_BackingField offset mismatch");
static_assert(offsetof(MapDistrict, m_Rotation_k_u_BackingField) == 0x38, "MapDistrict.m_Rotation_k_u_BackingField offset mismatch");
static_assert(offsetof(MapDistrict, m_State_k_u_BackingField) == 0x48, "MapDistrict.m_State_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
