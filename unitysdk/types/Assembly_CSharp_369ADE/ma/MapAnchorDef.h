#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_MAPANCHORDEF_CTOR_OFFSET UNITYSDK_OFFSET(0xE93FFE0)
#define RPG_CLIENT_MAPANCHORDEF_GET_GROUPINSTANCEID_OFFSET UNITYSDK_OFFSET(0xE93FF30)
#define RPG_CLIENT_MAPANCHORDEF_SET_GROUPINSTANCEID_OFFSET UNITYSDK_OFFSET(0xE93FF40)
#define RPG_CLIENT_MAPANCHORDEF_GET_INSTANCEID_OFFSET UNITYSDK_OFFSET(0xE93FF50)
#define RPG_CLIENT_MAPANCHORDEF_SET_INSTANCEID_OFFSET UNITYSDK_OFFSET(0xE93FF60)
#define RPG_CLIENT_MAPANCHORDEF_GET_POSITION_OFFSET UNITYSDK_OFFSET(0xE93FF70)
#define RPG_CLIENT_MAPANCHORDEF_SET_POSITION_OFFSET UNITYSDK_OFFSET(0xE93FF90)
#define RPG_CLIENT_MAPANCHORDEF_GET_ROTATION_OFFSET UNITYSDK_OFFSET(0xE93FFA0)
#define RPG_CLIENT_MAPANCHORDEF_SET_ROTATION_OFFSET UNITYSDK_OFFSET(0xE93FFB0)
#define RPG_CLIENT_MAPANCHORDEF_GET_NAME_OFFSET UNITYSDK_OFFSET(0xE93FFC0)
#define RPG_CLIENT_MAPANCHORDEF_SET_NAME_OFFSET UNITYSDK_OFFSET(0xE93FFD0)

namespace RPG::Client {
namespace offsets {
struct MapAnchorDef_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64668u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Name_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_GroupInstanceID_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_Position_k_u_BackingField = 0x1Cu;
    static constexpr ::std::size_t kField_m_InstanceID_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_Rotation_k_u_BackingField = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE93FFE0u;
    static constexpr ::std::uintptr_t kRva_get_GroupInstanceID = 0xE93FF30u;
    static constexpr ::std::uintptr_t kRva_set_GroupInstanceID = 0xE93FF40u;
    static constexpr ::std::uintptr_t kRva_get_InstanceID = 0xE93FF50u;
    static constexpr ::std::uintptr_t kRva_set_InstanceID = 0xE93FF60u;
    static constexpr ::std::uintptr_t kRva_get_Position = 0xE93FF70u;
    static constexpr ::std::uintptr_t kRva_set_Position = 0xE93FF90u;
    static constexpr ::std::uintptr_t kRva_get_Rotation = 0xE93FFA0u;
    static constexpr ::std::uintptr_t kRva_set_Rotation = 0xE93FFB0u;
    static constexpr ::std::uintptr_t kRva_get_Name = 0xE93FFC0u;
    static constexpr ::std::uintptr_t kRva_set_Name = 0xE93FFD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MapAnchorDef_TypeDefinitionIndex = 64668u;
#pragma pack(push, 1)
class MapAnchorDef : public ::Il2CppObject {
public:
    ::System::String* m_Name_k_u_BackingField; // 0x10
    ::System::UInt32 m_GroupInstanceID_k_u_BackingField; // 0x18
    ::UnityEngine::Vector3 m_Position_k_u_BackingField; // 0x1C
    ::System::UInt32 m_InstanceID_k_u_BackingField; // 0x28
    ::UnityEngine::Quaternion m_Rotation_k_u_BackingField; // 0x2C
    ::std::uint8_t _tail_pad_0x3C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE93FFE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, ::System::UInt32 a2, ::UnityEngine::Vector3 a3, ::UnityEngine::Quaternion a4, ::System::String* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPANCHORDEF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPANCHORDEF_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_get_GroupInstanceID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_GroupInstanceID { static constexpr ::std::uintptr_t rva = 0xE93FF30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GroupInstanceID"; using Fn = Fn_get_GroupInstanceID; };
    ::System::UInt32 get_GroupInstanceID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPANCHORDEF_GET_GROUPINSTANCEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPANCHORDEF_GET_GROUPINSTANCEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_GroupInstanceID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_GroupInstanceID { static constexpr ::std::uintptr_t rva = 0xE93FF40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_GroupInstanceID"; using Fn = Fn_set_GroupInstanceID; };
    ::System::Void set_GroupInstanceID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPANCHORDEF_SET_GROUPINSTANCEID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPANCHORDEF_SET_GROUPINSTANCEID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_InstanceID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_InstanceID { static constexpr ::std::uintptr_t rva = 0xE93FF50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_InstanceID"; using Fn = Fn_get_InstanceID; };
    ::System::UInt32 get_InstanceID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPANCHORDEF_GET_INSTANCEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPANCHORDEF_GET_INSTANCEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_InstanceID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_InstanceID { static constexpr ::std::uintptr_t rva = 0xE93FF60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_InstanceID"; using Fn = Fn_set_InstanceID; };
    ::System::Void set_InstanceID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPANCHORDEF_SET_INSTANCEID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPANCHORDEF_SET_INSTANCEID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Position = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Position { static constexpr ::std::uintptr_t rva = 0xE93FF70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Position"; using Fn = Fn_get_Position; };
    ::UnityEngine::Vector3 get_Position(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPANCHORDEF_GET_POSITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPANCHORDEF_GET_POSITION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Position = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_set_Position { static constexpr ::std::uintptr_t rva = 0xE93FF90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Position"; using Fn = Fn_set_Position; };
    ::System::Void set_Position(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPANCHORDEF_SET_POSITION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPANCHORDEF_SET_POSITION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Rotation = ::UnityEngine::Quaternion (*)(void*, const ::MethodInfo*);
    struct Hook_get_Rotation { static constexpr ::std::uintptr_t rva = 0xE93FFA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Rotation"; using Fn = Fn_get_Rotation; };
    ::UnityEngine::Quaternion get_Rotation(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPANCHORDEF_GET_ROTATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Quaternion (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPANCHORDEF_GET_ROTATION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Rotation = ::System::Void (*)(void*, ::UnityEngine::Quaternion, const ::MethodInfo*);
    struct Hook_set_Rotation { static constexpr ::std::uintptr_t rva = 0xE93FFB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Rotation"; using Fn = Fn_set_Rotation; };
    ::System::Void set_Rotation(::UnityEngine::Quaternion a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPANCHORDEF_SET_ROTATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Quaternion, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPANCHORDEF_SET_ROTATION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Name = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Name { static constexpr ::std::uintptr_t rva = 0xE93FFC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Name"; using Fn = Fn_get_Name; };
    ::System::String* get_Name(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPANCHORDEF_GET_NAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPANCHORDEF_GET_NAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Name = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_Name { static constexpr ::std::uintptr_t rva = 0xE93FFD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Name"; using Fn = Fn_set_Name; };
    ::System::Void set_Name(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPANCHORDEF_SET_NAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPANCHORDEF_SET_NAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MapAnchorDef) == 0x40, "MapAnchorDef size mismatch");
static_assert(offsetof(MapAnchorDef, m_Name_k_u_BackingField) == 0x10, "MapAnchorDef.m_Name_k_u_BackingField offset mismatch");
static_assert(offsetof(MapAnchorDef, m_GroupInstanceID_k_u_BackingField) == 0x18, "MapAnchorDef.m_GroupInstanceID_k_u_BackingField offset mismatch");
static_assert(offsetof(MapAnchorDef, m_Position_k_u_BackingField) == 0x1C, "MapAnchorDef.m_Position_k_u_BackingField offset mismatch");
static_assert(offsetof(MapAnchorDef, m_InstanceID_k_u_BackingField) == 0x28, "MapAnchorDef.m_InstanceID_k_u_BackingField offset mismatch");
static_assert(offsetof(MapAnchorDef, m_Rotation_k_u_BackingField) == 0x2C, "MapAnchorDef.m_Rotation_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
