#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/gr/GridFightRoleRemarkParamSource.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_GRIDFIGHTROLECONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0xE5ED510)
#define RPG_CLIENT_GRIDFIGHTROLECONFIG_GETSTARCONFIG_OFFSET UNITYSDK_OFFSET(0xE5EAA00)
#define RPG_CLIENT_GRIDFIGHTROLECONFIG_GETBACKRANKCONFIG_OFFSET UNITYSDK_OFFSET(0xE5EEE70)
#define RPG_CLIENT_GRIDFIGHTROLECONFIG_GETBACKEXRANKCONFIG_OFFSET UNITYSDK_OFFSET(0xE5EEF60)
#define RPG_CLIENT_GRIDFIGHTROLECONFIG_GETBACKEQUIPMENTCONFIG_OFFSET UNITYSDK_OFFSET(0xE5EEFD0)
#define RPG_CLIENT_GRIDFIGHTROLECONFIG_GETBACKEQUIPMENTCONFIGBYRANK_OFFSET UNITYSDK_OFFSET(0xE5EF0D0)
#define RPG_CLIENT_GRIDFIGHTROLECONFIG_GETEXPERTUNLOCKCHAPTERID_OFFSET UNITYSDK_OFFSET(0xE5EF1C0)
#define RPG_CLIENT_GRIDFIGHTROLECONFIG_GETEXPERTUNLOCKSECTIONID_OFFSET UNITYSDK_OFFSET(0xE5EF380)
#define RPG_CLIENT_GRIDFIGHTROLECONFIG_GET_ID_OFFSET UNITYSDK_OFFSET(0xE5DC5E0)
#define RPG_CLIENT_GRIDFIGHTROLECONFIG_GET_AVATARID_OFFSET UNITYSDK_OFFSET(0xE5EF4E0)
#define RPG_CLIENT_GRIDFIGHTROLECONFIG_GET_NAMETEXTID_OFFSET UNITYSDK_OFFSET(0xE5EF530)
#define RPG_CLIENT_GRIDFIGHTROLECONFIG_GET_MAXSTAR_OFFSET UNITYSDK_OFFSET(0xE5EF5A0)
#define RPG_CLIENT_GRIDFIGHTROLECONFIG_GET_ISEXPERT_OFFSET UNITYSDK_OFFSET(0xE5EF320)
#define RPG_CLIENT_GRIDFIGHTROLECONFIG_GET_ISINBOOK_OFFSET UNITYSDK_OFFSET(0xE5EF5F0)
#define RPG_CLIENT_GRIDFIGHTROLECONFIG_GET_ISFAKEAVATAR_OFFSET UNITYSDK_OFFSET(0xE5EF640)
#define RPG_CLIENT_GRIDFIGHTROLECONFIG_GET_FRONTBACKTYPE_OFFSET UNITYSDK_OFFSET(0xE5EF6A0)
#define RPG_CLIENT_GRIDFIGHTROLECONFIG_GET_ROWPRESETTYPE_OFFSET UNITYSDK_OFFSET(0xE5E9900)
#define RPG_CLIENT_GRIDFIGHTROLECONFIG_GET_ISFRONT_OFFSET UNITYSDK_OFFSET(0xE5EF710)
#define RPG_CLIENT_GRIDFIGHTROLECONFIG_GET_ISBACK_OFFSET UNITYSDK_OFFSET(0xE5EF7B0)
#define RPG_CLIENT_GRIDFIGHTROLECONFIG_GET_ISBOTH_OFFSET UNITYSDK_OFFSET(0xE5EF850)
#define RPG_CLIENT_GRIDFIGHTROLECONFIG_GET_ISHEALER_OFFSET UNITYSDK_OFFSET(0xE5EF910)
#define RPG_CLIENT_GRIDFIGHTROLECONFIG_GET_ISSHIELD_OFFSET UNITYSDK_OFFSET(0xE5EF970)
#define RPG_CLIENT_GRIDFIGHTROLECONFIG_GET_RARITY_OFFSET UNITYSDK_OFFSET(0xE5C78C0)
#define RPG_CLIENT_GRIDFIGHTROLECONFIG_GET_PRICE_OFFSET UNITYSDK_OFFSET(0xE5DC2E0)
#define RPG_CLIENT_GRIDFIGHTROLECONFIG_GET_TRAITIDS_OFFSET UNITYSDK_OFFSET(0xE5CB400)
#define RPG_CLIENT_GRIDFIGHTROLECONFIG_GET_TRAITCONFIGS_OFFSET UNITYSDK_OFFSET(0xE5C7350)
#define RPG_CLIENT_GRIDFIGHTROLECONFIG_GET_ISCHARGEBYSPEED_OFFSET UNITYSDK_OFFSET(0xE5EF9D0)
#define RPG_CLIENT_GRIDFIGHTROLECONFIG_GET_ISCHARGEBYENERGYBAR_OFFSET UNITYSDK_OFFSET(0xE5EFAA0)
#define RPG_CLIENT_GRIDFIGHTROLECONFIG_GET_ISCHARGEBYSP_OFFSET UNITYSDK_OFFSET(0xE5EFB50)
#define RPG_CLIENT_GRIDFIGHTROLECONFIG_GET_ISCHARGEBYHP_OFFSET UNITYSDK_OFFSET(0xE5EFC00)
#define RPG_CLIENT_GRIDFIGHTROLECONFIG_GET_CHARGETYPECOUNT_OFFSET UNITYSDK_OFFSET(0xE5EFCB0)
#define RPG_CLIENT_GRIDFIGHTROLECONFIG_GET_MAXSPICON_OFFSET UNITYSDK_OFFSET(0xE5EFD10)
#define RPG_CLIENT_GRIDFIGHTROLECONFIG_GET_MINIROUNDICONPATH_OFFSET UNITYSDK_OFFSET(0xE5EFD60)
#define RPG_CLIENT_GRIDFIGHTROLECONFIG_GET_HEADICONPATH_OFFSET UNITYSDK_OFFSET(0xE5EFF50)
#define RPG_CLIENT_GRIDFIGHTROLECONFIG_GET_ROUNDICONPATH_OFFSET UNITYSDK_OFFSET(0xE5F0140)
#define RPG_CLIENT_GRIDFIGHTROLECONFIG_GET_SHOPICONPATH_OFFSET UNITYSDK_OFFSET(0xE5F0330)
#define RPG_CLIENT_GRIDFIGHTROLECONFIG_GET_TEAMICONPATH_OFFSET UNITYSDK_OFFSET(0xE5F05B0)
#define RPG_CLIENT_GRIDFIGHTROLECONFIG_GET_SPECIALAVATARID_OFFSET UNITYSDK_OFFSET(0xE5F07A0)
#define RPG_CLIENT_GRIDFIGHTROLECONFIG_GET_BACKRANKCONFIGS_OFFSET UNITYSDK_OFFSET(0xE5F07F0)
#define RPG_CLIENT_GRIDFIGHTROLECONFIG_GET_RANKSKILLMODIFYCONFIGS_OFFSET UNITYSDK_OFFSET(0xE5F0830)
#define RPG_CLIENT_GRIDFIGHTROLECONFIG_GET_SPECIALMODIFYCONFIGS_OFFSET UNITYSDK_OFFSET(0xE5F0870)
#define RPG_CLIENT_GRIDFIGHTROLECONFIG_GET_BACKEXRANKCONFIGS_OFFSET UNITYSDK_OFFSET(0xE5F08B0)
#define RPG_CLIENT_GRIDFIGHTROLECONFIG_GET_MODIFYCONFIGS_OFFSET UNITYSDK_OFFSET(0xE5F08F0)
#define RPG_CLIENT_GRIDFIGHTROLECONFIG_GET_ALLRANKBACKEQUIPMENTDESC_OFFSET UNITYSDK_OFFSET(0xE5F0930)
#define RPG_CLIENT_GRIDFIGHTROLECONFIG_GET_REMARK_OFFSET UNITYSDK_OFFSET(0xE5F1970)
#define RPG_CLIENT_GRIDFIGHTROLECONFIG_SET_REMARK_OFFSET UNITYSDK_OFFSET(0xE5F1980)
#define RPG_CLIENT_GRIDFIGHTROLECONFIG_GET_REMARKSOURCE_OFFSET UNITYSDK_OFFSET(0xE5F1990)
#define RPG_CLIENT_GRIDFIGHTROLECONFIG_SET_REMARKSOURCE_OFFSET UNITYSDK_OFFSET(0xE5F19A0)
#define RPG_CLIENT_GRIDFIGHTROLECONFIG_GET_REMARKPARAMLIST_OFFSET UNITYSDK_OFFSET(0xE5F19B0)
#define RPG_CLIENT_GRIDFIGHTROLECONFIG_SET_REMARKPARAMLIST_OFFSET UNITYSDK_OFFSET(0xE5F19C0)
#define RPG_CLIENT_GRIDFIGHTROLECONFIG_GETMINIROUNDICONPATH_OFFSET UNITYSDK_OFFSET(0xE5EFDB0)
#define RPG_CLIENT_GRIDFIGHTROLECONFIG_GETHEADICONPATH_OFFSET UNITYSDK_OFFSET(0xE5EFFA0)
#define RPG_CLIENT_GRIDFIGHTROLECONFIG_GETROUNDICONPATH_OFFSET UNITYSDK_OFFSET(0xE5F0190)
#define RPG_CLIENT_GRIDFIGHTROLECONFIG_GETSHOPICONPATH_OFFSET UNITYSDK_OFFSET(0xE5F0380)
#define RPG_CLIENT_GRIDFIGHTROLECONFIG_GETTEAMICONPATH_OFFSET UNITYSDK_OFFSET(0xE5F0600)
#define RPG_CLIENT_GRIDFIGHTROLECONFIG_GETALLRANKBACKEQUIPMENTDESC_OFFSET UNITYSDK_OFFSET(0xE5F0980)
#define RPG_CLIENT_GRIDFIGHTROLECONFIG_INITSTARCONFIGS_OFFSET UNITYSDK_OFFSET(0xE5ED6E0)
#define RPG_CLIENT_GRIDFIGHTROLECONFIG_INITTRAITCONFIGS_OFFSET UNITYSDK_OFFSET(0xE5ED980)
#define RPG_CLIENT_GRIDFIGHTROLECONFIG_INITBACKRANKCONFIGS_OFFSET UNITYSDK_OFFSET(0xE5EDBE0)
#define RPG_CLIENT_GRIDFIGHTROLECONFIG_INITRANKSKILLMODIFYCONFIGS_OFFSET UNITYSDK_OFFSET(0xE5EDF50)
#define RPG_CLIENT_GRIDFIGHTROLECONFIG_INITSPECIALMODIFYCONFIGS_OFFSET UNITYSDK_OFFSET(0xE5EE1F0)
#define RPG_CLIENT_GRIDFIGHTROLECONFIG_INITBACKEXRANKCONFIGS_OFFSET UNITYSDK_OFFSET(0xE5EE4B0)
#define RPG_CLIENT_GRIDFIGHTROLECONFIG_INITCYRENEMODIFYCONFIGS_OFFSET UNITYSDK_OFFSET(0xE5EEAF0)
#define RPG_CLIENT_GRIDFIGHTROLECONFIG_INITBACKEQUIPMENTCONFIGS_OFFSET UNITYSDK_OFFSET(0xE5EE860)
#define RPG_CLIENT_GRIDFIGHTROLECONFIG_INITREMARKCONFIGS_OFFSET UNITYSDK_OFFSET(0xE5EED90)

namespace RPG::Client {
namespace offsets {
struct GridFightRoleConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67991u;
    static constexpr ::std::size_t kSize = 0x80u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_RankSkillModifyConfigs = 0x10u;
    static constexpr ::std::size_t kField_m_AvatarRow = 0x18u;
    static constexpr ::std::size_t kField_m_StarConfigs = 0x20u;
    static constexpr ::std::size_t kField_m_BackEquipmentConfigs = 0x28u;
    static constexpr ::std::size_t kField_m_BackRankConfigs = 0x30u;
    static constexpr ::std::size_t kField_m_SpecialModifyConfigs = 0x38u;
    static constexpr ::std::size_t kField_m_ModifyConfigs = 0x40u;
    static constexpr ::std::size_t kField_m_RemarkParamList_k_u_BackingField = 0x48u;
    static constexpr ::std::size_t kField_m_BackExRankConfigs = 0x50u;
    static constexpr ::std::size_t kField_m_Row = 0x58u;
    static constexpr ::std::size_t kField_m_TraitConfigs = 0x60u;
    static constexpr ::std::size_t kField_m_RemarkSource_k_u_BackingField = 0x68u;
    static constexpr ::std::size_t kField_m_Remark_k_u_BackingField = 0x70u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE5ED510u;
    static constexpr ::std::uintptr_t kRva_GetStarConfig = 0xE5EAA00u;
    static constexpr ::std::uintptr_t kRva_GetBackRankConfig = 0xE5EEE70u;
    static constexpr ::std::uintptr_t kRva_GetBackExRankConfig = 0xE5EEF60u;
    static constexpr ::std::uintptr_t kRva_GetBackEquipmentConfig = 0xE5EEFD0u;
    static constexpr ::std::uintptr_t kRva_GetBackEquipmentConfigByRank = 0xE5EF0D0u;
    static constexpr ::std::uintptr_t kRva_GetExpertUnlockChapterID = 0xE5EF1C0u;
    static constexpr ::std::uintptr_t kRva_GetExpertUnlockSectionID = 0xE5EF380u;
    static constexpr ::std::uintptr_t kRva_get_ID = 0xE5DC5E0u;
    static constexpr int kSlot_get_ID = 4;
    static constexpr ::std::uintptr_t kRva_get_AvatarID = 0xE5EF4E0u;
    static constexpr int kSlot_get_AvatarID = 8;
    static constexpr ::std::uintptr_t kRva_get_NameTextID = 0xE5EF530u;
    static constexpr int kSlot_get_NameTextID = 14;
    static constexpr ::std::uintptr_t kRva_get_MaxStar = 0xE5EF5A0u;
    static constexpr ::std::uintptr_t kRva_get_IsExpert = 0xE5EF320u;
    static constexpr int kSlot_get_IsExpert = 7;
    static constexpr ::std::uintptr_t kRva_get_IsInBook = 0xE5EF5F0u;
    static constexpr ::std::uintptr_t kRva_get_IsFakeAvatar = 0xE5EF640u;
    static constexpr ::std::uintptr_t kRva_get_FrontBackType = 0xE5EF6A0u;
    static constexpr int kSlot_get_FrontBackType = 6;
    static constexpr ::std::uintptr_t kRva_get_RowPresetType = 0xE5E9900u;
    static constexpr ::std::uintptr_t kRva_get_IsFront = 0xE5EF710u;
    static constexpr ::std::uintptr_t kRva_get_IsBack = 0xE5EF7B0u;
    static constexpr ::std::uintptr_t kRva_get_IsBoth = 0xE5EF850u;
    static constexpr ::std::uintptr_t kRva_get_IsHealer = 0xE5EF910u;
    static constexpr ::std::uintptr_t kRva_get_IsShield = 0xE5EF970u;
    static constexpr ::std::uintptr_t kRva_get_Rarity = 0xE5C78C0u;
    static constexpr int kSlot_get_Rarity = 5;
    static constexpr ::std::uintptr_t kRva_get_Price = 0xE5DC2E0u;
    static constexpr ::std::uintptr_t kRva_get_TraitIDs = 0xE5CB400u;
    static constexpr int kSlot_get_TraitIDs = 9;
    static constexpr ::std::uintptr_t kRva_get_TraitConfigs = 0xE5C7350u;
    static constexpr ::std::uintptr_t kRva_get_IsChargeBySpeed = 0xE5EF9D0u;
    static constexpr ::std::uintptr_t kRva_get_IsChargeByEnergyBar = 0xE5EFAA0u;
    static constexpr ::std::uintptr_t kRva_get_IsChargeBySP = 0xE5EFB50u;
    static constexpr ::std::uintptr_t kRva_get_IsChargeByHP = 0xE5EFC00u;
    static constexpr ::std::uintptr_t kRva_get_ChargeTypeCount = 0xE5EFCB0u;
    static constexpr ::std::uintptr_t kRva_get_MaxSPIcon = 0xE5EFD10u;
    static constexpr ::std::uintptr_t kRva_get_MiniRoundIconPath = 0xE5EFD60u;
    static constexpr int kSlot_get_MiniRoundIconPath = 12;
    static constexpr ::std::uintptr_t kRva_get_HeadIconPath = 0xE5EFF50u;
    static constexpr int kSlot_get_HeadIconPath = 11;
    static constexpr ::std::uintptr_t kRva_get_RoundIconPath = 0xE5F0140u;
    static constexpr int kSlot_get_RoundIconPath = 13;
    static constexpr ::std::uintptr_t kRva_get_ShopIconPath = 0xE5F0330u;
    static constexpr int kSlot_get_ShopIconPath = 10;
    static constexpr ::std::uintptr_t kRva_get_TeamIconPath = 0xE5F05B0u;
    static constexpr ::std::uintptr_t kRva_get_SpecialAvatarID = 0xE5F07A0u;
    static constexpr ::std::uintptr_t kRva_get_BackRankConfigs = 0xE5F07F0u;
    static constexpr ::std::uintptr_t kRva_get_RankSkillModifyConfigs = 0xE5F0830u;
    static constexpr ::std::uintptr_t kRva_get_SpecialModifyConfigs = 0xE5F0870u;
    static constexpr ::std::uintptr_t kRva_get_BackExRankConfigs = 0xE5F08B0u;
    static constexpr ::std::uintptr_t kRva_get_ModifyConfigs = 0xE5F08F0u;
    static constexpr ::std::uintptr_t kRva_get_AllRankBackEquipmentDesc = 0xE5F0930u;
    static constexpr ::std::uintptr_t kRva_get_Remark = 0xE5F1970u;
    static constexpr ::std::uintptr_t kRva_set_Remark = 0xE5F1980u;
    static constexpr ::std::uintptr_t kRva_get_RemarkSource = 0xE5F1990u;
    static constexpr ::std::uintptr_t kRva_set_RemarkSource = 0xE5F19A0u;
    static constexpr ::std::uintptr_t kRva_get_RemarkParamList = 0xE5F19B0u;
    static constexpr ::std::uintptr_t kRva_set_RemarkParamList = 0xE5F19C0u;
    static constexpr ::std::uintptr_t kRva_m_GetMiniRoundIconPath = 0xE5EFDB0u;
    static constexpr ::std::uintptr_t kRva_m_GetHeadIconPath = 0xE5EFFA0u;
    static constexpr ::std::uintptr_t kRva_m_GetRoundIconPath = 0xE5F0190u;
    static constexpr ::std::uintptr_t kRva_m_GetShopIconPath = 0xE5F0380u;
    static constexpr ::std::uintptr_t kRva_m_GetTeamIconPath = 0xE5F0600u;
    static constexpr ::std::uintptr_t kRva_m_GetAllRankBackEquipmentDesc = 0xE5F0980u;
    static constexpr ::std::uintptr_t kRva_m_InitStarConfigs = 0xE5ED6E0u;
    static constexpr ::std::uintptr_t kRva_m_InitTraitConfigs = 0xE5ED980u;
    static constexpr ::std::uintptr_t kRva_m_InitBackRankConfigs = 0xE5EDBE0u;
    static constexpr ::std::uintptr_t kRva_m_InitRankSkillModifyConfigs = 0xE5EDF50u;
    static constexpr ::std::uintptr_t kRva_m_InitSpecialModifyConfigs = 0xE5EE1F0u;
    static constexpr ::std::uintptr_t kRva_m_InitBackExRankConfigs = 0xE5EE4B0u;
    static constexpr ::std::uintptr_t kRva_m_InitCyreneModifyConfigs = 0xE5EEAF0u;
    static constexpr ::std::uintptr_t kRva_m_InitBackEquipmentConfigs = 0xE5EE860u;
    static constexpr ::std::uintptr_t kRva_m_InitRemarkConfigs = 0xE5EED90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightRoleConfig_TypeDefinitionIndex = 67991u;
#pragma pack(push, 1)
class GridFightRoleConfig : public ::Il2CppObject {
public:
    using u_u_c = ::RPG::Client::GridFightRoleConfig__u_u_c;
    using u_u_c_u_DisplayClass2_0 = ::RPG::Client::GridFightRoleConfig__u_u_c_u_DisplayClass2_0;
    using u_u_c_u_DisplayClass4_0 = ::RPG::Client::GridFightRoleConfig__u_u_c_u_DisplayClass4_0;
    using u_u_c_u_DisplayClass5_0 = ::RPG::Client::GridFightRoleConfig__u_u_c_u_DisplayClass5_0;
    ::Il2CppList<::RPG::Client::GridFightRankSkillModifyConfig*>* m_RankSkillModifyConfigs; // 0x10
    ::RPG::GameCore::AvatarRow* m_AvatarRow; // 0x18
    ::Il2CppList<::RPG::Client::GridFightRoleStarConfig*>* m_StarConfigs; // 0x20
    ::Il2CppList<::RPG::Client::GridFightBackEquipmentConfig*>* m_BackEquipmentConfigs; // 0x28
    ::Il2CppList<::RPG::Client::GridFightBackRankConfig*>* m_BackRankConfigs; // 0x30
    ::Il2CppList<::RPG::Client::GridFightSpecialModifyConfig*>* m_SpecialModifyConfigs; // 0x38
    ::Il2CppList<::RPG::Client::GridFightCyreneModifyConfig*>* m_ModifyConfigs; // 0x40
    ::Il2CppArray<::System::UInt32>* m_RemarkParamList_k_u_BackingField; // 0x48
    ::Il2CppList<::RPG::Client::GridFightBackExRankConfig*>* m_BackExRankConfigs; // 0x50
    ::RPG::GameCore::GridFightRoleConfigRow* m_Row; // 0x58
    ::Il2CppList<::RPG::Client::GridFightTraitConfig*>* m_TraitConfigs; // 0x60
    ::RPG::GameCore::GridFightRoleRemarkParamSource m_RemarkSource_k_u_BackingField; // 0x68
    ::std::uint8_t _pad_0x6C[0x4];
    ::RPG::Client::TextID m_Remark_k_u_BackingField; // 0x70
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::GridFightRoleConfigRow*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE5ED510u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::GridFightRoleConfigRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLECONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GridFightRoleConfigRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLECONFIG_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetStarConfig = ::RPG::Client::GridFightRoleStarConfig* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetStarConfig { static constexpr ::std::uintptr_t rva = 0xE5EAA00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetStarConfig"; using Fn = Fn_GetStarConfig; };
    ::RPG::Client::GridFightRoleStarConfig* GetStarConfig(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLECONFIG_GETSTARCONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightRoleStarConfig* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLECONFIG_GETSTARCONFIG_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetBackRankConfig = ::RPG::Client::GridFightBackRankConfig* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetBackRankConfig { static constexpr ::std::uintptr_t rva = 0xE5EEE70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetBackRankConfig"; using Fn = Fn_GetBackRankConfig; };
    ::RPG::Client::GridFightBackRankConfig* GetBackRankConfig(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLECONFIG_GETBACKRANKCONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightBackRankConfig* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLECONFIG_GETBACKRANKCONFIG_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetBackExRankConfig = ::RPG::Client::GridFightBackExRankConfig* (*)(void*, const ::MethodInfo*);
    struct Hook_GetBackExRankConfig { static constexpr ::std::uintptr_t rva = 0xE5EEF60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetBackExRankConfig"; using Fn = Fn_GetBackExRankConfig; };
    ::RPG::Client::GridFightBackExRankConfig* GetBackExRankConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLECONFIG_GETBACKEXRANKCONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightBackExRankConfig* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLECONFIG_GETBACKEXRANKCONFIG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetBackEquipmentConfig = ::RPG::Client::GridFightBackEquipmentConfig* (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetBackEquipmentConfig { static constexpr ::std::uintptr_t rva = 0xE5EEFD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetBackEquipmentConfig"; using Fn = Fn_GetBackEquipmentConfig; };
    ::RPG::Client::GridFightBackEquipmentConfig* GetBackEquipmentConfig(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLECONFIG_GETBACKEQUIPMENTCONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightBackEquipmentConfig* (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLECONFIG_GETBACKEQUIPMENTCONFIG_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetBackEquipmentConfigByRank = ::RPG::Client::GridFightBackEquipmentConfig* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetBackEquipmentConfigByRank { static constexpr ::std::uintptr_t rva = 0xE5EF0D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetBackEquipmentConfigByRank"; using Fn = Fn_GetBackEquipmentConfigByRank; };
    ::RPG::Client::GridFightBackEquipmentConfig* GetBackEquipmentConfigByRank(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLECONFIG_GETBACKEQUIPMENTCONFIGBYRANK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightBackEquipmentConfig* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLECONFIG_GETBACKEQUIPMENTCONFIGBYRANK_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetExpertUnlockChapterID = ::System::UInt32 (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GetExpertUnlockChapterID { static constexpr ::std::uintptr_t rva = 0xE5EF1C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetExpertUnlockChapterID"; using Fn = Fn_GetExpertUnlockChapterID; };
    ::System::UInt32 GetExpertUnlockChapterID(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLECONFIG_GETEXPERTUNLOCKCHAPTERID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLECONFIG_GETEXPERTUNLOCKCHAPTERID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetExpertUnlockSectionID = ::System::UInt32 (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GetExpertUnlockSectionID { static constexpr ::std::uintptr_t rva = 0xE5EF380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetExpertUnlockSectionID"; using Fn = Fn_GetExpertUnlockSectionID; };
    ::System::UInt32 GetExpertUnlockSectionID(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLECONFIG_GETEXPERTUNLOCKSECTIONID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLECONFIG_GETEXPERTUNLOCKSECTIONID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ID { static constexpr ::std::uintptr_t rva = 0xE5DC5E0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_ID"; using Fn = Fn_get_ID; };
    ::System::UInt32 get_ID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLECONFIG_GET_ID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLECONFIG_GET_ID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_ID() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_get_AvatarID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_AvatarID { static constexpr ::std::uintptr_t rva = 0xE5EF4E0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "get_AvatarID"; using Fn = Fn_get_AvatarID; };
    ::System::UInt32 get_AvatarID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLECONFIG_GET_AVATARID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLECONFIG_GET_AVATARID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_AvatarID() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_get_NameTextID = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_NameTextID { static constexpr ::std::uintptr_t rva = 0xE5EF530u; static constexpr int slot = 14; static constexpr ::std::string_view name = "get_NameTextID"; using Fn = Fn_get_NameTextID; };
    ::RPG::Client::TextID get_NameTextID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLECONFIG_GET_NAMETEXTID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLECONFIG_GET_NAMETEXTID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::TextID CallVirtual_get_NameTextID() {
        return ::unitysdk::invoke_virtual<::RPG::Client::TextID>(reinterpret_cast<::Il2CppObject*>(this), 14);
    }
    using Fn_get_MaxStar = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MaxStar { static constexpr ::std::uintptr_t rva = 0xE5EF5A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MaxStar"; using Fn = Fn_get_MaxStar; };
    ::System::UInt32 get_MaxStar(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLECONFIG_GET_MAXSTAR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLECONFIG_GET_MAXSTAR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsExpert = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsExpert { static constexpr ::std::uintptr_t rva = 0xE5EF320u; static constexpr int slot = 7; static constexpr ::std::string_view name = "get_IsExpert"; using Fn = Fn_get_IsExpert; };
    ::System::Boolean get_IsExpert(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLECONFIG_GET_ISEXPERT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLECONFIG_GET_ISEXPERT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsExpert() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_get_IsInBook = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsInBook { static constexpr ::std::uintptr_t rva = 0xE5EF5F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsInBook"; using Fn = Fn_get_IsInBook; };
    ::System::Boolean get_IsInBook(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLECONFIG_GET_ISINBOOK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLECONFIG_GET_ISINBOOK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsFakeAvatar = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsFakeAvatar { static constexpr ::std::uintptr_t rva = 0xE5EF640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsFakeAvatar"; using Fn = Fn_get_IsFakeAvatar; };
    ::System::Boolean get_IsFakeAvatar(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLECONFIG_GET_ISFAKEAVATAR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLECONFIG_GET_ISFAKEAVATAR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_FrontBackType = ::RPG::GameCore::GridFightPreset (*)(void*, const ::MethodInfo*);
    struct Hook_get_FrontBackType { static constexpr ::std::uintptr_t rva = 0xE5EF6A0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_FrontBackType"; using Fn = Fn_get_FrontBackType; };
    ::RPG::GameCore::GridFightPreset get_FrontBackType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLECONFIG_GET_FRONTBACKTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GridFightPreset (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLECONFIG_GET_FRONTBACKTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::GridFightPreset CallVirtual_get_FrontBackType() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::GridFightPreset>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_get_RowPresetType = ::RPG::GameCore::GridFightPreset (*)(void*, const ::MethodInfo*);
    struct Hook_get_RowPresetType { static constexpr ::std::uintptr_t rva = 0xE5E9900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RowPresetType"; using Fn = Fn_get_RowPresetType; };
    ::RPG::GameCore::GridFightPreset get_RowPresetType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLECONFIG_GET_ROWPRESETTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GridFightPreset (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLECONFIG_GET_ROWPRESETTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsFront = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsFront { static constexpr ::std::uintptr_t rva = 0xE5EF710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsFront"; using Fn = Fn_get_IsFront; };
    ::System::Boolean get_IsFront(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLECONFIG_GET_ISFRONT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLECONFIG_GET_ISFRONT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsBack = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsBack { static constexpr ::std::uintptr_t rva = 0xE5EF7B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsBack"; using Fn = Fn_get_IsBack; };
    ::System::Boolean get_IsBack(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLECONFIG_GET_ISBACK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLECONFIG_GET_ISBACK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsBoth = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsBoth { static constexpr ::std::uintptr_t rva = 0xE5EF850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsBoth"; using Fn = Fn_get_IsBoth; };
    ::System::Boolean get_IsBoth(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLECONFIG_GET_ISBOTH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLECONFIG_GET_ISBOTH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsHealer = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsHealer { static constexpr ::std::uintptr_t rva = 0xE5EF910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsHealer"; using Fn = Fn_get_IsHealer; };
    ::System::Boolean get_IsHealer(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLECONFIG_GET_ISHEALER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLECONFIG_GET_ISHEALER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsShield = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsShield { static constexpr ::std::uintptr_t rva = 0xE5EF970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsShield"; using Fn = Fn_get_IsShield; };
    ::System::Boolean get_IsShield(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLECONFIG_GET_ISSHIELD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLECONFIG_GET_ISSHIELD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Rarity = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Rarity { static constexpr ::std::uintptr_t rva = 0xE5C78C0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_Rarity"; using Fn = Fn_get_Rarity; };
    ::System::UInt32 get_Rarity(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLECONFIG_GET_RARITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLECONFIG_GET_RARITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_Rarity() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_get_Price = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Price { static constexpr ::std::uintptr_t rva = 0xE5DC2E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Price"; using Fn = Fn_get_Price; };
    ::System::UInt32 get_Price(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLECONFIG_GET_PRICE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLECONFIG_GET_PRICE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TraitIDs = ::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TraitIDs { static constexpr ::std::uintptr_t rva = 0xE5CB400u; static constexpr int slot = 9; static constexpr ::std::string_view name = "get_TraitIDs"; using Fn = Fn_get_TraitIDs; };
    ::Il2CppArray<::System::UInt32>* get_TraitIDs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLECONFIG_GET_TRAITIDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLECONFIG_GET_TRAITIDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppArray<::System::UInt32>* CallVirtual_get_TraitIDs() {
        return ::unitysdk::invoke_virtual<::Il2CppArray<::System::UInt32>*>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_get_TraitConfigs = ::Il2CppList<::RPG::Client::GridFightTraitConfig*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TraitConfigs { static constexpr ::std::uintptr_t rva = 0xE5C7350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TraitConfigs"; using Fn = Fn_get_TraitConfigs; };
    ::Il2CppList<::RPG::Client::GridFightTraitConfig*>* get_TraitConfigs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLECONFIG_GET_TRAITCONFIGS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::GridFightTraitConfig*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLECONFIG_GET_TRAITCONFIGS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsChargeBySpeed = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsChargeBySpeed { static constexpr ::std::uintptr_t rva = 0xE5EF9D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsChargeBySpeed"; using Fn = Fn_get_IsChargeBySpeed; };
    ::System::Boolean get_IsChargeBySpeed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLECONFIG_GET_ISCHARGEBYSPEED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLECONFIG_GET_ISCHARGEBYSPEED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsChargeByEnergyBar = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsChargeByEnergyBar { static constexpr ::std::uintptr_t rva = 0xE5EFAA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsChargeByEnergyBar"; using Fn = Fn_get_IsChargeByEnergyBar; };
    ::System::Boolean get_IsChargeByEnergyBar(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLECONFIG_GET_ISCHARGEBYENERGYBAR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLECONFIG_GET_ISCHARGEBYENERGYBAR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsChargeBySP = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsChargeBySP { static constexpr ::std::uintptr_t rva = 0xE5EFB50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsChargeBySP"; using Fn = Fn_get_IsChargeBySP; };
    ::System::Boolean get_IsChargeBySP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLECONFIG_GET_ISCHARGEBYSP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLECONFIG_GET_ISCHARGEBYSP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsChargeByHP = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsChargeByHP { static constexpr ::std::uintptr_t rva = 0xE5EFC00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsChargeByHP"; using Fn = Fn_get_IsChargeByHP; };
    ::System::Boolean get_IsChargeByHP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLECONFIG_GET_ISCHARGEBYHP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLECONFIG_GET_ISCHARGEBYHP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ChargeTypeCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ChargeTypeCount { static constexpr ::std::uintptr_t rva = 0xE5EFCB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ChargeTypeCount"; using Fn = Fn_get_ChargeTypeCount; };
    ::System::Int32 get_ChargeTypeCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLECONFIG_GET_CHARGETYPECOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLECONFIG_GET_CHARGETYPECOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MaxSPIcon = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MaxSPIcon { static constexpr ::std::uintptr_t rva = 0xE5EFD10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MaxSPIcon"; using Fn = Fn_get_MaxSPIcon; };
    ::System::String* get_MaxSPIcon(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLECONFIG_GET_MAXSPICON_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLECONFIG_GET_MAXSPICON_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MiniRoundIconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MiniRoundIconPath { static constexpr ::std::uintptr_t rva = 0xE5EFD60u; static constexpr int slot = 12; static constexpr ::std::string_view name = "get_MiniRoundIconPath"; using Fn = Fn_get_MiniRoundIconPath; };
    ::System::String* get_MiniRoundIconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLECONFIG_GET_MINIROUNDICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLECONFIG_GET_MINIROUNDICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_MiniRoundIconPath() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_get_HeadIconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_HeadIconPath { static constexpr ::std::uintptr_t rva = 0xE5EFF50u; static constexpr int slot = 11; static constexpr ::std::string_view name = "get_HeadIconPath"; using Fn = Fn_get_HeadIconPath; };
    ::System::String* get_HeadIconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLECONFIG_GET_HEADICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLECONFIG_GET_HEADICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_HeadIconPath() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_get_RoundIconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RoundIconPath { static constexpr ::std::uintptr_t rva = 0xE5F0140u; static constexpr int slot = 13; static constexpr ::std::string_view name = "get_RoundIconPath"; using Fn = Fn_get_RoundIconPath; };
    ::System::String* get_RoundIconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLECONFIG_GET_ROUNDICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLECONFIG_GET_ROUNDICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_RoundIconPath() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_get_ShopIconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ShopIconPath { static constexpr ::std::uintptr_t rva = 0xE5F0330u; static constexpr int slot = 10; static constexpr ::std::string_view name = "get_ShopIconPath"; using Fn = Fn_get_ShopIconPath; };
    ::System::String* get_ShopIconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLECONFIG_GET_SHOPICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLECONFIG_GET_SHOPICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_ShopIconPath() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_get_TeamIconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TeamIconPath { static constexpr ::std::uintptr_t rva = 0xE5F05B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TeamIconPath"; using Fn = Fn_get_TeamIconPath; };
    ::System::String* get_TeamIconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLECONFIG_GET_TEAMICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLECONFIG_GET_TEAMICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SpecialAvatarID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_SpecialAvatarID { static constexpr ::std::uintptr_t rva = 0xE5F07A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SpecialAvatarID"; using Fn = Fn_get_SpecialAvatarID; };
    ::System::UInt32 get_SpecialAvatarID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLECONFIG_GET_SPECIALAVATARID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLECONFIG_GET_SPECIALAVATARID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BackRankConfigs = ::Il2CppList<::RPG::Client::GridFightBackRankConfig*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BackRankConfigs { static constexpr ::std::uintptr_t rva = 0xE5F07F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BackRankConfigs"; using Fn = Fn_get_BackRankConfigs; };
    ::Il2CppList<::RPG::Client::GridFightBackRankConfig*>* get_BackRankConfigs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLECONFIG_GET_BACKRANKCONFIGS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::GridFightBackRankConfig*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLECONFIG_GET_BACKRANKCONFIGS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RankSkillModifyConfigs = ::Il2CppList<::RPG::Client::GridFightRankSkillModifyConfig*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RankSkillModifyConfigs { static constexpr ::std::uintptr_t rva = 0xE5F0830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RankSkillModifyConfigs"; using Fn = Fn_get_RankSkillModifyConfigs; };
    ::Il2CppList<::RPG::Client::GridFightRankSkillModifyConfig*>* get_RankSkillModifyConfigs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLECONFIG_GET_RANKSKILLMODIFYCONFIGS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::GridFightRankSkillModifyConfig*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLECONFIG_GET_RANKSKILLMODIFYCONFIGS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SpecialModifyConfigs = ::Il2CppList<::RPG::Client::GridFightSpecialModifyConfig*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SpecialModifyConfigs { static constexpr ::std::uintptr_t rva = 0xE5F0870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SpecialModifyConfigs"; using Fn = Fn_get_SpecialModifyConfigs; };
    ::Il2CppList<::RPG::Client::GridFightSpecialModifyConfig*>* get_SpecialModifyConfigs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLECONFIG_GET_SPECIALMODIFYCONFIGS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::GridFightSpecialModifyConfig*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLECONFIG_GET_SPECIALMODIFYCONFIGS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BackExRankConfigs = ::Il2CppList<::RPG::Client::GridFightBackExRankConfig*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BackExRankConfigs { static constexpr ::std::uintptr_t rva = 0xE5F08B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BackExRankConfigs"; using Fn = Fn_get_BackExRankConfigs; };
    ::Il2CppList<::RPG::Client::GridFightBackExRankConfig*>* get_BackExRankConfigs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLECONFIG_GET_BACKEXRANKCONFIGS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::GridFightBackExRankConfig*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLECONFIG_GET_BACKEXRANKCONFIGS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ModifyConfigs = ::Il2CppList<::RPG::Client::GridFightCyreneModifyConfig*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ModifyConfigs { static constexpr ::std::uintptr_t rva = 0xE5F08F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ModifyConfigs"; using Fn = Fn_get_ModifyConfigs; };
    ::Il2CppList<::RPG::Client::GridFightCyreneModifyConfig*>* get_ModifyConfigs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLECONFIG_GET_MODIFYCONFIGS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::GridFightCyreneModifyConfig*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLECONFIG_GET_MODIFYCONFIGS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AllRankBackEquipmentDesc = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AllRankBackEquipmentDesc { static constexpr ::std::uintptr_t rva = 0xE5F0930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AllRankBackEquipmentDesc"; using Fn = Fn_get_AllRankBackEquipmentDesc; };
    ::System::String* get_AllRankBackEquipmentDesc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLECONFIG_GET_ALLRANKBACKEQUIPMENTDESC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLECONFIG_GET_ALLRANKBACKEQUIPMENTDESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Remark = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Remark { static constexpr ::std::uintptr_t rva = 0xE5F1970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Remark"; using Fn = Fn_get_Remark; };
    ::RPG::Client::TextID get_Remark(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLECONFIG_GET_REMARK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLECONFIG_GET_REMARK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Remark = ::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_set_Remark { static constexpr ::std::uintptr_t rva = 0xE5F1980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Remark"; using Fn = Fn_set_Remark; };
    ::System::Void set_Remark(::RPG::Client::TextID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLECONFIG_SET_REMARK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLECONFIG_SET_REMARK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RemarkSource = ::RPG::GameCore::GridFightRoleRemarkParamSource (*)(void*, const ::MethodInfo*);
    struct Hook_get_RemarkSource { static constexpr ::std::uintptr_t rva = 0xE5F1990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RemarkSource"; using Fn = Fn_get_RemarkSource; };
    ::RPG::GameCore::GridFightRoleRemarkParamSource get_RemarkSource(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLECONFIG_GET_REMARKSOURCE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GridFightRoleRemarkParamSource (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLECONFIG_GET_REMARKSOURCE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RemarkSource = ::System::Void (*)(void*, ::RPG::GameCore::GridFightRoleRemarkParamSource, const ::MethodInfo*);
    struct Hook_set_RemarkSource { static constexpr ::std::uintptr_t rva = 0xE5F19A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RemarkSource"; using Fn = Fn_set_RemarkSource; };
    ::System::Void set_RemarkSource(::RPG::GameCore::GridFightRoleRemarkParamSource a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLECONFIG_SET_REMARKSOURCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GridFightRoleRemarkParamSource, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLECONFIG_SET_REMARKSOURCE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RemarkParamList = ::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RemarkParamList { static constexpr ::std::uintptr_t rva = 0xE5F19B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RemarkParamList"; using Fn = Fn_get_RemarkParamList; };
    ::Il2CppArray<::System::UInt32>* get_RemarkParamList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLECONFIG_GET_REMARKPARAMLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLECONFIG_GET_REMARKPARAMLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RemarkParamList = ::System::Void (*)(void*, ::Il2CppArray<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_set_RemarkParamList { static constexpr ::std::uintptr_t rva = 0xE5F19C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RemarkParamList"; using Fn = Fn_set_RemarkParamList; };
    ::System::Void set_RemarkParamList(::Il2CppArray<::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLECONFIG_SET_REMARKPARAMLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLECONFIG_SET_REMARKPARAMLIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetMiniRoundIconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetMiniRoundIconPath { static constexpr ::std::uintptr_t rva = 0xE5EFDB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetMiniRoundIconPath"; using Fn = Fn_m_GetMiniRoundIconPath; };
    ::System::String* m_GetMiniRoundIconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLECONFIG_GETMINIROUNDICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLECONFIG_GETMINIROUNDICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetHeadIconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetHeadIconPath { static constexpr ::std::uintptr_t rva = 0xE5EFFA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetHeadIconPath"; using Fn = Fn_m_GetHeadIconPath; };
    ::System::String* m_GetHeadIconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLECONFIG_GETHEADICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLECONFIG_GETHEADICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetRoundIconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetRoundIconPath { static constexpr ::std::uintptr_t rva = 0xE5F0190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetRoundIconPath"; using Fn = Fn_m_GetRoundIconPath; };
    ::System::String* m_GetRoundIconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLECONFIG_GETROUNDICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLECONFIG_GETROUNDICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetShopIconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetShopIconPath { static constexpr ::std::uintptr_t rva = 0xE5F0380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetShopIconPath"; using Fn = Fn_m_GetShopIconPath; };
    ::System::String* m_GetShopIconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLECONFIG_GETSHOPICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLECONFIG_GETSHOPICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetTeamIconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetTeamIconPath { static constexpr ::std::uintptr_t rva = 0xE5F0600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetTeamIconPath"; using Fn = Fn_m_GetTeamIconPath; };
    ::System::String* m_GetTeamIconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLECONFIG_GETTEAMICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLECONFIG_GETTEAMICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetAllRankBackEquipmentDesc = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetAllRankBackEquipmentDesc { static constexpr ::std::uintptr_t rva = 0xE5F0980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetAllRankBackEquipmentDesc"; using Fn = Fn_m_GetAllRankBackEquipmentDesc; };
    ::System::String* m_GetAllRankBackEquipmentDesc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLECONFIG_GETALLRANKBACKEQUIPMENTDESC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLECONFIG_GETALLRANKBACKEQUIPMENTDESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_InitStarConfigs = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitStarConfigs { static constexpr ::std::uintptr_t rva = 0xE5ED6E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitStarConfigs"; using Fn = Fn_m_InitStarConfigs; };
    ::System::Void m_InitStarConfigs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLECONFIG_INITSTARCONFIGS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLECONFIG_INITSTARCONFIGS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_InitTraitConfigs = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitTraitConfigs { static constexpr ::std::uintptr_t rva = 0xE5ED980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitTraitConfigs"; using Fn = Fn_m_InitTraitConfigs; };
    ::System::Void m_InitTraitConfigs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLECONFIG_INITTRAITCONFIGS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLECONFIG_INITTRAITCONFIGS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_InitBackRankConfigs = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitBackRankConfigs { static constexpr ::std::uintptr_t rva = 0xE5EDBE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitBackRankConfigs"; using Fn = Fn_m_InitBackRankConfigs; };
    ::System::Void m_InitBackRankConfigs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLECONFIG_INITBACKRANKCONFIGS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLECONFIG_INITBACKRANKCONFIGS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_InitRankSkillModifyConfigs = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitRankSkillModifyConfigs { static constexpr ::std::uintptr_t rva = 0xE5EDF50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitRankSkillModifyConfigs"; using Fn = Fn_m_InitRankSkillModifyConfigs; };
    ::System::Void m_InitRankSkillModifyConfigs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLECONFIG_INITRANKSKILLMODIFYCONFIGS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLECONFIG_INITRANKSKILLMODIFYCONFIGS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_InitSpecialModifyConfigs = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitSpecialModifyConfigs { static constexpr ::std::uintptr_t rva = 0xE5EE1F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitSpecialModifyConfigs"; using Fn = Fn_m_InitSpecialModifyConfigs; };
    ::System::Void m_InitSpecialModifyConfigs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLECONFIG_INITSPECIALMODIFYCONFIGS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLECONFIG_INITSPECIALMODIFYCONFIGS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_InitBackExRankConfigs = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitBackExRankConfigs { static constexpr ::std::uintptr_t rva = 0xE5EE4B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitBackExRankConfigs"; using Fn = Fn_m_InitBackExRankConfigs; };
    ::System::Void m_InitBackExRankConfigs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLECONFIG_INITBACKEXRANKCONFIGS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLECONFIG_INITBACKEXRANKCONFIGS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_InitCyreneModifyConfigs = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitCyreneModifyConfigs { static constexpr ::std::uintptr_t rva = 0xE5EEAF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitCyreneModifyConfigs"; using Fn = Fn_m_InitCyreneModifyConfigs; };
    ::System::Void m_InitCyreneModifyConfigs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLECONFIG_INITCYRENEMODIFYCONFIGS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLECONFIG_INITCYRENEMODIFYCONFIGS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_InitBackEquipmentConfigs = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitBackEquipmentConfigs { static constexpr ::std::uintptr_t rva = 0xE5EE860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitBackEquipmentConfigs"; using Fn = Fn_m_InitBackEquipmentConfigs; };
    ::System::Void m_InitBackEquipmentConfigs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLECONFIG_INITBACKEQUIPMENTCONFIGS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLECONFIG_INITBACKEQUIPMENTCONFIGS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_InitRemarkConfigs = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitRemarkConfigs { static constexpr ::std::uintptr_t rva = 0xE5EED90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitRemarkConfigs"; using Fn = Fn_m_InitRemarkConfigs; };
    ::System::Void m_InitRemarkConfigs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLECONFIG_INITREMARKCONFIGS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLECONFIG_INITREMARKCONFIGS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightRoleConfig) == 0x80, "GridFightRoleConfig size mismatch");
static_assert(offsetof(GridFightRoleConfig, m_RankSkillModifyConfigs) == 0x10, "GridFightRoleConfig.m_RankSkillModifyConfigs offset mismatch");
static_assert(offsetof(GridFightRoleConfig, m_AvatarRow) == 0x18, "GridFightRoleConfig.m_AvatarRow offset mismatch");
static_assert(offsetof(GridFightRoleConfig, m_StarConfigs) == 0x20, "GridFightRoleConfig.m_StarConfigs offset mismatch");
static_assert(offsetof(GridFightRoleConfig, m_BackEquipmentConfigs) == 0x28, "GridFightRoleConfig.m_BackEquipmentConfigs offset mismatch");
static_assert(offsetof(GridFightRoleConfig, m_BackRankConfigs) == 0x30, "GridFightRoleConfig.m_BackRankConfigs offset mismatch");
static_assert(offsetof(GridFightRoleConfig, m_SpecialModifyConfigs) == 0x38, "GridFightRoleConfig.m_SpecialModifyConfigs offset mismatch");
static_assert(offsetof(GridFightRoleConfig, m_ModifyConfigs) == 0x40, "GridFightRoleConfig.m_ModifyConfigs offset mismatch");
static_assert(offsetof(GridFightRoleConfig, m_RemarkParamList_k_u_BackingField) == 0x48, "GridFightRoleConfig.m_RemarkParamList_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightRoleConfig, m_BackExRankConfigs) == 0x50, "GridFightRoleConfig.m_BackExRankConfigs offset mismatch");
static_assert(offsetof(GridFightRoleConfig, m_Row) == 0x58, "GridFightRoleConfig.m_Row offset mismatch");
static_assert(offsetof(GridFightRoleConfig, m_TraitConfigs) == 0x60, "GridFightRoleConfig.m_TraitConfigs offset mismatch");
static_assert(offsetof(GridFightRoleConfig, m_RemarkSource_k_u_BackingField) == 0x68, "GridFightRoleConfig.m_RemarkSource_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightRoleConfig, m_Remark_k_u_BackingField) == 0x70, "GridFightRoleConfig.m_Remark_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
