#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_DICECOMBAT_DICECOMBATSTAGEINFO_CTOR_OFFSET UNITYSDK_OFFSET(0xDEF1810)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATSTAGEINFO_CREATE_OFFSET UNITYSDK_OFFSET(0xDEF15A0)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATSTAGEINFO_GET_PLAYERINITAVATARINFO_OFFSET UNITYSDK_OFFSET(0xDEF1840)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATSTAGEINFO_GET_ENEMYNAME_OFFSET UNITYSDK_OFFSET(0xDEE05F0)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATSTAGEINFO_GET_ENEMYICONPATH_OFFSET UNITYSDK_OFFSET(0xDEF1B00)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATSTAGEINFO_GET_ENEMYPROGRESSICONPATH_OFFSET UNITYSDK_OFFSET(0xDEF1C00)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATSTAGEINFO_GET_ENEMYAVATARINFO_OFFSET UNITYSDK_OFFSET(0xDEF1C60)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATSTAGEINFO_SET_ENEMYAVATARINFO_OFFSET UNITYSDK_OFFSET(0xDEF1C70)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATSTAGEINFO_GET_HASSPECIALRULE_OFFSET UNITYSDK_OFFSET(0xDEF1C80)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATSTAGEINFO_GET_SPECIALRULEGROUPDATAS_OFFSET UNITYSDK_OFFSET(0xDEF1D40)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATSTAGEINFO_GET_ISDONE_OFFSET UNITYSDK_OFFSET(0xDEEA4E0)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATSTAGEINFO_GET_ISREWARDTAKEN_OFFSET UNITYSDK_OFFSET(0xDEF1DD0)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATSTAGEINFO_GET_ISPRESETSTAGE_OFFSET UNITYSDK_OFFSET(0xDEF1F50)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATSTAGEINFO_CHECKPRESETSTAGESKIP_OFFSET UNITYSDK_OFFSET(0xDEF1FA0)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATSTAGEINFO_SETNOTINACTIVITYENEMYNAME_OFFSET UNITYSDK_OFFSET(0xDEF20F0)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATSTAGEINFO_GET_STAGEID_OFFSET UNITYSDK_OFFSET(0xDEF1F00)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATSTAGEINFO_GET_ENEMYAVATARID_OFFSET UNITYSDK_OFFSET(0xDEF2150)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATSTAGEINFO_GET_ENEMYAVATARLEVEL_OFFSET UNITYSDK_OFFSET(0xDEF21A0)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATSTAGEINFO_GET_REWARDID_OFFSET UNITYSDK_OFFSET(0xDEF21F0)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATSTAGEINFO_GET_HARDLEVEL_OFFSET UNITYSDK_OFFSET(0xDEF2240)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATSTAGEINFO_GET_FIRSTTYPE_OFFSET UNITYSDK_OFFSET(0xDEF2290)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATSTAGEINFO_GET_RECOMMENDAVATARLIST_OFFSET UNITYSDK_OFFSET(0xDEF22E0)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATSTAGEINFO_GET_BANNEDAVATARLIST_OFFSET UNITYSDK_OFFSET(0xDEF2330)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATSTAGEINFO_GET_ISCAMPAIGN_OFFSET UNITYSDK_OFFSET(0xDEF1A30)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATSTAGEINFO_GET_SUBMISSONID_OFFSET UNITYSDK_OFFSET(0xDEF1D80)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATSTAGEINFO_GET_GROUPENTITYID_OFFSET UNITYSDK_OFFSET(0xDEF2380)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATSTAGEINFO_GET_ENEMYMAINPAGEIMGPATH_OFFSET UNITYSDK_OFFSET(0xDEF23E0)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATSTAGEINFO_GET_ENEMYMAINPAGESILHOUETTEPATH_OFFSET UNITYSDK_OFFSET(0xDEF2440)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATSTAGEINFO_GET_CAMPAIGNPROGRESS_OFFSET UNITYSDK_OFFSET(0xDEF24A0)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATSTAGEINFO_GET_CAMPAIGNPROGRESSTITLE_OFFSET UNITYSDK_OFFSET(0xDEF2500)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATSTAGEINFO_GET_ENTERPROGRESSBOAST_OFFSET UNITYSDK_OFFSET(0xDEF2580)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATSTAGEINFO_GET_LOSEBATTLEBOAST_OFFSET UNITYSDK_OFFSET(0xDEF2600)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATSTAGEINFO_GET_WINBATTLEBOAST_OFFSET UNITYSDK_OFFSET(0xDEF2680)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATSTAGEINFO_GET_EXITPROGRESSBOAST_OFFSET UNITYSDK_OFFSET(0xDEF2700)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATSTAGEINFO_GET_EXITMAINPAGEONFINISH_OFFSET UNITYSDK_OFFSET(0xDEF2780)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATSTAGEINFO_GET_MUSTLOSE_OFFSET UNITYSDK_OFFSET(0xDEF27E0)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATSTAGEINFO_GET_DICECOMBATMODULE_OFFSET UNITYSDK_OFFSET(0xDEF1A80)

namespace RPG::Client::DiceCombat {
namespace offsets {
struct DiceCombatStageInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79663u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_EnemyAvatarInfo_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_SpecialRuleGroupDatas = 0x18u;
    static constexpr ::std::size_t kField_m_PresetPlayerAvatarInfo = 0x20u;
    static constexpr ::std::size_t kField_m_PresetRow = 0x28u;
    static constexpr ::std::size_t kField_m_CampaignRow = 0x30u;
    static constexpr ::std::size_t kField_m_StageRow = 0x38u;
    static constexpr ::std::size_t kField_m_NotInActivityEnemyName = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDEF1810u;
    static constexpr ::std::uintptr_t kRva_Create = 0xDEF15A0u;
    static constexpr ::std::uintptr_t kRva_get_PlayerInitAvatarInfo = 0xDEF1840u;
    static constexpr ::std::uintptr_t kRva_get_EnemyName = 0xDEE05F0u;
    static constexpr ::std::uintptr_t kRva_get_EnemyIconPath = 0xDEF1B00u;
    static constexpr ::std::uintptr_t kRva_get_EnemyProgressIconPath = 0xDEF1C00u;
    static constexpr ::std::uintptr_t kRva_get_EnemyAvatarInfo = 0xDEF1C60u;
    static constexpr ::std::uintptr_t kRva_set_EnemyAvatarInfo = 0xDEF1C70u;
    static constexpr ::std::uintptr_t kRva_get_HasSpecialRule = 0xDEF1C80u;
    static constexpr ::std::uintptr_t kRva_get_SpecialRuleGroupDatas = 0xDEF1D40u;
    static constexpr ::std::uintptr_t kRva_get_IsDone = 0xDEEA4E0u;
    static constexpr ::std::uintptr_t kRva_get_IsRewardTaken = 0xDEF1DD0u;
    static constexpr ::std::uintptr_t kRva_get_IsPresetStage = 0xDEF1F50u;
    static constexpr ::std::uintptr_t kRva_CheckPresetStageSkip = 0xDEF1FA0u;
    static constexpr ::std::uintptr_t kRva_SetNotInActivityEnemyName = 0xDEF20F0u;
    static constexpr ::std::uintptr_t kRva_get_StageID = 0xDEF1F00u;
    static constexpr int kSlot_get_StageID = 4;
    static constexpr ::std::uintptr_t kRva_get_EnemyAvatarID = 0xDEF2150u;
    static constexpr ::std::uintptr_t kRva_get_EnemyAvatarLevel = 0xDEF21A0u;
    static constexpr ::std::uintptr_t kRva_get_RewardID = 0xDEF21F0u;
    static constexpr ::std::uintptr_t kRva_get_HardLevel = 0xDEF2240u;
    static constexpr ::std::uintptr_t kRva_get_FirstType = 0xDEF2290u;
    static constexpr ::std::uintptr_t kRva_get_RecommendAvatarList = 0xDEF22E0u;
    static constexpr int kSlot_get_RecommendAvatarList = 5;
    static constexpr ::std::uintptr_t kRva_get_BannedAvatarList = 0xDEF2330u;
    static constexpr int kSlot_get_BannedAvatarList = 6;
    static constexpr ::std::uintptr_t kRva_get_IsCampaign = 0xDEF1A30u;
    static constexpr ::std::uintptr_t kRva_get_SubMissonID = 0xDEF1D80u;
    static constexpr ::std::uintptr_t kRva_get_GroupEntityID = 0xDEF2380u;
    static constexpr ::std::uintptr_t kRva_get_EnemyMainPageImgPath = 0xDEF23E0u;
    static constexpr ::std::uintptr_t kRva_get_EnemyMainPageSilhouettePath = 0xDEF2440u;
    static constexpr ::std::uintptr_t kRva_get_CampaignProgress = 0xDEF24A0u;
    static constexpr ::std::uintptr_t kRva_get_CampaignProgressTitle = 0xDEF2500u;
    static constexpr ::std::uintptr_t kRva_get_EnterProgressBoast = 0xDEF2580u;
    static constexpr ::std::uintptr_t kRva_get_LoseBattleBoast = 0xDEF2600u;
    static constexpr ::std::uintptr_t kRva_get_WinBattleBoast = 0xDEF2680u;
    static constexpr ::std::uintptr_t kRva_get_ExitProgressBoast = 0xDEF2700u;
    static constexpr ::std::uintptr_t kRva_get_ExitMainPageOnFinish = 0xDEF2780u;
    static constexpr ::std::uintptr_t kRva_get_MustLose = 0xDEF27E0u;
    static constexpr ::std::uintptr_t kRva_get_u_DiceCombatModule = 0xDEF1A80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DiceCombatStageInfo_TypeDefinitionIndex = 79663u;
#pragma pack(push, 1)
class DiceCombatStageInfo : public ::Il2CppObject {
public:
    ::RPG::Client::DiceCombat::DiceCombatConfigAvatarInfo* m_EnemyAvatarInfo_k_u_BackingField; // 0x10
    ::Il2CppList<::RPG::Client::DiceCombat::DiceCombatSpecialRuleGroupData*>* m_SpecialRuleGroupDatas; // 0x18
    ::RPG::Client::DiceCombat::DiceCombatConfigAvatarInfo* m_PresetPlayerAvatarInfo; // 0x20
    ::GDPGBLHPJNO* m_PresetRow; // 0x28
    ::RPG::GameCore::DiceCombatCampaignConfigRow* m_CampaignRow; // 0x30
    ::RPG::GameCore::ActivityDiceCombatStageRow* m_StageRow; // 0x38
    ::RPG::Client::TextID m_NotInActivityEnemyName; // 0x40
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDEF1810u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATSTAGEINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATSTAGEINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::DiceCombat::DiceCombatStageInfo* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xDEF15A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::DiceCombat::DiceCombatStageInfo* Create(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATSTAGEINFO_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::DiceCombat::DiceCombatStageInfo* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATSTAGEINFO_CREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_PlayerInitAvatarInfo = ::RPG::Client::DiceCombat::IDiceCombatAvatarInfo* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PlayerInitAvatarInfo { static constexpr ::std::uintptr_t rva = 0xDEF1840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PlayerInitAvatarInfo"; using Fn = Fn_get_PlayerInitAvatarInfo; };
    ::RPG::Client::DiceCombat::IDiceCombatAvatarInfo* get_PlayerInitAvatarInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATSTAGEINFO_GET_PLAYERINITAVATARINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::DiceCombat::IDiceCombatAvatarInfo* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATSTAGEINFO_GET_PLAYERINITAVATARINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_EnemyName = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_EnemyName { static constexpr ::std::uintptr_t rva = 0xDEE05F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EnemyName"; using Fn = Fn_get_EnemyName; };
    ::RPG::Client::TextID get_EnemyName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATSTAGEINFO_GET_ENEMYNAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATSTAGEINFO_GET_ENEMYNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_EnemyIconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_EnemyIconPath { static constexpr ::std::uintptr_t rva = 0xDEF1B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EnemyIconPath"; using Fn = Fn_get_EnemyIconPath; };
    ::System::String* get_EnemyIconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATSTAGEINFO_GET_ENEMYICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATSTAGEINFO_GET_ENEMYICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_EnemyProgressIconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_EnemyProgressIconPath { static constexpr ::std::uintptr_t rva = 0xDEF1C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EnemyProgressIconPath"; using Fn = Fn_get_EnemyProgressIconPath; };
    ::System::String* get_EnemyProgressIconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATSTAGEINFO_GET_ENEMYPROGRESSICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATSTAGEINFO_GET_ENEMYPROGRESSICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_EnemyAvatarInfo = ::RPG::Client::DiceCombat::DiceCombatConfigAvatarInfo* (*)(void*, const ::MethodInfo*);
    struct Hook_get_EnemyAvatarInfo { static constexpr ::std::uintptr_t rva = 0xDEF1C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EnemyAvatarInfo"; using Fn = Fn_get_EnemyAvatarInfo; };
    ::RPG::Client::DiceCombat::DiceCombatConfigAvatarInfo* get_EnemyAvatarInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATSTAGEINFO_GET_ENEMYAVATARINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::DiceCombat::DiceCombatConfigAvatarInfo* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATSTAGEINFO_GET_ENEMYAVATARINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_EnemyAvatarInfo = ::System::Void (*)(void*, ::RPG::Client::DiceCombat::DiceCombatConfigAvatarInfo*, const ::MethodInfo*);
    struct Hook_set_EnemyAvatarInfo { static constexpr ::std::uintptr_t rva = 0xDEF1C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_EnemyAvatarInfo"; using Fn = Fn_set_EnemyAvatarInfo; };
    ::System::Void set_EnemyAvatarInfo(::RPG::Client::DiceCombat::DiceCombatConfigAvatarInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATSTAGEINFO_SET_ENEMYAVATARINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::DiceCombat::DiceCombatConfigAvatarInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATSTAGEINFO_SET_ENEMYAVATARINFO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_HasSpecialRule = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HasSpecialRule { static constexpr ::std::uintptr_t rva = 0xDEF1C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HasSpecialRule"; using Fn = Fn_get_HasSpecialRule; };
    ::System::Boolean get_HasSpecialRule(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATSTAGEINFO_GET_HASSPECIALRULE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATSTAGEINFO_GET_HASSPECIALRULE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SpecialRuleGroupDatas = ::Il2CppList<::RPG::Client::DiceCombat::DiceCombatSpecialRuleGroupData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SpecialRuleGroupDatas { static constexpr ::std::uintptr_t rva = 0xDEF1D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SpecialRuleGroupDatas"; using Fn = Fn_get_SpecialRuleGroupDatas; };
    ::Il2CppList<::RPG::Client::DiceCombat::DiceCombatSpecialRuleGroupData*>* get_SpecialRuleGroupDatas(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATSTAGEINFO_GET_SPECIALRULEGROUPDATAS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::DiceCombat::DiceCombatSpecialRuleGroupData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATSTAGEINFO_GET_SPECIALRULEGROUPDATAS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsDone = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsDone { static constexpr ::std::uintptr_t rva = 0xDEEA4E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsDone"; using Fn = Fn_get_IsDone; };
    ::System::Boolean get_IsDone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATSTAGEINFO_GET_ISDONE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATSTAGEINFO_GET_ISDONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsRewardTaken = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsRewardTaken { static constexpr ::std::uintptr_t rva = 0xDEF1DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsRewardTaken"; using Fn = Fn_get_IsRewardTaken; };
    ::System::Boolean get_IsRewardTaken(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATSTAGEINFO_GET_ISREWARDTAKEN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATSTAGEINFO_GET_ISREWARDTAKEN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsPresetStage = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsPresetStage { static constexpr ::std::uintptr_t rva = 0xDEF1F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsPresetStage"; using Fn = Fn_get_IsPresetStage; };
    ::System::Boolean get_IsPresetStage(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATSTAGEINFO_GET_ISPRESETSTAGE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATSTAGEINFO_GET_ISPRESETSTAGE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CheckPresetStageSkip = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_CheckPresetStageSkip { static constexpr ::std::uintptr_t rva = 0xDEF1FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckPresetStageSkip"; using Fn = Fn_CheckPresetStageSkip; };
    ::System::Boolean CheckPresetStageSkip(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATSTAGEINFO_CHECKPRESETSTAGESKIP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATSTAGEINFO_CHECKPRESETSTAGESKIP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SetNotInActivityEnemyName = ::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_SetNotInActivityEnemyName { static constexpr ::std::uintptr_t rva = 0xDEF20F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetNotInActivityEnemyName"; using Fn = Fn_SetNotInActivityEnemyName; };
    ::System::Void SetNotInActivityEnemyName(::RPG::Client::TextID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATSTAGEINFO_SETNOTINACTIVITYENEMYNAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATSTAGEINFO_SETNOTINACTIVITYENEMYNAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_StageID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_StageID { static constexpr ::std::uintptr_t rva = 0xDEF1F00u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_StageID"; using Fn = Fn_get_StageID; };
    ::System::UInt32 get_StageID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATSTAGEINFO_GET_STAGEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATSTAGEINFO_GET_STAGEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_StageID() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_get_EnemyAvatarID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_EnemyAvatarID { static constexpr ::std::uintptr_t rva = 0xDEF2150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EnemyAvatarID"; using Fn = Fn_get_EnemyAvatarID; };
    ::System::UInt32 get_EnemyAvatarID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATSTAGEINFO_GET_ENEMYAVATARID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATSTAGEINFO_GET_ENEMYAVATARID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_EnemyAvatarLevel = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_EnemyAvatarLevel { static constexpr ::std::uintptr_t rva = 0xDEF21A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EnemyAvatarLevel"; using Fn = Fn_get_EnemyAvatarLevel; };
    ::System::UInt32 get_EnemyAvatarLevel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATSTAGEINFO_GET_ENEMYAVATARLEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATSTAGEINFO_GET_ENEMYAVATARLEVEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RewardID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_RewardID { static constexpr ::std::uintptr_t rva = 0xDEF21F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RewardID"; using Fn = Fn_get_RewardID; };
    ::System::UInt32 get_RewardID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATSTAGEINFO_GET_REWARDID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATSTAGEINFO_GET_REWARDID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_HardLevel = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_HardLevel { static constexpr ::std::uintptr_t rva = 0xDEF2240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HardLevel"; using Fn = Fn_get_HardLevel; };
    ::System::UInt32 get_HardLevel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATSTAGEINFO_GET_HARDLEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATSTAGEINFO_GET_HARDLEVEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_FirstType = ::RPG::GameCore::DiceCombatStageFirstType (*)(void*, const ::MethodInfo*);
    struct Hook_get_FirstType { static constexpr ::std::uintptr_t rva = 0xDEF2290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FirstType"; using Fn = Fn_get_FirstType; };
    ::RPG::GameCore::DiceCombatStageFirstType get_FirstType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATSTAGEINFO_GET_FIRSTTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::DiceCombatStageFirstType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATSTAGEINFO_GET_FIRSTTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RecommendAvatarList = ::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RecommendAvatarList { static constexpr ::std::uintptr_t rva = 0xDEF22E0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_RecommendAvatarList"; using Fn = Fn_get_RecommendAvatarList; };
    ::Il2CppArray<::System::UInt32>* get_RecommendAvatarList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATSTAGEINFO_GET_RECOMMENDAVATARLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATSTAGEINFO_GET_RECOMMENDAVATARLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppArray<::System::UInt32>* CallVirtual_get_RecommendAvatarList() {
        return ::unitysdk::invoke_virtual<::Il2CppArray<::System::UInt32>*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_get_BannedAvatarList = ::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BannedAvatarList { static constexpr ::std::uintptr_t rva = 0xDEF2330u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_BannedAvatarList"; using Fn = Fn_get_BannedAvatarList; };
    ::Il2CppArray<::System::UInt32>* get_BannedAvatarList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATSTAGEINFO_GET_BANNEDAVATARLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATSTAGEINFO_GET_BANNEDAVATARLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppArray<::System::UInt32>* CallVirtual_get_BannedAvatarList() {
        return ::unitysdk::invoke_virtual<::Il2CppArray<::System::UInt32>*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_get_IsCampaign = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsCampaign { static constexpr ::std::uintptr_t rva = 0xDEF1A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsCampaign"; using Fn = Fn_get_IsCampaign; };
    ::System::Boolean get_IsCampaign(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATSTAGEINFO_GET_ISCAMPAIGN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATSTAGEINFO_GET_ISCAMPAIGN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SubMissonID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_SubMissonID { static constexpr ::std::uintptr_t rva = 0xDEF1D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SubMissonID"; using Fn = Fn_get_SubMissonID; };
    ::System::UInt32 get_SubMissonID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATSTAGEINFO_GET_SUBMISSONID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATSTAGEINFO_GET_SUBMISSONID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_GroupEntityID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_GroupEntityID { static constexpr ::std::uintptr_t rva = 0xDEF2380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GroupEntityID"; using Fn = Fn_get_GroupEntityID; };
    ::System::UInt32 get_GroupEntityID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATSTAGEINFO_GET_GROUPENTITYID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATSTAGEINFO_GET_GROUPENTITYID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_EnemyMainPageImgPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_EnemyMainPageImgPath { static constexpr ::std::uintptr_t rva = 0xDEF23E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EnemyMainPageImgPath"; using Fn = Fn_get_EnemyMainPageImgPath; };
    ::System::String* get_EnemyMainPageImgPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATSTAGEINFO_GET_ENEMYMAINPAGEIMGPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATSTAGEINFO_GET_ENEMYMAINPAGEIMGPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_EnemyMainPageSilhouettePath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_EnemyMainPageSilhouettePath { static constexpr ::std::uintptr_t rva = 0xDEF2440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EnemyMainPageSilhouettePath"; using Fn = Fn_get_EnemyMainPageSilhouettePath; };
    ::System::String* get_EnemyMainPageSilhouettePath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATSTAGEINFO_GET_ENEMYMAINPAGESILHOUETTEPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATSTAGEINFO_GET_ENEMYMAINPAGESILHOUETTEPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CampaignProgress = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CampaignProgress { static constexpr ::std::uintptr_t rva = 0xDEF24A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CampaignProgress"; using Fn = Fn_get_CampaignProgress; };
    ::System::UInt32 get_CampaignProgress(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATSTAGEINFO_GET_CAMPAIGNPROGRESS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATSTAGEINFO_GET_CAMPAIGNPROGRESS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CampaignProgressTitle = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_CampaignProgressTitle { static constexpr ::std::uintptr_t rva = 0xDEF2500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CampaignProgressTitle"; using Fn = Fn_get_CampaignProgressTitle; };
    ::RPG::Client::TextID get_CampaignProgressTitle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATSTAGEINFO_GET_CAMPAIGNPROGRESSTITLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATSTAGEINFO_GET_CAMPAIGNPROGRESSTITLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_EnterProgressBoast = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_EnterProgressBoast { static constexpr ::std::uintptr_t rva = 0xDEF2580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EnterProgressBoast"; using Fn = Fn_get_EnterProgressBoast; };
    ::RPG::Client::TextID get_EnterProgressBoast(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATSTAGEINFO_GET_ENTERPROGRESSBOAST_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATSTAGEINFO_GET_ENTERPROGRESSBOAST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_LoseBattleBoast = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_LoseBattleBoast { static constexpr ::std::uintptr_t rva = 0xDEF2600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LoseBattleBoast"; using Fn = Fn_get_LoseBattleBoast; };
    ::RPG::Client::TextID get_LoseBattleBoast(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATSTAGEINFO_GET_LOSEBATTLEBOAST_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATSTAGEINFO_GET_LOSEBATTLEBOAST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_WinBattleBoast = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_WinBattleBoast { static constexpr ::std::uintptr_t rva = 0xDEF2680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_WinBattleBoast"; using Fn = Fn_get_WinBattleBoast; };
    ::RPG::Client::TextID get_WinBattleBoast(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATSTAGEINFO_GET_WINBATTLEBOAST_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATSTAGEINFO_GET_WINBATTLEBOAST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ExitProgressBoast = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_ExitProgressBoast { static constexpr ::std::uintptr_t rva = 0xDEF2700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ExitProgressBoast"; using Fn = Fn_get_ExitProgressBoast; };
    ::RPG::Client::TextID get_ExitProgressBoast(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATSTAGEINFO_GET_EXITPROGRESSBOAST_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATSTAGEINFO_GET_EXITPROGRESSBOAST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ExitMainPageOnFinish = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_ExitMainPageOnFinish { static constexpr ::std::uintptr_t rva = 0xDEF2780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ExitMainPageOnFinish"; using Fn = Fn_get_ExitMainPageOnFinish; };
    ::System::Boolean get_ExitMainPageOnFinish(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATSTAGEINFO_GET_EXITMAINPAGEONFINISH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATSTAGEINFO_GET_EXITMAINPAGEONFINISH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MustLose = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_MustLose { static constexpr ::std::uintptr_t rva = 0xDEF27E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MustLose"; using Fn = Fn_get_MustLose; };
    ::System::Boolean get_MustLose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATSTAGEINFO_GET_MUSTLOSE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATSTAGEINFO_GET_MUSTLOSE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_u_DiceCombatModule = ::RPG::Client::DiceCombatModule* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_DiceCombatModule { static constexpr ::std::uintptr_t rva = 0xDEF1A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__DiceCombatModule"; using Fn = Fn_get_u_DiceCombatModule; };
    ::RPG::Client::DiceCombatModule* get_u_DiceCombatModule(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATSTAGEINFO_GET_DICECOMBATMODULE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::DiceCombatModule* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATSTAGEINFO_GET_DICECOMBATMODULE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DiceCombatStageInfo) == 0x50, "DiceCombatStageInfo size mismatch");
static_assert(offsetof(DiceCombatStageInfo, m_EnemyAvatarInfo_k_u_BackingField) == 0x10, "DiceCombatStageInfo.m_EnemyAvatarInfo_k_u_BackingField offset mismatch");
static_assert(offsetof(DiceCombatStageInfo, m_SpecialRuleGroupDatas) == 0x18, "DiceCombatStageInfo.m_SpecialRuleGroupDatas offset mismatch");
static_assert(offsetof(DiceCombatStageInfo, m_PresetPlayerAvatarInfo) == 0x20, "DiceCombatStageInfo.m_PresetPlayerAvatarInfo offset mismatch");
static_assert(offsetof(DiceCombatStageInfo, m_PresetRow) == 0x28, "DiceCombatStageInfo.m_PresetRow offset mismatch");
static_assert(offsetof(DiceCombatStageInfo, m_CampaignRow) == 0x30, "DiceCombatStageInfo.m_CampaignRow offset mismatch");
static_assert(offsetof(DiceCombatStageInfo, m_StageRow) == 0x38, "DiceCombatStageInfo.m_StageRow offset mismatch");
static_assert(offsetof(DiceCombatStageInfo, m_NotInActivityEnemyName) == 0x40, "DiceCombatStageInfo.m_NotInActivityEnemyName offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::DiceCombat
