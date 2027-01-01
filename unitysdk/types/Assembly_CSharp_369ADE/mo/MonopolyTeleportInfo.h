#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_MONOPOLYTELEPORTINFO_CTOR_OFFSET UNITYSDK_OFFSET(0xECB5E80)
#define RPG_CLIENT_MONOPOLYTELEPORTINFO_GET_CELLID_OFFSET UNITYSDK_OFFSET(0xECB5E40)
#define RPG_CLIENT_MONOPOLYTELEPORTINFO_SET_CELLID_OFFSET UNITYSDK_OFFSET(0xECB5E50)
#define RPG_CLIENT_MONOPOLYTELEPORTINFO_GET_MAPID_OFFSET UNITYSDK_OFFSET(0xECB5E60)
#define RPG_CLIENT_MONOPOLYTELEPORTINFO_SET_MAPID_OFFSET UNITYSDK_OFFSET(0xECB5E70)

namespace RPG::Client {
namespace offsets {
struct MonopolyTeleportInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69373u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_CellID_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_MapID_k_u_BackingField = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xECB5E80u;
    static constexpr ::std::uintptr_t kRva_get_CellID = 0xECB5E40u;
    static constexpr ::std::uintptr_t kRva_set_CellID = 0xECB5E50u;
    static constexpr ::std::uintptr_t kRva_get_MapID = 0xECB5E60u;
    static constexpr ::std::uintptr_t kRva_set_MapID = 0xECB5E70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonopolyTeleportInfo_TypeDefinitionIndex = 69373u;
#pragma pack(push, 1)
class MonopolyTeleportInfo : public ::Il2CppObject {
public:
    ::System::UInt32 m_CellID_k_u_BackingField; // 0x10
    ::System::UInt32 m_MapID_k_u_BackingField; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xECB5E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYTELEPORTINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYTELEPORTINFO_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_CellID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CellID { static constexpr ::std::uintptr_t rva = 0xECB5E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CellID"; using Fn = Fn_get_CellID; };
    ::System::UInt32 get_CellID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYTELEPORTINFO_GET_CELLID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYTELEPORTINFO_GET_CELLID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CellID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_CellID { static constexpr ::std::uintptr_t rva = 0xECB5E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CellID"; using Fn = Fn_set_CellID; };
    ::System::Void set_CellID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYTELEPORTINFO_SET_CELLID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYTELEPORTINFO_SET_CELLID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MapID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MapID { static constexpr ::std::uintptr_t rva = 0xECB5E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MapID"; using Fn = Fn_get_MapID; };
    ::System::UInt32 get_MapID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYTELEPORTINFO_GET_MAPID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYTELEPORTINFO_GET_MAPID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MapID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_MapID { static constexpr ::std::uintptr_t rva = 0xECB5E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MapID"; using Fn = Fn_set_MapID; };
    ::System::Void set_MapID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYTELEPORTINFO_SET_MAPID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYTELEPORTINFO_SET_MAPID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonopolyTeleportInfo) == 0x18, "MonopolyTeleportInfo size mismatch");
static_assert(offsetof(MonopolyTeleportInfo, m_CellID_k_u_BackingField) == 0x10, "MonopolyTeleportInfo.m_CellID_k_u_BackingField offset mismatch");
static_assert(offsetof(MonopolyTeleportInfo, m_MapID_k_u_BackingField) == 0x14, "MonopolyTeleportInfo.m_MapID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
