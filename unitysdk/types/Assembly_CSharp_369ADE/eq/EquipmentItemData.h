#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/it/ItemData.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define RPG_CLIENT_EQUIPMENTITEMDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xE16FE10)
#define RPG_CLIENT_EQUIPMENTITEMDATA_CREATEDISPLAYEQUIPMENT_OFFSET UNITYSDK_OFFSET(0xE16FC80)
#define RPG_CLIENT_EQUIPMENTITEMDATA_SYNC_OFFSET UNITYSDK_OFFSET(0xE16FFD0)
#define RPG_CLIENT_EQUIPMENTITEMDATA_CLONE_OFFSET UNITYSDK_OFFSET(0xE170480)
#define RPG_CLIENT_EQUIPMENTITEMDATA_GETHP_OFFSET UNITYSDK_OFFSET(0xE170670)
#define RPG_CLIENT_EQUIPMENTITEMDATA_GETATTACK_OFFSET UNITYSDK_OFFSET(0xE1707E0)
#define RPG_CLIENT_EQUIPMENTITEMDATA_GETDEFENCE_OFFSET UNITYSDK_OFFSET(0xE170850)
#define RPG_CLIENT_EQUIPMENTITEMDATA_GETBATTLEHP_OFFSET UNITYSDK_OFFSET(0xE1708C0)
#define RPG_CLIENT_EQUIPMENTITEMDATA_GETBATTLEATTACK_OFFSET UNITYSDK_OFFSET(0xE170920)
#define RPG_CLIENT_EQUIPMENTITEMDATA_GETBATTLEDEFENCE_OFFSET UNITYSDK_OFFSET(0xE170980)
#define RPG_CLIENT_EQUIPMENTITEMDATA_GETPROPERTYVALUE_OFFSET UNITYSDK_OFFSET(0xE1706E0)
#define RPG_CLIENT_EQUIPMENTITEMDATA_CALCULATEPROPERTYVALUE_OFFSET UNITYSDK_OFFSET(0xE1709E0)
#define RPG_CLIENT_EQUIPMENTITEMDATA_GETALLPROPERTYUIDATA_OFFSET UNITYSDK_OFFSET(0xE170AE0)
#define RPG_CLIENT_EQUIPMENTITEMDATA_GETNEEDEXPTOLV_OFFSET UNITYSDK_OFFSET(0xE170DC0)
#define RPG_CLIENT_EQUIPMENTITEMDATA_GETCURRENTLVMAXEXP_OFFSET UNITYSDK_OFFSET(0xE170EC0)
#define RPG_CLIENT_EQUIPMENTITEMDATA_GETLVMAXEXP_OFFSET UNITYSDK_OFFSET(0xE170F50)
#define RPG_CLIENT_EQUIPMENTITEMDATA_GETCURRENTMAXLV_OFFSET UNITYSDK_OFFSET(0xE170FE0)
#define RPG_CLIENT_EQUIPMENTITEMDATA_GETNEWLEVELBYADDEXP_OFFSET UNITYSDK_OFFSET(0xE171060)
#define RPG_CLIENT_EQUIPMENTITEMDATA_GETPROVIDEEXP_OFFSET UNITYSDK_OFFSET(0xE1711F0)
#define RPG_CLIENT_EQUIPMENTITEMDATA_CLEARLEVELUPBEFORDATA_OFFSET UNITYSDK_OFFSET(0xE171390)
#define RPG_CLIENT_EQUIPMENTITEMDATA_CLEARPROMOTIONBEFOREDATA_OFFSET UNITYSDK_OFFSET(0xE1713E0)
#define RPG_CLIENT_EQUIPMENTITEMDATA_CLEARRANKUPBEFOREDATA_OFFSET UNITYSDK_OFFSET(0xE171430)
#define RPG_CLIENT_EQUIPMENTITEMDATA_GETEQUIPMENTCOMBATPOWER_OFFSET UNITYSDK_OFFSET(0xE171480)
#define RPG_CLIENT_EQUIPMENTITEMDATA_REFRESHBEFOREDATA_OFFSET UNITYSDK_OFFSET(0xE170160)
#define RPG_CLIENT_EQUIPMENTITEMDATA_RECORDDATA_OFFSET UNITYSDK_OFFSET(0xE171890)
#define RPG_CLIENT_EQUIPMENTITEMDATA_GETBELONGAVATARPATH_OFFSET UNITYSDK_OFFSET(0xE1717A0)
#define RPG_CLIENT_EQUIPMENTITEMDATA_INCREMENTVERSION_OFFSET UNITYSDK_OFFSET(0xE170100)
#define RPG_CLIENT_EQUIPMENTITEMDATA_GET_EQUIPMENTDATA_OFFSET UNITYSDK_OFFSET(0xE171D20)
#define RPG_CLIENT_EQUIPMENTITEMDATA_GET_BATTLERANKSKILLDATA_OFFSET UNITYSDK_OFFSET(0xE171D30)
#define RPG_CLIENT_EQUIPMENTITEMDATA_GET_RANKSKILLDATA_OFFSET UNITYSDK_OFFSET(0xE171FE0)
#define RPG_CLIENT_EQUIPMENTITEMDATA_GET_AVATARPATH_OFFSET UNITYSDK_OFFSET(0xE1720C0)
#define RPG_CLIENT_EQUIPMENTITEMDATA_GET_CURRENTEXP_OFFSET UNITYSDK_OFFSET(0xE1720D0)
#define RPG_CLIENT_EQUIPMENTITEMDATA_SET_CURRENTEXP_OFFSET UNITYSDK_OFFSET(0xE1720E0)
#define RPG_CLIENT_EQUIPMENTITEMDATA_GET_LEVEL_OFFSET UNITYSDK_OFFSET(0xE1720F0)
#define RPG_CLIENT_EQUIPMENTITEMDATA_SET_LEVEL_OFFSET UNITYSDK_OFFSET(0xE172100)
#define RPG_CLIENT_EQUIPMENTITEMDATA_GET_PROMOTION_OFFSET UNITYSDK_OFFSET(0xE172110)
#define RPG_CLIENT_EQUIPMENTITEMDATA_SET_PROMOTION_OFFSET UNITYSDK_OFFSET(0xE172120)
#define RPG_CLIENT_EQUIPMENTITEMDATA_GET_BATTLERANK_OFFSET UNITYSDK_OFFSET(0xE171DD0)
#define RPG_CLIENT_EQUIPMENTITEMDATA_GET_RANK_OFFSET UNITYSDK_OFFSET(0xE170620)
#define RPG_CLIENT_EQUIPMENTITEMDATA_SET_RANK_OFFSET UNITYSDK_OFFSET(0xE16FF80)
#define RPG_CLIENT_EQUIPMENTITEMDATA_GET_ISPROTECTED_OFFSET UNITYSDK_OFFSET(0xE172130)
#define RPG_CLIENT_EQUIPMENTITEMDATA_SET_ISPROTECTED_OFFSET UNITYSDK_OFFSET(0xE172140)
#define RPG_CLIENT_EQUIPMENTITEMDATA_GET_BELONGAVATARID_OFFSET UNITYSDK_OFFSET(0xE172150)
#define RPG_CLIENT_EQUIPMENTITEMDATA_SET_BELONGAVATARID_OFFSET UNITYSDK_OFFSET(0xE172160)
#define RPG_CLIENT_EQUIPMENTITEMDATA_GET_VERSION_OFFSET UNITYSDK_OFFSET(0xE172170)
#define RPG_CLIENT_EQUIPMENTITEMDATA_SET_VERSION_OFFSET UNITYSDK_OFFSET(0xE172180)
#define RPG_CLIENT_EQUIPMENTITEMDATA_GET_BELONGDISPLAYAVATAR_OFFSET UNITYSDK_OFFSET(0xE172190)
#define RPG_CLIENT_EQUIPMENTITEMDATA_SET_BELONGDISPLAYAVATAR_OFFSET UNITYSDK_OFFSET(0xE1721A0)
#define RPG_CLIENT_EQUIPMENTITEMDATA_GET_GROWUPBEFOREDATA_OFFSET UNITYSDK_OFFSET(0xE1721B0)
#define RPG_CLIENT_EQUIPMENTITEMDATA_SET_GROWUPBEFOREDATA_OFFSET UNITYSDK_OFFSET(0xE1721C0)
#define RPG_CLIENT_EQUIPMENTITEMDATA_GET_LEVELUPEDBEFOREDATA_OFFSET UNITYSDK_OFFSET(0xE1721D0)
#define RPG_CLIENT_EQUIPMENTITEMDATA_SET_LEVELUPEDBEFOREDATA_OFFSET UNITYSDK_OFFSET(0xE1721E0)
#define RPG_CLIENT_EQUIPMENTITEMDATA_GET_PROMOTEDBEFOREDATA_OFFSET UNITYSDK_OFFSET(0xE1721F0)
#define RPG_CLIENT_EQUIPMENTITEMDATA_SET_PROMOTEDBEFOREDATA_OFFSET UNITYSDK_OFFSET(0xE172200)
#define RPG_CLIENT_EQUIPMENTITEMDATA_GET_RANKUPEDBEFOREDATA_OFFSET UNITYSDK_OFFSET(0xE172210)
#define RPG_CLIENT_EQUIPMENTITEMDATA_SET_RANKUPEDBEFOREDATA_OFFSET UNITYSDK_OFFSET(0xE172220)

namespace RPG::Client {
namespace offsets {
struct EquipmentItemData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68798u;
    static constexpr ::std::size_t kSize = 0xB0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_LevelUpedBeforeData_k_u_BackingField = 0x58u;
    static constexpr ::std::size_t kField_m_EquipmentData_k_u_BackingField = 0x60u;
    static constexpr ::std::size_t kField_m_RankUpedBeforeData_k_u_BackingField = 0x68u;
    static constexpr ::std::size_t kField_m_AvatarPath_k_u_BackingField = 0x70u;
    static constexpr ::std::size_t kField_m_PromotedBeforeData_k_u_BackingField = 0x78u;
    static constexpr ::std::size_t kField_m_BelongDisplayAvatar_k_u_BackingField = 0x80u;
    static constexpr ::std::size_t kField_m_GrowUpBeforeData_k_u_BackingField = 0x88u;
    static constexpr ::std::size_t kField_m_IsProtected_k_u_BackingField = 0x90u;
    static constexpr ::std::size_t kField_m_Level_k_u_BackingField = 0x94u;
    static constexpr ::std::size_t kField_m_Version_k_u_BackingField = 0x98u;
    static constexpr ::std::size_t kField_m_CurrentExp_k_u_BackingField = 0x9Cu;
    static constexpr ::std::size_t kField_m_Rank = 0xA0u;
    static constexpr ::std::size_t kField_m_Promotion_k_u_BackingField = 0xA4u;
    static constexpr ::std::size_t kField_m_BelongAvatarID_k_u_BackingField = 0xA8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE16FE10u;
    static constexpr ::std::uintptr_t kRva_CreateDisplayEquipment = 0xE16FC80u;
    static constexpr ::std::uintptr_t kRva_Sync = 0xE16FFD0u;
    static constexpr ::std::uintptr_t kRva_Clone = 0xE170480u;
    static constexpr ::std::uintptr_t kRva_GetHP = 0xE170670u;
    static constexpr ::std::uintptr_t kRva_GetAttack = 0xE1707E0u;
    static constexpr ::std::uintptr_t kRva_GetDefence = 0xE170850u;
    static constexpr ::std::uintptr_t kRva_GetBattleHP = 0xE1708C0u;
    static constexpr ::std::uintptr_t kRva_GetBattleAttack = 0xE170920u;
    static constexpr ::std::uintptr_t kRva_GetBattleDefence = 0xE170980u;
    static constexpr ::std::uintptr_t kRva_GetPropertyValue = 0xE1706E0u;
    static constexpr ::std::uintptr_t kRva_CalculatePropertyValue = 0xE1709E0u;
    static constexpr ::std::uintptr_t kRva_GetAllPropertyUIData = 0xE170AE0u;
    static constexpr ::std::uintptr_t kRva_GetNeedExpToLv = 0xE170DC0u;
    static constexpr ::std::uintptr_t kRva_GetCurrentLvMaxExp = 0xE170EC0u;
    static constexpr ::std::uintptr_t kRva_GetLvMaxExp = 0xE170F50u;
    static constexpr ::std::uintptr_t kRva_GetCurrentMaxLv = 0xE170FE0u;
    static constexpr ::std::uintptr_t kRva_GetNewLevelByAddExp = 0xE171060u;
    static constexpr ::std::uintptr_t kRva_GetProvideExp = 0xE1711F0u;
    static constexpr ::std::uintptr_t kRva_ClearLevelUpBeforData = 0xE171390u;
    static constexpr ::std::uintptr_t kRva_ClearPromotionBeforeData = 0xE1713E0u;
    static constexpr ::std::uintptr_t kRva_ClearRankUpBeforeData = 0xE171430u;
    static constexpr ::std::uintptr_t kRva_GetEquipmentCombatPower = 0xE171480u;
    static constexpr ::std::uintptr_t kRva_m_RefreshBeforeData = 0xE170160u;
    static constexpr ::std::uintptr_t kRva_m_RecordData = 0xE171890u;
    static constexpr ::std::uintptr_t kRva_m_GetBelongAvatarPath = 0xE1717A0u;
    static constexpr ::std::uintptr_t kRva_m_IncrementVersion = 0xE170100u;
    static constexpr ::std::uintptr_t kRva_get_EquipmentData = 0xE171D20u;
    static constexpr ::std::uintptr_t kRva_get_BattleRankSkillData = 0xE171D30u;
    static constexpr ::std::uintptr_t kRva_get_RankSkillData = 0xE171FE0u;
    static constexpr ::std::uintptr_t kRva_get_AvatarPath = 0xE1720C0u;
    static constexpr ::std::uintptr_t kRva_get_CurrentExp = 0xE1720D0u;
    static constexpr ::std::uintptr_t kRva_set_CurrentExp = 0xE1720E0u;
    static constexpr ::std::uintptr_t kRva_get_Level = 0xE1720F0u;
    static constexpr ::std::uintptr_t kRva_set_Level = 0xE172100u;
    static constexpr ::std::uintptr_t kRva_get_Promotion = 0xE172110u;
    static constexpr ::std::uintptr_t kRva_set_Promotion = 0xE172120u;
    static constexpr ::std::uintptr_t kRva_get_BattleRank = 0xE171DD0u;
    static constexpr ::std::uintptr_t kRva_get_Rank = 0xE170620u;
    static constexpr ::std::uintptr_t kRva_set_Rank = 0xE16FF80u;
    static constexpr ::std::uintptr_t kRva_get_IsProtected = 0xE172130u;
    static constexpr ::std::uintptr_t kRva_set_IsProtected = 0xE172140u;
    static constexpr ::std::uintptr_t kRva_get_BelongAvatarID = 0xE172150u;
    static constexpr ::std::uintptr_t kRva_set_BelongAvatarID = 0xE172160u;
    static constexpr ::std::uintptr_t kRva_get_Version = 0xE172170u;
    static constexpr ::std::uintptr_t kRva_set_Version = 0xE172180u;
    static constexpr ::std::uintptr_t kRva_get_BelongDisplayAvatar = 0xE172190u;
    static constexpr ::std::uintptr_t kRva_set_BelongDisplayAvatar = 0xE1721A0u;
    static constexpr ::std::uintptr_t kRva_get_GrowUpBeforeData = 0xE1721B0u;
    static constexpr ::std::uintptr_t kRva_set_GrowUpBeforeData = 0xE1721C0u;
    static constexpr ::std::uintptr_t kRva_get_LevelUpedBeforeData = 0xE1721D0u;
    static constexpr ::std::uintptr_t kRva_set_LevelUpedBeforeData = 0xE1721E0u;
    static constexpr ::std::uintptr_t kRva_get_PromotedBeforeData = 0xE1721F0u;
    static constexpr ::std::uintptr_t kRva_set_PromotedBeforeData = 0xE172200u;
    static constexpr ::std::uintptr_t kRva_get_RankUpedBeforeData = 0xE172210u;
    static constexpr ::std::uintptr_t kRva_set_RankUpedBeforeData = 0xE172220u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EquipmentItemData_TypeDefinitionIndex = 68798u;
#pragma pack(push, 1)
class EquipmentItemData : public ::RPG::Client::ItemData {
public:
    ::RPG::Client::EquipmentGrowUpBeforeData* m_LevelUpedBeforeData_k_u_BackingField; // 0x58
    ::RPG::Client::EquipmentData* m_EquipmentData_k_u_BackingField; // 0x60
    ::RPG::Client::EquipmentGrowUpBeforeData* m_RankUpedBeforeData_k_u_BackingField; // 0x68
    ::RPG::AvatarSystem::AvatarPath* m_AvatarPath_k_u_BackingField; // 0x70
    ::RPG::Client::EquipmentGrowUpBeforeData* m_PromotedBeforeData_k_u_BackingField; // 0x78
    ::RPG::AvatarSystem::IAvatar* m_BelongDisplayAvatar_k_u_BackingField; // 0x80
    ::RPG::Client::EquipmentGrowUpBeforeData* m_GrowUpBeforeData_k_u_BackingField; // 0x88
    ::System::Boolean m_IsProtected_k_u_BackingField; // 0x90
    ::std::uint8_t _pad_0x91[0x3];
    ::System::UInt32 m_Level_k_u_BackingField; // 0x94
    ::System::UInt32 m_Version_k_u_BackingField; // 0x98
    ::System::UInt32 m_CurrentExp_k_u_BackingField; // 0x9C
    ::System::UInt32 m_Rank; // 0xA0
    ::System::UInt32 m_Promotion_k_u_BackingField; // 0xA4
    ::System::UInt32 m_BelongAvatarID_k_u_BackingField; // 0xA8
    ::std::uint8_t _tail_pad_0xAC[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE16FE10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EQUIPMENTITEMDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EQUIPMENTITEMDATA_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_CreateDisplayEquipment = ::RPG::Client::EquipmentItemData* (*)(::MLCPGAGPBDL*, ::RPG::AvatarSystem::IAvatar*, const ::MethodInfo*);
    struct Hook_CreateDisplayEquipment { static constexpr ::std::uintptr_t rva = 0xE16FC80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateDisplayEquipment"; using Fn = Fn_CreateDisplayEquipment; };
    static ::RPG::Client::EquipmentItemData* CreateDisplayEquipment(::MLCPGAGPBDL* a1, ::RPG::AvatarSystem::IAvatar* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EQUIPMENTITEMDATA_CREATEDISPLAYEQUIPMENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::EquipmentItemData* (*)(::MLCPGAGPBDL*, ::RPG::AvatarSystem::IAvatar*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EQUIPMENTITEMDATA_CREATEDISPLAYEQUIPMENT_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Sync = ::System::Void (*)(void*, ::KFOLFMNALLK*, const ::MethodInfo*);
    struct Hook_Sync { static constexpr ::std::uintptr_t rva = 0xE16FFD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Sync"; using Fn = Fn_Sync; };
    ::System::Void Sync(::KFOLFMNALLK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EQUIPMENTITEMDATA_SYNC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KFOLFMNALLK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EQUIPMENTITEMDATA_SYNC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Clone = ::RPG::Client::EquipmentItemData* (*)(::RPG::Client::EquipmentItemData*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0xE170480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    static ::RPG::Client::EquipmentItemData* Clone(::RPG::Client::EquipmentItemData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EQUIPMENTITEMDATA_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::EquipmentItemData* (*)(::RPG::Client::EquipmentItemData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EQUIPMENTITEMDATA_CLONE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetHP = ::RPG::GameCore::FixPoint (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetHP { static constexpr ::std::uintptr_t rva = 0xE170670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetHP"; using Fn = Fn_GetHP; };
    ::RPG::GameCore::FixPoint GetHP(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EQUIPMENTITEMDATA_GETHP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EQUIPMENTITEMDATA_GETHP_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetAttack = ::RPG::GameCore::FixPoint (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetAttack { static constexpr ::std::uintptr_t rva = 0xE1707E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAttack"; using Fn = Fn_GetAttack; };
    ::RPG::GameCore::FixPoint GetAttack(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EQUIPMENTITEMDATA_GETATTACK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EQUIPMENTITEMDATA_GETATTACK_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetDefence = ::RPG::GameCore::FixPoint (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetDefence { static constexpr ::std::uintptr_t rva = 0xE170850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetDefence"; using Fn = Fn_GetDefence; };
    ::RPG::GameCore::FixPoint GetDefence(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EQUIPMENTITEMDATA_GETDEFENCE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EQUIPMENTITEMDATA_GETDEFENCE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetBattleHP = ::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*);
    struct Hook_GetBattleHP { static constexpr ::std::uintptr_t rva = 0xE1708C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetBattleHP"; using Fn = Fn_GetBattleHP; };
    ::RPG::GameCore::FixPoint GetBattleHP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EQUIPMENTITEMDATA_GETBATTLEHP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EQUIPMENTITEMDATA_GETBATTLEHP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetBattleAttack = ::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*);
    struct Hook_GetBattleAttack { static constexpr ::std::uintptr_t rva = 0xE170920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetBattleAttack"; using Fn = Fn_GetBattleAttack; };
    ::RPG::GameCore::FixPoint GetBattleAttack(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EQUIPMENTITEMDATA_GETBATTLEATTACK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EQUIPMENTITEMDATA_GETBATTLEATTACK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetBattleDefence = ::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*);
    struct Hook_GetBattleDefence { static constexpr ::std::uintptr_t rva = 0xE170980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetBattleDefence"; using Fn = Fn_GetBattleDefence; };
    ::RPG::GameCore::FixPoint GetBattleDefence(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EQUIPMENTITEMDATA_GETBATTLEDEFENCE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EQUIPMENTITEMDATA_GETBATTLEDEFENCE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetPropertyValue = ::RPG::GameCore::FixPoint (*)(void*, ::RPG::GameCore::AvatarPropertyType, ::System::UInt32, ::System::UInt32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GetPropertyValue { static constexpr ::std::uintptr_t rva = 0xE1706E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPropertyValue"; using Fn = Fn_GetPropertyValue; };
    ::RPG::GameCore::FixPoint GetPropertyValue(::RPG::GameCore::AvatarPropertyType a1, ::System::UInt32 a2, ::System::UInt32 a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EQUIPMENTITEMDATA_GETPROPERTYVALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, ::RPG::GameCore::AvatarPropertyType, ::System::UInt32, ::System::UInt32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EQUIPMENTITEMDATA_GETPROPERTYVALUE_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_CalculatePropertyValue = ::RPG::GameCore::FixPoint (*)(void*, ::RPG::GameCore::AvatarPropertyType, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_CalculatePropertyValue { static constexpr ::std::uintptr_t rva = 0xE1709E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CalculatePropertyValue"; using Fn = Fn_CalculatePropertyValue; };
    ::RPG::GameCore::FixPoint CalculatePropertyValue(::RPG::GameCore::AvatarPropertyType a1, ::System::UInt32 a2, ::System::UInt32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EQUIPMENTITEMDATA_CALCULATEPROPERTYVALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, ::RPG::GameCore::AvatarPropertyType, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EQUIPMENTITEMDATA_CALCULATEPROPERTYVALUE_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_GetAllPropertyUIData = ::Il2CppList<::RPG::Client::EquipmentPropertyUIData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetAllPropertyUIData { static constexpr ::std::uintptr_t rva = 0xE170AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAllPropertyUIData"; using Fn = Fn_GetAllPropertyUIData; };
    ::Il2CppList<::RPG::Client::EquipmentPropertyUIData*>* GetAllPropertyUIData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EQUIPMENTITEMDATA_GETALLPROPERTYUIDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::EquipmentPropertyUIData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EQUIPMENTITEMDATA_GETALLPROPERTYUIDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetNeedExpToLv = ::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetNeedExpToLv { static constexpr ::std::uintptr_t rva = 0xE170DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetNeedExpToLv"; using Fn = Fn_GetNeedExpToLv; };
    ::System::UInt32 GetNeedExpToLv(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EQUIPMENTITEMDATA_GETNEEDEXPTOLV_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EQUIPMENTITEMDATA_GETNEEDEXPTOLV_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetCurrentLvMaxExp = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetCurrentLvMaxExp { static constexpr ::std::uintptr_t rva = 0xE170EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCurrentLvMaxExp"; using Fn = Fn_GetCurrentLvMaxExp; };
    ::System::UInt32 GetCurrentLvMaxExp(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EQUIPMENTITEMDATA_GETCURRENTLVMAXEXP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EQUIPMENTITEMDATA_GETCURRENTLVMAXEXP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetLvMaxExp = ::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetLvMaxExp { static constexpr ::std::uintptr_t rva = 0xE170F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetLvMaxExp"; using Fn = Fn_GetLvMaxExp; };
    ::System::UInt32 GetLvMaxExp(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EQUIPMENTITEMDATA_GETLVMAXEXP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EQUIPMENTITEMDATA_GETLVMAXEXP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetCurrentMaxLv = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetCurrentMaxLv { static constexpr ::std::uintptr_t rva = 0xE170FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCurrentMaxLv"; using Fn = Fn_GetCurrentMaxLv; };
    ::System::UInt32 GetCurrentMaxLv(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EQUIPMENTITEMDATA_GETCURRENTMAXLV_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EQUIPMENTITEMDATA_GETCURRENTMAXLV_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetNewLevelByAddExp = ::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetNewLevelByAddExp { static constexpr ::std::uintptr_t rva = 0xE171060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetNewLevelByAddExp"; using Fn = Fn_GetNewLevelByAddExp; };
    ::System::UInt32 GetNewLevelByAddExp(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EQUIPMENTITEMDATA_GETNEWLEVELBYADDEXP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EQUIPMENTITEMDATA_GETNEWLEVELBYADDEXP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetProvideExp = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetProvideExp { static constexpr ::std::uintptr_t rva = 0xE1711F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetProvideExp"; using Fn = Fn_GetProvideExp; };
    ::System::UInt32 GetProvideExp(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EQUIPMENTITEMDATA_GETPROVIDEEXP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EQUIPMENTITEMDATA_GETPROVIDEEXP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ClearLevelUpBeforData = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClearLevelUpBeforData { static constexpr ::std::uintptr_t rva = 0xE171390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearLevelUpBeforData"; using Fn = Fn_ClearLevelUpBeforData; };
    ::System::Void ClearLevelUpBeforData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EQUIPMENTITEMDATA_CLEARLEVELUPBEFORDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EQUIPMENTITEMDATA_CLEARLEVELUPBEFORDATA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ClearPromotionBeforeData = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClearPromotionBeforeData { static constexpr ::std::uintptr_t rva = 0xE1713E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearPromotionBeforeData"; using Fn = Fn_ClearPromotionBeforeData; };
    ::System::Void ClearPromotionBeforeData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EQUIPMENTITEMDATA_CLEARPROMOTIONBEFOREDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EQUIPMENTITEMDATA_CLEARPROMOTIONBEFOREDATA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ClearRankUpBeforeData = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClearRankUpBeforeData { static constexpr ::std::uintptr_t rva = 0xE171430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearRankUpBeforeData"; using Fn = Fn_ClearRankUpBeforeData; };
    ::System::Void ClearRankUpBeforeData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EQUIPMENTITEMDATA_CLEARRANKUPBEFOREDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EQUIPMENTITEMDATA_CLEARRANKUPBEFOREDATA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetEquipmentCombatPower = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_GetEquipmentCombatPower { static constexpr ::std::uintptr_t rva = 0xE171480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetEquipmentCombatPower"; using Fn = Fn_GetEquipmentCombatPower; };
    ::System::Single GetEquipmentCombatPower(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EQUIPMENTITEMDATA_GETEQUIPMENTCOMBATPOWER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EQUIPMENTITEMDATA_GETEQUIPMENTCOMBATPOWER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RefreshBeforeData = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RefreshBeforeData { static constexpr ::std::uintptr_t rva = 0xE170160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RefreshBeforeData"; using Fn = Fn_m_RefreshBeforeData; };
    ::System::Void m_RefreshBeforeData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EQUIPMENTITEMDATA_REFRESHBEFOREDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EQUIPMENTITEMDATA_REFRESHBEFOREDATA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RecordData = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RecordData { static constexpr ::std::uintptr_t rva = 0xE171890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RecordData"; using Fn = Fn_m_RecordData; };
    ::System::Void m_RecordData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EQUIPMENTITEMDATA_RECORDDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EQUIPMENTITEMDATA_RECORDDATA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetBelongAvatarPath = ::RPG::AvatarSystem::AvatarPath* (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetBelongAvatarPath { static constexpr ::std::uintptr_t rva = 0xE1717A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetBelongAvatarPath"; using Fn = Fn_m_GetBelongAvatarPath; };
    ::RPG::AvatarSystem::AvatarPath* m_GetBelongAvatarPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EQUIPMENTITEMDATA_GETBELONGAVATARPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::AvatarSystem::AvatarPath* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EQUIPMENTITEMDATA_GETBELONGAVATARPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_IncrementVersion = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_IncrementVersion { static constexpr ::std::uintptr_t rva = 0xE170100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IncrementVersion"; using Fn = Fn_m_IncrementVersion; };
    ::System::Void m_IncrementVersion(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EQUIPMENTITEMDATA_INCREMENTVERSION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EQUIPMENTITEMDATA_INCREMENTVERSION_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_EquipmentData = ::RPG::Client::EquipmentData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_EquipmentData { static constexpr ::std::uintptr_t rva = 0xE171D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EquipmentData"; using Fn = Fn_get_EquipmentData; };
    ::RPG::Client::EquipmentData* get_EquipmentData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EQUIPMENTITEMDATA_GET_EQUIPMENTDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::EquipmentData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EQUIPMENTITEMDATA_GET_EQUIPMENTDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BattleRankSkillData = ::RPG::Client::EquipmentSkillData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BattleRankSkillData { static constexpr ::std::uintptr_t rva = 0xE171D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BattleRankSkillData"; using Fn = Fn_get_BattleRankSkillData; };
    ::RPG::Client::EquipmentSkillData* get_BattleRankSkillData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EQUIPMENTITEMDATA_GET_BATTLERANKSKILLDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::EquipmentSkillData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EQUIPMENTITEMDATA_GET_BATTLERANKSKILLDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RankSkillData = ::RPG::Client::EquipmentSkillData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RankSkillData { static constexpr ::std::uintptr_t rva = 0xE171FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RankSkillData"; using Fn = Fn_get_RankSkillData; };
    ::RPG::Client::EquipmentSkillData* get_RankSkillData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EQUIPMENTITEMDATA_GET_RANKSKILLDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::EquipmentSkillData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EQUIPMENTITEMDATA_GET_RANKSKILLDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AvatarPath = ::RPG::AvatarSystem::AvatarPath* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AvatarPath { static constexpr ::std::uintptr_t rva = 0xE1720C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AvatarPath"; using Fn = Fn_get_AvatarPath; };
    ::RPG::AvatarSystem::AvatarPath* get_AvatarPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EQUIPMENTITEMDATA_GET_AVATARPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::AvatarSystem::AvatarPath* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EQUIPMENTITEMDATA_GET_AVATARPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CurrentExp = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrentExp { static constexpr ::std::uintptr_t rva = 0xE1720D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurrentExp"; using Fn = Fn_get_CurrentExp; };
    ::System::UInt32 get_CurrentExp(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EQUIPMENTITEMDATA_GET_CURRENTEXP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EQUIPMENTITEMDATA_GET_CURRENTEXP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CurrentExp = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_CurrentExp { static constexpr ::std::uintptr_t rva = 0xE1720E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CurrentExp"; using Fn = Fn_set_CurrentExp; };
    ::System::Void set_CurrentExp(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EQUIPMENTITEMDATA_SET_CURRENTEXP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EQUIPMENTITEMDATA_SET_CURRENTEXP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Level = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Level { static constexpr ::std::uintptr_t rva = 0xE1720F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Level"; using Fn = Fn_get_Level; };
    ::System::UInt32 get_Level(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EQUIPMENTITEMDATA_GET_LEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EQUIPMENTITEMDATA_GET_LEVEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Level = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_Level { static constexpr ::std::uintptr_t rva = 0xE172100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Level"; using Fn = Fn_set_Level; };
    ::System::Void set_Level(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EQUIPMENTITEMDATA_SET_LEVEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EQUIPMENTITEMDATA_SET_LEVEL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Promotion = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Promotion { static constexpr ::std::uintptr_t rva = 0xE172110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Promotion"; using Fn = Fn_get_Promotion; };
    ::System::UInt32 get_Promotion(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EQUIPMENTITEMDATA_GET_PROMOTION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EQUIPMENTITEMDATA_GET_PROMOTION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Promotion = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_Promotion { static constexpr ::std::uintptr_t rva = 0xE172120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Promotion"; using Fn = Fn_set_Promotion; };
    ::System::Void set_Promotion(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EQUIPMENTITEMDATA_SET_PROMOTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EQUIPMENTITEMDATA_SET_PROMOTION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_BattleRank = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_BattleRank { static constexpr ::std::uintptr_t rva = 0xE171DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BattleRank"; using Fn = Fn_get_BattleRank; };
    ::System::UInt32 get_BattleRank(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EQUIPMENTITEMDATA_GET_BATTLERANK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EQUIPMENTITEMDATA_GET_BATTLERANK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Rank = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Rank { static constexpr ::std::uintptr_t rva = 0xE170620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Rank"; using Fn = Fn_get_Rank; };
    ::System::UInt32 get_Rank(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EQUIPMENTITEMDATA_GET_RANK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EQUIPMENTITEMDATA_GET_RANK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Rank = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_Rank { static constexpr ::std::uintptr_t rva = 0xE16FF80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Rank"; using Fn = Fn_set_Rank; };
    ::System::Void set_Rank(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EQUIPMENTITEMDATA_SET_RANK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EQUIPMENTITEMDATA_SET_RANK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsProtected = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsProtected { static constexpr ::std::uintptr_t rva = 0xE172130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsProtected"; using Fn = Fn_get_IsProtected; };
    ::System::Boolean get_IsProtected(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EQUIPMENTITEMDATA_GET_ISPROTECTED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EQUIPMENTITEMDATA_GET_ISPROTECTED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsProtected = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsProtected { static constexpr ::std::uintptr_t rva = 0xE172140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsProtected"; using Fn = Fn_set_IsProtected; };
    ::System::Void set_IsProtected(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EQUIPMENTITEMDATA_SET_ISPROTECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EQUIPMENTITEMDATA_SET_ISPROTECTED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_BelongAvatarID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_BelongAvatarID { static constexpr ::std::uintptr_t rva = 0xE172150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BelongAvatarID"; using Fn = Fn_get_BelongAvatarID; };
    ::System::UInt32 get_BelongAvatarID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EQUIPMENTITEMDATA_GET_BELONGAVATARID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EQUIPMENTITEMDATA_GET_BELONGAVATARID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_BelongAvatarID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_BelongAvatarID { static constexpr ::std::uintptr_t rva = 0xE172160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_BelongAvatarID"; using Fn = Fn_set_BelongAvatarID; };
    ::System::Void set_BelongAvatarID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EQUIPMENTITEMDATA_SET_BELONGAVATARID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EQUIPMENTITEMDATA_SET_BELONGAVATARID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Version = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Version { static constexpr ::std::uintptr_t rva = 0xE172170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Version"; using Fn = Fn_get_Version; };
    ::System::UInt32 get_Version(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EQUIPMENTITEMDATA_GET_VERSION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EQUIPMENTITEMDATA_GET_VERSION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Version = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_Version { static constexpr ::std::uintptr_t rva = 0xE172180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Version"; using Fn = Fn_set_Version; };
    ::System::Void set_Version(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EQUIPMENTITEMDATA_SET_VERSION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EQUIPMENTITEMDATA_SET_VERSION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_BelongDisplayAvatar = ::RPG::AvatarSystem::IAvatar* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BelongDisplayAvatar { static constexpr ::std::uintptr_t rva = 0xE172190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BelongDisplayAvatar"; using Fn = Fn_get_BelongDisplayAvatar; };
    ::RPG::AvatarSystem::IAvatar* get_BelongDisplayAvatar(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EQUIPMENTITEMDATA_GET_BELONGDISPLAYAVATAR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::AvatarSystem::IAvatar* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EQUIPMENTITEMDATA_GET_BELONGDISPLAYAVATAR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_BelongDisplayAvatar = ::System::Void (*)(void*, ::RPG::AvatarSystem::IAvatar*, const ::MethodInfo*);
    struct Hook_set_BelongDisplayAvatar { static constexpr ::std::uintptr_t rva = 0xE1721A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_BelongDisplayAvatar"; using Fn = Fn_set_BelongDisplayAvatar; };
    ::System::Void set_BelongDisplayAvatar(::RPG::AvatarSystem::IAvatar* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EQUIPMENTITEMDATA_SET_BELONGDISPLAYAVATAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::AvatarSystem::IAvatar*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EQUIPMENTITEMDATA_SET_BELONGDISPLAYAVATAR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_GrowUpBeforeData = ::RPG::Client::EquipmentGrowUpBeforeData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_GrowUpBeforeData { static constexpr ::std::uintptr_t rva = 0xE1721B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GrowUpBeforeData"; using Fn = Fn_get_GrowUpBeforeData; };
    ::RPG::Client::EquipmentGrowUpBeforeData* get_GrowUpBeforeData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EQUIPMENTITEMDATA_GET_GROWUPBEFOREDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::EquipmentGrowUpBeforeData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EQUIPMENTITEMDATA_GET_GROWUPBEFOREDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_GrowUpBeforeData = ::System::Void (*)(void*, ::RPG::Client::EquipmentGrowUpBeforeData*, const ::MethodInfo*);
    struct Hook_set_GrowUpBeforeData { static constexpr ::std::uintptr_t rva = 0xE1721C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_GrowUpBeforeData"; using Fn = Fn_set_GrowUpBeforeData; };
    ::System::Void set_GrowUpBeforeData(::RPG::Client::EquipmentGrowUpBeforeData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EQUIPMENTITEMDATA_SET_GROWUPBEFOREDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::EquipmentGrowUpBeforeData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EQUIPMENTITEMDATA_SET_GROWUPBEFOREDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_LevelUpedBeforeData = ::RPG::Client::EquipmentGrowUpBeforeData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_LevelUpedBeforeData { static constexpr ::std::uintptr_t rva = 0xE1721D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LevelUpedBeforeData"; using Fn = Fn_get_LevelUpedBeforeData; };
    ::RPG::Client::EquipmentGrowUpBeforeData* get_LevelUpedBeforeData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EQUIPMENTITEMDATA_GET_LEVELUPEDBEFOREDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::EquipmentGrowUpBeforeData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EQUIPMENTITEMDATA_GET_LEVELUPEDBEFOREDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_LevelUpedBeforeData = ::System::Void (*)(void*, ::RPG::Client::EquipmentGrowUpBeforeData*, const ::MethodInfo*);
    struct Hook_set_LevelUpedBeforeData { static constexpr ::std::uintptr_t rva = 0xE1721E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_LevelUpedBeforeData"; using Fn = Fn_set_LevelUpedBeforeData; };
    ::System::Void set_LevelUpedBeforeData(::RPG::Client::EquipmentGrowUpBeforeData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EQUIPMENTITEMDATA_SET_LEVELUPEDBEFOREDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::EquipmentGrowUpBeforeData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EQUIPMENTITEMDATA_SET_LEVELUPEDBEFOREDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PromotedBeforeData = ::RPG::Client::EquipmentGrowUpBeforeData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PromotedBeforeData { static constexpr ::std::uintptr_t rva = 0xE1721F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PromotedBeforeData"; using Fn = Fn_get_PromotedBeforeData; };
    ::RPG::Client::EquipmentGrowUpBeforeData* get_PromotedBeforeData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EQUIPMENTITEMDATA_GET_PROMOTEDBEFOREDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::EquipmentGrowUpBeforeData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EQUIPMENTITEMDATA_GET_PROMOTEDBEFOREDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PromotedBeforeData = ::System::Void (*)(void*, ::RPG::Client::EquipmentGrowUpBeforeData*, const ::MethodInfo*);
    struct Hook_set_PromotedBeforeData { static constexpr ::std::uintptr_t rva = 0xE172200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PromotedBeforeData"; using Fn = Fn_set_PromotedBeforeData; };
    ::System::Void set_PromotedBeforeData(::RPG::Client::EquipmentGrowUpBeforeData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EQUIPMENTITEMDATA_SET_PROMOTEDBEFOREDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::EquipmentGrowUpBeforeData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EQUIPMENTITEMDATA_SET_PROMOTEDBEFOREDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RankUpedBeforeData = ::RPG::Client::EquipmentGrowUpBeforeData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RankUpedBeforeData { static constexpr ::std::uintptr_t rva = 0xE172210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RankUpedBeforeData"; using Fn = Fn_get_RankUpedBeforeData; };
    ::RPG::Client::EquipmentGrowUpBeforeData* get_RankUpedBeforeData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EQUIPMENTITEMDATA_GET_RANKUPEDBEFOREDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::EquipmentGrowUpBeforeData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EQUIPMENTITEMDATA_GET_RANKUPEDBEFOREDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RankUpedBeforeData = ::System::Void (*)(void*, ::RPG::Client::EquipmentGrowUpBeforeData*, const ::MethodInfo*);
    struct Hook_set_RankUpedBeforeData { static constexpr ::std::uintptr_t rva = 0xE172220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RankUpedBeforeData"; using Fn = Fn_set_RankUpedBeforeData; };
    ::System::Void set_RankUpedBeforeData(::RPG::Client::EquipmentGrowUpBeforeData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EQUIPMENTITEMDATA_SET_RANKUPEDBEFOREDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::EquipmentGrowUpBeforeData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EQUIPMENTITEMDATA_SET_RANKUPEDBEFOREDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EquipmentItemData) == 0xB0, "EquipmentItemData size mismatch");
static_assert(offsetof(EquipmentItemData, m_LevelUpedBeforeData_k_u_BackingField) == 0x58, "EquipmentItemData.m_LevelUpedBeforeData_k_u_BackingField offset mismatch");
static_assert(offsetof(EquipmentItemData, m_EquipmentData_k_u_BackingField) == 0x60, "EquipmentItemData.m_EquipmentData_k_u_BackingField offset mismatch");
static_assert(offsetof(EquipmentItemData, m_RankUpedBeforeData_k_u_BackingField) == 0x68, "EquipmentItemData.m_RankUpedBeforeData_k_u_BackingField offset mismatch");
static_assert(offsetof(EquipmentItemData, m_AvatarPath_k_u_BackingField) == 0x70, "EquipmentItemData.m_AvatarPath_k_u_BackingField offset mismatch");
static_assert(offsetof(EquipmentItemData, m_PromotedBeforeData_k_u_BackingField) == 0x78, "EquipmentItemData.m_PromotedBeforeData_k_u_BackingField offset mismatch");
static_assert(offsetof(EquipmentItemData, m_BelongDisplayAvatar_k_u_BackingField) == 0x80, "EquipmentItemData.m_BelongDisplayAvatar_k_u_BackingField offset mismatch");
static_assert(offsetof(EquipmentItemData, m_GrowUpBeforeData_k_u_BackingField) == 0x88, "EquipmentItemData.m_GrowUpBeforeData_k_u_BackingField offset mismatch");
static_assert(offsetof(EquipmentItemData, m_IsProtected_k_u_BackingField) == 0x90, "EquipmentItemData.m_IsProtected_k_u_BackingField offset mismatch");
static_assert(offsetof(EquipmentItemData, m_Level_k_u_BackingField) == 0x94, "EquipmentItemData.m_Level_k_u_BackingField offset mismatch");
static_assert(offsetof(EquipmentItemData, m_Version_k_u_BackingField) == 0x98, "EquipmentItemData.m_Version_k_u_BackingField offset mismatch");
static_assert(offsetof(EquipmentItemData, m_CurrentExp_k_u_BackingField) == 0x9C, "EquipmentItemData.m_CurrentExp_k_u_BackingField offset mismatch");
static_assert(offsetof(EquipmentItemData, m_Rank) == 0xA0, "EquipmentItemData.m_Rank offset mismatch");
static_assert(offsetof(EquipmentItemData, m_Promotion_k_u_BackingField) == 0xA4, "EquipmentItemData.m_Promotion_k_u_BackingField offset mismatch");
static_assert(offsetof(EquipmentItemData, m_BelongAvatarID_k_u_BackingField) == 0xA8, "EquipmentItemData.m_BelongAvatarID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
