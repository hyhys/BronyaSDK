#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ro/RogueTournPersonaHexEquipmentSlotItemInfoSta.h"

#define RPG_CLIENT_ROGUETOURNPERSONAHEXEQUIPMENTSLOTITEMINFO_CTOR_OFFSET UNITYSDK_OFFSET(0xF446F50)
#define RPG_CLIENT_ROGUETOURNPERSONAHEXEQUIPMENTSLOTITEMINFO_GET_HEX_OFFSET UNITYSDK_OFFSET(0xF446E70)
#define RPG_CLIENT_ROGUETOURNPERSONAHEXEQUIPMENTSLOTITEMINFO_SET_HEX_OFFSET UNITYSDK_OFFSET(0xF446E80)
#define RPG_CLIENT_ROGUETOURNPERSONAHEXEQUIPMENTSLOTITEMINFO_GET_STATE_OFFSET UNITYSDK_OFFSET(0xF446E90)
#define RPG_CLIENT_ROGUETOURNPERSONAHEXEQUIPMENTSLOTITEMINFO_SET_STATE_OFFSET UNITYSDK_OFFSET(0xF446EA0)
#define RPG_CLIENT_ROGUETOURNPERSONAHEXEQUIPMENTSLOTITEMINFO_CREATE_OFFSET UNITYSDK_OFFSET(0xF446EB0)
#define RPG_CLIENT_ROGUETOURNPERSONAHEXEQUIPMENTSLOTITEMINFO_INIT_OFFSET UNITYSDK_OFFSET(0xF446F60)
#define RPG_CLIENT_ROGUETOURNPERSONAHEXEQUIPMENTSLOTITEMINFO_ISLOCKED_OFFSET UNITYSDK_OFFSET(0xF447060)
#define RPG_CLIENT_ROGUETOURNPERSONAHEXEQUIPMENTSLOTITEMINFO_ISNEWUNLOCK_OFFSET UNITYSDK_OFFSET(0xF447170)
#define RPG_CLIENT_ROGUETOURNPERSONAHEXEQUIPMENTSLOTITEMINFO_EQUIPHEX_OFFSET UNITYSDK_OFFSET(0xF447280)
#define RPG_CLIENT_ROGUETOURNPERSONAHEXEQUIPMENTSLOTITEMINFO_UNEQUIPHEX_OFFSET UNITYSDK_OFFSET(0xF447330)
#define RPG_CLIENT_ROGUETOURNPERSONAHEXEQUIPMENTSLOTITEMINFO_UPDATESTATE_OFFSET UNITYSDK_OFFSET(0xF446FF0)

namespace RPG::Client {
namespace offsets {
struct RogueTournPersonaHexEquipmentSlotItemInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76223u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Hex_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_SlotPanelInfo = 0x18u;
    static constexpr ::std::size_t kField_m_Index = 0x20u;
    static constexpr ::std::size_t kField_m_State_k_u_BackingField = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF446F50u;
    static constexpr ::std::uintptr_t kRva_get_Hex = 0xF446E70u;
    static constexpr ::std::uintptr_t kRva_set_Hex = 0xF446E80u;
    static constexpr ::std::uintptr_t kRva_get_State = 0xF446E90u;
    static constexpr ::std::uintptr_t kRva_set_State = 0xF446EA0u;
    static constexpr ::std::uintptr_t kRva_Create = 0xF446EB0u;
    static constexpr ::std::uintptr_t kRva_m_Init = 0xF446F60u;
    static constexpr ::std::uintptr_t kRva_IsLocked = 0xF447060u;
    static constexpr ::std::uintptr_t kRva_IsNewUnlock = 0xF447170u;
    static constexpr ::std::uintptr_t kRva_EquipHex = 0xF447280u;
    static constexpr ::std::uintptr_t kRva_UnEquipHex = 0xF447330u;
    static constexpr ::std::uintptr_t kRva_m_UpdateState = 0xF446FF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RogueTournPersonaHexEquipmentSlotItemInfo_TypeDefinitionIndex = 76223u;
#pragma pack(push, 1)
class RogueTournPersonaHexEquipmentSlotItemInfo : public ::Il2CppObject {
public:
    ::RPG::Client::IRogueTournHex* m_Hex_k_u_BackingField; // 0x10
    ::RPG::Client::RogueTournPersonaHexEquipmentSlotPanelInfo* m_SlotPanelInfo; // 0x18
    ::System::Int32 m_Index; // 0x20
    ::RPG::Client::RogueTournPersonaHexEquipmentSlotItemInfoState m_State_k_u_BackingField; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF446F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONAHEXEQUIPMENTSLOTITEMINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONAHEXEQUIPMENTSLOTITEMINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Hex = ::RPG::Client::IRogueTournHex* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Hex { static constexpr ::std::uintptr_t rva = 0xF446E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Hex"; using Fn = Fn_get_Hex; };
    ::RPG::Client::IRogueTournHex* get_Hex(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONAHEXEQUIPMENTSLOTITEMINFO_GET_HEX_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::IRogueTournHex* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONAHEXEQUIPMENTSLOTITEMINFO_GET_HEX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Hex = ::System::Void (*)(void*, ::RPG::Client::IRogueTournHex*, const ::MethodInfo*);
    struct Hook_set_Hex { static constexpr ::std::uintptr_t rva = 0xF446E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Hex"; using Fn = Fn_set_Hex; };
    ::System::Void set_Hex(::RPG::Client::IRogueTournHex* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONAHEXEQUIPMENTSLOTITEMINFO_SET_HEX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::IRogueTournHex*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONAHEXEQUIPMENTSLOTITEMINFO_SET_HEX_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_State = ::RPG::Client::RogueTournPersonaHexEquipmentSlotItemInfoState (*)(void*, const ::MethodInfo*);
    struct Hook_get_State { static constexpr ::std::uintptr_t rva = 0xF446E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_State"; using Fn = Fn_get_State; };
    ::RPG::Client::RogueTournPersonaHexEquipmentSlotItemInfoState get_State(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONAHEXEQUIPMENTSLOTITEMINFO_GET_STATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RogueTournPersonaHexEquipmentSlotItemInfoState (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONAHEXEQUIPMENTSLOTITEMINFO_GET_STATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_State = ::System::Void (*)(void*, ::RPG::Client::RogueTournPersonaHexEquipmentSlotItemInfoState, const ::MethodInfo*);
    struct Hook_set_State { static constexpr ::std::uintptr_t rva = 0xF446EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_State"; using Fn = Fn_set_State; };
    ::System::Void set_State(::RPG::Client::RogueTournPersonaHexEquipmentSlotItemInfoState a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONAHEXEQUIPMENTSLOTITEMINFO_SET_STATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::RogueTournPersonaHexEquipmentSlotItemInfoState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONAHEXEQUIPMENTSLOTITEMINFO_SET_STATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::RogueTournPersonaHexEquipmentSlotItemInfo* (*)(::RPG::Client::RogueTournPersonaHexEquipmentSlotPanelInfo*, ::System::Int32, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xF446EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::RogueTournPersonaHexEquipmentSlotItemInfo* Create(::RPG::Client::RogueTournPersonaHexEquipmentSlotPanelInfo* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONAHEXEQUIPMENTSLOTITEMINFO_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RogueTournPersonaHexEquipmentSlotItemInfo* (*)(::RPG::Client::RogueTournPersonaHexEquipmentSlotPanelInfo*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONAHEXEQUIPMENTSLOTITEMINFO_CREATE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_m_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_Init { static constexpr ::std::uintptr_t rva = 0xF446F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_Init"; using Fn = Fn_m_Init; };
    ::System::Void m_Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONAHEXEQUIPMENTSLOTITEMINFO_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONAHEXEQUIPMENTSLOTITEMINFO_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IsLocked = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsLocked { static constexpr ::std::uintptr_t rva = 0xF447060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsLocked"; using Fn = Fn_IsLocked; };
    ::System::Boolean IsLocked(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONAHEXEQUIPMENTSLOTITEMINFO_ISLOCKED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONAHEXEQUIPMENTSLOTITEMINFO_ISLOCKED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsNewUnlock = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsNewUnlock { static constexpr ::std::uintptr_t rva = 0xF447170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsNewUnlock"; using Fn = Fn_IsNewUnlock; };
    ::System::Boolean IsNewUnlock(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONAHEXEQUIPMENTSLOTITEMINFO_ISNEWUNLOCK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONAHEXEQUIPMENTSLOTITEMINFO_ISNEWUNLOCK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_EquipHex = ::System::Void (*)(void*, ::RPG::Client::IRogueTournHex*, const ::MethodInfo*);
    struct Hook_EquipHex { static constexpr ::std::uintptr_t rva = 0xF447280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EquipHex"; using Fn = Fn_EquipHex; };
    ::System::Void EquipHex(::RPG::Client::IRogueTournHex* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONAHEXEQUIPMENTSLOTITEMINFO_EQUIPHEX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::IRogueTournHex*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONAHEXEQUIPMENTSLOTITEMINFO_EQUIPHEX_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_UnEquipHex = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UnEquipHex { static constexpr ::std::uintptr_t rva = 0xF447330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UnEquipHex"; using Fn = Fn_UnEquipHex; };
    ::System::Void UnEquipHex(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONAHEXEQUIPMENTSLOTITEMINFO_UNEQUIPHEX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONAHEXEQUIPMENTSLOTITEMINFO_UNEQUIPHEX_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_UpdateState = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_UpdateState { static constexpr ::std::uintptr_t rva = 0xF446FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UpdateState"; using Fn = Fn_m_UpdateState; };
    ::System::Void m_UpdateState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONAHEXEQUIPMENTSLOTITEMINFO_UPDATESTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONAHEXEQUIPMENTSLOTITEMINFO_UPDATESTATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RogueTournPersonaHexEquipmentSlotItemInfo) == 0x28, "RogueTournPersonaHexEquipmentSlotItemInfo size mismatch");
static_assert(offsetof(RogueTournPersonaHexEquipmentSlotItemInfo, m_Hex_k_u_BackingField) == 0x10, "RogueTournPersonaHexEquipmentSlotItemInfo.m_Hex_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueTournPersonaHexEquipmentSlotItemInfo, m_SlotPanelInfo) == 0x18, "RogueTournPersonaHexEquipmentSlotItemInfo.m_SlotPanelInfo offset mismatch");
static_assert(offsetof(RogueTournPersonaHexEquipmentSlotItemInfo, m_Index) == 0x20, "RogueTournPersonaHexEquipmentSlotItemInfo.m_Index offset mismatch");
static_assert(offsetof(RogueTournPersonaHexEquipmentSlotItemInfo, m_State_k_u_BackingField) == 0x24, "RogueTournPersonaHexEquipmentSlotItemInfo.m_State_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
