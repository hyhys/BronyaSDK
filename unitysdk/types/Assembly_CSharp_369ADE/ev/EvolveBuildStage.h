#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_EVOLVEBUILDSTAGE_CTOR_OFFSET UNITYSDK_OFFSET(0xE199E80)
#define RPG_CLIENT_EVOLVEBUILDSTAGE_GET_ID_OFFSET UNITYSDK_OFFSET(0xE196130)
#define RPG_CLIENT_EVOLVEBUILDSTAGE_GET_UNLOCKQUESTID_OFFSET UNITYSDK_OFFSET(0xE19A2A0)
#define RPG_CLIENT_EVOLVEBUILDSTAGE_GET_LOCKTOASTPARAM_OFFSET UNITYSDK_OFFSET(0xE19A2F0)
#define RPG_CLIENT_EVOLVEBUILDSTAGE_GET_INITIALWEAPONID_OFFSET UNITYSDK_OFFSET(0xE19A400)
#define RPG_CLIENT_EVOLVEBUILDSTAGE_GET_TRIALAVATARIDS_OFFSET UNITYSDK_OFFSET(0xE19A480)
#define RPG_CLIENT_EVOLVEBUILDSTAGE_GET_NAME_OFFSET UNITYSDK_OFFSET(0xE196EF0)
#define RPG_CLIENT_EVOLVEBUILDSTAGE_GET_DESC_OFFSET UNITYSDK_OFFSET(0xE19A540)
#define RPG_CLIENT_EVOLVEBUILDSTAGE_GET_TEAMBONUSSHORTDESC_OFFSET UNITYSDK_OFFSET(0xE19A5B0)
#define RPG_CLIENT_EVOLVEBUILDSTAGE_GET_TEAMBONUSNUMFORMAT_OFFSET UNITYSDK_OFFSET(0xE19A620)
#define RPG_CLIENT_EVOLVEBUILDSTAGE_GET_TEAMBONUSICONPATH_OFFSET UNITYSDK_OFFSET(0xE19A690)
#define RPG_CLIENT_EVOLVEBUILDSTAGE_GET_TEAMBONUSMAZEBUFFID_OFFSET UNITYSDK_OFFSET(0xE19A6E0)
#define RPG_CLIENT_EVOLVEBUILDSTAGE_GET_DEVILDESC_OFFSET UNITYSDK_OFFSET(0xE19A730)
#define RPG_CLIENT_EVOLVEBUILDSTAGE_GET_SEASON_OFFSET UNITYSDK_OFFSET(0xE198720)
#define RPG_CLIENT_EVOLVEBUILDSTAGE_GET_TEAMBONUSMAZEBUFF_OFFSET UNITYSDK_OFFSET(0xE19A7A0)
#define RPG_CLIENT_EVOLVEBUILDSTAGE_GET_DIFFICULTY_OFFSET UNITYSDK_OFFSET(0xE19A850)
#define RPG_CLIENT_EVOLVEBUILDSTAGE_GET_ISWEAPONSELECTABLE_OFFSET UNITYSDK_OFFSET(0xE19A8A0)
#define RPG_CLIENT_EVOLVEBUILDSTAGE_GET_SKILLRECOMMENDATIONS_OFFSET UNITYSDK_OFFSET(0xE19A900)
#define RPG_CLIENT_EVOLVEBUILDSTAGE_GET_RECOMMENDGEARIDS_OFFSET UNITYSDK_OFFSET(0xE19A950)
#define RPG_CLIENT_EVOLVEBUILDSTAGE_GET_FIRSTWINQUEST_OFFSET UNITYSDK_OFFSET(0xE19A9A0)
#define RPG_CLIENT_EVOLVEBUILDSTAGE_GET_RECOMMENDGEARS_OFFSET UNITYSDK_OFFSET(0xE19A9F0)
#define RPG_CLIENT_EVOLVEBUILDSTAGE_GET_NEXTSTAGE_OFFSET UNITYSDK_OFFSET(0xE19ABB0)
#define RPG_CLIENT_EVOLVEBUILDSTAGE_SET_NEXTSTAGE_OFFSET UNITYSDK_OFFSET(0xE19ABC0)
#define RPG_CLIENT_EVOLVEBUILDSTAGE_GET_HASRANDOMPERIOD_OFFSET UNITYSDK_OFFSET(0xE19ABD0)
#define RPG_CLIENT_EVOLVEBUILDSTAGE_GETTRIALAVATARS_OFFSET UNITYSDK_OFFSET(0xE19AC60)
#define RPG_CLIENT_EVOLVEBUILDSTAGE_GETMONSTERIDS_OFFSET UNITYSDK_OFFSET(0xE19AE20)
#define RPG_CLIENT_EVOLVEBUILDSTAGE_GETMONSTERS_OFFSET UNITYSDK_OFFSET(0xE19B2D0)
#define RPG_CLIENT_EVOLVEBUILDSTAGE_GETRANKNAME_OFFSET UNITYSDK_OFFSET(0xE19B8A0)
#define RPG_CLIENT_EVOLVEBUILDSTAGE_SETNEXTSTAGE_OFFSET UNITYSDK_OFFSET(0xE198770)
#define RPG_CLIENT_EVOLVEBUILDSTAGE_ISFIRSTQUESTFINISHEDORCLOSE_OFFSET UNITYSDK_OFFSET(0xE19B9C0)
#define RPG_CLIENT_EVOLVEBUILDSTAGE_GET_PERIODS_OFFSET UNITYSDK_OFFSET(0xE19BB60)
#define RPG_CLIENT_EVOLVEBUILDSTAGE_GET_HIGHSCORE_OFFSET UNITYSDK_OFFSET(0xE19BB70)
#define RPG_CLIENT_EVOLVEBUILDSTAGE_SET_HIGHSCORE_OFFSET UNITYSDK_OFFSET(0xE19BB80)
#define RPG_CLIENT_EVOLVEBUILDSTAGE_GET_SHOWNEWRECORDMARK_OFFSET UNITYSDK_OFFSET(0xE19BB90)
#define RPG_CLIENT_EVOLVEBUILDSTAGE_SET_SHOWNEWRECORDMARK_OFFSET UNITYSDK_OFFSET(0xE19BBA0)
#define RPG_CLIENT_EVOLVEBUILDSTAGE_GET_HASNORANDOMBONUS_OFFSET UNITYSDK_OFFSET(0xE19BBB0)
#define RPG_CLIENT_EVOLVEBUILDSTAGE_SET_HASNORANDOMBONUS_OFFSET UNITYSDK_OFFSET(0xE19BBC0)
#define RPG_CLIENT_EVOLVEBUILDSTAGE_GET_SHOULDPLAYUNLOCKANIM_OFFSET UNITYSDK_OFFSET(0xE19BBD0)
#define RPG_CLIENT_EVOLVEBUILDSTAGE_SET_SHOULDPLAYUNLOCKANIM_OFFSET UNITYSDK_OFFSET(0xE19BBE0)
#define RPG_CLIENT_EVOLVEBUILDSTAGE_GET_SHOWREDDOT_OFFSET UNITYSDK_OFFSET(0xE19BBF0)
#define RPG_CLIENT_EVOLVEBUILDSTAGE_GET_ISCLICKED_OFFSET UNITYSDK_OFFSET(0xE19BDF0)
#define RPG_CLIENT_EVOLVEBUILDSTAGE_SET_ISCLICKED_OFFSET UNITYSDK_OFFSET(0xE19BF50)
#define RPG_CLIENT_EVOLVEBUILDSTAGE_GET_STATUS_OFFSET UNITYSDK_OFFSET(0xE19A4D0)
#define RPG_CLIENT_EVOLVEBUILDSTAGE_ISLOCKED_OFFSET UNITYSDK_OFFSET(0xE19C330)
#define RPG_CLIENT_EVOLVEBUILDSTAGE_ISINPROGRESS_OFFSET UNITYSDK_OFFSET(0xE19C250)
#define RPG_CLIENT_EVOLVEBUILDSTAGE_GET_SELECTEDWEAPON_OFFSET UNITYSDK_OFFSET(0xE19C4A0)
#define RPG_CLIENT_EVOLVEBUILDSTAGE_SET_SELECTEDWEAPON_OFFSET UNITYSDK_OFFSET(0xE19C740)
#define RPG_CLIENT_EVOLVEBUILDSTAGE_GETTEAMSAVE_OFFSET UNITYSDK_OFFSET(0xE19C990)

namespace RPG::Client {
namespace offsets {
struct EvolveBuildStage_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66434u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_SelectedWeapon = 0x10u;
    static constexpr ::std::size_t kField_m_Row = 0x18u;
    static constexpr ::std::size_t kField_m_NextStage_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_SortedRanks = 0x28u;
    static constexpr ::std::size_t kField_m_Periods_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_ShowNewRecordMark_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_m_ShouldPlayUnlockAnim_k_u_BackingField = 0x39u;
    static constexpr ::std::size_t kField_m_HasNoRandomBonus_k_u_BackingField = 0x3Au;
    static constexpr ::std::size_t kField_m_HighScore_k_u_BackingField = 0x3Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE199E80u;
    static constexpr ::std::uintptr_t kRva_get_ID = 0xE196130u;
    static constexpr ::std::uintptr_t kRva_get_UnlockQuestID = 0xE19A2A0u;
    static constexpr ::std::uintptr_t kRva_get_LockToastParam = 0xE19A2F0u;
    static constexpr ::std::uintptr_t kRva_get_InitialWeaponID = 0xE19A400u;
    static constexpr ::std::uintptr_t kRva_get_TrialAvatarIDs = 0xE19A480u;
    static constexpr ::std::uintptr_t kRva_get_Name = 0xE196EF0u;
    static constexpr ::std::uintptr_t kRva_get_Desc = 0xE19A540u;
    static constexpr ::std::uintptr_t kRva_get_TeamBonusShortDesc = 0xE19A5B0u;
    static constexpr ::std::uintptr_t kRva_get_TeamBonusNumFormat = 0xE19A620u;
    static constexpr ::std::uintptr_t kRva_get_TeamBonusIconPath = 0xE19A690u;
    static constexpr ::std::uintptr_t kRva_get_TeamBonusMazeBuffID = 0xE19A6E0u;
    static constexpr ::std::uintptr_t kRva_get_DevilDesc = 0xE19A730u;
    static constexpr ::std::uintptr_t kRva_get_Season = 0xE198720u;
    static constexpr ::std::uintptr_t kRva_get_TeamBonusMazeBuff = 0xE19A7A0u;
    static constexpr ::std::uintptr_t kRva_get_Difficulty = 0xE19A850u;
    static constexpr ::std::uintptr_t kRva_get_IsWeaponSelectable = 0xE19A8A0u;
    static constexpr ::std::uintptr_t kRva_get_SkillRecommendations = 0xE19A900u;
    static constexpr ::std::uintptr_t kRva_get_RecommendGearIDs = 0xE19A950u;
    static constexpr ::std::uintptr_t kRva_get_FirstWinQuest = 0xE19A9A0u;
    static constexpr ::std::uintptr_t kRva_get_RecommendGears = 0xE19A9F0u;
    static constexpr ::std::uintptr_t kRva_get_NextStage = 0xE19ABB0u;
    static constexpr ::std::uintptr_t kRva_set_NextStage = 0xE19ABC0u;
    static constexpr ::std::uintptr_t kRva_get_HasRandomPeriod = 0xE19ABD0u;
    static constexpr ::std::uintptr_t kRva_GetTrialAvatars = 0xE19AC60u;
    static constexpr ::std::uintptr_t kRva_GetMonsterIDs = 0xE19AE20u;
    static constexpr ::std::uintptr_t kRva_GetMonsters = 0xE19B2D0u;
    static constexpr ::std::uintptr_t kRva_GetRankName = 0xE19B8A0u;
    static constexpr ::std::uintptr_t kRva_SetNextStage = 0xE198770u;
    static constexpr ::std::uintptr_t kRva_IsFirstQuestFinishedOrClose = 0xE19B9C0u;
    static constexpr ::std::uintptr_t kRva_get_Periods = 0xE19BB60u;
    static constexpr ::std::uintptr_t kRva_get_HighScore = 0xE19BB70u;
    static constexpr ::std::uintptr_t kRva_set_HighScore = 0xE19BB80u;
    static constexpr ::std::uintptr_t kRva_get_ShowNewRecordMark = 0xE19BB90u;
    static constexpr ::std::uintptr_t kRva_set_ShowNewRecordMark = 0xE19BBA0u;
    static constexpr ::std::uintptr_t kRva_get_HasNoRandomBonus = 0xE19BBB0u;
    static constexpr ::std::uintptr_t kRva_set_HasNoRandomBonus = 0xE19BBC0u;
    static constexpr ::std::uintptr_t kRva_get_ShouldPlayUnlockAnim = 0xE19BBD0u;
    static constexpr ::std::uintptr_t kRva_set_ShouldPlayUnlockAnim = 0xE19BBE0u;
    static constexpr ::std::uintptr_t kRva_get_ShowRedDot = 0xE19BBF0u;
    static constexpr ::std::uintptr_t kRva_get_IsClicked = 0xE19BDF0u;
    static constexpr ::std::uintptr_t kRva_set_IsClicked = 0xE19BF50u;
    static constexpr ::std::uintptr_t kRva_get_Status = 0xE19A4D0u;
    static constexpr ::std::uintptr_t kRva_IsLocked = 0xE19C330u;
    static constexpr ::std::uintptr_t kRva_m_IsInProgress = 0xE19C250u;
    static constexpr ::std::uintptr_t kRva_get_SelectedWeapon = 0xE19C4A0u;
    static constexpr ::std::uintptr_t kRva_set_SelectedWeapon = 0xE19C740u;
    static constexpr ::std::uintptr_t kRva_GetTeamSave = 0xE19C990u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EvolveBuildStage_TypeDefinitionIndex = 66434u;
#pragma pack(push, 1)
class EvolveBuildStage : public ::Il2CppObject {
public:
    using u_u_c = ::RPG::Client::EvolveBuildStage__u_u_c;
    ::RPG::Client::EvolveBuildCollectionGear* m_SelectedWeapon; // 0x10
    ::RPG::GameCore::EvolveBuildStageRow* m_Row; // 0x18
    ::RPG::Client::EvolveBuildStage* m_NextStage_k_u_BackingField; // 0x20
    ::Il2CppList<::KFGPEAIMBJK*>* m_SortedRanks; // 0x28
    ::Il2CppList<::System::UInt32>* m_Periods_k_u_BackingField; // 0x30
    ::System::Boolean m_ShowNewRecordMark_k_u_BackingField; // 0x38
    ::System::Boolean m_ShouldPlayUnlockAnim_k_u_BackingField; // 0x39
    ::System::Boolean m_HasNoRandomBonus_k_u_BackingField; // 0x3A
    ::std::uint8_t _pad_0x3B[0x1];
    ::System::UInt32 m_HighScore_k_u_BackingField; // 0x3C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::EvolveBuildStageRow*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE199E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::EvolveBuildStageRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDSTAGE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::EvolveBuildStageRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDSTAGE_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ID { static constexpr ::std::uintptr_t rva = 0xE196130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ID"; using Fn = Fn_get_ID; };
    ::System::UInt32 get_ID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDSTAGE_GET_ID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDSTAGE_GET_ID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_UnlockQuestID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_UnlockQuestID { static constexpr ::std::uintptr_t rva = 0xE19A2A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UnlockQuestID"; using Fn = Fn_get_UnlockQuestID; };
    ::System::UInt32 get_UnlockQuestID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDSTAGE_GET_UNLOCKQUESTID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDSTAGE_GET_UNLOCKQUESTID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_LockToastParam = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_LockToastParam { static constexpr ::std::uintptr_t rva = 0xE19A2F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LockToastParam"; using Fn = Fn_get_LockToastParam; };
    ::System::UInt32 get_LockToastParam(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDSTAGE_GET_LOCKTOASTPARAM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDSTAGE_GET_LOCKTOASTPARAM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_InitialWeaponID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_InitialWeaponID { static constexpr ::std::uintptr_t rva = 0xE19A400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_InitialWeaponID"; using Fn = Fn_get_InitialWeaponID; };
    ::System::UInt32 get_InitialWeaponID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDSTAGE_GET_INITIALWEAPONID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDSTAGE_GET_INITIALWEAPONID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TrialAvatarIDs = ::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TrialAvatarIDs { static constexpr ::std::uintptr_t rva = 0xE19A480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TrialAvatarIDs"; using Fn = Fn_get_TrialAvatarIDs; };
    ::Il2CppArray<::System::UInt32>* get_TrialAvatarIDs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDSTAGE_GET_TRIALAVATARIDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDSTAGE_GET_TRIALAVATARIDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Name = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Name { static constexpr ::std::uintptr_t rva = 0xE196EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Name"; using Fn = Fn_get_Name; };
    ::RPG::Client::TextID get_Name(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDSTAGE_GET_NAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDSTAGE_GET_NAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Desc = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Desc { static constexpr ::std::uintptr_t rva = 0xE19A540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Desc"; using Fn = Fn_get_Desc; };
    ::RPG::Client::TextID get_Desc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDSTAGE_GET_DESC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDSTAGE_GET_DESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TeamBonusShortDesc = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_TeamBonusShortDesc { static constexpr ::std::uintptr_t rva = 0xE19A5B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TeamBonusShortDesc"; using Fn = Fn_get_TeamBonusShortDesc; };
    ::RPG::Client::TextID get_TeamBonusShortDesc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDSTAGE_GET_TEAMBONUSSHORTDESC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDSTAGE_GET_TEAMBONUSSHORTDESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TeamBonusNumFormat = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_TeamBonusNumFormat { static constexpr ::std::uintptr_t rva = 0xE19A620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TeamBonusNumFormat"; using Fn = Fn_get_TeamBonusNumFormat; };
    ::RPG::Client::TextID get_TeamBonusNumFormat(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDSTAGE_GET_TEAMBONUSNUMFORMAT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDSTAGE_GET_TEAMBONUSNUMFORMAT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TeamBonusIconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TeamBonusIconPath { static constexpr ::std::uintptr_t rva = 0xE19A690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TeamBonusIconPath"; using Fn = Fn_get_TeamBonusIconPath; };
    ::System::String* get_TeamBonusIconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDSTAGE_GET_TEAMBONUSICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDSTAGE_GET_TEAMBONUSICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TeamBonusMazeBuffID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_TeamBonusMazeBuffID { static constexpr ::std::uintptr_t rva = 0xE19A6E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TeamBonusMazeBuffID"; using Fn = Fn_get_TeamBonusMazeBuffID; };
    ::System::UInt32 get_TeamBonusMazeBuffID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDSTAGE_GET_TEAMBONUSMAZEBUFFID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDSTAGE_GET_TEAMBONUSMAZEBUFFID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_DevilDesc = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_DevilDesc { static constexpr ::std::uintptr_t rva = 0xE19A730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DevilDesc"; using Fn = Fn_get_DevilDesc; };
    ::RPG::Client::TextID get_DevilDesc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDSTAGE_GET_DEVILDESC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDSTAGE_GET_DEVILDESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Season = ::RPG::GameCore::EvolveBuildSeason (*)(void*, const ::MethodInfo*);
    struct Hook_get_Season { static constexpr ::std::uintptr_t rva = 0xE198720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Season"; using Fn = Fn_get_Season; };
    ::RPG::GameCore::EvolveBuildSeason get_Season(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDSTAGE_GET_SEASON_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::EvolveBuildSeason (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDSTAGE_GET_SEASON_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TeamBonusMazeBuff = ::RPG::GameCore::MazeBuffRow* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TeamBonusMazeBuff { static constexpr ::std::uintptr_t rva = 0xE19A7A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TeamBonusMazeBuff"; using Fn = Fn_get_TeamBonusMazeBuff; };
    ::RPG::GameCore::MazeBuffRow* get_TeamBonusMazeBuff(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDSTAGE_GET_TEAMBONUSMAZEBUFF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::MazeBuffRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDSTAGE_GET_TEAMBONUSMAZEBUFF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Difficulty = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Difficulty { static constexpr ::std::uintptr_t rva = 0xE19A850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Difficulty"; using Fn = Fn_get_Difficulty; };
    ::System::Int32 get_Difficulty(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDSTAGE_GET_DIFFICULTY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDSTAGE_GET_DIFFICULTY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsWeaponSelectable = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsWeaponSelectable { static constexpr ::std::uintptr_t rva = 0xE19A8A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsWeaponSelectable"; using Fn = Fn_get_IsWeaponSelectable; };
    ::System::Boolean get_IsWeaponSelectable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDSTAGE_GET_ISWEAPONSELECTABLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDSTAGE_GET_ISWEAPONSELECTABLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SkillRecommendations = ::Il2CppArray<::CNCHEGIMEJM*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SkillRecommendations { static constexpr ::std::uintptr_t rva = 0xE19A900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SkillRecommendations"; using Fn = Fn_get_SkillRecommendations; };
    ::Il2CppArray<::CNCHEGIMEJM*>* get_SkillRecommendations(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDSTAGE_GET_SKILLRECOMMENDATIONS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::CNCHEGIMEJM*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDSTAGE_GET_SKILLRECOMMENDATIONS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RecommendGearIDs = ::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RecommendGearIDs { static constexpr ::std::uintptr_t rva = 0xE19A950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RecommendGearIDs"; using Fn = Fn_get_RecommendGearIDs; };
    ::Il2CppArray<::System::UInt32>* get_RecommendGearIDs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDSTAGE_GET_RECOMMENDGEARIDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDSTAGE_GET_RECOMMENDGEARIDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_FirstWinQuest = ::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_FirstWinQuest { static constexpr ::std::uintptr_t rva = 0xE19A9A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FirstWinQuest"; using Fn = Fn_get_FirstWinQuest; };
    ::Il2CppArray<::System::UInt32>* get_FirstWinQuest(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDSTAGE_GET_FIRSTWINQUEST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDSTAGE_GET_FIRSTWINQUEST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RecommendGears = ::Il2CppList<::RPG::Client::EvolveBuildCollectionGear*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RecommendGears { static constexpr ::std::uintptr_t rva = 0xE19A9F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RecommendGears"; using Fn = Fn_get_RecommendGears; };
    ::Il2CppList<::RPG::Client::EvolveBuildCollectionGear*>* get_RecommendGears(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDSTAGE_GET_RECOMMENDGEARS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::EvolveBuildCollectionGear*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDSTAGE_GET_RECOMMENDGEARS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_NextStage = ::RPG::Client::EvolveBuildStage* (*)(void*, const ::MethodInfo*);
    struct Hook_get_NextStage { static constexpr ::std::uintptr_t rva = 0xE19ABB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_NextStage"; using Fn = Fn_get_NextStage; };
    ::RPG::Client::EvolveBuildStage* get_NextStage(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDSTAGE_GET_NEXTSTAGE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::EvolveBuildStage* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDSTAGE_GET_NEXTSTAGE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_NextStage = ::System::Void (*)(void*, ::RPG::Client::EvolveBuildStage*, const ::MethodInfo*);
    struct Hook_set_NextStage { static constexpr ::std::uintptr_t rva = 0xE19ABC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_NextStage"; using Fn = Fn_set_NextStage; };
    ::System::Void set_NextStage(::RPG::Client::EvolveBuildStage* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDSTAGE_SET_NEXTSTAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::EvolveBuildStage*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDSTAGE_SET_NEXTSTAGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_HasRandomPeriod = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HasRandomPeriod { static constexpr ::std::uintptr_t rva = 0xE19ABD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HasRandomPeriod"; using Fn = Fn_get_HasRandomPeriod; };
    ::System::Boolean get_HasRandomPeriod(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDSTAGE_GET_HASRANDOMPERIOD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDSTAGE_GET_HASRANDOMPERIOD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetTrialAvatars = ::Il2CppList<::RPG::AvatarSystem::IAvatar*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetTrialAvatars { static constexpr ::std::uintptr_t rva = 0xE19AC60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTrialAvatars"; using Fn = Fn_GetTrialAvatars; };
    ::Il2CppList<::RPG::AvatarSystem::IAvatar*>* GetTrialAvatars(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDSTAGE_GETTRIALAVATARS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::AvatarSystem::IAvatar*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDSTAGE_GETTRIALAVATARS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetMonsterIDs = ::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetMonsterIDs { static constexpr ::std::uintptr_t rva = 0xE19AE20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMonsterIDs"; using Fn = Fn_GetMonsterIDs; };
    ::Il2CppArray<::System::UInt32>* GetMonsterIDs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDSTAGE_GETMONSTERIDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDSTAGE_GETMONSTERIDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetMonsters = ::Il2CppList<::RPG::Client::MonsterData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetMonsters { static constexpr ::std::uintptr_t rva = 0xE19B2D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMonsters"; using Fn = Fn_GetMonsters; };
    ::Il2CppList<::RPG::Client::MonsterData*>* GetMonsters(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDSTAGE_GETMONSTERS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::MonsterData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDSTAGE_GETMONSTERS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetRankName = ::System::String* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetRankName { static constexpr ::std::uintptr_t rva = 0xE19B8A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRankName"; using Fn = Fn_GetRankName; };
    ::System::String* GetRankName(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDSTAGE_GETRANKNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDSTAGE_GETRANKNAME_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetNextStage = ::System::Void (*)(void*, ::RPG::Client::EvolveBuildStage*, const ::MethodInfo*);
    struct Hook_SetNextStage { static constexpr ::std::uintptr_t rva = 0xE198770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetNextStage"; using Fn = Fn_SetNextStage; };
    ::System::Void SetNextStage(::RPG::Client::EvolveBuildStage* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDSTAGE_SETNEXTSTAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::EvolveBuildStage*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDSTAGE_SETNEXTSTAGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsFirstQuestFinishedOrClose = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsFirstQuestFinishedOrClose { static constexpr ::std::uintptr_t rva = 0xE19B9C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsFirstQuestFinishedOrClose"; using Fn = Fn_IsFirstQuestFinishedOrClose; };
    ::System::Boolean IsFirstQuestFinishedOrClose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDSTAGE_ISFIRSTQUESTFINISHEDORCLOSE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDSTAGE_ISFIRSTQUESTFINISHEDORCLOSE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Periods = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Periods { static constexpr ::std::uintptr_t rva = 0xE19BB60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Periods"; using Fn = Fn_get_Periods; };
    ::Il2CppList<::System::UInt32>* get_Periods(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDSTAGE_GET_PERIODS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDSTAGE_GET_PERIODS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_HighScore = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_HighScore { static constexpr ::std::uintptr_t rva = 0xE19BB70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HighScore"; using Fn = Fn_get_HighScore; };
    ::System::UInt32 get_HighScore(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDSTAGE_GET_HIGHSCORE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDSTAGE_GET_HIGHSCORE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_HighScore = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_HighScore { static constexpr ::std::uintptr_t rva = 0xE19BB80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_HighScore"; using Fn = Fn_set_HighScore; };
    ::System::Void set_HighScore(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDSTAGE_SET_HIGHSCORE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDSTAGE_SET_HIGHSCORE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ShowNewRecordMark = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_ShowNewRecordMark { static constexpr ::std::uintptr_t rva = 0xE19BB90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ShowNewRecordMark"; using Fn = Fn_get_ShowNewRecordMark; };
    ::System::Boolean get_ShowNewRecordMark(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDSTAGE_GET_SHOWNEWRECORDMARK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDSTAGE_GET_SHOWNEWRECORDMARK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ShowNewRecordMark = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_ShowNewRecordMark { static constexpr ::std::uintptr_t rva = 0xE19BBA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ShowNewRecordMark"; using Fn = Fn_set_ShowNewRecordMark; };
    ::System::Void set_ShowNewRecordMark(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDSTAGE_SET_SHOWNEWRECORDMARK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDSTAGE_SET_SHOWNEWRECORDMARK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_HasNoRandomBonus = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HasNoRandomBonus { static constexpr ::std::uintptr_t rva = 0xE19BBB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HasNoRandomBonus"; using Fn = Fn_get_HasNoRandomBonus; };
    ::System::Boolean get_HasNoRandomBonus(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDSTAGE_GET_HASNORANDOMBONUS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDSTAGE_GET_HASNORANDOMBONUS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_HasNoRandomBonus = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_HasNoRandomBonus { static constexpr ::std::uintptr_t rva = 0xE19BBC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_HasNoRandomBonus"; using Fn = Fn_set_HasNoRandomBonus; };
    ::System::Void set_HasNoRandomBonus(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDSTAGE_SET_HASNORANDOMBONUS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDSTAGE_SET_HASNORANDOMBONUS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ShouldPlayUnlockAnim = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_ShouldPlayUnlockAnim { static constexpr ::std::uintptr_t rva = 0xE19BBD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ShouldPlayUnlockAnim"; using Fn = Fn_get_ShouldPlayUnlockAnim; };
    ::System::Boolean get_ShouldPlayUnlockAnim(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDSTAGE_GET_SHOULDPLAYUNLOCKANIM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDSTAGE_GET_SHOULDPLAYUNLOCKANIM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ShouldPlayUnlockAnim = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_ShouldPlayUnlockAnim { static constexpr ::std::uintptr_t rva = 0xE19BBE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ShouldPlayUnlockAnim"; using Fn = Fn_set_ShouldPlayUnlockAnim; };
    ::System::Void set_ShouldPlayUnlockAnim(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDSTAGE_SET_SHOULDPLAYUNLOCKANIM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDSTAGE_SET_SHOULDPLAYUNLOCKANIM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ShowRedDot = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_ShowRedDot { static constexpr ::std::uintptr_t rva = 0xE19BBF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ShowRedDot"; using Fn = Fn_get_ShowRedDot; };
    ::System::Boolean get_ShowRedDot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDSTAGE_GET_SHOWREDDOT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDSTAGE_GET_SHOWREDDOT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsClicked = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsClicked { static constexpr ::std::uintptr_t rva = 0xE19BDF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsClicked"; using Fn = Fn_get_IsClicked; };
    ::System::Boolean get_IsClicked(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDSTAGE_GET_ISCLICKED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDSTAGE_GET_ISCLICKED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsClicked = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsClicked { static constexpr ::std::uintptr_t rva = 0xE19BF50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsClicked"; using Fn = Fn_set_IsClicked; };
    ::System::Void set_IsClicked(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDSTAGE_SET_ISCLICKED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDSTAGE_SET_ISCLICKED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Status = ::RPG::Client::EvolveBuildStageStatus (*)(void*, const ::MethodInfo*);
    struct Hook_get_Status { static constexpr ::std::uintptr_t rva = 0xE19A4D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Status"; using Fn = Fn_get_Status; };
    ::RPG::Client::EvolveBuildStageStatus get_Status(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDSTAGE_GET_STATUS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::EvolveBuildStageStatus (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDSTAGE_GET_STATUS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsLocked = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsLocked { static constexpr ::std::uintptr_t rva = 0xE19C330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsLocked"; using Fn = Fn_IsLocked; };
    ::System::Boolean IsLocked(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDSTAGE_ISLOCKED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDSTAGE_ISLOCKED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_IsInProgress = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_IsInProgress { static constexpr ::std::uintptr_t rva = 0xE19C250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsInProgress"; using Fn = Fn_m_IsInProgress; };
    ::System::Boolean m_IsInProgress(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDSTAGE_ISINPROGRESS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDSTAGE_ISINPROGRESS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SelectedWeapon = ::RPG::Client::EvolveBuildCollectionGear* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SelectedWeapon { static constexpr ::std::uintptr_t rva = 0xE19C4A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SelectedWeapon"; using Fn = Fn_get_SelectedWeapon; };
    ::RPG::Client::EvolveBuildCollectionGear* get_SelectedWeapon(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDSTAGE_GET_SELECTEDWEAPON_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::EvolveBuildCollectionGear* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDSTAGE_GET_SELECTEDWEAPON_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SelectedWeapon = ::System::Void (*)(void*, ::RPG::Client::EvolveBuildCollectionGear*, const ::MethodInfo*);
    struct Hook_set_SelectedWeapon { static constexpr ::std::uintptr_t rva = 0xE19C740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SelectedWeapon"; using Fn = Fn_set_SelectedWeapon; };
    ::System::Void set_SelectedWeapon(::RPG::Client::EvolveBuildCollectionGear* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDSTAGE_SET_SELECTEDWEAPON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::EvolveBuildCollectionGear*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDSTAGE_SET_SELECTEDWEAPON_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetTeamSave = ::Il2CppList<::RPG::AvatarSystem::IAvatar*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetTeamSave { static constexpr ::std::uintptr_t rva = 0xE19C990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTeamSave"; using Fn = Fn_GetTeamSave; };
    ::Il2CppList<::RPG::AvatarSystem::IAvatar*>* GetTeamSave(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDSTAGE_GETTEAMSAVE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::AvatarSystem::IAvatar*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDSTAGE_GETTEAMSAVE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EvolveBuildStage) == 0x40, "EvolveBuildStage size mismatch");
static_assert(offsetof(EvolveBuildStage, m_SelectedWeapon) == 0x10, "EvolveBuildStage.m_SelectedWeapon offset mismatch");
static_assert(offsetof(EvolveBuildStage, m_Row) == 0x18, "EvolveBuildStage.m_Row offset mismatch");
static_assert(offsetof(EvolveBuildStage, m_NextStage_k_u_BackingField) == 0x20, "EvolveBuildStage.m_NextStage_k_u_BackingField offset mismatch");
static_assert(offsetof(EvolveBuildStage, m_SortedRanks) == 0x28, "EvolveBuildStage.m_SortedRanks offset mismatch");
static_assert(offsetof(EvolveBuildStage, m_Periods_k_u_BackingField) == 0x30, "EvolveBuildStage.m_Periods_k_u_BackingField offset mismatch");
static_assert(offsetof(EvolveBuildStage, m_ShowNewRecordMark_k_u_BackingField) == 0x38, "EvolveBuildStage.m_ShowNewRecordMark_k_u_BackingField offset mismatch");
static_assert(offsetof(EvolveBuildStage, m_ShouldPlayUnlockAnim_k_u_BackingField) == 0x39, "EvolveBuildStage.m_ShouldPlayUnlockAnim_k_u_BackingField offset mismatch");
static_assert(offsetof(EvolveBuildStage, m_HasNoRandomBonus_k_u_BackingField) == 0x3A, "EvolveBuildStage.m_HasNoRandomBonus_k_u_BackingField offset mismatch");
static_assert(offsetof(EvolveBuildStage, m_HighScore_k_u_BackingField) == 0x3C, "EvolveBuildStage.m_HighScore_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
