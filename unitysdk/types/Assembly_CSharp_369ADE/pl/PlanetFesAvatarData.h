#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"
#include "unitysdk/types/System_Numerics_E3728E/BigInteger.h"

#define RPG_CLIENT_PLANETFESAVATARDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xEF87360)
#define RPG_CLIENT_PLANETFESAVATARDATA_CTOR_OFFSET_2 UNITYSDK_OFFSET(0xEF87460)
#define RPG_CLIENT_PLANETFESAVATARDATA_SYNC_OFFSET UNITYSDK_OFFSET(0xEF874C0)
#define RPG_CLIENT_PLANETFESAVATARDATA_GETBUFFS_OFFSET UNITYSDK_OFFSET(0xEF87800)
#define RPG_CLIENT_PLANETFESAVATARDATA_GETLOCKDATA_OFFSET UNITYSDK_OFFSET(0xEF87840)
#define RPG_CLIENT_PLANETFESAVATARDATA_GETLINKAVATARIDS_OFFSET UNITYSDK_OFFSET(0xEF87950)
#define RPG_CLIENT_PLANETFESAVATARDATA_GETBELINKAVATARIDS_OFFSET UNITYSDK_OFFSET(0xEF87B90)
#define RPG_CLIENT_PLANETFESAVATARDATA_ISAVATARLINKACTIVE_OFFSET UNITYSDK_OFFSET(0xEF88050)
#define RPG_CLIENT_PLANETFESAVATARDATA_CANUPGRADELEVEL_OFFSET UNITYSDK_OFFSET(0xEF88320)
#define RPG_CLIENT_PLANETFESAVATARDATA_GETUPGRADELEVELCOST_OFFSET UNITYSDK_OFFSET(0xEF884F0)
#define RPG_CLIENT_PLANETFESAVATARDATA_TRYUPGRADELEVEL_OFFSET UNITYSDK_OFFSET(0xEF88C60)
#define RPG_CLIENT_PLANETFESAVATARDATA_SYNCLEVELUPGRADE_OFFSET UNITYSDK_OFFSET(0xEF88ED0)
#define RPG_CLIENT_PLANETFESAVATARDATA_GETNEXTAVATARLEVELREWARDLEVEL_OFFSET UNITYSDK_OFFSET(0xEF88F90)
#define RPG_CLIENT_PLANETFESAVATARDATA_REFRESHINCOME_OFFSET UNITYSDK_OFFSET(0xEF87700)
#define RPG_CLIENT_PLANETFESAVATARDATA_GETROWBASEINCOME_OFFSET UNITYSDK_OFFSET(0xEF89090)
#define RPG_CLIENT_PLANETFESAVATARDATA_REFRESHBUFF_OFFSET UNITYSDK_OFFSET(0xEF892E0)
#define RPG_CLIENT_PLANETFESAVATARDATA_GETBUFFID_OFFSET UNITYSDK_OFFSET(0xEF89600)
#define RPG_CLIENT_PLANETFESAVATARDATA_GET_AVATARID_OFFSET UNITYSDK_OFFSET(0xEF898F0)
#define RPG_CLIENT_PLANETFESAVATARDATA_SET_AVATARID_OFFSET UNITYSDK_OFFSET(0xEF89900)
#define RPG_CLIENT_PLANETFESAVATARDATA_GET_LEVEL_OFFSET UNITYSDK_OFFSET(0xEF884B0)
#define RPG_CLIENT_PLANETFESAVATARDATA_SET_LEVEL_OFFSET UNITYSDK_OFFSET(0xEF87630)
#define RPG_CLIENT_PLANETFESAVATARDATA_GET_ISLEVELMAX_OFFSET UNITYSDK_OFFSET(0xEF891C0)
#define RPG_CLIENT_PLANETFESAVATARDATA_GET_ISSTARMAX_OFFSET UNITYSDK_OFFSET(0xEF89910)
#define RPG_CLIENT_PLANETFESAVATARDATA_GET_STAR_OFFSET UNITYSDK_OFFSET(0xEF898B0)
#define RPG_CLIENT_PLANETFESAVATARDATA_SET_STAR_OFFSET UNITYSDK_OFFSET(0xEF87400)
#define RPG_CLIENT_PLANETFESAVATARDATA_GET_RARITYICONPATH_OFFSET UNITYSDK_OFFSET(0xEF89A10)
#define RPG_CLIENT_PLANETFESAVATARDATA_GET_LANDTYPEICONPATH_OFFSET UNITYSDK_OFFSET(0xEF89AE0)
#define RPG_CLIENT_PLANETFESAVATARDATA_GET_LANDNAME_OFFSET UNITYSDK_OFFSET(0xEF89C00)
#define RPG_CLIENT_PLANETFESAVATARDATA_GET_WORKLANDID_OFFSET UNITYSDK_OFFSET(0xEF89CE0)
#define RPG_CLIENT_PLANETFESAVATARDATA_SET_WORKLANDID_OFFSET UNITYSDK_OFFSET(0xEF87680)
#define RPG_CLIENT_PLANETFESAVATARDATA_GET_ISEQUIPPED_OFFSET UNITYSDK_OFFSET(0xEF882B0)
#define RPG_CLIENT_PLANETFESAVATARDATA_GET_OWNERLAND_OFFSET UNITYSDK_OFFSET(0xEF89D20)
#define RPG_CLIENT_PLANETFESAVATARDATA_GET_BASEINCOMEMULTIPLIER_OFFSET UNITYSDK_OFFSET(0xEF89ED0)
#define RPG_CLIENT_PLANETFESAVATARDATA_GET_RARITYINCOMEMULTIPLIER_OFFSET UNITYSDK_OFFSET(0xEF89F20)
#define RPG_CLIENT_PLANETFESAVATARDATA_GET_STARINCOMEMULTIPLIER_OFFSET UNITYSDK_OFFSET(0xEF89FE0)
#define RPG_CLIENT_PLANETFESAVATARDATA_GET_ROWBASEINCOME_OFFSET UNITYSDK_OFFSET(0xEF8A0E0)
#define RPG_CLIENT_PLANETFESAVATARDATA_SET_ROWBASEINCOME_OFFSET UNITYSDK_OFFSET(0xEF8A0F0)
#define RPG_CLIENT_PLANETFESAVATARDATA_GET_BASEINCOME_OFFSET UNITYSDK_OFFSET(0xEF8A100)
#define RPG_CLIENT_PLANETFESAVATARDATA_GET_TOTALINCOME_OFFSET UNITYSDK_OFFSET(0xEF8A240)
#define RPG_CLIENT_PLANETFESAVATARDATA_GET_EXTRAINCOME_OFFSET UNITYSDK_OFFSET(0xEF8A490)
#define RPG_CLIENT_PLANETFESAVATARDATA_GET_NEXTLEVELBASEINCOME_OFFSET UNITYSDK_OFFSET(0xEF8A5C0)
#define RPG_CLIENT_PLANETFESAVATARDATA_GET_NEXTLEVELTOTALINCOME_OFFSET UNITYSDK_OFFSET(0xEF8A700)
#define RPG_CLIENT_PLANETFESAVATARDATA_GET_NEXTLEVELEXTRAINCOME_OFFSET UNITYSDK_OFFSET(0xEF8A950)
#define RPG_CLIENT_PLANETFESAVATARDATA_GET_NEXTLEVELTOTALINCREASEINCOME_OFFSET UNITYSDK_OFFSET(0xEF8AA80)
#define RPG_CLIENT_PLANETFESAVATARDATA_GET_TALKCOUNT_OFFSET UNITYSDK_OFFSET(0xEF8ABB0)
#define RPG_CLIENT_PLANETFESAVATARDATA_GET_LANDTYPE_OFFSET UNITYSDK_OFFSET(0xEF89BB0)
#define RPG_CLIENT_PLANETFESAVATARDATA_GET_NAME_OFFSET UNITYSDK_OFFSET(0xEF8ACF0)
#define RPG_CLIENT_PLANETFESAVATARDATA_GET_DESCRIPTION_OFFSET UNITYSDK_OFFSET(0xEF8AD60)
#define RPG_CLIENT_PLANETFESAVATARDATA_GET_HEADICON_OFFSET UNITYSDK_OFFSET(0xEF8ADB0)
#define RPG_CLIENT_PLANETFESAVATARDATA_GET_MIDICON_OFFSET UNITYSDK_OFFSET(0xEF8AE00)
#define RPG_CLIENT_PLANETFESAVATARDATA_GET_MINIICON_OFFSET UNITYSDK_OFFSET(0xEF8AE50)
#define RPG_CLIENT_PLANETFESAVATARDATA_GET_BODY_OFFSET UNITYSDK_OFFSET(0xEF8AEA0)
#define RPG_CLIENT_PLANETFESAVATARDATA_GET_ANIMCONFIG_OFFSET UNITYSDK_OFFSET(0xEF8AEF0)
#define RPG_CLIENT_PLANETFESAVATARDATA_GET_CARGOICON_OFFSET UNITYSDK_OFFSET(0xEF8AF40)
#define RPG_CLIENT_PLANETFESAVATARDATA_GET_PLANETTYPE_OFFSET UNITYSDK_OFFSET(0xEF8AF90)
#define RPG_CLIENT_PLANETFESAVATARDATA_GET_RARITY_OFFSET UNITYSDK_OFFSET(0xEF88AC0)
#define RPG_CLIENT_PLANETFESAVATARDATA_GET_ITEMID_OFFSET UNITYSDK_OFFSET(0xEF8AFE0)
#define RPG_CLIENT_PLANETFESAVATARDATA_GET_CD_OFFSET UNITYSDK_OFFSET(0xEF8B030)
#define RPG_CLIENT_PLANETFESAVATARDATA_GET_SKILL1LIST_OFFSET UNITYSDK_OFFSET(0xEF89860)
#define RPG_CLIENT_PLANETFESAVATARDATA_GET_SKILL2LIST_OFFSET UNITYSDK_OFFSET(0xEF89810)
#define RPG_CLIENT_PLANETFESAVATARDATA_GET_INCOMEPARAM_OFFSET UNITYSDK_OFFSET(0xEF8B080)

namespace RPG::Client {
namespace offsets {
struct PlanetFesAvatarData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69653u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_RowBaseIncome_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_AvatarBuffs = 0x20u;
    static constexpr ::std::size_t kField_m_Row = 0x28u;
    static constexpr ::std::size_t kField_m_NextLevelRowBaseIncome = 0x30u;
    static constexpr ::std::size_t kField_m_WorkLandID = 0x40u;
    static constexpr ::std::size_t kField_m_AvatarID_k_u_BackingField = 0x44u;
    static constexpr ::std::size_t kField_m_WaitUpgradeLevel = 0x48u;
    static constexpr ::std::size_t kField_m_Level = 0x4Cu;
    static constexpr ::std::size_t kField_m_Star = 0x50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEF87360u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0xEF87460u;
    static constexpr ::std::uintptr_t kRva_Sync = 0xEF874C0u;
    static constexpr ::std::uintptr_t kRva_GetBuffs = 0xEF87800u;
    static constexpr ::std::uintptr_t kRva_GetLockData = 0xEF87840u;
    static constexpr ::std::uintptr_t kRva_GetLinkAvatarIDs = 0xEF87950u;
    static constexpr ::std::uintptr_t kRva_GetBeLinkAvatarIDs = 0xEF87B90u;
    static constexpr ::std::uintptr_t kRva_IsAvatarLinkActive = 0xEF88050u;
    static constexpr ::std::uintptr_t kRva_CanUpgradeLevel = 0xEF88320u;
    static constexpr ::std::uintptr_t kRva_GetUpgradeLevelCost = 0xEF884F0u;
    static constexpr ::std::uintptr_t kRva_TryUpgradeLevel = 0xEF88C60u;
    static constexpr ::std::uintptr_t kRva_SyncLevelUpgrade = 0xEF88ED0u;
    static constexpr ::std::uintptr_t kRva_GetNextAvatarLevelRewardLevel = 0xEF88F90u;
    static constexpr ::std::uintptr_t kRva_m_RefreshIncome = 0xEF87700u;
    static constexpr ::std::uintptr_t kRva_m_GetRowBaseIncome = 0xEF89090u;
    static constexpr ::std::uintptr_t kRva_m_RefreshBuff = 0xEF892E0u;
    static constexpr ::std::uintptr_t kRva_m_GetBuffID = 0xEF89600u;
    static constexpr ::std::uintptr_t kRva_get_AvatarID = 0xEF898F0u;
    static constexpr ::std::uintptr_t kRva_set_AvatarID = 0xEF89900u;
    static constexpr ::std::uintptr_t kRva_get_Level = 0xEF884B0u;
    static constexpr ::std::uintptr_t kRva_set_Level = 0xEF87630u;
    static constexpr ::std::uintptr_t kRva_get_IsLevelMax = 0xEF891C0u;
    static constexpr ::std::uintptr_t kRva_get_IsStarMax = 0xEF89910u;
    static constexpr ::std::uintptr_t kRva_get_Star = 0xEF898B0u;
    static constexpr ::std::uintptr_t kRva_set_Star = 0xEF87400u;
    static constexpr ::std::uintptr_t kRva_get_RarityIconPath = 0xEF89A10u;
    static constexpr ::std::uintptr_t kRva_get_LandTypeIconPath = 0xEF89AE0u;
    static constexpr ::std::uintptr_t kRva_get_LandName = 0xEF89C00u;
    static constexpr ::std::uintptr_t kRva_get_WorkLandID = 0xEF89CE0u;
    static constexpr ::std::uintptr_t kRva_set_WorkLandID = 0xEF87680u;
    static constexpr ::std::uintptr_t kRva_get_IsEquipped = 0xEF882B0u;
    static constexpr ::std::uintptr_t kRva_get_OwnerLand = 0xEF89D20u;
    static constexpr ::std::uintptr_t kRva_get_BaseIncomeMultiplier = 0xEF89ED0u;
    static constexpr ::std::uintptr_t kRva_get_RarityIncomeMultiplier = 0xEF89F20u;
    static constexpr ::std::uintptr_t kRva_get_StarIncomeMultiplier = 0xEF89FE0u;
    static constexpr ::std::uintptr_t kRva_get_RowBaseIncome = 0xEF8A0E0u;
    static constexpr ::std::uintptr_t kRva_set_RowBaseIncome = 0xEF8A0F0u;
    static constexpr ::std::uintptr_t kRva_get_BaseIncome = 0xEF8A100u;
    static constexpr ::std::uintptr_t kRva_get_TotalIncome = 0xEF8A240u;
    static constexpr ::std::uintptr_t kRva_get_ExtraIncome = 0xEF8A490u;
    static constexpr ::std::uintptr_t kRva_get_NextLevelBaseIncome = 0xEF8A5C0u;
    static constexpr ::std::uintptr_t kRva_get_NextLevelTotalIncome = 0xEF8A700u;
    static constexpr ::std::uintptr_t kRva_get_NextLevelExtraIncome = 0xEF8A950u;
    static constexpr ::std::uintptr_t kRva_get_NextLevelTotalIncreaseIncome = 0xEF8AA80u;
    static constexpr ::std::uintptr_t kRva_get_TalkCount = 0xEF8ABB0u;
    static constexpr ::std::uintptr_t kRva_get_LandType = 0xEF89BB0u;
    static constexpr ::std::uintptr_t kRva_get_Name = 0xEF8ACF0u;
    static constexpr ::std::uintptr_t kRva_get_Description = 0xEF8AD60u;
    static constexpr ::std::uintptr_t kRva_get_HeadIcon = 0xEF8ADB0u;
    static constexpr ::std::uintptr_t kRva_get_MidIcon = 0xEF8AE00u;
    static constexpr ::std::uintptr_t kRva_get_MiniIcon = 0xEF8AE50u;
    static constexpr ::std::uintptr_t kRva_get_Body = 0xEF8AEA0u;
    static constexpr ::std::uintptr_t kRva_get_AnimConfig = 0xEF8AEF0u;
    static constexpr ::std::uintptr_t kRva_get_CargoIcon = 0xEF8AF40u;
    static constexpr ::std::uintptr_t kRva_get_PlanetType = 0xEF8AF90u;
    static constexpr ::std::uintptr_t kRva_get_Rarity = 0xEF88AC0u;
    static constexpr ::std::uintptr_t kRva_get_ItemID = 0xEF8AFE0u;
    static constexpr ::std::uintptr_t kRva_get_CD = 0xEF8B030u;
    static constexpr ::std::uintptr_t kRva_get_Skill1List = 0xEF89860u;
    static constexpr ::std::uintptr_t kRva_get_Skill2List = 0xEF89810u;
    static constexpr ::std::uintptr_t kRva_get_IncomeParam = 0xEF8B080u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PlanetFesAvatarData_TypeDefinitionIndex = 69653u;
#pragma pack(push, 1)
class PlanetFesAvatarData : public ::Il2CppObject {
public:
    ::System::Numerics::BigInteger m_RowBaseIncome_k_u_BackingField; // 0x10
    ::Il2CppList<::RPG::Client::IPlanetFesBuff*>* m_AvatarBuffs; // 0x20
    ::RPG::GameCore::PlanetFesAvatarRow* m_Row; // 0x28
    ::System::Numerics::BigInteger m_NextLevelRowBaseIncome; // 0x30
    ::System::UInt32 m_WorkLandID; // 0x40
    ::System::UInt32 m_AvatarID_k_u_BackingField; // 0x44
    ::System::UInt32 m_WaitUpgradeLevel; // 0x48
    ::System::UInt32 m_Level; // 0x4C
    ::System::UInt32 m_Star; // 0x50
    ::std::uint8_t _tail_pad_0x54[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::PlanetFesAvatarRow*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEF87360u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::PlanetFesAvatarRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESAVATARDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::PlanetFesAvatarRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESAVATARDATA_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0xEF87460u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESAVATARDATA_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESAVATARDATA_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Sync = ::System::Void (*)(void*, ::CPHOIPHAPDJ*, const ::MethodInfo*);
    struct Hook_Sync { static constexpr ::std::uintptr_t rva = 0xEF874C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Sync"; using Fn = Fn_Sync; };
    ::System::Void Sync(::CPHOIPHAPDJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESAVATARDATA_SYNC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CPHOIPHAPDJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESAVATARDATA_SYNC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetBuffs = ::Il2CppList<::RPG::Client::IPlanetFesBuff*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetBuffs { static constexpr ::std::uintptr_t rva = 0xEF87800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetBuffs"; using Fn = Fn_GetBuffs; };
    ::Il2CppList<::RPG::Client::IPlanetFesBuff*>* GetBuffs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESAVATARDATA_GETBUFFS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::IPlanetFesBuff*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESAVATARDATA_GETBUFFS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetLockData = ::RPG::Client::PlanetFesUnlockData* (*)(void*, const ::MethodInfo*);
    struct Hook_GetLockData { static constexpr ::std::uintptr_t rva = 0xEF87840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetLockData"; using Fn = Fn_GetLockData; };
    ::RPG::Client::PlanetFesUnlockData* GetLockData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESAVATARDATA_GETLOCKDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::PlanetFesUnlockData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESAVATARDATA_GETLOCKDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetLinkAvatarIDs = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetLinkAvatarIDs { static constexpr ::std::uintptr_t rva = 0xEF87950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetLinkAvatarIDs"; using Fn = Fn_GetLinkAvatarIDs; };
    ::Il2CppList<::System::UInt32>* GetLinkAvatarIDs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESAVATARDATA_GETLINKAVATARIDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESAVATARDATA_GETLINKAVATARIDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetBeLinkAvatarIDs = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetBeLinkAvatarIDs { static constexpr ::std::uintptr_t rva = 0xEF87B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetBeLinkAvatarIDs"; using Fn = Fn_GetBeLinkAvatarIDs; };
    ::Il2CppList<::System::UInt32>* GetBeLinkAvatarIDs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESAVATARDATA_GETBELINKAVATARIDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESAVATARDATA_GETBELINKAVATARIDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsAvatarLinkActive = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsAvatarLinkActive { static constexpr ::std::uintptr_t rva = 0xEF88050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsAvatarLinkActive"; using Fn = Fn_IsAvatarLinkActive; };
    ::System::Boolean IsAvatarLinkActive(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESAVATARDATA_ISAVATARLINKACTIVE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESAVATARDATA_ISAVATARLINKACTIVE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CanUpgradeLevel = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_CanUpgradeLevel { static constexpr ::std::uintptr_t rva = 0xEF88320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CanUpgradeLevel"; using Fn = Fn_CanUpgradeLevel; };
    ::System::Boolean CanUpgradeLevel(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESAVATARDATA_CANUPGRADELEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESAVATARDATA_CANUPGRADELEVEL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetUpgradeLevelCost = ::System::Numerics::BigInteger (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetUpgradeLevelCost { static constexpr ::std::uintptr_t rva = 0xEF884F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetUpgradeLevelCost"; using Fn = Fn_GetUpgradeLevelCost; };
    ::System::Numerics::BigInteger GetUpgradeLevelCost(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESAVATARDATA_GETUPGRADELEVELCOST_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Numerics::BigInteger (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESAVATARDATA_GETUPGRADELEVELCOST_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_TryUpgradeLevel = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_TryUpgradeLevel { static constexpr ::std::uintptr_t rva = 0xEF88C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryUpgradeLevel"; using Fn = Fn_TryUpgradeLevel; };
    ::System::Void TryUpgradeLevel(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESAVATARDATA_TRYUPGRADELEVEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESAVATARDATA_TRYUPGRADELEVEL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SyncLevelUpgrade = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_SyncLevelUpgrade { static constexpr ::std::uintptr_t rva = 0xEF88ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncLevelUpgrade"; using Fn = Fn_SyncLevelUpgrade; };
    ::System::Void SyncLevelUpgrade(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESAVATARDATA_SYNCLEVELUPGRADE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESAVATARDATA_SYNCLEVELUPGRADE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetNextAvatarLevelRewardLevel = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetNextAvatarLevelRewardLevel { static constexpr ::std::uintptr_t rva = 0xEF88F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetNextAvatarLevelRewardLevel"; using Fn = Fn_GetNextAvatarLevelRewardLevel; };
    ::System::UInt32 GetNextAvatarLevelRewardLevel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESAVATARDATA_GETNEXTAVATARLEVELREWARDLEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESAVATARDATA_GETNEXTAVATARLEVELREWARDLEVEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RefreshIncome = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RefreshIncome { static constexpr ::std::uintptr_t rva = 0xEF87700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RefreshIncome"; using Fn = Fn_m_RefreshIncome; };
    ::System::Void m_RefreshIncome(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESAVATARDATA_REFRESHINCOME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESAVATARDATA_REFRESHINCOME_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetRowBaseIncome = ::System::Numerics::BigInteger (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_GetRowBaseIncome { static constexpr ::std::uintptr_t rva = 0xEF89090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetRowBaseIncome"; using Fn = Fn_m_GetRowBaseIncome; };
    ::System::Numerics::BigInteger m_GetRowBaseIncome(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESAVATARDATA_GETROWBASEINCOME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Numerics::BigInteger (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESAVATARDATA_GETROWBASEINCOME_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_RefreshBuff = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RefreshBuff { static constexpr ::std::uintptr_t rva = 0xEF892E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RefreshBuff"; using Fn = Fn_m_RefreshBuff; };
    ::System::Void m_RefreshBuff(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESAVATARDATA_REFRESHBUFF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESAVATARDATA_REFRESHBUFF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetBuffID = ::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_GetBuffID { static constexpr ::std::uintptr_t rva = 0xEF89600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetBuffID"; using Fn = Fn_m_GetBuffID; };
    ::System::UInt32 m_GetBuffID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESAVATARDATA_GETBUFFID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESAVATARDATA_GETBUFFID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AvatarID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_AvatarID { static constexpr ::std::uintptr_t rva = 0xEF898F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AvatarID"; using Fn = Fn_get_AvatarID; };
    ::System::UInt32 get_AvatarID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESAVATARDATA_GET_AVATARID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESAVATARDATA_GET_AVATARID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AvatarID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_AvatarID { static constexpr ::std::uintptr_t rva = 0xEF89900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AvatarID"; using Fn = Fn_set_AvatarID; };
    ::System::Void set_AvatarID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESAVATARDATA_SET_AVATARID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESAVATARDATA_SET_AVATARID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Level = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Level { static constexpr ::std::uintptr_t rva = 0xEF884B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Level"; using Fn = Fn_get_Level; };
    ::System::UInt32 get_Level(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESAVATARDATA_GET_LEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESAVATARDATA_GET_LEVEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Level = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_Level { static constexpr ::std::uintptr_t rva = 0xEF87630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Level"; using Fn = Fn_set_Level; };
    ::System::Void set_Level(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESAVATARDATA_SET_LEVEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESAVATARDATA_SET_LEVEL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsLevelMax = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsLevelMax { static constexpr ::std::uintptr_t rva = 0xEF891C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsLevelMax"; using Fn = Fn_get_IsLevelMax; };
    ::System::Boolean get_IsLevelMax(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESAVATARDATA_GET_ISLEVELMAX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESAVATARDATA_GET_ISLEVELMAX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsStarMax = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsStarMax { static constexpr ::std::uintptr_t rva = 0xEF89910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsStarMax"; using Fn = Fn_get_IsStarMax; };
    ::System::Boolean get_IsStarMax(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESAVATARDATA_GET_ISSTARMAX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESAVATARDATA_GET_ISSTARMAX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Star = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Star { static constexpr ::std::uintptr_t rva = 0xEF898B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Star"; using Fn = Fn_get_Star; };
    ::System::UInt32 get_Star(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESAVATARDATA_GET_STAR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESAVATARDATA_GET_STAR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Star = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_Star { static constexpr ::std::uintptr_t rva = 0xEF87400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Star"; using Fn = Fn_set_Star; };
    ::System::Void set_Star(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESAVATARDATA_SET_STAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESAVATARDATA_SET_STAR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RarityIconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RarityIconPath { static constexpr ::std::uintptr_t rva = 0xEF89A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RarityIconPath"; using Fn = Fn_get_RarityIconPath; };
    ::System::String* get_RarityIconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESAVATARDATA_GET_RARITYICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESAVATARDATA_GET_RARITYICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_LandTypeIconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_LandTypeIconPath { static constexpr ::std::uintptr_t rva = 0xEF89AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LandTypeIconPath"; using Fn = Fn_get_LandTypeIconPath; };
    ::System::String* get_LandTypeIconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESAVATARDATA_GET_LANDTYPEICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESAVATARDATA_GET_LANDTYPEICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_LandName = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_LandName { static constexpr ::std::uintptr_t rva = 0xEF89C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LandName"; using Fn = Fn_get_LandName; };
    ::RPG::Client::TextID get_LandName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESAVATARDATA_GET_LANDNAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESAVATARDATA_GET_LANDNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_WorkLandID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_WorkLandID { static constexpr ::std::uintptr_t rva = 0xEF89CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_WorkLandID"; using Fn = Fn_get_WorkLandID; };
    ::System::UInt32 get_WorkLandID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESAVATARDATA_GET_WORKLANDID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESAVATARDATA_GET_WORKLANDID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_WorkLandID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_WorkLandID { static constexpr ::std::uintptr_t rva = 0xEF87680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_WorkLandID"; using Fn = Fn_set_WorkLandID; };
    ::System::Void set_WorkLandID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESAVATARDATA_SET_WORKLANDID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESAVATARDATA_SET_WORKLANDID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsEquipped = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsEquipped { static constexpr ::std::uintptr_t rva = 0xEF882B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsEquipped"; using Fn = Fn_get_IsEquipped; };
    ::System::Boolean get_IsEquipped(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESAVATARDATA_GET_ISEQUIPPED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESAVATARDATA_GET_ISEQUIPPED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_OwnerLand = ::RPG::Client::PlanetFesLandData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OwnerLand { static constexpr ::std::uintptr_t rva = 0xEF89D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OwnerLand"; using Fn = Fn_get_OwnerLand; };
    ::RPG::Client::PlanetFesLandData* get_OwnerLand(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESAVATARDATA_GET_OWNERLAND_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::PlanetFesLandData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESAVATARDATA_GET_OWNERLAND_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BaseIncomeMultiplier = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_BaseIncomeMultiplier { static constexpr ::std::uintptr_t rva = 0xEF89ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BaseIncomeMultiplier"; using Fn = Fn_get_BaseIncomeMultiplier; };
    ::System::UInt32 get_BaseIncomeMultiplier(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESAVATARDATA_GET_BASEINCOMEMULTIPLIER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESAVATARDATA_GET_BASEINCOMEMULTIPLIER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RarityIncomeMultiplier = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_RarityIncomeMultiplier { static constexpr ::std::uintptr_t rva = 0xEF89F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RarityIncomeMultiplier"; using Fn = Fn_get_RarityIncomeMultiplier; };
    ::System::UInt32 get_RarityIncomeMultiplier(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESAVATARDATA_GET_RARITYINCOMEMULTIPLIER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESAVATARDATA_GET_RARITYINCOMEMULTIPLIER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_StarIncomeMultiplier = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_StarIncomeMultiplier { static constexpr ::std::uintptr_t rva = 0xEF89FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_StarIncomeMultiplier"; using Fn = Fn_get_StarIncomeMultiplier; };
    ::System::UInt32 get_StarIncomeMultiplier(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESAVATARDATA_GET_STARINCOMEMULTIPLIER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESAVATARDATA_GET_STARINCOMEMULTIPLIER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RowBaseIncome = ::System::Numerics::BigInteger (*)(void*, const ::MethodInfo*);
    struct Hook_get_RowBaseIncome { static constexpr ::std::uintptr_t rva = 0xEF8A0E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RowBaseIncome"; using Fn = Fn_get_RowBaseIncome; };
    ::System::Numerics::BigInteger get_RowBaseIncome(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESAVATARDATA_GET_ROWBASEINCOME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Numerics::BigInteger (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESAVATARDATA_GET_ROWBASEINCOME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RowBaseIncome = ::System::Void (*)(void*, ::System::Numerics::BigInteger, const ::MethodInfo*);
    struct Hook_set_RowBaseIncome { static constexpr ::std::uintptr_t rva = 0xEF8A0F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RowBaseIncome"; using Fn = Fn_set_RowBaseIncome; };
    ::System::Void set_RowBaseIncome(::System::Numerics::BigInteger a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESAVATARDATA_SET_ROWBASEINCOME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Numerics::BigInteger, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESAVATARDATA_SET_ROWBASEINCOME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_BaseIncome = ::System::Numerics::BigInteger (*)(void*, const ::MethodInfo*);
    struct Hook_get_BaseIncome { static constexpr ::std::uintptr_t rva = 0xEF8A100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BaseIncome"; using Fn = Fn_get_BaseIncome; };
    ::System::Numerics::BigInteger get_BaseIncome(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESAVATARDATA_GET_BASEINCOME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Numerics::BigInteger (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESAVATARDATA_GET_BASEINCOME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TotalIncome = ::System::Numerics::BigInteger (*)(void*, const ::MethodInfo*);
    struct Hook_get_TotalIncome { static constexpr ::std::uintptr_t rva = 0xEF8A240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TotalIncome"; using Fn = Fn_get_TotalIncome; };
    ::System::Numerics::BigInteger get_TotalIncome(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESAVATARDATA_GET_TOTALINCOME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Numerics::BigInteger (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESAVATARDATA_GET_TOTALINCOME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ExtraIncome = ::System::Numerics::BigInteger (*)(void*, const ::MethodInfo*);
    struct Hook_get_ExtraIncome { static constexpr ::std::uintptr_t rva = 0xEF8A490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ExtraIncome"; using Fn = Fn_get_ExtraIncome; };
    ::System::Numerics::BigInteger get_ExtraIncome(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESAVATARDATA_GET_EXTRAINCOME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Numerics::BigInteger (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESAVATARDATA_GET_EXTRAINCOME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_NextLevelBaseIncome = ::System::Numerics::BigInteger (*)(void*, const ::MethodInfo*);
    struct Hook_get_NextLevelBaseIncome { static constexpr ::std::uintptr_t rva = 0xEF8A5C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_NextLevelBaseIncome"; using Fn = Fn_get_NextLevelBaseIncome; };
    ::System::Numerics::BigInteger get_NextLevelBaseIncome(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESAVATARDATA_GET_NEXTLEVELBASEINCOME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Numerics::BigInteger (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESAVATARDATA_GET_NEXTLEVELBASEINCOME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_NextLevelTotalIncome = ::System::Numerics::BigInteger (*)(void*, const ::MethodInfo*);
    struct Hook_get_NextLevelTotalIncome { static constexpr ::std::uintptr_t rva = 0xEF8A700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_NextLevelTotalIncome"; using Fn = Fn_get_NextLevelTotalIncome; };
    ::System::Numerics::BigInteger get_NextLevelTotalIncome(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESAVATARDATA_GET_NEXTLEVELTOTALINCOME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Numerics::BigInteger (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESAVATARDATA_GET_NEXTLEVELTOTALINCOME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_NextLevelExtraIncome = ::System::Numerics::BigInteger (*)(void*, const ::MethodInfo*);
    struct Hook_get_NextLevelExtraIncome { static constexpr ::std::uintptr_t rva = 0xEF8A950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_NextLevelExtraIncome"; using Fn = Fn_get_NextLevelExtraIncome; };
    ::System::Numerics::BigInteger get_NextLevelExtraIncome(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESAVATARDATA_GET_NEXTLEVELEXTRAINCOME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Numerics::BigInteger (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESAVATARDATA_GET_NEXTLEVELEXTRAINCOME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_NextLevelTotalIncreaseIncome = ::System::Numerics::BigInteger (*)(void*, const ::MethodInfo*);
    struct Hook_get_NextLevelTotalIncreaseIncome { static constexpr ::std::uintptr_t rva = 0xEF8AA80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_NextLevelTotalIncreaseIncome"; using Fn = Fn_get_NextLevelTotalIncreaseIncome; };
    ::System::Numerics::BigInteger get_NextLevelTotalIncreaseIncome(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESAVATARDATA_GET_NEXTLEVELTOTALINCREASEINCOME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Numerics::BigInteger (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESAVATARDATA_GET_NEXTLEVELTOTALINCREASEINCOME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TalkCount = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_TalkCount { static constexpr ::std::uintptr_t rva = 0xEF8ABB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TalkCount"; using Fn = Fn_get_TalkCount; };
    ::System::UInt32 get_TalkCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESAVATARDATA_GET_TALKCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESAVATARDATA_GET_TALKCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_LandType = ::RPG::GameCore::PlanetFesLandType (*)(void*, const ::MethodInfo*);
    struct Hook_get_LandType { static constexpr ::std::uintptr_t rva = 0xEF89BB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LandType"; using Fn = Fn_get_LandType; };
    ::RPG::GameCore::PlanetFesLandType get_LandType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESAVATARDATA_GET_LANDTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::PlanetFesLandType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESAVATARDATA_GET_LANDTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Name = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Name { static constexpr ::std::uintptr_t rva = 0xEF8ACF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Name"; using Fn = Fn_get_Name; };
    ::RPG::Client::TextID get_Name(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESAVATARDATA_GET_NAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESAVATARDATA_GET_NAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Description = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Description { static constexpr ::std::uintptr_t rva = 0xEF8AD60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Description"; using Fn = Fn_get_Description; };
    ::System::String* get_Description(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESAVATARDATA_GET_DESCRIPTION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESAVATARDATA_GET_DESCRIPTION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_HeadIcon = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_HeadIcon { static constexpr ::std::uintptr_t rva = 0xEF8ADB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HeadIcon"; using Fn = Fn_get_HeadIcon; };
    ::System::String* get_HeadIcon(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESAVATARDATA_GET_HEADICON_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESAVATARDATA_GET_HEADICON_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MidIcon = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MidIcon { static constexpr ::std::uintptr_t rva = 0xEF8AE00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MidIcon"; using Fn = Fn_get_MidIcon; };
    ::System::String* get_MidIcon(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESAVATARDATA_GET_MIDICON_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESAVATARDATA_GET_MIDICON_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MiniIcon = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MiniIcon { static constexpr ::std::uintptr_t rva = 0xEF8AE50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MiniIcon"; using Fn = Fn_get_MiniIcon; };
    ::System::String* get_MiniIcon(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESAVATARDATA_GET_MINIICON_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESAVATARDATA_GET_MINIICON_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Body = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Body { static constexpr ::std::uintptr_t rva = 0xEF8AEA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Body"; using Fn = Fn_get_Body; };
    ::System::String* get_Body(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESAVATARDATA_GET_BODY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESAVATARDATA_GET_BODY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AnimConfig = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AnimConfig { static constexpr ::std::uintptr_t rva = 0xEF8AEF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AnimConfig"; using Fn = Fn_get_AnimConfig; };
    ::System::String* get_AnimConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESAVATARDATA_GET_ANIMCONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESAVATARDATA_GET_ANIMCONFIG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CargoIcon = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CargoIcon { static constexpr ::std::uintptr_t rva = 0xEF8AF40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CargoIcon"; using Fn = Fn_get_CargoIcon; };
    ::System::String* get_CargoIcon(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESAVATARDATA_GET_CARGOICON_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESAVATARDATA_GET_CARGOICON_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_PlanetType = ::RPG::GameCore::PlanetFesStandType (*)(void*, const ::MethodInfo*);
    struct Hook_get_PlanetType { static constexpr ::std::uintptr_t rva = 0xEF8AF90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PlanetType"; using Fn = Fn_get_PlanetType; };
    ::RPG::GameCore::PlanetFesStandType get_PlanetType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESAVATARDATA_GET_PLANETTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::PlanetFesStandType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESAVATARDATA_GET_PLANETTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Rarity = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Rarity { static constexpr ::std::uintptr_t rva = 0xEF88AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Rarity"; using Fn = Fn_get_Rarity; };
    ::System::UInt32 get_Rarity(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESAVATARDATA_GET_RARITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESAVATARDATA_GET_RARITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ItemID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ItemID { static constexpr ::std::uintptr_t rva = 0xEF8AFE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ItemID"; using Fn = Fn_get_ItemID; };
    ::System::UInt32 get_ItemID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESAVATARDATA_GET_ITEMID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESAVATARDATA_GET_ITEMID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CD = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CD { static constexpr ::std::uintptr_t rva = 0xEF8B030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CD"; using Fn = Fn_get_CD; };
    ::System::UInt32 get_CD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESAVATARDATA_GET_CD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESAVATARDATA_GET_CD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Skill1List = ::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Skill1List { static constexpr ::std::uintptr_t rva = 0xEF89860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Skill1List"; using Fn = Fn_get_Skill1List; };
    ::Il2CppArray<::System::UInt32>* get_Skill1List(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESAVATARDATA_GET_SKILL1LIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESAVATARDATA_GET_SKILL1LIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Skill2List = ::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Skill2List { static constexpr ::std::uintptr_t rva = 0xEF89810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Skill2List"; using Fn = Fn_get_Skill2List; };
    ::Il2CppArray<::System::UInt32>* get_Skill2List(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESAVATARDATA_GET_SKILL2LIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESAVATARDATA_GET_SKILL2LIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IncomeParam = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_IncomeParam { static constexpr ::std::uintptr_t rva = 0xEF8B080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IncomeParam"; using Fn = Fn_get_IncomeParam; };
    ::System::UInt32 get_IncomeParam(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESAVATARDATA_GET_INCOMEPARAM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESAVATARDATA_GET_INCOMEPARAM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PlanetFesAvatarData) == 0x58, "PlanetFesAvatarData size mismatch");
static_assert(offsetof(PlanetFesAvatarData, m_RowBaseIncome_k_u_BackingField) == 0x10, "PlanetFesAvatarData.m_RowBaseIncome_k_u_BackingField offset mismatch");
static_assert(offsetof(PlanetFesAvatarData, m_AvatarBuffs) == 0x20, "PlanetFesAvatarData.m_AvatarBuffs offset mismatch");
static_assert(offsetof(PlanetFesAvatarData, m_Row) == 0x28, "PlanetFesAvatarData.m_Row offset mismatch");
static_assert(offsetof(PlanetFesAvatarData, m_NextLevelRowBaseIncome) == 0x30, "PlanetFesAvatarData.m_NextLevelRowBaseIncome offset mismatch");
static_assert(offsetof(PlanetFesAvatarData, m_WorkLandID) == 0x40, "PlanetFesAvatarData.m_WorkLandID offset mismatch");
static_assert(offsetof(PlanetFesAvatarData, m_AvatarID_k_u_BackingField) == 0x44, "PlanetFesAvatarData.m_AvatarID_k_u_BackingField offset mismatch");
static_assert(offsetof(PlanetFesAvatarData, m_WaitUpgradeLevel) == 0x48, "PlanetFesAvatarData.m_WaitUpgradeLevel offset mismatch");
static_assert(offsetof(PlanetFesAvatarData, m_Level) == 0x4C, "PlanetFesAvatarData.m_Level offset mismatch");
static_assert(offsetof(PlanetFesAvatarData, m_Star) == 0x50, "PlanetFesAvatarData.m_Star offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
