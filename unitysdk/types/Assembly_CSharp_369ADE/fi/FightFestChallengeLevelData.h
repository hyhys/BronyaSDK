#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ac/ActivityRank.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_FIGHTFESTCHALLENGELEVELDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xE2FB660)
#define RPG_CLIENT_FIGHTFESTCHALLENGELEVELDATA_SYNC_OFFSET UNITYSDK_OFFSET(0xE2FB7F0)
#define RPG_CLIENT_FIGHTFESTCHALLENGELEVELDATA_SYNCHISTORYMAXRANK_OFFSET UNITYSDK_OFFSET(0xE2FB8E0)
#define RPG_CLIENT_FIGHTFESTCHALLENGELEVELDATA_SYNCHISTORYMAXTURNLEFTCOUNT_OFFSET UNITYSDK_OFFSET(0xE2FB950)
#define RPG_CLIENT_FIGHTFESTCHALLENGELEVELDATA_GET_CHALLENGEID_OFFSET UNITYSDK_OFFSET(0xE2FB9A0)
#define RPG_CLIENT_FIGHTFESTCHALLENGELEVELDATA_SET_CHALLENGEID_OFFSET UNITYSDK_OFFSET(0xE2FB9B0)
#define RPG_CLIENT_FIGHTFESTCHALLENGELEVELDATA_GET_RANK_OFFSET UNITYSDK_OFFSET(0xE2FB9C0)
#define RPG_CLIENT_FIGHTFESTCHALLENGELEVELDATA_SET_RANK_OFFSET UNITYSDK_OFFSET(0xE2FB9D0)
#define RPG_CLIENT_FIGHTFESTCHALLENGELEVELDATA_GET_TURNLEFTCOUNT_OFFSET UNITYSDK_OFFSET(0xE2FB9E0)
#define RPG_CLIENT_FIGHTFESTCHALLENGELEVELDATA_SET_TURNLEFTCOUNT_OFFSET UNITYSDK_OFFSET(0xE2FB9F0)
#define RPG_CLIENT_FIGHTFESTCHALLENGELEVELDATA_GET_ISUNLOCK_OFFSET UNITYSDK_OFFSET(0xE2FBA00)
#define RPG_CLIENT_FIGHTFESTCHALLENGELEVELDATA_GET_UNLOCKSUBMISSIONID_OFFSET UNITYSDK_OFFSET(0xE2FBAF0)
#define RPG_CLIENT_FIGHTFESTCHALLENGELEVELDATA_GET_HASRECORD_OFFSET UNITYSDK_OFFSET(0xE2FBB40)
#define RPG_CLIENT_FIGHTFESTCHALLENGELEVELDATA_SET_HASRECORD_OFFSET UNITYSDK_OFFSET(0xE2FBB50)
#define RPG_CLIENT_FIGHTFESTCHALLENGELEVELDATA_GET_ISSEENUNLOCK_OFFSET UNITYSDK_OFFSET(0xE2FBB60)
#define RPG_CLIENT_FIGHTFESTCHALLENGELEVELDATA_GET_HASREWARDCANTAKE_OFFSET UNITYSDK_OFFSET(0xE2FBC70)
#define RPG_CLIENT_FIGHTFESTCHALLENGELEVELDATA_GET_ISFINISHALLQUEST_OFFSET UNITYSDK_OFFSET(0xE2FBE70)
#define RPG_CLIENT_FIGHTFESTCHALLENGELEVELDATA_GET_ROW_OFFSET UNITYSDK_OFFSET(0xE2FC020)
#define RPG_CLIENT_FIGHTFESTCHALLENGELEVELDATA_SET_ROW_OFFSET UNITYSDK_OFFSET(0xE2FC030)
#define RPG_CLIENT_FIGHTFESTCHALLENGELEVELDATA_GET_STAGEINFOROW_OFFSET UNITYSDK_OFFSET(0xE2FC040)
#define RPG_CLIENT_FIGHTFESTCHALLENGELEVELDATA_SET_STAGEINFOROW_OFFSET UNITYSDK_OFFSET(0xE2FC050)
#define RPG_CLIENT_FIGHTFESTCHALLENGELEVELDATA_GET_RACEDATA_OFFSET UNITYSDK_OFFSET(0xE2FC060)
#define RPG_CLIENT_FIGHTFESTCHALLENGELEVELDATA_SET_RACEDATA_OFFSET UNITYSDK_OFFSET(0xE2FC070)
#define RPG_CLIENT_FIGHTFESTCHALLENGELEVELDATA_GET_RIVALINFO_OFFSET UNITYSDK_OFFSET(0xE2FC080)
#define RPG_CLIENT_FIGHTFESTCHALLENGELEVELDATA_SET_RIVALINFO_OFFSET UNITYSDK_OFFSET(0xE2FC090)
#define RPG_CLIENT_FIGHTFESTCHALLENGELEVELDATA_GET_EVENTID_OFFSET UNITYSDK_OFFSET(0xE2FC0A0)
#define RPG_CLIENT_FIGHTFESTCHALLENGELEVELDATA_GET_ENVIRONMENTBUFFID_OFFSET UNITYSDK_OFFSET(0xE2FC0F0)
#define RPG_CLIENT_FIGHTFESTCHALLENGELEVELDATA_GET_UIENTERBATTLEAREAID_OFFSET UNITYSDK_OFFSET(0xE2FC140)
#define RPG_CLIENT_FIGHTFESTCHALLENGELEVELDATA_GET_ENVIRONMENTBUFFNAME_OFFSET UNITYSDK_OFFSET(0xE2FC190)
#define RPG_CLIENT_FIGHTFESTCHALLENGELEVELDATA_GET_ENVIRONMENTBUFFDES_OFFSET UNITYSDK_OFFSET(0xE2FC200)
#define RPG_CLIENT_FIGHTFESTCHALLENGELEVELDATA_GET_SPECIALAVATARLIST_OFFSET UNITYSDK_OFFSET(0xE2FC270)
#define RPG_CLIENT_FIGHTFESTCHALLENGELEVELDATA_GET_CHALLENGENAME_OFFSET UNITYSDK_OFFSET(0xE2FC2C0)
#define RPG_CLIENT_FIGHTFESTCHALLENGELEVELDATA_GET_PREVIEWMONSTERLIST_OFFSET UNITYSDK_OFFSET(0xE2FC330)
#define RPG_CLIENT_FIGHTFESTCHALLENGELEVELDATA_GET_RECOMMADNATURE_OFFSET UNITYSDK_OFFSET(0xE2FC380)
#define RPG_CLIENT_FIGHTFESTCHALLENGELEVELDATA_GET_QUESTGROUPID_OFFSET UNITYSDK_OFFSET(0xE2FC3D0)
#define RPG_CLIENT_FIGHTFESTCHALLENGELEVELDATA_GET_QUESTIDLIST_OFFSET UNITYSDK_OFFSET(0xE2FBE20)
#define RPG_CLIENT_FIGHTFESTCHALLENGELEVELDATA_GET_BATTLETARGETLIST_OFFSET UNITYSDK_OFFSET(0xE2FC420)
#define RPG_CLIENT_FIGHTFESTCHALLENGELEVELDATA_GET_TUTORIALID_OFFSET UNITYSDK_OFFSET(0xE2FC470)
#define RPG_CLIENT_FIGHTFESTCHALLENGELEVELDATA_GET_UNLOCKTIPS_OFFSET UNITYSDK_OFFSET(0xE2FC4C0)
#define RPG_CLIENT_FIGHTFESTCHALLENGELEVELDATA_GET_STORYDESC_OFFSET UNITYSDK_OFFSET(0xE2FC530)
#define RPG_CLIENT_FIGHTFESTCHALLENGELEVELDATA_GET_ORIGINALSTAGENAME_OFFSET UNITYSDK_OFFSET(0xE2FC5A0)
#define RPG_CLIENT_FIGHTFESTCHALLENGELEVELDATA_GET_ORIGINALFIGUREPATH_OFFSET UNITYSDK_OFFSET(0xE2FC610)
#define RPG_CLIENT_FIGHTFESTCHALLENGELEVELDATA_GET_FIGUREPATH_OFFSET UNITYSDK_OFFSET(0xE2FC660)

namespace RPG::Client {
namespace offsets {
struct FightFestChallengeLevelData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66806u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_StageInfoRow_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_RaceData_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_RivalInfo_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_Row_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_ChallengeID_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_Rank_k_u_BackingField = 0x34u;
    static constexpr ::std::size_t kField_m_HasRecord_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_m_TurnLeftCount_k_u_BackingField = 0x3Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE2FB660u;
    static constexpr ::std::uintptr_t kRva_Sync = 0xE2FB7F0u;
    static constexpr ::std::uintptr_t kRva_SyncHistoryMaxRank = 0xE2FB8E0u;
    static constexpr ::std::uintptr_t kRva_SyncHistoryMaxTurnLeftCount = 0xE2FB950u;
    static constexpr ::std::uintptr_t kRva_get_ChallengeID = 0xE2FB9A0u;
    static constexpr ::std::uintptr_t kRva_set_ChallengeID = 0xE2FB9B0u;
    static constexpr ::std::uintptr_t kRva_get_Rank = 0xE2FB9C0u;
    static constexpr ::std::uintptr_t kRva_set_Rank = 0xE2FB9D0u;
    static constexpr ::std::uintptr_t kRva_get_TurnLeftCount = 0xE2FB9E0u;
    static constexpr ::std::uintptr_t kRva_set_TurnLeftCount = 0xE2FB9F0u;
    static constexpr ::std::uintptr_t kRva_get_IsUnlock = 0xE2FBA00u;
    static constexpr ::std::uintptr_t kRva_get_UnlockSubMissionID = 0xE2FBAF0u;
    static constexpr ::std::uintptr_t kRva_get_HasRecord = 0xE2FBB40u;
    static constexpr ::std::uintptr_t kRva_set_HasRecord = 0xE2FBB50u;
    static constexpr ::std::uintptr_t kRva_get_IsSeenUnlock = 0xE2FBB60u;
    static constexpr ::std::uintptr_t kRva_get_HasRewardCanTake = 0xE2FBC70u;
    static constexpr ::std::uintptr_t kRva_get_IsFinishAllQuest = 0xE2FBE70u;
    static constexpr ::std::uintptr_t kRva_get_Row = 0xE2FC020u;
    static constexpr ::std::uintptr_t kRva_set_Row = 0xE2FC030u;
    static constexpr ::std::uintptr_t kRva_get_StageInfoRow = 0xE2FC040u;
    static constexpr ::std::uintptr_t kRva_set_StageInfoRow = 0xE2FC050u;
    static constexpr ::std::uintptr_t kRva_get_RaceData = 0xE2FC060u;
    static constexpr ::std::uintptr_t kRva_set_RaceData = 0xE2FC070u;
    static constexpr ::std::uintptr_t kRva_get_RivalInfo = 0xE2FC080u;
    static constexpr ::std::uintptr_t kRva_set_RivalInfo = 0xE2FC090u;
    static constexpr ::std::uintptr_t kRva_get_EventID = 0xE2FC0A0u;
    static constexpr ::std::uintptr_t kRva_get_EnvironmentBuffID = 0xE2FC0F0u;
    static constexpr ::std::uintptr_t kRva_get_UIEnterBattleAreaID = 0xE2FC140u;
    static constexpr ::std::uintptr_t kRva_get_EnvironmentBuffName = 0xE2FC190u;
    static constexpr ::std::uintptr_t kRva_get_EnvironmentBuffDes = 0xE2FC200u;
    static constexpr ::std::uintptr_t kRva_get_SpecialAvatarList = 0xE2FC270u;
    static constexpr ::std::uintptr_t kRva_get_ChallengeName = 0xE2FC2C0u;
    static constexpr ::std::uintptr_t kRva_get_PreviewMonsterList = 0xE2FC330u;
    static constexpr ::std::uintptr_t kRva_get_RecommadNature = 0xE2FC380u;
    static constexpr ::std::uintptr_t kRva_get_QuestGroupID = 0xE2FC3D0u;
    static constexpr ::std::uintptr_t kRva_get_QuestIDList = 0xE2FBE20u;
    static constexpr ::std::uintptr_t kRva_get_BattleTargetList = 0xE2FC420u;
    static constexpr ::std::uintptr_t kRva_get_TutorialID = 0xE2FC470u;
    static constexpr ::std::uintptr_t kRva_get_UnlockTips = 0xE2FC4C0u;
    static constexpr ::std::uintptr_t kRva_get_StoryDesc = 0xE2FC530u;
    static constexpr ::std::uintptr_t kRva_get_OriginalStageName = 0xE2FC5A0u;
    static constexpr ::std::uintptr_t kRva_get_OriginalFigurePath = 0xE2FC610u;
    static constexpr ::std::uintptr_t kRva_get_FigurePath = 0xE2FC660u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FightFestChallengeLevelData_TypeDefinitionIndex = 66806u;
#pragma pack(push, 1)
class FightFestChallengeLevelData : public ::Il2CppObject {
public:
    using u_u_c = ::RPG::Client::FightFestChallengeLevelData__u_u_c;
    ::RPG::GameCore::FightFestStageInfoRow* m_StageInfoRow_k_u_BackingField; // 0x10
    ::RPG::Client::FightFestRaceData* m_RaceData_k_u_BackingField; // 0x18
    ::RPG::Client::FightFestPlayerInfo* m_RivalInfo_k_u_BackingField; // 0x20
    ::RPG::GameCore::FightFestChallengeRow* m_Row_k_u_BackingField; // 0x28
    ::System::UInt32 m_ChallengeID_k_u_BackingField; // 0x30
    ::RPG::GameCore::ActivityRank m_Rank_k_u_BackingField; // 0x34
    ::System::Boolean m_HasRecord_k_u_BackingField; // 0x38
    ::std::uint8_t _pad_0x39[0x3];
    ::System::UInt32 m_TurnLeftCount_k_u_BackingField; // 0x3C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE2FB660u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIGHTFESTCHALLENGELEVELDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIGHTFESTCHALLENGELEVELDATA_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Sync = ::System::Void (*)(void*, ::LPJOINCGBBP*, const ::MethodInfo*);
    struct Hook_Sync { static constexpr ::std::uintptr_t rva = 0xE2FB7F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Sync"; using Fn = Fn_Sync; };
    ::System::Void Sync(::LPJOINCGBBP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIGHTFESTCHALLENGELEVELDATA_SYNC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LPJOINCGBBP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIGHTFESTCHALLENGELEVELDATA_SYNC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SyncHistoryMaxRank = ::System::Void (*)(void*, ::BGLIMCBGLAJ, const ::MethodInfo*);
    struct Hook_SyncHistoryMaxRank { static constexpr ::std::uintptr_t rva = 0xE2FB8E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncHistoryMaxRank"; using Fn = Fn_SyncHistoryMaxRank; };
    ::System::Void SyncHistoryMaxRank(::BGLIMCBGLAJ a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIGHTFESTCHALLENGELEVELDATA_SYNCHISTORYMAXRANK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BGLIMCBGLAJ, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIGHTFESTCHALLENGELEVELDATA_SYNCHISTORYMAXRANK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SyncHistoryMaxTurnLeftCount = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_SyncHistoryMaxTurnLeftCount { static constexpr ::std::uintptr_t rva = 0xE2FB950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncHistoryMaxTurnLeftCount"; using Fn = Fn_SyncHistoryMaxTurnLeftCount; };
    ::System::Void SyncHistoryMaxTurnLeftCount(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIGHTFESTCHALLENGELEVELDATA_SYNCHISTORYMAXTURNLEFTCOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIGHTFESTCHALLENGELEVELDATA_SYNCHISTORYMAXTURNLEFTCOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ChallengeID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ChallengeID { static constexpr ::std::uintptr_t rva = 0xE2FB9A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ChallengeID"; using Fn = Fn_get_ChallengeID; };
    ::System::UInt32 get_ChallengeID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIGHTFESTCHALLENGELEVELDATA_GET_CHALLENGEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIGHTFESTCHALLENGELEVELDATA_GET_CHALLENGEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ChallengeID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_ChallengeID { static constexpr ::std::uintptr_t rva = 0xE2FB9B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ChallengeID"; using Fn = Fn_set_ChallengeID; };
    ::System::Void set_ChallengeID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIGHTFESTCHALLENGELEVELDATA_SET_CHALLENGEID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIGHTFESTCHALLENGELEVELDATA_SET_CHALLENGEID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Rank = ::RPG::GameCore::ActivityRank (*)(void*, const ::MethodInfo*);
    struct Hook_get_Rank { static constexpr ::std::uintptr_t rva = 0xE2FB9C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Rank"; using Fn = Fn_get_Rank; };
    ::RPG::GameCore::ActivityRank get_Rank(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIGHTFESTCHALLENGELEVELDATA_GET_RANK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::ActivityRank (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIGHTFESTCHALLENGELEVELDATA_GET_RANK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Rank = ::System::Void (*)(void*, ::RPG::GameCore::ActivityRank, const ::MethodInfo*);
    struct Hook_set_Rank { static constexpr ::std::uintptr_t rva = 0xE2FB9D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Rank"; using Fn = Fn_set_Rank; };
    ::System::Void set_Rank(::RPG::GameCore::ActivityRank a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIGHTFESTCHALLENGELEVELDATA_SET_RANK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::ActivityRank, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIGHTFESTCHALLENGELEVELDATA_SET_RANK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TurnLeftCount = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_TurnLeftCount { static constexpr ::std::uintptr_t rva = 0xE2FB9E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TurnLeftCount"; using Fn = Fn_get_TurnLeftCount; };
    ::System::UInt32 get_TurnLeftCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIGHTFESTCHALLENGELEVELDATA_GET_TURNLEFTCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIGHTFESTCHALLENGELEVELDATA_GET_TURNLEFTCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TurnLeftCount = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_TurnLeftCount { static constexpr ::std::uintptr_t rva = 0xE2FB9F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TurnLeftCount"; using Fn = Fn_set_TurnLeftCount; };
    ::System::Void set_TurnLeftCount(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIGHTFESTCHALLENGELEVELDATA_SET_TURNLEFTCOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIGHTFESTCHALLENGELEVELDATA_SET_TURNLEFTCOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsUnlock = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsUnlock { static constexpr ::std::uintptr_t rva = 0xE2FBA00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsUnlock"; using Fn = Fn_get_IsUnlock; };
    ::System::Boolean get_IsUnlock(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIGHTFESTCHALLENGELEVELDATA_GET_ISUNLOCK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIGHTFESTCHALLENGELEVELDATA_GET_ISUNLOCK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_UnlockSubMissionID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_UnlockSubMissionID { static constexpr ::std::uintptr_t rva = 0xE2FBAF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UnlockSubMissionID"; using Fn = Fn_get_UnlockSubMissionID; };
    ::System::UInt32 get_UnlockSubMissionID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIGHTFESTCHALLENGELEVELDATA_GET_UNLOCKSUBMISSIONID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIGHTFESTCHALLENGELEVELDATA_GET_UNLOCKSUBMISSIONID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_HasRecord = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HasRecord { static constexpr ::std::uintptr_t rva = 0xE2FBB40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HasRecord"; using Fn = Fn_get_HasRecord; };
    ::System::Boolean get_HasRecord(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIGHTFESTCHALLENGELEVELDATA_GET_HASRECORD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIGHTFESTCHALLENGELEVELDATA_GET_HASRECORD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_HasRecord = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_HasRecord { static constexpr ::std::uintptr_t rva = 0xE2FBB50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_HasRecord"; using Fn = Fn_set_HasRecord; };
    ::System::Void set_HasRecord(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIGHTFESTCHALLENGELEVELDATA_SET_HASRECORD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIGHTFESTCHALLENGELEVELDATA_SET_HASRECORD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsSeenUnlock = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsSeenUnlock { static constexpr ::std::uintptr_t rva = 0xE2FBB60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsSeenUnlock"; using Fn = Fn_get_IsSeenUnlock; };
    ::System::Boolean get_IsSeenUnlock(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIGHTFESTCHALLENGELEVELDATA_GET_ISSEENUNLOCK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIGHTFESTCHALLENGELEVELDATA_GET_ISSEENUNLOCK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_HasRewardCanTake = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HasRewardCanTake { static constexpr ::std::uintptr_t rva = 0xE2FBC70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HasRewardCanTake"; using Fn = Fn_get_HasRewardCanTake; };
    ::System::Boolean get_HasRewardCanTake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIGHTFESTCHALLENGELEVELDATA_GET_HASREWARDCANTAKE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIGHTFESTCHALLENGELEVELDATA_GET_HASREWARDCANTAKE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsFinishAllQuest = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsFinishAllQuest { static constexpr ::std::uintptr_t rva = 0xE2FBE70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsFinishAllQuest"; using Fn = Fn_get_IsFinishAllQuest; };
    ::System::Boolean get_IsFinishAllQuest(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIGHTFESTCHALLENGELEVELDATA_GET_ISFINISHALLQUEST_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIGHTFESTCHALLENGELEVELDATA_GET_ISFINISHALLQUEST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Row = ::RPG::GameCore::FightFestChallengeRow* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Row { static constexpr ::std::uintptr_t rva = 0xE2FC020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Row"; using Fn = Fn_get_Row; };
    ::RPG::GameCore::FightFestChallengeRow* get_Row(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIGHTFESTCHALLENGELEVELDATA_GET_ROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FightFestChallengeRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIGHTFESTCHALLENGELEVELDATA_GET_ROW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Row = ::System::Void (*)(void*, ::RPG::GameCore::FightFestChallengeRow*, const ::MethodInfo*);
    struct Hook_set_Row { static constexpr ::std::uintptr_t rva = 0xE2FC030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Row"; using Fn = Fn_set_Row; };
    ::System::Void set_Row(::RPG::GameCore::FightFestChallengeRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIGHTFESTCHALLENGELEVELDATA_SET_ROW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::FightFestChallengeRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIGHTFESTCHALLENGELEVELDATA_SET_ROW_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_StageInfoRow = ::RPG::GameCore::FightFestStageInfoRow* (*)(void*, const ::MethodInfo*);
    struct Hook_get_StageInfoRow { static constexpr ::std::uintptr_t rva = 0xE2FC040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_StageInfoRow"; using Fn = Fn_get_StageInfoRow; };
    ::RPG::GameCore::FightFestStageInfoRow* get_StageInfoRow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIGHTFESTCHALLENGELEVELDATA_GET_STAGEINFOROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FightFestStageInfoRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIGHTFESTCHALLENGELEVELDATA_GET_STAGEINFOROW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_StageInfoRow = ::System::Void (*)(void*, ::RPG::GameCore::FightFestStageInfoRow*, const ::MethodInfo*);
    struct Hook_set_StageInfoRow { static constexpr ::std::uintptr_t rva = 0xE2FC050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_StageInfoRow"; using Fn = Fn_set_StageInfoRow; };
    ::System::Void set_StageInfoRow(::RPG::GameCore::FightFestStageInfoRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIGHTFESTCHALLENGELEVELDATA_SET_STAGEINFOROW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::FightFestStageInfoRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIGHTFESTCHALLENGELEVELDATA_SET_STAGEINFOROW_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RaceData = ::RPG::Client::FightFestRaceData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RaceData { static constexpr ::std::uintptr_t rva = 0xE2FC060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RaceData"; using Fn = Fn_get_RaceData; };
    ::RPG::Client::FightFestRaceData* get_RaceData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIGHTFESTCHALLENGELEVELDATA_GET_RACEDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::FightFestRaceData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIGHTFESTCHALLENGELEVELDATA_GET_RACEDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RaceData = ::System::Void (*)(void*, ::RPG::Client::FightFestRaceData*, const ::MethodInfo*);
    struct Hook_set_RaceData { static constexpr ::std::uintptr_t rva = 0xE2FC070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RaceData"; using Fn = Fn_set_RaceData; };
    ::System::Void set_RaceData(::RPG::Client::FightFestRaceData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIGHTFESTCHALLENGELEVELDATA_SET_RACEDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::FightFestRaceData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIGHTFESTCHALLENGELEVELDATA_SET_RACEDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RivalInfo = ::RPG::Client::FightFestPlayerInfo* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RivalInfo { static constexpr ::std::uintptr_t rva = 0xE2FC080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RivalInfo"; using Fn = Fn_get_RivalInfo; };
    ::RPG::Client::FightFestPlayerInfo* get_RivalInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIGHTFESTCHALLENGELEVELDATA_GET_RIVALINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::FightFestPlayerInfo* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIGHTFESTCHALLENGELEVELDATA_GET_RIVALINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RivalInfo = ::System::Void (*)(void*, ::RPG::Client::FightFestPlayerInfo*, const ::MethodInfo*);
    struct Hook_set_RivalInfo { static constexpr ::std::uintptr_t rva = 0xE2FC090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RivalInfo"; using Fn = Fn_set_RivalInfo; };
    ::System::Void set_RivalInfo(::RPG::Client::FightFestPlayerInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIGHTFESTCHALLENGELEVELDATA_SET_RIVALINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::FightFestPlayerInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIGHTFESTCHALLENGELEVELDATA_SET_RIVALINFO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_EventID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_EventID { static constexpr ::std::uintptr_t rva = 0xE2FC0A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EventID"; using Fn = Fn_get_EventID; };
    ::System::UInt32 get_EventID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIGHTFESTCHALLENGELEVELDATA_GET_EVENTID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIGHTFESTCHALLENGELEVELDATA_GET_EVENTID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_EnvironmentBuffID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_EnvironmentBuffID { static constexpr ::std::uintptr_t rva = 0xE2FC0F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EnvironmentBuffID"; using Fn = Fn_get_EnvironmentBuffID; };
    ::System::UInt32 get_EnvironmentBuffID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIGHTFESTCHALLENGELEVELDATA_GET_ENVIRONMENTBUFFID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIGHTFESTCHALLENGELEVELDATA_GET_ENVIRONMENTBUFFID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_UIEnterBattleAreaID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_UIEnterBattleAreaID { static constexpr ::std::uintptr_t rva = 0xE2FC140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UIEnterBattleAreaID"; using Fn = Fn_get_UIEnterBattleAreaID; };
    ::System::UInt32 get_UIEnterBattleAreaID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIGHTFESTCHALLENGELEVELDATA_GET_UIENTERBATTLEAREAID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIGHTFESTCHALLENGELEVELDATA_GET_UIENTERBATTLEAREAID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_EnvironmentBuffName = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_EnvironmentBuffName { static constexpr ::std::uintptr_t rva = 0xE2FC190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EnvironmentBuffName"; using Fn = Fn_get_EnvironmentBuffName; };
    ::RPG::Client::TextID get_EnvironmentBuffName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIGHTFESTCHALLENGELEVELDATA_GET_ENVIRONMENTBUFFNAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIGHTFESTCHALLENGELEVELDATA_GET_ENVIRONMENTBUFFNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_EnvironmentBuffDes = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_EnvironmentBuffDes { static constexpr ::std::uintptr_t rva = 0xE2FC200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EnvironmentBuffDes"; using Fn = Fn_get_EnvironmentBuffDes; };
    ::RPG::Client::TextID get_EnvironmentBuffDes(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIGHTFESTCHALLENGELEVELDATA_GET_ENVIRONMENTBUFFDES_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIGHTFESTCHALLENGELEVELDATA_GET_ENVIRONMENTBUFFDES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SpecialAvatarList = ::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SpecialAvatarList { static constexpr ::std::uintptr_t rva = 0xE2FC270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SpecialAvatarList"; using Fn = Fn_get_SpecialAvatarList; };
    ::Il2CppArray<::System::UInt32>* get_SpecialAvatarList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIGHTFESTCHALLENGELEVELDATA_GET_SPECIALAVATARLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIGHTFESTCHALLENGELEVELDATA_GET_SPECIALAVATARLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ChallengeName = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_ChallengeName { static constexpr ::std::uintptr_t rva = 0xE2FC2C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ChallengeName"; using Fn = Fn_get_ChallengeName; };
    ::RPG::Client::TextID get_ChallengeName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIGHTFESTCHALLENGELEVELDATA_GET_CHALLENGENAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIGHTFESTCHALLENGELEVELDATA_GET_CHALLENGENAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_PreviewMonsterList = ::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PreviewMonsterList { static constexpr ::std::uintptr_t rva = 0xE2FC330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PreviewMonsterList"; using Fn = Fn_get_PreviewMonsterList; };
    ::Il2CppArray<::System::UInt32>* get_PreviewMonsterList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIGHTFESTCHALLENGELEVELDATA_GET_PREVIEWMONSTERLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIGHTFESTCHALLENGELEVELDATA_GET_PREVIEWMONSTERLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RecommadNature = ::Il2CppArray<::RPG::GameCore::AttackDamageType>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RecommadNature { static constexpr ::std::uintptr_t rva = 0xE2FC380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RecommadNature"; using Fn = Fn_get_RecommadNature; };
    ::Il2CppArray<::RPG::GameCore::AttackDamageType>* get_RecommadNature(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIGHTFESTCHALLENGELEVELDATA_GET_RECOMMADNATURE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::RPG::GameCore::AttackDamageType>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIGHTFESTCHALLENGELEVELDATA_GET_RECOMMADNATURE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_QuestGroupID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_QuestGroupID { static constexpr ::std::uintptr_t rva = 0xE2FC3D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_QuestGroupID"; using Fn = Fn_get_QuestGroupID; };
    ::System::UInt32 get_QuestGroupID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIGHTFESTCHALLENGELEVELDATA_GET_QUESTGROUPID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIGHTFESTCHALLENGELEVELDATA_GET_QUESTGROUPID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_QuestIDList = ::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_QuestIDList { static constexpr ::std::uintptr_t rva = 0xE2FBE20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_QuestIDList"; using Fn = Fn_get_QuestIDList; };
    ::Il2CppArray<::System::UInt32>* get_QuestIDList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIGHTFESTCHALLENGELEVELDATA_GET_QUESTIDLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIGHTFESTCHALLENGELEVELDATA_GET_QUESTIDLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BattleTargetList = ::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BattleTargetList { static constexpr ::std::uintptr_t rva = 0xE2FC420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BattleTargetList"; using Fn = Fn_get_BattleTargetList; };
    ::Il2CppArray<::System::UInt32>* get_BattleTargetList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIGHTFESTCHALLENGELEVELDATA_GET_BATTLETARGETLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIGHTFESTCHALLENGELEVELDATA_GET_BATTLETARGETLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TutorialID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_TutorialID { static constexpr ::std::uintptr_t rva = 0xE2FC470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TutorialID"; using Fn = Fn_get_TutorialID; };
    ::System::UInt32 get_TutorialID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIGHTFESTCHALLENGELEVELDATA_GET_TUTORIALID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIGHTFESTCHALLENGELEVELDATA_GET_TUTORIALID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_UnlockTips = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_UnlockTips { static constexpr ::std::uintptr_t rva = 0xE2FC4C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UnlockTips"; using Fn = Fn_get_UnlockTips; };
    ::RPG::Client::TextID get_UnlockTips(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIGHTFESTCHALLENGELEVELDATA_GET_UNLOCKTIPS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIGHTFESTCHALLENGELEVELDATA_GET_UNLOCKTIPS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_StoryDesc = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_StoryDesc { static constexpr ::std::uintptr_t rva = 0xE2FC530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_StoryDesc"; using Fn = Fn_get_StoryDesc; };
    ::RPG::Client::TextID get_StoryDesc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIGHTFESTCHALLENGELEVELDATA_GET_STORYDESC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIGHTFESTCHALLENGELEVELDATA_GET_STORYDESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_OriginalStageName = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_OriginalStageName { static constexpr ::std::uintptr_t rva = 0xE2FC5A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OriginalStageName"; using Fn = Fn_get_OriginalStageName; };
    ::RPG::Client::TextID get_OriginalStageName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIGHTFESTCHALLENGELEVELDATA_GET_ORIGINALSTAGENAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIGHTFESTCHALLENGELEVELDATA_GET_ORIGINALSTAGENAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_OriginalFigurePath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OriginalFigurePath { static constexpr ::std::uintptr_t rva = 0xE2FC610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OriginalFigurePath"; using Fn = Fn_get_OriginalFigurePath; };
    ::System::String* get_OriginalFigurePath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIGHTFESTCHALLENGELEVELDATA_GET_ORIGINALFIGUREPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIGHTFESTCHALLENGELEVELDATA_GET_ORIGINALFIGUREPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_FigurePath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_FigurePath { static constexpr ::std::uintptr_t rva = 0xE2FC660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FigurePath"; using Fn = Fn_get_FigurePath; };
    ::System::String* get_FigurePath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIGHTFESTCHALLENGELEVELDATA_GET_FIGUREPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIGHTFESTCHALLENGELEVELDATA_GET_FIGUREPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FightFestChallengeLevelData) == 0x40, "FightFestChallengeLevelData size mismatch");
static_assert(offsetof(FightFestChallengeLevelData, m_StageInfoRow_k_u_BackingField) == 0x10, "FightFestChallengeLevelData.m_StageInfoRow_k_u_BackingField offset mismatch");
static_assert(offsetof(FightFestChallengeLevelData, m_RaceData_k_u_BackingField) == 0x18, "FightFestChallengeLevelData.m_RaceData_k_u_BackingField offset mismatch");
static_assert(offsetof(FightFestChallengeLevelData, m_RivalInfo_k_u_BackingField) == 0x20, "FightFestChallengeLevelData.m_RivalInfo_k_u_BackingField offset mismatch");
static_assert(offsetof(FightFestChallengeLevelData, m_Row_k_u_BackingField) == 0x28, "FightFestChallengeLevelData.m_Row_k_u_BackingField offset mismatch");
static_assert(offsetof(FightFestChallengeLevelData, m_ChallengeID_k_u_BackingField) == 0x30, "FightFestChallengeLevelData.m_ChallengeID_k_u_BackingField offset mismatch");
static_assert(offsetof(FightFestChallengeLevelData, m_Rank_k_u_BackingField) == 0x34, "FightFestChallengeLevelData.m_Rank_k_u_BackingField offset mismatch");
static_assert(offsetof(FightFestChallengeLevelData, m_HasRecord_k_u_BackingField) == 0x38, "FightFestChallengeLevelData.m_HasRecord_k_u_BackingField offset mismatch");
static_assert(offsetof(FightFestChallengeLevelData, m_TurnLeftCount_k_u_BackingField) == 0x3C, "FightFestChallengeLevelData.m_TurnLeftCount_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
