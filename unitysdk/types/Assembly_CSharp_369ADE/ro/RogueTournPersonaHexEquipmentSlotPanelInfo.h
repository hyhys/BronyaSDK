#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ROGUETOURNPERSONAHEXEQUIPMENTSLOTPANELINFO_CTOR_OFFSET UNITYSDK_OFFSET(0xF4476A0)
#define RPG_CLIENT_ROGUETOURNPERSONAHEXEQUIPMENTSLOTPANELINFO_GET_EQUIPPEDCOUNT_OFFSET UNITYSDK_OFFSET(0xF4473C0)
#define RPG_CLIENT_ROGUETOURNPERSONAHEXEQUIPMENTSLOTPANELINFO_GET_SLOTCNT_OFFSET UNITYSDK_OFFSET(0xF447110)
#define RPG_CLIENT_ROGUETOURNPERSONAHEXEQUIPMENTSLOTPANELINFO_GET_PRESLOTCNT_OFFSET UNITYSDK_OFFSET(0xF447220)
#define RPG_CLIENT_ROGUETOURNPERSONAHEXEQUIPMENTSLOTPANELINFO_GET_SLOTITEMS_OFFSET UNITYSDK_OFFSET(0xF4475A0)
#define RPG_CLIENT_ROGUETOURNPERSONAHEXEQUIPMENTSLOTPANELINFO_CREATE_OFFSET UNITYSDK_OFFSET(0xF4475E0)
#define RPG_CLIENT_ROGUETOURNPERSONAHEXEQUIPMENTSLOTPANELINFO_INIT_OFFSET UNITYSDK_OFFSET(0xF4476E0)
#define RPG_CLIENT_ROGUETOURNPERSONAHEXEQUIPMENTSLOTPANELINFO_ISSLOTSFULL_OFFSET UNITYSDK_OFFSET(0xF447AC0)
#define RPG_CLIENT_ROGUETOURNPERSONAHEXEQUIPMENTSLOTPANELINFO_GETREMOVEEQUIPPEDHEXID_OFFSET UNITYSDK_OFFSET(0xF447B60)
#define RPG_CLIENT_ROGUETOURNPERSONAHEXEQUIPMENTSLOTPANELINFO_TRYUNEQUIPHEX_OFFSET UNITYSDK_OFFSET(0xF447C00)
#define RPG_CLIENT_ROGUETOURNPERSONAHEXEQUIPMENTSLOTPANELINFO_REFRESH_OFFSET UNITYSDK_OFFSET(0xF447D60)
#define RPG_CLIENT_ROGUETOURNPERSONAHEXEQUIPMENTSLOTPANELINFO_REMOVEINVALIDHEXES_OFFSET UNITYSDK_OFFSET(0xF447DC0)
#define RPG_CLIENT_ROGUETOURNPERSONAHEXEQUIPMENTSLOTPANELINFO_ADDACHIVEDHEXES_OFFSET UNITYSDK_OFFSET(0xF448080)
#define RPG_CLIENT_ROGUETOURNPERSONAHEXEQUIPMENTSLOTPANELINFO_ADDHEX_OFFSET UNITYSDK_OFFSET(0xF448810)
#define RPG_CLIENT_ROGUETOURNPERSONAHEXEQUIPMENTSLOTPANELINFO_SHIFTHEXES_OFFSET UNITYSDK_OFFSET(0xF448690)

namespace RPG::Client {
namespace offsets {
struct RogueTournPersonaHexEquipmentSlotPanelInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76224u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_SlotItems = 0x10u;
    static constexpr ::std::size_t kField_m_ViewModel = 0x18u;
    static constexpr ::std::size_t kField_m_LastEquippedHexID = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF4476A0u;
    static constexpr ::std::uintptr_t kRva_get_EquippedCount = 0xF4473C0u;
    static constexpr ::std::uintptr_t kRva_get_SlotCnt = 0xF447110u;
    static constexpr ::std::uintptr_t kRva_get_PreSlotCnt = 0xF447220u;
    static constexpr ::std::uintptr_t kRva_get_SlotItems = 0xF4475A0u;
    static constexpr ::std::uintptr_t kRva_Create = 0xF4475E0u;
    static constexpr ::std::uintptr_t kRva_m_Init = 0xF4476E0u;
    static constexpr ::std::uintptr_t kRva_IsSlotsFull = 0xF447AC0u;
    static constexpr ::std::uintptr_t kRva_GetRemoveEquippedHexID = 0xF447B60u;
    static constexpr ::std::uintptr_t kRva_TryUnEquipHex = 0xF447C00u;
    static constexpr ::std::uintptr_t kRva_Refresh = 0xF447D60u;
    static constexpr ::std::uintptr_t kRva_m_RemoveInvalidHexes = 0xF447DC0u;
    static constexpr ::std::uintptr_t kRva_m_AddAchivedHexes = 0xF448080u;
    static constexpr ::std::uintptr_t kRva_m_AddHex = 0xF448810u;
    static constexpr ::std::uintptr_t kRva_m_ShiftHexes = 0xF448690u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RogueTournPersonaHexEquipmentSlotPanelInfo_TypeDefinitionIndex = 76224u;
#pragma pack(push, 1)
class RogueTournPersonaHexEquipmentSlotPanelInfo : public ::Il2CppObject {
public:
    using u_u_c = ::RPG::Client::RogueTournPersonaHexEquipmentSlotPanelInfo__u_u_c;
    using u_u_c_u_DisplayClass15_0 = ::RPG::Client::RogueTournPersonaHexEquipmentSlotPanelInfo__u_u_c_u_DisplayClass15_0;
    using u_u_c_u_DisplayClass16_0 = ::RPG::Client::RogueTournPersonaHexEquipmentSlotPanelInfo__u_u_c_u_DisplayClass16_0;
    ::Il2CppArray<::RPG::Client::RogueTournPersonaHexEquipmentSlotItemInfo*>* m_SlotItems; // 0x10
    ::RPG::Client::RogueTournPersonaHexEquipmentViewModel* m_ViewModel; // 0x18
    ::System::UInt32 m_LastEquippedHexID; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF4476A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONAHEXEQUIPMENTSLOTPANELINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONAHEXEQUIPMENTSLOTPANELINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_EquippedCount = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_EquippedCount { static constexpr ::std::uintptr_t rva = 0xF4473C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EquippedCount"; using Fn = Fn_get_EquippedCount; };
    ::System::UInt32 get_EquippedCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONAHEXEQUIPMENTSLOTPANELINFO_GET_EQUIPPEDCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONAHEXEQUIPMENTSLOTPANELINFO_GET_EQUIPPEDCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SlotCnt = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_SlotCnt { static constexpr ::std::uintptr_t rva = 0xF447110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SlotCnt"; using Fn = Fn_get_SlotCnt; };
    ::System::UInt32 get_SlotCnt(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONAHEXEQUIPMENTSLOTPANELINFO_GET_SLOTCNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONAHEXEQUIPMENTSLOTPANELINFO_GET_SLOTCNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_PreSlotCnt = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_PreSlotCnt { static constexpr ::std::uintptr_t rva = 0xF447220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PreSlotCnt"; using Fn = Fn_get_PreSlotCnt; };
    ::System::UInt32 get_PreSlotCnt(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONAHEXEQUIPMENTSLOTPANELINFO_GET_PRESLOTCNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONAHEXEQUIPMENTSLOTPANELINFO_GET_PRESLOTCNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SlotItems = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SlotItems { static constexpr ::std::uintptr_t rva = 0xF4475A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SlotItems"; using Fn = Fn_get_SlotItems; };
    ::Il2CppObject* get_SlotItems(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONAHEXEQUIPMENTSLOTPANELINFO_GET_SLOTITEMS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONAHEXEQUIPMENTSLOTPANELINFO_GET_SLOTITEMS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::RogueTournPersonaHexEquipmentSlotPanelInfo* (*)(::RPG::Client::RogueTournPersonaHexEquipmentViewModel*, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xF4475E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::RogueTournPersonaHexEquipmentSlotPanelInfo* Create(::RPG::Client::RogueTournPersonaHexEquipmentViewModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONAHEXEQUIPMENTSLOTPANELINFO_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RogueTournPersonaHexEquipmentSlotPanelInfo* (*)(::RPG::Client::RogueTournPersonaHexEquipmentViewModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONAHEXEQUIPMENTSLOTPANELINFO_CREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_m_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_Init { static constexpr ::std::uintptr_t rva = 0xF4476E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_Init"; using Fn = Fn_m_Init; };
    ::System::Void m_Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONAHEXEQUIPMENTSLOTPANELINFO_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONAHEXEQUIPMENTSLOTPANELINFO_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IsSlotsFull = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsSlotsFull { static constexpr ::std::uintptr_t rva = 0xF447AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsSlotsFull"; using Fn = Fn_IsSlotsFull; };
    ::System::Boolean IsSlotsFull(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONAHEXEQUIPMENTSLOTPANELINFO_ISSLOTSFULL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONAHEXEQUIPMENTSLOTPANELINFO_ISSLOTSFULL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetRemoveEquippedHexID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetRemoveEquippedHexID { static constexpr ::std::uintptr_t rva = 0xF447B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRemoveEquippedHexID"; using Fn = Fn_GetRemoveEquippedHexID; };
    ::System::UInt32 GetRemoveEquippedHexID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONAHEXEQUIPMENTSLOTPANELINFO_GETREMOVEEQUIPPEDHEXID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONAHEXEQUIPMENTSLOTPANELINFO_GETREMOVEEQUIPPEDHEXID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_TryUnEquipHex = ::System::Void (*)(void*, ::RPG::Client::IRogueTournHex*, const ::MethodInfo*);
    struct Hook_TryUnEquipHex { static constexpr ::std::uintptr_t rva = 0xF447C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryUnEquipHex"; using Fn = Fn_TryUnEquipHex; };
    ::System::Void TryUnEquipHex(::RPG::Client::IRogueTournHex* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONAHEXEQUIPMENTSLOTPANELINFO_TRYUNEQUIPHEX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::IRogueTournHex*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONAHEXEQUIPMENTSLOTPANELINFO_TRYUNEQUIPHEX_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Refresh = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Refresh { static constexpr ::std::uintptr_t rva = 0xF447D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Refresh"; using Fn = Fn_Refresh; };
    ::System::Void Refresh(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONAHEXEQUIPMENTSLOTPANELINFO_REFRESH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONAHEXEQUIPMENTSLOTPANELINFO_REFRESH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RemoveInvalidHexes = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RemoveInvalidHexes { static constexpr ::std::uintptr_t rva = 0xF447DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RemoveInvalidHexes"; using Fn = Fn_m_RemoveInvalidHexes; };
    ::System::Void m_RemoveInvalidHexes(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONAHEXEQUIPMENTSLOTPANELINFO_REMOVEINVALIDHEXES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONAHEXEQUIPMENTSLOTPANELINFO_REMOVEINVALIDHEXES_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_AddAchivedHexes = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_AddAchivedHexes { static constexpr ::std::uintptr_t rva = 0xF448080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_AddAchivedHexes"; using Fn = Fn_m_AddAchivedHexes; };
    ::System::Void m_AddAchivedHexes(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONAHEXEQUIPMENTSLOTPANELINFO_ADDACHIVEDHEXES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONAHEXEQUIPMENTSLOTPANELINFO_ADDACHIVEDHEXES_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_AddHex = ::System::Void (*)(void*, ::RPG::Client::IRogueTournHex*, const ::MethodInfo*);
    struct Hook_m_AddHex { static constexpr ::std::uintptr_t rva = 0xF448810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_AddHex"; using Fn = Fn_m_AddHex; };
    ::System::Void m_AddHex(::RPG::Client::IRogueTournHex* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONAHEXEQUIPMENTSLOTPANELINFO_ADDHEX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::IRogueTournHex*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONAHEXEQUIPMENTSLOTPANELINFO_ADDHEX_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_ShiftHexes = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ShiftHexes { static constexpr ::std::uintptr_t rva = 0xF448690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ShiftHexes"; using Fn = Fn_m_ShiftHexes; };
    ::System::Void m_ShiftHexes(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONAHEXEQUIPMENTSLOTPANELINFO_SHIFTHEXES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONAHEXEQUIPMENTSLOTPANELINFO_SHIFTHEXES_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RogueTournPersonaHexEquipmentSlotPanelInfo) == 0x28, "RogueTournPersonaHexEquipmentSlotPanelInfo size mismatch");
static_assert(offsetof(RogueTournPersonaHexEquipmentSlotPanelInfo, m_SlotItems) == 0x10, "RogueTournPersonaHexEquipmentSlotPanelInfo.m_SlotItems offset mismatch");
static_assert(offsetof(RogueTournPersonaHexEquipmentSlotPanelInfo, m_ViewModel) == 0x18, "RogueTournPersonaHexEquipmentSlotPanelInfo.m_ViewModel offset mismatch");
static_assert(offsetof(RogueTournPersonaHexEquipmentSlotPanelInfo, m_LastEquippedHexID) == 0x20, "RogueTournPersonaHexEquipmentSlotPanelInfo.m_LastEquippedHexID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
