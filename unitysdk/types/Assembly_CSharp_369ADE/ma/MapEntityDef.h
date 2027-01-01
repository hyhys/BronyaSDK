#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ma/MapEntityType.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_MAPENTITYDEF_CTOR_OFFSET UNITYSDK_OFFSET(0xE95CD40)
#define RPG_CLIENT_MAPENTITYDEF_OVERRIDEBORNPOSITION_OFFSET UNITYSDK_OFFSET(0xE95CEB0)
#define RPG_CLIENT_MAPENTITYDEF_OVERRIDEBORNROTATION_OFFSET UNITYSDK_OFFSET(0xE95CF10)
#define RPG_CLIENT_MAPENTITYDEF_APPLYGROUPINITOVERRIDEENTITYTRANSFORM_OFFSET UNITYSDK_OFFSET(0xE95CDC0)
#define RPG_CLIENT_MAPENTITYDEF_TRYGETGROUPINITOVERRIDEVALUESOURCE_OFFSET UNITYSDK_OFFSET(0xE95CF70)
#define RPG_CLIENT_MAPENTITYDEF_SET_OWNERGROUPDEF_OFFSET UNITYSDK_OFFSET(0xE95D040)
#define RPG_CLIENT_MAPENTITYDEF_GET_OWNERGROUPDEF_OFFSET UNITYSDK_OFFSET(0xE95D050)
#define RPG_CLIENT_MAPENTITYDEF_GET_GROUPINSTANCEID_OFFSET UNITYSDK_OFFSET(0xE95D060)
#define RPG_CLIENT_MAPENTITYDEF_SET_GROUPINSTANCEID_OFFSET UNITYSDK_OFFSET(0xE95D070)
#define RPG_CLIENT_MAPENTITYDEF_GET_INSTANCEID_OFFSET UNITYSDK_OFFSET(0xE95D080)
#define RPG_CLIENT_MAPENTITYDEF_SET_INSTANCEID_OFFSET UNITYSDK_OFFSET(0xE95D090)
#define RPG_CLIENT_MAPENTITYDEF_GET_GROUPANDINSTANCEID_OFFSET UNITYSDK_OFFSET(0xE93F250)
#define RPG_CLIENT_MAPENTITYDEF_GET_SERVERENTITIYID_OFFSET UNITYSDK_OFFSET(0xE95D0A0)
#define RPG_CLIENT_MAPENTITYDEF_SET_SERVERENTITIYID_OFFSET UNITYSDK_OFFSET(0xE95D0B0)
#define RPG_CLIENT_MAPENTITYDEF_GET_LOCALENTITYID_OFFSET UNITYSDK_OFFSET(0xE95D0C0)
#define RPG_CLIENT_MAPENTITYDEF_SET_LOCALENTITYID_OFFSET UNITYSDK_OFFSET(0xE95D0D0)
#define RPG_CLIENT_MAPENTITYDEF_GET_POSITION_OFFSET UNITYSDK_OFFSET(0xE95D0E0)
#define RPG_CLIENT_MAPENTITYDEF_SET_POSITION_OFFSET UNITYSDK_OFFSET(0xE95D100)
#define RPG_CLIENT_MAPENTITYDEF_GET_ROTATION_OFFSET UNITYSDK_OFFSET(0xE95D110)
#define RPG_CLIENT_MAPENTITYDEF_SET_ROTATION_OFFSET UNITYSDK_OFFSET(0xE95D120)
#define RPG_CLIENT_MAPENTITYDEF_GET_SCALE_OFFSET UNITYSDK_OFFSET(0xE95D130)
#define RPG_CLIENT_MAPENTITYDEF_SET_SCALE_OFFSET UNITYSDK_OFFSET(0xE95D150)
#define RPG_CLIENT_MAPENTITYDEF_GET_ENTITYTYPE_OFFSET UNITYSDK_OFFSET(0xE95D160)
#define RPG_CLIENT_MAPENTITYDEF_SET_ENTITYTYPE_OFFSET UNITYSDK_OFFSET(0xE95D170)
#define RPG_CLIENT_MAPENTITYDEF_GET_ISLOCAL_OFFSET UNITYSDK_OFFSET(0xE95D180)
#define RPG_CLIENT_MAPENTITYDEF_GET_ISNEW_OFFSET UNITYSDK_OFFSET(0xE95D1D0)
#define RPG_CLIENT_MAPENTITYDEF_SET_ISNEW_OFFSET UNITYSDK_OFFSET(0xE95D1E0)
#define RPG_CLIENT_MAPENTITYDEF_SETCLASSIFYTYPE_OFFSET UNITYSDK_OFFSET(0xE95D1F0)

namespace RPG::Client {
namespace offsets {
struct MapEntityDef_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64694u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_OwnerGroupDef_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_Position_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_EntityType_k_u_BackingField = 0x24u;
    static constexpr ::std::size_t kField_m_Scale_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_GroupInstanceID_k_u_BackingField = 0x34u;
    static constexpr ::std::size_t kField_m_InstanceID_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_m_ServerEntitiyID_k_u_BackingField = 0x3Cu;
    static constexpr ::std::size_t kField_m_LocalEntityID_k_u_BackingField = 0x40u;
    static constexpr ::std::size_t kField_m_Rotation_k_u_BackingField = 0x44u;
    static constexpr ::std::size_t kField_m_IsNew_k_u_BackingField = 0x54u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE95CD40u;
    static constexpr ::std::uintptr_t kRva_OverrideBornPosition = 0xE95CEB0u;
    static constexpr ::std::uintptr_t kRva_OverrideBornRotation = 0xE95CF10u;
    static constexpr ::std::uintptr_t kRva_m_ApplyGroupInitOverrideEntityTransform = 0xE95CDC0u;
    static constexpr ::std::uintptr_t kRva_m_TryGetGroupInitOverrideValueSource = 0xE95CF70u;
    static constexpr ::std::uintptr_t kRva_set_OwnerGroupDef = 0xE95D040u;
    static constexpr ::std::uintptr_t kRva_get_OwnerGroupDef = 0xE95D050u;
    static constexpr ::std::uintptr_t kRva_get_GroupInstanceID = 0xE95D060u;
    static constexpr ::std::uintptr_t kRva_set_GroupInstanceID = 0xE95D070u;
    static constexpr ::std::uintptr_t kRva_get_InstanceID = 0xE95D080u;
    static constexpr ::std::uintptr_t kRva_set_InstanceID = 0xE95D090u;
    static constexpr ::std::uintptr_t kRva_get_GroupAndInstanceID = 0xE93F250u;
    static constexpr ::std::uintptr_t kRva_get_ServerEntitiyID = 0xE95D0A0u;
    static constexpr ::std::uintptr_t kRva_set_ServerEntitiyID = 0xE95D0B0u;
    static constexpr ::std::uintptr_t kRva_get_LocalEntityID = 0xE95D0C0u;
    static constexpr ::std::uintptr_t kRva_set_LocalEntityID = 0xE95D0D0u;
    static constexpr ::std::uintptr_t kRva_get_Position = 0xE95D0E0u;
    static constexpr ::std::uintptr_t kRva_set_Position = 0xE95D100u;
    static constexpr ::std::uintptr_t kRva_get_Rotation = 0xE95D110u;
    static constexpr ::std::uintptr_t kRva_set_Rotation = 0xE95D120u;
    static constexpr ::std::uintptr_t kRva_get_Scale = 0xE95D130u;
    static constexpr ::std::uintptr_t kRva_set_Scale = 0xE95D150u;
    static constexpr ::std::uintptr_t kRva_get_EntityType = 0xE95D160u;
    static constexpr ::std::uintptr_t kRva_set_EntityType = 0xE95D170u;
    static constexpr ::std::uintptr_t kRva_get_IsLocal = 0xE95D180u;
    static constexpr ::std::uintptr_t kRva_get_IsNew = 0xE95D1D0u;
    static constexpr ::std::uintptr_t kRva_set_IsNew = 0xE95D1E0u;
    static constexpr ::std::uintptr_t kRva_SetClassifyType = 0xE95D1F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MapEntityDef_TypeDefinitionIndex = 64694u;
#pragma pack(push, 1)
class MapEntityDef : public ::Il2CppObject {
public:
    ::FDKKDPIHFKL* m_OwnerGroupDef_k_u_BackingField; // 0x10
    ::UnityEngine::Vector3 m_Position_k_u_BackingField; // 0x18
    ::RPG::Client::MapEntityType m_EntityType_k_u_BackingField; // 0x24
    ::UnityEngine::Vector3 m_Scale_k_u_BackingField; // 0x28
    ::System::UInt32 m_GroupInstanceID_k_u_BackingField; // 0x34
    ::System::UInt32 m_InstanceID_k_u_BackingField; // 0x38
    ::System::UInt32 m_ServerEntitiyID_k_u_BackingField; // 0x3C
    ::System::UInt32 m_LocalEntityID_k_u_BackingField; // 0x40
    ::UnityEngine::Quaternion m_Rotation_k_u_BackingField; // 0x44
    ::System::Boolean m_IsNew_k_u_BackingField; // 0x54
    ::std::uint8_t _tail_pad_0x55[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::FDKKDPIHFKL*, ::System::UInt32, ::System::UInt32, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE95CD40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::FDKKDPIHFKL* a1, ::System::UInt32 a2, ::System::UInt32 a3, ::UnityEngine::Vector3 a4, ::UnityEngine::Quaternion a5, ::UnityEngine::Vector3 a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPENTITYDEF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FDKKDPIHFKL*, ::System::UInt32, ::System::UInt32, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPENTITYDEF_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_OverrideBornPosition = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_OverrideBornPosition { static constexpr ::std::uintptr_t rva = 0xE95CEB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OverrideBornPosition"; using Fn = Fn_OverrideBornPosition; };
    ::System::Void OverrideBornPosition(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPENTITYDEF_OVERRIDEBORNPOSITION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPENTITYDEF_OVERRIDEBORNPOSITION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OverrideBornRotation = ::System::Void (*)(void*, ::UnityEngine::Quaternion, const ::MethodInfo*);
    struct Hook_OverrideBornRotation { static constexpr ::std::uintptr_t rva = 0xE95CF10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OverrideBornRotation"; using Fn = Fn_OverrideBornRotation; };
    ::System::Void OverrideBornRotation(::UnityEngine::Quaternion a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPENTITYDEF_OVERRIDEBORNROTATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Quaternion, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPENTITYDEF_OVERRIDEBORNROTATION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_ApplyGroupInitOverrideEntityTransform = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ApplyGroupInitOverrideEntityTransform { static constexpr ::std::uintptr_t rva = 0xE95CDC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ApplyGroupInitOverrideEntityTransform"; using Fn = Fn_m_ApplyGroupInitOverrideEntityTransform; };
    ::System::Void m_ApplyGroupInitOverrideEntityTransform(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPENTITYDEF_APPLYGROUPINITOVERRIDEENTITYTRANSFORM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPENTITYDEF_APPLYGROUPINITOVERRIDEENTITYTRANSFORM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_TryGetGroupInitOverrideValueSource = ::RPG::GameCore::LevelGraphValueSource* (*)(void*, const ::MethodInfo*);
    struct Hook_m_TryGetGroupInitOverrideValueSource { static constexpr ::std::uintptr_t rva = 0xE95CF70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TryGetGroupInitOverrideValueSource"; using Fn = Fn_m_TryGetGroupInitOverrideValueSource; };
    ::RPG::GameCore::LevelGraphValueSource* m_TryGetGroupInitOverrideValueSource(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPENTITYDEF_TRYGETGROUPINITOVERRIDEVALUESOURCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::LevelGraphValueSource* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPENTITYDEF_TRYGETGROUPINITOVERRIDEVALUESOURCE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_OwnerGroupDef = ::System::Void (*)(void*, ::FDKKDPIHFKL*, const ::MethodInfo*);
    struct Hook_set_OwnerGroupDef { static constexpr ::std::uintptr_t rva = 0xE95D040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_OwnerGroupDef"; using Fn = Fn_set_OwnerGroupDef; };
    ::System::Void set_OwnerGroupDef(::FDKKDPIHFKL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPENTITYDEF_SET_OWNERGROUPDEF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FDKKDPIHFKL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPENTITYDEF_SET_OWNERGROUPDEF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_OwnerGroupDef = ::FDKKDPIHFKL* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OwnerGroupDef { static constexpr ::std::uintptr_t rva = 0xE95D050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OwnerGroupDef"; using Fn = Fn_get_OwnerGroupDef; };
    ::FDKKDPIHFKL* get_OwnerGroupDef(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPENTITYDEF_GET_OWNERGROUPDEF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::FDKKDPIHFKL* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPENTITYDEF_GET_OWNERGROUPDEF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_GroupInstanceID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_GroupInstanceID { static constexpr ::std::uintptr_t rva = 0xE95D060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GroupInstanceID"; using Fn = Fn_get_GroupInstanceID; };
    ::System::UInt32 get_GroupInstanceID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPENTITYDEF_GET_GROUPINSTANCEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPENTITYDEF_GET_GROUPINSTANCEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_GroupInstanceID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_GroupInstanceID { static constexpr ::std::uintptr_t rva = 0xE95D070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_GroupInstanceID"; using Fn = Fn_set_GroupInstanceID; };
    ::System::Void set_GroupInstanceID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPENTITYDEF_SET_GROUPINSTANCEID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPENTITYDEF_SET_GROUPINSTANCEID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_InstanceID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_InstanceID { static constexpr ::std::uintptr_t rva = 0xE95D080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_InstanceID"; using Fn = Fn_get_InstanceID; };
    ::System::UInt32 get_InstanceID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPENTITYDEF_GET_INSTANCEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPENTITYDEF_GET_INSTANCEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_InstanceID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_InstanceID { static constexpr ::std::uintptr_t rva = 0xE95D090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_InstanceID"; using Fn = Fn_set_InstanceID; };
    ::System::Void set_InstanceID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPENTITYDEF_SET_INSTANCEID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPENTITYDEF_SET_INSTANCEID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_GroupAndInstanceID = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_GroupAndInstanceID { static constexpr ::std::uintptr_t rva = 0xE93F250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GroupAndInstanceID"; using Fn = Fn_get_GroupAndInstanceID; };
    ::Il2CppObject* get_GroupAndInstanceID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPENTITYDEF_GET_GROUPANDINSTANCEID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPENTITYDEF_GET_GROUPANDINSTANCEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ServerEntitiyID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ServerEntitiyID { static constexpr ::std::uintptr_t rva = 0xE95D0A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ServerEntitiyID"; using Fn = Fn_get_ServerEntitiyID; };
    ::System::UInt32 get_ServerEntitiyID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPENTITYDEF_GET_SERVERENTITIYID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPENTITYDEF_GET_SERVERENTITIYID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ServerEntitiyID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_ServerEntitiyID { static constexpr ::std::uintptr_t rva = 0xE95D0B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ServerEntitiyID"; using Fn = Fn_set_ServerEntitiyID; };
    ::System::Void set_ServerEntitiyID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPENTITYDEF_SET_SERVERENTITIYID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPENTITYDEF_SET_SERVERENTITIYID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_LocalEntityID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_LocalEntityID { static constexpr ::std::uintptr_t rva = 0xE95D0C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LocalEntityID"; using Fn = Fn_get_LocalEntityID; };
    ::System::UInt32 get_LocalEntityID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPENTITYDEF_GET_LOCALENTITYID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPENTITYDEF_GET_LOCALENTITYID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_LocalEntityID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_LocalEntityID { static constexpr ::std::uintptr_t rva = 0xE95D0D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_LocalEntityID"; using Fn = Fn_set_LocalEntityID; };
    ::System::Void set_LocalEntityID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPENTITYDEF_SET_LOCALENTITYID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPENTITYDEF_SET_LOCALENTITYID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Position = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Position { static constexpr ::std::uintptr_t rva = 0xE95D0E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Position"; using Fn = Fn_get_Position; };
    ::UnityEngine::Vector3 get_Position(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPENTITYDEF_GET_POSITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPENTITYDEF_GET_POSITION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Position = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_set_Position { static constexpr ::std::uintptr_t rva = 0xE95D100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Position"; using Fn = Fn_set_Position; };
    ::System::Void set_Position(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPENTITYDEF_SET_POSITION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPENTITYDEF_SET_POSITION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Rotation = ::UnityEngine::Quaternion (*)(void*, const ::MethodInfo*);
    struct Hook_get_Rotation { static constexpr ::std::uintptr_t rva = 0xE95D110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Rotation"; using Fn = Fn_get_Rotation; };
    ::UnityEngine::Quaternion get_Rotation(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPENTITYDEF_GET_ROTATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Quaternion (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPENTITYDEF_GET_ROTATION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Rotation = ::System::Void (*)(void*, ::UnityEngine::Quaternion, const ::MethodInfo*);
    struct Hook_set_Rotation { static constexpr ::std::uintptr_t rva = 0xE95D120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Rotation"; using Fn = Fn_set_Rotation; };
    ::System::Void set_Rotation(::UnityEngine::Quaternion a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPENTITYDEF_SET_ROTATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Quaternion, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPENTITYDEF_SET_ROTATION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Scale = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Scale { static constexpr ::std::uintptr_t rva = 0xE95D130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Scale"; using Fn = Fn_get_Scale; };
    ::UnityEngine::Vector3 get_Scale(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPENTITYDEF_GET_SCALE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPENTITYDEF_GET_SCALE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Scale = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_set_Scale { static constexpr ::std::uintptr_t rva = 0xE95D150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Scale"; using Fn = Fn_set_Scale; };
    ::System::Void set_Scale(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPENTITYDEF_SET_SCALE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPENTITYDEF_SET_SCALE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_EntityType = ::RPG::Client::MapEntityType (*)(void*, const ::MethodInfo*);
    struct Hook_get_EntityType { static constexpr ::std::uintptr_t rva = 0xE95D160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EntityType"; using Fn = Fn_get_EntityType; };
    ::RPG::Client::MapEntityType get_EntityType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPENTITYDEF_GET_ENTITYTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MapEntityType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPENTITYDEF_GET_ENTITYTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_EntityType = ::System::Void (*)(void*, ::RPG::Client::MapEntityType, const ::MethodInfo*);
    struct Hook_set_EntityType { static constexpr ::std::uintptr_t rva = 0xE95D170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_EntityType"; using Fn = Fn_set_EntityType; };
    ::System::Void set_EntityType(::RPG::Client::MapEntityType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPENTITYDEF_SET_ENTITYTYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MapEntityType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPENTITYDEF_SET_ENTITYTYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsLocal = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsLocal { static constexpr ::std::uintptr_t rva = 0xE95D180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsLocal"; using Fn = Fn_get_IsLocal; };
    ::System::Boolean get_IsLocal(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPENTITYDEF_GET_ISLOCAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPENTITYDEF_GET_ISLOCAL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsNew = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsNew { static constexpr ::std::uintptr_t rva = 0xE95D1D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsNew"; using Fn = Fn_get_IsNew; };
    ::System::Boolean get_IsNew(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPENTITYDEF_GET_ISNEW_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPENTITYDEF_GET_ISNEW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsNew = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsNew { static constexpr ::std::uintptr_t rva = 0xE95D1E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsNew"; using Fn = Fn_set_IsNew; };
    ::System::Void set_IsNew(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPENTITYDEF_SET_ISNEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPENTITYDEF_SET_ISNEW_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetClassifyType = ::System::Void (*)(void*, ::RPG::GameCore::EntityClassifyType, const ::MethodInfo*);
    struct Hook_SetClassifyType { static constexpr ::std::uintptr_t rva = 0xE95D1F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetClassifyType"; using Fn = Fn_SetClassifyType; };
    ::System::Void SetClassifyType(::RPG::GameCore::EntityClassifyType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPENTITYDEF_SETCLASSIFYTYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::EntityClassifyType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPENTITYDEF_SETCLASSIFYTYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MapEntityDef) == 0x58, "MapEntityDef size mismatch");
static_assert(offsetof(MapEntityDef, m_OwnerGroupDef_k_u_BackingField) == 0x10, "MapEntityDef.m_OwnerGroupDef_k_u_BackingField offset mismatch");
static_assert(offsetof(MapEntityDef, m_Position_k_u_BackingField) == 0x18, "MapEntityDef.m_Position_k_u_BackingField offset mismatch");
static_assert(offsetof(MapEntityDef, m_EntityType_k_u_BackingField) == 0x24, "MapEntityDef.m_EntityType_k_u_BackingField offset mismatch");
static_assert(offsetof(MapEntityDef, m_Scale_k_u_BackingField) == 0x28, "MapEntityDef.m_Scale_k_u_BackingField offset mismatch");
static_assert(offsetof(MapEntityDef, m_GroupInstanceID_k_u_BackingField) == 0x34, "MapEntityDef.m_GroupInstanceID_k_u_BackingField offset mismatch");
static_assert(offsetof(MapEntityDef, m_InstanceID_k_u_BackingField) == 0x38, "MapEntityDef.m_InstanceID_k_u_BackingField offset mismatch");
static_assert(offsetof(MapEntityDef, m_ServerEntitiyID_k_u_BackingField) == 0x3C, "MapEntityDef.m_ServerEntitiyID_k_u_BackingField offset mismatch");
static_assert(offsetof(MapEntityDef, m_LocalEntityID_k_u_BackingField) == 0x40, "MapEntityDef.m_LocalEntityID_k_u_BackingField offset mismatch");
static_assert(offsetof(MapEntityDef, m_Rotation_k_u_BackingField) == 0x44, "MapEntityDef.m_Rotation_k_u_BackingField offset mismatch");
static_assert(offsetof(MapEntityDef, m_IsNew_k_u_BackingField) == 0x54, "MapEntityDef.m_IsNew_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
