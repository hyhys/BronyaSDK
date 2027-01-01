#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_ACTIVITYIDLELIVE_SPEQUIPSLOTDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xD6EC800)
#define RPG_CLIENT_ACTIVITYIDLELIVE_SPEQUIPSLOTDATA_GET_UNLOCKHINT_OFFSET UNITYSDK_OFFSET(0xD6EC770)
#define RPG_CLIENT_ACTIVITYIDLELIVE_SPEQUIPSLOTDATA_GET_TITLE_OFFSET UNITYSDK_OFFSET(0xD6EC780)
#define RPG_CLIENT_ACTIVITYIDLELIVE_SPEQUIPSLOTDATA_GET_EQUIP_OFFSET UNITYSDK_OFFSET(0xD6EC790)
#define RPG_CLIENT_ACTIVITYIDLELIVE_SPEQUIPSLOTDATA_SET_EQUIP_OFFSET UNITYSDK_OFFSET(0xD6EC7A0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_SPEQUIPSLOTDATA_GET_RELATEDTEAMSLOTID_OFFSET UNITYSDK_OFFSET(0xD6EC7B0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_SPEQUIPSLOTDATA_GET_SLOTID_OFFSET UNITYSDK_OFFSET(0xD6EC7F0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_SPEQUIPSLOTDATA_ISTEAMSLOTRELATED_OFFSET UNITYSDK_OFFSET(0xD6EC840)
#define RPG_CLIENT_ACTIVITYIDLELIVE_SPEQUIPSLOTDATA_UPDATEEQUIP_OFFSET UNITYSDK_OFFSET(0xD6EC890)
#define RPG_CLIENT_ACTIVITYIDLELIVE_SPEQUIPSLOTDATA_CLEAREQUIP_OFFSET UNITYSDK_OFFSET(0xD6EC8E0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_SPEQUIPSLOTDATA_GETIMAGEPATH_OFFSET UNITYSDK_OFFSET(0xD6EC930)
#define RPG_CLIENT_ACTIVITYIDLELIVE_SPEQUIPSLOTDATA_GETRELATEDTEAMSLOTID_OFFSET UNITYSDK_OFFSET(0xD6EC990)
#define RPG_CLIENT_ACTIVITYIDLELIVE_SPEQUIPSLOTDATA_GETSPSLOTUIDATA_OFFSET UNITYSDK_OFFSET(0xD6EC9D0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_SPEQUIPSLOTDATA_ISUNLOCKED_OFFSET UNITYSDK_OFFSET(0xD6ECDB0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_SPEQUIPSLOTDATA_TRYGETAVATAREQUIP_OFFSET UNITYSDK_OFFSET(0xD6ECE70)
#define RPG_CLIENT_ACTIVITYIDLELIVE_SPEQUIPSLOTDATA_TRYGETSLOTRELATEDAVATARICON_OFFSET UNITYSDK_OFFSET(0xD6ECAB0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_SPEQUIPSLOTDATA_ISSLOTHASAVATAR_OFFSET UNITYSDK_OFFSET(0xD6ECCB0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_SPEQUIPSLOTDATA_TRYGETAVATAREQUIP_B_26_0_OFFSET UNITYSDK_OFFSET(0xD6ED070)
#define RPG_CLIENT_ACTIVITYIDLELIVE_SPEQUIPSLOTDATA_TRYGETSLOTRELATEDAVATARICON_B_27_0_OFFSET UNITYSDK_OFFSET(0xD6ED090)
#define RPG_CLIENT_ACTIVITYIDLELIVE_SPEQUIPSLOTDATA_ISSLOTHASAVATAR_B_28_0_OFFSET UNITYSDK_OFFSET(0xD6ED0B0)

namespace RPG::Client::ActivityIdleLive {
namespace offsets {
struct SpEquipSlotData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78807u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Equip_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_ImagePath = 0x18u;
    static constexpr ::std::size_t kField_m_UnlockHint_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_UnlockId = 0x30u;
    static constexpr ::std::size_t kField_m_Title_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_m_SlotId_k_u_BackingField = 0x48u;
    static constexpr ::std::size_t kField_m_RelatedTeamSlotId = 0x4Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD6EC800u;
    static constexpr ::std::uintptr_t kRva_get_UnlockHint = 0xD6EC770u;
    static constexpr ::std::uintptr_t kRva_get_Title = 0xD6EC780u;
    static constexpr ::std::uintptr_t kRva_get_Equip = 0xD6EC790u;
    static constexpr ::std::uintptr_t kRva_set_Equip = 0xD6EC7A0u;
    static constexpr ::std::uintptr_t kRva_get_RelatedTeamSlotID = 0xD6EC7B0u;
    static constexpr ::std::uintptr_t kRva_get_SlotId = 0xD6EC7F0u;
    static constexpr ::std::uintptr_t kRva_IsTeamSlotRelated = 0xD6EC840u;
    static constexpr ::std::uintptr_t kRva_UpdateEquip = 0xD6EC890u;
    static constexpr ::std::uintptr_t kRva_ClearEquip = 0xD6EC8E0u;
    static constexpr ::std::uintptr_t kRva_GetImagePath = 0xD6EC930u;
    static constexpr ::std::uintptr_t kRva_GetRelatedTeamSlotId = 0xD6EC990u;
    static constexpr ::std::uintptr_t kRva_GetSpSlotUiData = 0xD6EC9D0u;
    static constexpr ::std::uintptr_t kRva_IsUnlocked = 0xD6ECDB0u;
    static constexpr ::std::uintptr_t kRva_TryGetAvatarEquip = 0xD6ECE70u;
    static constexpr ::std::uintptr_t kRva_TryGetSlotRelatedAvatarIcon = 0xD6ECAB0u;
    static constexpr ::std::uintptr_t kRva_IsSlotHasAvatar = 0xD6ECCB0u;
    static constexpr ::std::uintptr_t kRva_m_TryGetAvatarEquip_b_u_26_0 = 0xD6ED070u;
    static constexpr ::std::uintptr_t kRva_m_TryGetSlotRelatedAvatarIcon_b_u_27_0 = 0xD6ED090u;
    static constexpr ::std::uintptr_t kRva_m_IsSlotHasAvatar_b_u_28_0 = 0xD6ED0B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SpEquipSlotData_TypeDefinitionIndex = 78807u;
#pragma pack(push, 1)
class SpEquipSlotData : public ::Il2CppObject {
public:
    ::RPG::Client::ActivityIdleLive::SpecialEquip* m_Equip_k_u_BackingField; // 0x10
    ::System::String* m_ImagePath; // 0x18
    ::RPG::Client::TextID m_UnlockHint_k_u_BackingField; // 0x20
    ::System::UInt32 m_UnlockId; // 0x30
    ::std::uint8_t _pad_0x34[0x4];
    ::RPG::Client::TextID m_Title_k_u_BackingField; // 0x38
    ::System::UInt32 m_SlotId_k_u_BackingField; // 0x48
    ::System::UInt32 m_RelatedTeamSlotId; // 0x4C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::IdleLiveSpEquipSlotRow*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD6EC800u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::IdleLiveSpEquipSlotRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_SPEQUIPSLOTDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::IdleLiveSpEquipSlotRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_SPEQUIPSLOTDATA_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_UnlockHint = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_UnlockHint { static constexpr ::std::uintptr_t rva = 0xD6EC770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UnlockHint"; using Fn = Fn_get_UnlockHint; };
    ::RPG::Client::TextID get_UnlockHint(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_SPEQUIPSLOTDATA_GET_UNLOCKHINT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_SPEQUIPSLOTDATA_GET_UNLOCKHINT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Title = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Title { static constexpr ::std::uintptr_t rva = 0xD6EC780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Title"; using Fn = Fn_get_Title; };
    ::RPG::Client::TextID get_Title(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_SPEQUIPSLOTDATA_GET_TITLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_SPEQUIPSLOTDATA_GET_TITLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Equip = ::RPG::Client::ActivityIdleLive::SpecialEquip* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Equip { static constexpr ::std::uintptr_t rva = 0xD6EC790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Equip"; using Fn = Fn_get_Equip; };
    ::RPG::Client::ActivityIdleLive::SpecialEquip* get_Equip(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_SPEQUIPSLOTDATA_GET_EQUIP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityIdleLive::SpecialEquip* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_SPEQUIPSLOTDATA_GET_EQUIP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Equip = ::System::Void (*)(void*, ::RPG::Client::ActivityIdleLive::SpecialEquip*, const ::MethodInfo*);
    struct Hook_set_Equip { static constexpr ::std::uintptr_t rva = 0xD6EC7A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Equip"; using Fn = Fn_set_Equip; };
    ::System::Void set_Equip(::RPG::Client::ActivityIdleLive::SpecialEquip* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_SPEQUIPSLOTDATA_SET_EQUIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ActivityIdleLive::SpecialEquip*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_SPEQUIPSLOTDATA_SET_EQUIP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RelatedTeamSlotID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_RelatedTeamSlotID { static constexpr ::std::uintptr_t rva = 0xD6EC7B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RelatedTeamSlotID"; using Fn = Fn_get_RelatedTeamSlotID; };
    ::System::UInt32 get_RelatedTeamSlotID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_SPEQUIPSLOTDATA_GET_RELATEDTEAMSLOTID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_SPEQUIPSLOTDATA_GET_RELATEDTEAMSLOTID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SlotId = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_SlotId { static constexpr ::std::uintptr_t rva = 0xD6EC7F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SlotId"; using Fn = Fn_get_SlotId; };
    ::System::UInt32 get_SlotId(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_SPEQUIPSLOTDATA_GET_SLOTID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_SPEQUIPSLOTDATA_GET_SLOTID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsTeamSlotRelated = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_IsTeamSlotRelated { static constexpr ::std::uintptr_t rva = 0xD6EC840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsTeamSlotRelated"; using Fn = Fn_IsTeamSlotRelated; };
    ::System::Boolean IsTeamSlotRelated(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_SPEQUIPSLOTDATA_ISTEAMSLOTRELATED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_SPEQUIPSLOTDATA_ISTEAMSLOTRELATED_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_UpdateEquip = ::System::Void (*)(void*, ::RPG::Client::ActivityIdleLive::SpecialEquip*, const ::MethodInfo*);
    struct Hook_UpdateEquip { static constexpr ::std::uintptr_t rva = 0xD6EC890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateEquip"; using Fn = Fn_UpdateEquip; };
    ::System::Void UpdateEquip(::RPG::Client::ActivityIdleLive::SpecialEquip* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_SPEQUIPSLOTDATA_UPDATEEQUIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ActivityIdleLive::SpecialEquip*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_SPEQUIPSLOTDATA_UPDATEEQUIP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ClearEquip = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClearEquip { static constexpr ::std::uintptr_t rva = 0xD6EC8E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearEquip"; using Fn = Fn_ClearEquip; };
    ::System::Void ClearEquip(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_SPEQUIPSLOTDATA_CLEAREQUIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_SPEQUIPSLOTDATA_CLEAREQUIP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetImagePath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetImagePath { static constexpr ::std::uintptr_t rva = 0xD6EC930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetImagePath"; using Fn = Fn_GetImagePath; };
    ::System::String* GetImagePath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_SPEQUIPSLOTDATA_GETIMAGEPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_SPEQUIPSLOTDATA_GETIMAGEPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetRelatedTeamSlotId = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetRelatedTeamSlotId { static constexpr ::std::uintptr_t rva = 0xD6EC990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRelatedTeamSlotId"; using Fn = Fn_GetRelatedTeamSlotId; };
    ::System::UInt32 GetRelatedTeamSlotId(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_SPEQUIPSLOTDATA_GETRELATEDTEAMSLOTID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_SPEQUIPSLOTDATA_GETRELATEDTEAMSLOTID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetSpSlotUiData = ::RPG::Client::ActivityIdleLive::SpSlotUiData* (*)(void*, ::RPG::Client::ActivityIdleLive::IdleLiveBaseTeamInfo*, const ::MethodInfo*);
    struct Hook_GetSpSlotUiData { static constexpr ::std::uintptr_t rva = 0xD6EC9D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSpSlotUiData"; using Fn = Fn_GetSpSlotUiData; };
    ::RPG::Client::ActivityIdleLive::SpSlotUiData* GetSpSlotUiData(::RPG::Client::ActivityIdleLive::IdleLiveBaseTeamInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_SPEQUIPSLOTDATA_GETSPSLOTUIDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityIdleLive::SpSlotUiData* (*)(void*, ::RPG::Client::ActivityIdleLive::IdleLiveBaseTeamInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_SPEQUIPSLOTDATA_GETSPSLOTUIDATA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsUnlocked = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsUnlocked { static constexpr ::std::uintptr_t rva = 0xD6ECDB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsUnlocked"; using Fn = Fn_IsUnlocked; };
    ::System::Boolean IsUnlocked(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_SPEQUIPSLOTDATA_ISUNLOCKED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_SPEQUIPSLOTDATA_ISUNLOCKED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_TryGetAvatarEquip = ::NJHJJCFEHPK* (*)(void*, ::RPG::Client::ActivityIdleLive::IdleLiveBaseTeamInfo*, const ::MethodInfo*);
    struct Hook_TryGetAvatarEquip { static constexpr ::std::uintptr_t rva = 0xD6ECE70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryGetAvatarEquip"; using Fn = Fn_TryGetAvatarEquip; };
    ::NJHJJCFEHPK* TryGetAvatarEquip(::RPG::Client::ActivityIdleLive::IdleLiveBaseTeamInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_SPEQUIPSLOTDATA_TRYGETAVATAREQUIP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::NJHJJCFEHPK* (*)(void*, ::RPG::Client::ActivityIdleLive::IdleLiveBaseTeamInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_SPEQUIPSLOTDATA_TRYGETAVATAREQUIP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_TryGetSlotRelatedAvatarIcon = ::System::String* (*)(void*, ::RPG::Client::ActivityIdleLive::IdleLiveBaseTeamInfo*, const ::MethodInfo*);
    struct Hook_TryGetSlotRelatedAvatarIcon { static constexpr ::std::uintptr_t rva = 0xD6ECAB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryGetSlotRelatedAvatarIcon"; using Fn = Fn_TryGetSlotRelatedAvatarIcon; };
    ::System::String* TryGetSlotRelatedAvatarIcon(::RPG::Client::ActivityIdleLive::IdleLiveBaseTeamInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_SPEQUIPSLOTDATA_TRYGETSLOTRELATEDAVATARICON_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::RPG::Client::ActivityIdleLive::IdleLiveBaseTeamInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_SPEQUIPSLOTDATA_TRYGETSLOTRELATEDAVATARICON_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsSlotHasAvatar = ::System::Boolean (*)(void*, ::RPG::Client::ActivityIdleLive::IdleLiveBaseTeamInfo*, const ::MethodInfo*);
    struct Hook_IsSlotHasAvatar { static constexpr ::std::uintptr_t rva = 0xD6ECCB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsSlotHasAvatar"; using Fn = Fn_IsSlotHasAvatar; };
    ::System::Boolean IsSlotHasAvatar(::RPG::Client::ActivityIdleLive::IdleLiveBaseTeamInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_SPEQUIPSLOTDATA_ISSLOTHASAVATAR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::ActivityIdleLive::IdleLiveBaseTeamInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_SPEQUIPSLOTDATA_ISSLOTHASAVATAR_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_TryGetAvatarEquip_b_u_26_0 = ::System::Boolean (*)(void*, ::RPG::Client::ActivityIdleLive::IdleLiveTeamSlotData*, const ::MethodInfo*);
    struct Hook_m_TryGetAvatarEquip_b_u_26_0 { static constexpr ::std::uintptr_t rva = 0xD6ED070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<TryGetAvatarEquip>b__26_0"; using Fn = Fn_m_TryGetAvatarEquip_b_u_26_0; };
    ::System::Boolean m_TryGetAvatarEquip_b_u_26_0(::RPG::Client::ActivityIdleLive::IdleLiveTeamSlotData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_SPEQUIPSLOTDATA_TRYGETAVATAREQUIP_B_26_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::ActivityIdleLive::IdleLiveTeamSlotData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_SPEQUIPSLOTDATA_TRYGETAVATAREQUIP_B_26_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_TryGetSlotRelatedAvatarIcon_b_u_27_0 = ::System::Boolean (*)(void*, ::RPG::Client::ActivityIdleLive::IdleLiveTeamSlotData*, const ::MethodInfo*);
    struct Hook_m_TryGetSlotRelatedAvatarIcon_b_u_27_0 { static constexpr ::std::uintptr_t rva = 0xD6ED090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<TryGetSlotRelatedAvatarIcon>b__27_0"; using Fn = Fn_m_TryGetSlotRelatedAvatarIcon_b_u_27_0; };
    ::System::Boolean m_TryGetSlotRelatedAvatarIcon_b_u_27_0(::RPG::Client::ActivityIdleLive::IdleLiveTeamSlotData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_SPEQUIPSLOTDATA_TRYGETSLOTRELATEDAVATARICON_B_27_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::ActivityIdleLive::IdleLiveTeamSlotData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_SPEQUIPSLOTDATA_TRYGETSLOTRELATEDAVATARICON_B_27_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_IsSlotHasAvatar_b_u_28_0 = ::System::Boolean (*)(void*, ::RPG::Client::ActivityIdleLive::IdleLiveTeamSlotData*, const ::MethodInfo*);
    struct Hook_m_IsSlotHasAvatar_b_u_28_0 { static constexpr ::std::uintptr_t rva = 0xD6ED0B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<IsSlotHasAvatar>b__28_0"; using Fn = Fn_m_IsSlotHasAvatar_b_u_28_0; };
    ::System::Boolean m_IsSlotHasAvatar_b_u_28_0(::RPG::Client::ActivityIdleLive::IdleLiveTeamSlotData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_SPEQUIPSLOTDATA_ISSLOTHASAVATAR_B_28_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::ActivityIdleLive::IdleLiveTeamSlotData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_SPEQUIPSLOTDATA_ISSLOTHASAVATAR_B_28_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SpEquipSlotData) == 0x50, "SpEquipSlotData size mismatch");
static_assert(offsetof(SpEquipSlotData, m_Equip_k_u_BackingField) == 0x10, "SpEquipSlotData.m_Equip_k_u_BackingField offset mismatch");
static_assert(offsetof(SpEquipSlotData, m_ImagePath) == 0x18, "SpEquipSlotData.m_ImagePath offset mismatch");
static_assert(offsetof(SpEquipSlotData, m_UnlockHint_k_u_BackingField) == 0x20, "SpEquipSlotData.m_UnlockHint_k_u_BackingField offset mismatch");
static_assert(offsetof(SpEquipSlotData, m_UnlockId) == 0x30, "SpEquipSlotData.m_UnlockId offset mismatch");
static_assert(offsetof(SpEquipSlotData, m_Title_k_u_BackingField) == 0x38, "SpEquipSlotData.m_Title_k_u_BackingField offset mismatch");
static_assert(offsetof(SpEquipSlotData, m_SlotId_k_u_BackingField) == 0x48, "SpEquipSlotData.m_SlotId_k_u_BackingField offset mismatch");
static_assert(offsetof(SpEquipSlotData, m_RelatedTeamSlotId) == 0x4C, "SpEquipSlotData.m_RelatedTeamSlotId offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ActivityIdleLive
