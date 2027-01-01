#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ch/ChallengeData__ChallengeOpenResult.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ch/ChallengeGroupType.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_CHALLENGEDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xDC11E50)
#define RPG_CLIENT_CHALLENGEDATA_CCTOR_OFFSET UNITYSDK_OFFSET(0xDC1ACD0)
#define RPG_CLIENT_CHALLENGEDATA_GET_ID_OFFSET UNITYSDK_OFFSET(0xDC17010)
#define RPG_CLIENT_CHALLENGEDATA_SET_ID_OFFSET UNITYSDK_OFFSET(0xDC17020)
#define RPG_CLIENT_CHALLENGEDATA_GET_ROW_OFFSET UNITYSDK_OFFSET(0xDC17030)
#define RPG_CLIENT_CHALLENGEDATA_SET_ROW_OFFSET UNITYSDK_OFFSET(0xDC17040)
#define RPG_CLIENT_CHALLENGEDATA_GET_GROUPTYPE_OFFSET UNITYSDK_OFFSET(0xDC17050)
#define RPG_CLIENT_CHALLENGEDATA_SET_GROUPTYPE_OFFSET UNITYSDK_OFFSET(0xDC17060)
#define RPG_CLIENT_CHALLENGEDATA_GET_STAGENUM_OFFSET UNITYSDK_OFFSET(0xDC162A0)
#define RPG_CLIENT_CHALLENGEDATA_GET_ISFIRSTOPEN_OFFSET UNITYSDK_OFFSET(0xDC17070)
#define RPG_CLIENT_CHALLENGEDATA_SET_ISFIRSTOPEN_OFFSET UNITYSDK_OFFSET(0xDC17190)
#define RPG_CLIENT_CHALLENGEDATA_GET_STARS_OFFSET UNITYSDK_OFFSET(0xDC17280)
#define RPG_CLIENT_CHALLENGEDATA_SET_STARS_OFFSET UNITYSDK_OFFSET(0xDC17290)
#define RPG_CLIENT_CHALLENGEDATA_GET_CHALLENGETIMES_OFFSET UNITYSDK_OFFSET(0xDC172A0)
#define RPG_CLIENT_CHALLENGEDATA_SET_CHALLENGETIMES_OFFSET UNITYSDK_OFFSET(0xDC172B0)
#define RPG_CLIENT_CHALLENGEDATA_GET_SCORE_OFFSET UNITYSDK_OFFSET(0xDC12CB0)
#define RPG_CLIENT_CHALLENGEDATA_GET_SCOREFIRST_OFFSET UNITYSDK_OFFSET(0xDC172C0)
#define RPG_CLIENT_CHALLENGEDATA_SET_SCOREFIRST_OFFSET UNITYSDK_OFFSET(0xDC172D0)
#define RPG_CLIENT_CHALLENGEDATA_GET_SCORESECOND_OFFSET UNITYSDK_OFFSET(0xDC172E0)
#define RPG_CLIENT_CHALLENGEDATA_SET_SCORESECOND_OFFSET UNITYSDK_OFFSET(0xDC172F0)
#define RPG_CLIENT_CHALLENGEDATA_GET_TARGETBITSET_OFFSET UNITYSDK_OFFSET(0xDC17300)
#define RPG_CLIENT_CHALLENGEDATA_SET_TARGETBITSET_OFFSET UNITYSDK_OFFSET(0xDC17310)
#define RPG_CLIENT_CHALLENGEDATA_GET_ISREWARDTAKEN_OFFSET UNITYSDK_OFFSET(0xDC17320)
#define RPG_CLIENT_CHALLENGEDATA_GET_NAME_OFFSET UNITYSDK_OFFSET(0xDBF0DC0)
#define RPG_CLIENT_CHALLENGEDATA_GET_DESC_OFFSET UNITYSDK_OFFSET(0xDC17380)
#define RPG_CLIENT_CHALLENGEDATA_GET_ISFINISH_OFFSET UNITYSDK_OFFSET(0xDC173F0)
#define RPG_CLIENT_CHALLENGEDATA_SET_ISFINISH_OFFSET UNITYSDK_OFFSET(0xDC17400)
#define RPG_CLIENT_CHALLENGEDATA_GET_ISTIERCEFINISHED_OFFSET UNITYSDK_OFFSET(0xDC130F0)
#define RPG_CLIENT_CHALLENGEDATA_GET_GROUPID_OFFSET UNITYSDK_OFFSET(0xDBEB0A0)
#define RPG_CLIENT_CHALLENGEDATA_GET_PREMISSIONID_OFFSET UNITYSDK_OFFSET(0xDC17410)
#define RPG_CLIENT_CHALLENGEDATA_GET_PRELEVEL_OFFSET UNITYSDK_OFFSET(0xDC174E0)
#define RPG_CLIENT_CHALLENGEDATA_GET_PRECHALLENGEID_OFFSET UNITYSDK_OFFSET(0xDC17530)
#define RPG_CLIENT_CHALLENGEDATA_GET_REWARDID_OFFSET UNITYSDK_OFFSET(0xDC11510)
#define RPG_CLIENT_CHALLENGEDATA_GET_MAPENTRANCEID_OFFSET UNITYSDK_OFFSET(0xDC17580)
#define RPG_CLIENT_CHALLENGEDATA_GET_CHALLENGECOUNTDOWN_OFFSET UNITYSDK_OFFSET(0xDC175D0)
#define RPG_CLIENT_CHALLENGEDATA_GET_ISPERFECTFINISH_OFFSET UNITYSDK_OFFSET(0xDC17620)
#define RPG_CLIENT_CHALLENGEDATA_GET_ISRELATEDTIERCEOPEN_OFFSET UNITYSDK_OFFSET(0xDC161C0)
#define RPG_CLIENT_CHALLENGEDATA_DISPOSE_OFFSET UNITYSDK_OFFSET(0xDC17740)
#define RPG_CLIENT_CHALLENGEDATA_UPDATETARGETSTATUS_OFFSET UNITYSDK_OFFSET(0xDC17680)
#define RPG_CLIENT_CHALLENGEDATA_UPDATETARGET_OFFSET UNITYSDK_OFFSET(0xDC177E0)
#define RPG_CLIENT_CHALLENGEDATA_AUTOSETTLE_OFFSET UNITYSDK_OFFSET(0xDC17D60)
#define RPG_CLIENT_CHALLENGEDATA_GETCHALLENGETARGETDATALIST_OFFSET UNITYSDK_OFFSET(0xDC17DE0)
#define RPG_CLIENT_CHALLENGEDATA_HASREWARDNOTTAKEN_OFFSET UNITYSDK_OFFSET(0xDC18000)
#define RPG_CLIENT_CHALLENGEDATA_HASTARGETREWARDNOTTAKEN_OFFSET UNITYSDK_OFFSET(0xDC18090)
#define RPG_CLIENT_CHALLENGEDATA_HASTARGETREWARDNOTFINISH_OFFSET UNITYSDK_OFFSET(0xDC182F0)
#define RPG_CLIENT_CHALLENGEDATA_ISPREMISSIONFINISH_OFFSET UNITYSDK_OFFSET(0xDC18550)
#define RPG_CLIENT_CHALLENGEDATA_GETISOPEN_OFFSET UNITYSDK_OFFSET(0xDC18680)
#define RPG_CLIENT_CHALLENGEDATA_GETOPENRESULT_OFFSET UNITYSDK_OFFSET(0xDC18AC0)
#define RPG_CLIENT_CHALLENGEDATA_GETBATTLEEVENTID_OFFSET UNITYSDK_OFFSET(0xDC19380)
#define RPG_CLIENT_CHALLENGEDATA_GETBATTLEEVENTROW_OFFSET UNITYSDK_OFFSET(0xDC193F0)
#define RPG_CLIENT_CHALLENGEDATA_GETVORACITYINVASIONLEVEL_OFFSET UNITYSDK_OFFSET(0xDC19460)
#define RPG_CLIENT_CHALLENGEDATA_GETDESCRIPTION_OFFSET UNITYSDK_OFFSET(0xDC19720)
#define RPG_CLIENT_CHALLENGEDATA_GETDESCRIPTIONPARAMS_OFFSET UNITYSDK_OFFSET(0xDC19830)
#define RPG_CLIENT_CHALLENGEDATA_GETMONSTERDATABYSTAGEINDEX_OFFSET UNITYSDK_OFFSET(0xDC198E0)
#define RPG_CLIENT_CHALLENGEDATA_GETEVENTCOUNTBYSTAGEINDEX_OFFSET UNITYSDK_OFFSET(0xDC1A630)
#define RPG_CLIENT_CHALLENGEDATA_GETALLWAVEMONSTERDATABYSTAGEINDEXANDEVENTINDEX_OFFSET UNITYSDK_OFFSET(0xDC15A20)
#define RPG_CLIENT_CHALLENGEDATA_GETMONSTERWEAKLISTBYSTAGEINDEX_OFFSET UNITYSDK_OFFSET(0xDC15BB0)
#define RPG_CLIENT_CHALLENGEDATA_GETALLMONSTERIDS_OFFSET UNITYSDK_OFFSET(0xDC1A6C0)
#define RPG_CLIENT_CHALLENGEDATA_SYNCARCHIVEEXTINFO_OFFSET UNITYSDK_OFFSET(0xDC1A920)
#define RPG_CLIENT_CHALLENGEDATA_SAVEEXTINFOWHENENTERCHALLENGE_OFFSET UNITYSDK_OFFSET(0xDC1A970)
#define RPG_CLIENT_CHALLENGEDATA_ISADDTOSHOWMAXLEVEL_OFFSET UNITYSDK_OFFSET(0xDC1A9C0)
#define RPG_CLIENT_CHALLENGEDATA_GETRECOMMENDDATA_OFFSET UNITYSDK_OFFSET(0xDC1AA20)
#define RPG_CLIENT_CHALLENGEDATA_GETEXTRAMONSTERIDBYSTAGEINDEX_OFFSET UNITYSDK_OFFSET(0xDC1A580)
#define RPG_CLIENT_CHALLENGEDATA_GETEVENTIDLISTBYSTAGEINDEX_OFFSET UNITYSDK_OFFSET(0xDC125F0)
#define RPG_CLIENT_CHALLENGEDATA_GETMONSTERLEVELBYEVENTID_OFFSET UNITYSDK_OFFSET(0xDC1A120)
#define RPG_CLIENT_CHALLENGEDATA_GETMONSTERIDBYEVENTID_OFFSET UNITYSDK_OFFSET(0xDC1A240)
#define RPG_CLIENT_CHALLENGEDATA_ISREACHPLAYERLEVEL_OFFSET UNITYSDK_OFFSET(0xDC18700)
#define RPG_CLIENT_CHALLENGEDATA_ISAUTOSETTLEUNLOCK_OFFSET UNITYSDK_OFFSET(0xDC18810)
#define RPG_CLIENT_CHALLENGEDATA_ISFINISHPRECHALLENGE_OFFSET UNITYSDK_OFFSET(0xDC18950)
#define RPG_CLIENT_CHALLENGEDATA_ISFINISHPREMISSION_OFFSET UNITYSDK_OFFSET(0xDC185A0)

namespace RPG::Client {
namespace offsets {
struct ChallengeData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65705u;
    static constexpr ::std::size_t kSize = 0x68u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Row_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_ChallengeRecommendData = 0x18u;
    static constexpr ::std::size_t kField_m_PlayerLevelCheckItem = 0x20u;
    static constexpr ::std::size_t kField_m_ChallengeTargets = 0x28u;
    static constexpr ::std::size_t kField_ChallengeGroupDataRef = 0x30u;
    static constexpr ::std::size_t kField_m_FinishMainMissionCheckItem = 0x38u;
    static constexpr ::std::size_t kField_m_GroupType_k_u_BackingField = 0x40u;
    static constexpr ::std::size_t kField_m_IsFinish_k_u_BackingField = 0x44u;
    static constexpr ::std::size_t kField_m_TargetBitSet_k_u_BackingField = 0x48u;
    static constexpr ::std::size_t kField_m_Stars_k_u_BackingField = 0x4Cu;
    static constexpr ::std::size_t kField_IndexInGroup = 0x50u;
    static constexpr ::std::size_t kField_m_ChallengeTimes_k_u_BackingField = 0x54u;
    static constexpr ::std::size_t kField_m_ID_k_u_BackingField = 0x58u;
    static constexpr ::std::size_t kField_m_ScoreFirst_k_u_BackingField = 0x5Cu;
    static constexpr ::std::size_t kField_m_ScoreSecond_k_u_BackingField = 0x60u;
    static constexpr ::std::uint32_t kStatic_m_AutoSettleFinishBitSet = 0x16030u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDC11E50u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xDC1ACD0u;
    static constexpr ::std::uintptr_t kRva_get_ID = 0xDC17010u;
    static constexpr ::std::uintptr_t kRva_set_ID = 0xDC17020u;
    static constexpr ::std::uintptr_t kRva_get_Row = 0xDC17030u;
    static constexpr ::std::uintptr_t kRva_set_Row = 0xDC17040u;
    static constexpr ::std::uintptr_t kRva_get_GroupType = 0xDC17050u;
    static constexpr ::std::uintptr_t kRva_set_GroupType = 0xDC17060u;
    static constexpr ::std::uintptr_t kRva_get_StageNum = 0xDC162A0u;
    static constexpr ::std::uintptr_t kRva_get_IsFirstOpen = 0xDC17070u;
    static constexpr ::std::uintptr_t kRva_set_IsFirstOpen = 0xDC17190u;
    static constexpr ::std::uintptr_t kRva_get_Stars = 0xDC17280u;
    static constexpr ::std::uintptr_t kRva_set_Stars = 0xDC17290u;
    static constexpr ::std::uintptr_t kRva_get_ChallengeTimes = 0xDC172A0u;
    static constexpr ::std::uintptr_t kRva_set_ChallengeTimes = 0xDC172B0u;
    static constexpr ::std::uintptr_t kRva_get_Score = 0xDC12CB0u;
    static constexpr ::std::uintptr_t kRva_get_ScoreFirst = 0xDC172C0u;
    static constexpr ::std::uintptr_t kRva_set_ScoreFirst = 0xDC172D0u;
    static constexpr ::std::uintptr_t kRva_get_ScoreSecond = 0xDC172E0u;
    static constexpr ::std::uintptr_t kRva_set_ScoreSecond = 0xDC172F0u;
    static constexpr ::std::uintptr_t kRva_get_TargetBitSet = 0xDC17300u;
    static constexpr ::std::uintptr_t kRva_set_TargetBitSet = 0xDC17310u;
    static constexpr ::std::uintptr_t kRva_get_IsRewardTaken = 0xDC17320u;
    static constexpr ::std::uintptr_t kRva_get_Name = 0xDBF0DC0u;
    static constexpr ::std::uintptr_t kRva_get_Desc = 0xDC17380u;
    static constexpr ::std::uintptr_t kRva_get_IsFinish = 0xDC173F0u;
    static constexpr ::std::uintptr_t kRva_set_IsFinish = 0xDC17400u;
    static constexpr ::std::uintptr_t kRva_get_IsTierceFinished = 0xDC130F0u;
    static constexpr ::std::uintptr_t kRva_get_GroupID = 0xDBEB0A0u;
    static constexpr ::std::uintptr_t kRva_get_PreMissionID = 0xDC17410u;
    static constexpr ::std::uintptr_t kRva_get_PreLevel = 0xDC174E0u;
    static constexpr ::std::uintptr_t kRva_get_PreChallengeID = 0xDC17530u;
    static constexpr ::std::uintptr_t kRva_get_RewardID = 0xDC11510u;
    static constexpr ::std::uintptr_t kRva_get_MapEntranceID = 0xDC17580u;
    static constexpr ::std::uintptr_t kRva_get_ChallengeCountDown = 0xDC175D0u;
    static constexpr ::std::uintptr_t kRva_get_IsPerfectFinish = 0xDC17620u;
    static constexpr ::std::uintptr_t kRva_get_IsRelatedTierceOpen = 0xDC161C0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xDC17740u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_UpdateTargetStatus = 0xDC17680u;
    static constexpr ::std::uintptr_t kRva_UpdateTarget = 0xDC177E0u;
    static constexpr ::std::uintptr_t kRva_AutoSettle = 0xDC17D60u;
    static constexpr ::std::uintptr_t kRva_GetChallengeTargetDataList = 0xDC17DE0u;
    static constexpr ::std::uintptr_t kRva_HasRewardNotTaken = 0xDC18000u;
    static constexpr ::std::uintptr_t kRva_HasTargetRewardNotTaken = 0xDC18090u;
    static constexpr ::std::uintptr_t kRva_HasTargetRewardNotFinish = 0xDC182F0u;
    static constexpr ::std::uintptr_t kRva_IsPreMissionFinish = 0xDC18550u;
    static constexpr ::std::uintptr_t kRva_GetIsOpen = 0xDC18680u;
    static constexpr int kSlot_GetIsOpen = 5;
    static constexpr ::std::uintptr_t kRva_GetOpenResult = 0xDC18AC0u;
    static constexpr ::std::uintptr_t kRva_GetBattleEventID = 0xDC19380u;
    static constexpr ::std::uintptr_t kRva_GetBattleEventRow = 0xDC193F0u;
    static constexpr ::std::uintptr_t kRva_GetVoracityInvasionLevel = 0xDC19460u;
    static constexpr int kSlot_GetVoracityInvasionLevel = 6;
    static constexpr ::std::uintptr_t kRva_GetDescription = 0xDC19720u;
    static constexpr int kSlot_GetDescription = 7;
    static constexpr ::std::uintptr_t kRva_GetDescriptionParams = 0xDC19830u;
    static constexpr int kSlot_GetDescriptionParams = 8;
    static constexpr ::std::uintptr_t kRva_GetMonsterDataByStageIndex = 0xDC198E0u;
    static constexpr ::std::uintptr_t kRva_GetEventCountByStageIndex = 0xDC1A630u;
    static constexpr ::std::uintptr_t kRva_GetAllWaveMonsterDataByStageIndexAndEventIndex = 0xDC15A20u;
    static constexpr ::std::uintptr_t kRva_GetMonsterWeakListByStageIndex = 0xDC15BB0u;
    static constexpr ::std::uintptr_t kRva_GetAllMonsterIDs = 0xDC1A6C0u;
    static constexpr ::std::uintptr_t kRva_SyncArchiveExtInfo = 0xDC1A920u;
    static constexpr int kSlot_SyncArchiveExtInfo = 9;
    static constexpr ::std::uintptr_t kRva_SaveExtInfoWhenEnterChallenge = 0xDC1A970u;
    static constexpr int kSlot_SaveExtInfoWhenEnterChallenge = 10;
    static constexpr ::std::uintptr_t kRva_IsAddToShowMaxLevel = 0xDC1A9C0u;
    static constexpr int kSlot_IsAddToShowMaxLevel = 11;
    static constexpr ::std::uintptr_t kRva_GetRecommendData = 0xDC1AA20u;
    static constexpr ::std::uintptr_t kRva_m_GetExtraMonsterIDByStageIndex = 0xDC1A580u;
    static constexpr ::std::uintptr_t kRva_m_GetEventIDListByStageIndex = 0xDC125F0u;
    static constexpr ::std::uintptr_t kRva_m_GetMonsterLevelByEventID = 0xDC1A120u;
    static constexpr ::std::uintptr_t kRva_m_GetMonsterIDByEventID = 0xDC1A240u;
    static constexpr ::std::uintptr_t kRva_m_IsReachPlayerLevel = 0xDC18700u;
    static constexpr ::std::uintptr_t kRva_m_IsAutoSettleUnlock = 0xDC18810u;
    static constexpr ::std::uintptr_t kRva_m_IsFinishPreChallenge = 0xDC18950u;
    static constexpr ::std::uintptr_t kRva_m_IsFinishPreMission = 0xDC185A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChallengeData_TypeDefinitionIndex = 65705u;
#pragma pack(push, 1)
class ChallengeData : public ::Il2CppObject {
public:
    using ChallengeOpenResult = ::RPG::Client::ChallengeData__ChallengeOpenResult;
    using u_u_c = ::RPG::Client::ChallengeData__u_u_c;
    ::RPG::GameCore::ChallengeMazeConfigRow* m_Row_k_u_BackingField; // 0x10
    ::RPG::Client::ChallengeRecommendData* m_ChallengeRecommendData; // 0x18
    ::RPG::Client::CheckItemReachPlayerLevel* m_PlayerLevelCheckItem; // 0x20
    ::Il2CppDictionary<::System::UInt32, ::RPG::Client::BaseChallengeTargetData*>* m_ChallengeTargets; // 0x28
    ::RPG::Client::ChallengeGroupData* ChallengeGroupDataRef; // 0x30
    ::RPG::Client::CheckItemFinishMainMission* m_FinishMainMissionCheckItem; // 0x38
    ::RPG::GameCore::ChallengeGroupType m_GroupType_k_u_BackingField; // 0x40
    ::System::Boolean m_IsFinish_k_u_BackingField; // 0x44
    ::std::uint8_t _pad_0x45[0x3];
    ::System::UInt32 m_TargetBitSet_k_u_BackingField; // 0x48
    ::System::UInt32 m_Stars_k_u_BackingField; // 0x4C
    ::System::Int32 IndexInGroup; // 0x50
    ::System::UInt32 m_ChallengeTimes_k_u_BackingField; // 0x54
    ::System::UInt32 m_ID_k_u_BackingField; // 0x58
    ::System::UInt32 m_ScoreFirst_k_u_BackingField; // 0x5C
    ::System::UInt32 m_ScoreSecond_k_u_BackingField; // 0x60
    ::std::uint8_t _tail_pad_0x64[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::UInt32* StaticGet_m_AutoSettleFinishBitSet() noexcept {
        return reinterpret_cast<::System::UInt32*>(::Il2CppClass::GetStaticFieldFromIndex(ChallengeData_TypeDefinitionIndex, 0x16030u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, ::RPG::GameCore::ChallengeGroupType, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDC11E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, ::RPG::GameCore::ChallengeGroupType a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::RPG::GameCore::ChallengeGroupType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEDATA_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xDC1ACD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEDATA_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEDATA_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_get_ID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ID { static constexpr ::std::uintptr_t rva = 0xDC17010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ID"; using Fn = Fn_get_ID; };
    ::System::UInt32 get_ID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEDATA_GET_ID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEDATA_GET_ID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_ID { static constexpr ::std::uintptr_t rva = 0xDC17020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ID"; using Fn = Fn_set_ID; };
    ::System::Void set_ID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEDATA_SET_ID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEDATA_SET_ID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Row = ::RPG::GameCore::ChallengeMazeConfigRow* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Row { static constexpr ::std::uintptr_t rva = 0xDC17030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Row"; using Fn = Fn_get_Row; };
    ::RPG::GameCore::ChallengeMazeConfigRow* get_Row(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEDATA_GET_ROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::ChallengeMazeConfigRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEDATA_GET_ROW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Row = ::System::Void (*)(void*, ::RPG::GameCore::ChallengeMazeConfigRow*, const ::MethodInfo*);
    struct Hook_set_Row { static constexpr ::std::uintptr_t rva = 0xDC17040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Row"; using Fn = Fn_set_Row; };
    ::System::Void set_Row(::RPG::GameCore::ChallengeMazeConfigRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEDATA_SET_ROW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::ChallengeMazeConfigRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEDATA_SET_ROW_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_GroupType = ::RPG::GameCore::ChallengeGroupType (*)(void*, const ::MethodInfo*);
    struct Hook_get_GroupType { static constexpr ::std::uintptr_t rva = 0xDC17050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GroupType"; using Fn = Fn_get_GroupType; };
    ::RPG::GameCore::ChallengeGroupType get_GroupType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEDATA_GET_GROUPTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::ChallengeGroupType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEDATA_GET_GROUPTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_GroupType = ::System::Void (*)(void*, ::RPG::GameCore::ChallengeGroupType, const ::MethodInfo*);
    struct Hook_set_GroupType { static constexpr ::std::uintptr_t rva = 0xDC17060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_GroupType"; using Fn = Fn_set_GroupType; };
    ::System::Void set_GroupType(::RPG::GameCore::ChallengeGroupType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEDATA_SET_GROUPTYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::ChallengeGroupType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEDATA_SET_GROUPTYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_StageNum = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_StageNum { static constexpr ::std::uintptr_t rva = 0xDC162A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_StageNum"; using Fn = Fn_get_StageNum; };
    ::System::UInt32 get_StageNum(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEDATA_GET_STAGENUM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEDATA_GET_STAGENUM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsFirstOpen = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsFirstOpen { static constexpr ::std::uintptr_t rva = 0xDC17070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsFirstOpen"; using Fn = Fn_get_IsFirstOpen; };
    ::System::Boolean get_IsFirstOpen(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEDATA_GET_ISFIRSTOPEN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEDATA_GET_ISFIRSTOPEN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsFirstOpen = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsFirstOpen { static constexpr ::std::uintptr_t rva = 0xDC17190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsFirstOpen"; using Fn = Fn_set_IsFirstOpen; };
    ::System::Void set_IsFirstOpen(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEDATA_SET_ISFIRSTOPEN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEDATA_SET_ISFIRSTOPEN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Stars = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Stars { static constexpr ::std::uintptr_t rva = 0xDC17280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Stars"; using Fn = Fn_get_Stars; };
    ::System::UInt32 get_Stars(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEDATA_GET_STARS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEDATA_GET_STARS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Stars = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_Stars { static constexpr ::std::uintptr_t rva = 0xDC17290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Stars"; using Fn = Fn_set_Stars; };
    ::System::Void set_Stars(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEDATA_SET_STARS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEDATA_SET_STARS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ChallengeTimes = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ChallengeTimes { static constexpr ::std::uintptr_t rva = 0xDC172A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ChallengeTimes"; using Fn = Fn_get_ChallengeTimes; };
    ::System::UInt32 get_ChallengeTimes(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEDATA_GET_CHALLENGETIMES_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEDATA_GET_CHALLENGETIMES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ChallengeTimes = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_ChallengeTimes { static constexpr ::std::uintptr_t rva = 0xDC172B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ChallengeTimes"; using Fn = Fn_set_ChallengeTimes; };
    ::System::Void set_ChallengeTimes(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEDATA_SET_CHALLENGETIMES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEDATA_SET_CHALLENGETIMES_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Score = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Score { static constexpr ::std::uintptr_t rva = 0xDC12CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Score"; using Fn = Fn_get_Score; };
    ::System::UInt32 get_Score(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEDATA_GET_SCORE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEDATA_GET_SCORE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ScoreFirst = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ScoreFirst { static constexpr ::std::uintptr_t rva = 0xDC172C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ScoreFirst"; using Fn = Fn_get_ScoreFirst; };
    ::System::UInt32 get_ScoreFirst(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEDATA_GET_SCOREFIRST_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEDATA_GET_SCOREFIRST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ScoreFirst = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_ScoreFirst { static constexpr ::std::uintptr_t rva = 0xDC172D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ScoreFirst"; using Fn = Fn_set_ScoreFirst; };
    ::System::Void set_ScoreFirst(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEDATA_SET_SCOREFIRST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEDATA_SET_SCOREFIRST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ScoreSecond = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ScoreSecond { static constexpr ::std::uintptr_t rva = 0xDC172E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ScoreSecond"; using Fn = Fn_get_ScoreSecond; };
    ::System::UInt32 get_ScoreSecond(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEDATA_GET_SCORESECOND_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEDATA_GET_SCORESECOND_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ScoreSecond = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_ScoreSecond { static constexpr ::std::uintptr_t rva = 0xDC172F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ScoreSecond"; using Fn = Fn_set_ScoreSecond; };
    ::System::Void set_ScoreSecond(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEDATA_SET_SCORESECOND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEDATA_SET_SCORESECOND_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TargetBitSet = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_TargetBitSet { static constexpr ::std::uintptr_t rva = 0xDC17300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TargetBitSet"; using Fn = Fn_get_TargetBitSet; };
    ::System::UInt32 get_TargetBitSet(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEDATA_GET_TARGETBITSET_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEDATA_GET_TARGETBITSET_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TargetBitSet = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_TargetBitSet { static constexpr ::std::uintptr_t rva = 0xDC17310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TargetBitSet"; using Fn = Fn_set_TargetBitSet; };
    ::System::Void set_TargetBitSet(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEDATA_SET_TARGETBITSET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEDATA_SET_TARGETBITSET_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsRewardTaken = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsRewardTaken { static constexpr ::std::uintptr_t rva = 0xDC17320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsRewardTaken"; using Fn = Fn_get_IsRewardTaken; };
    ::System::Boolean get_IsRewardTaken(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEDATA_GET_ISREWARDTAKEN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEDATA_GET_ISREWARDTAKEN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Name = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Name { static constexpr ::std::uintptr_t rva = 0xDBF0DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Name"; using Fn = Fn_get_Name; };
    ::RPG::Client::TextID get_Name(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEDATA_GET_NAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEDATA_GET_NAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Desc = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Desc { static constexpr ::std::uintptr_t rva = 0xDC17380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Desc"; using Fn = Fn_get_Desc; };
    ::RPG::Client::TextID get_Desc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEDATA_GET_DESC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEDATA_GET_DESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsFinish = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsFinish { static constexpr ::std::uintptr_t rva = 0xDC173F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsFinish"; using Fn = Fn_get_IsFinish; };
    ::System::Boolean get_IsFinish(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEDATA_GET_ISFINISH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEDATA_GET_ISFINISH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsFinish = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsFinish { static constexpr ::std::uintptr_t rva = 0xDC17400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsFinish"; using Fn = Fn_set_IsFinish; };
    ::System::Void set_IsFinish(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEDATA_SET_ISFINISH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEDATA_SET_ISFINISH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsTierceFinished = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsTierceFinished { static constexpr ::std::uintptr_t rva = 0xDC130F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsTierceFinished"; using Fn = Fn_get_IsTierceFinished; };
    ::System::Boolean get_IsTierceFinished(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEDATA_GET_ISTIERCEFINISHED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEDATA_GET_ISTIERCEFINISHED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_GroupID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_GroupID { static constexpr ::std::uintptr_t rva = 0xDBEB0A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GroupID"; using Fn = Fn_get_GroupID; };
    ::System::UInt32 get_GroupID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEDATA_GET_GROUPID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEDATA_GET_GROUPID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_PreMissionID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_PreMissionID { static constexpr ::std::uintptr_t rva = 0xDC17410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PreMissionID"; using Fn = Fn_get_PreMissionID; };
    ::System::UInt32 get_PreMissionID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEDATA_GET_PREMISSIONID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEDATA_GET_PREMISSIONID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_PreLevel = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_PreLevel { static constexpr ::std::uintptr_t rva = 0xDC174E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PreLevel"; using Fn = Fn_get_PreLevel; };
    ::System::UInt32 get_PreLevel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEDATA_GET_PRELEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEDATA_GET_PRELEVEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_PreChallengeID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_PreChallengeID { static constexpr ::std::uintptr_t rva = 0xDC17530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PreChallengeID"; using Fn = Fn_get_PreChallengeID; };
    ::System::UInt32 get_PreChallengeID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEDATA_GET_PRECHALLENGEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEDATA_GET_PRECHALLENGEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RewardID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_RewardID { static constexpr ::std::uintptr_t rva = 0xDC11510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RewardID"; using Fn = Fn_get_RewardID; };
    ::System::UInt32 get_RewardID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEDATA_GET_REWARDID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEDATA_GET_REWARDID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MapEntranceID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MapEntranceID { static constexpr ::std::uintptr_t rva = 0xDC17580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MapEntranceID"; using Fn = Fn_get_MapEntranceID; };
    ::System::UInt32 get_MapEntranceID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEDATA_GET_MAPENTRANCEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEDATA_GET_MAPENTRANCEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ChallengeCountDown = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ChallengeCountDown { static constexpr ::std::uintptr_t rva = 0xDC175D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ChallengeCountDown"; using Fn = Fn_get_ChallengeCountDown; };
    ::System::UInt32 get_ChallengeCountDown(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEDATA_GET_CHALLENGECOUNTDOWN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEDATA_GET_CHALLENGECOUNTDOWN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsPerfectFinish = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsPerfectFinish { static constexpr ::std::uintptr_t rva = 0xDC17620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsPerfectFinish"; using Fn = Fn_get_IsPerfectFinish; };
    ::System::Boolean get_IsPerfectFinish(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEDATA_GET_ISPERFECTFINISH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEDATA_GET_ISPERFECTFINISH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsRelatedTierceOpen = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsRelatedTierceOpen { static constexpr ::std::uintptr_t rva = 0xDC161C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsRelatedTierceOpen"; using Fn = Fn_get_IsRelatedTierceOpen; };
    ::System::Boolean get_IsRelatedTierceOpen(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEDATA_GET_ISRELATEDTIERCEOPEN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEDATA_GET_ISRELATEDTIERCEOPEN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xDC17740u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEDATA_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEDATA_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_UpdateTargetStatus = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_UpdateTargetStatus { static constexpr ::std::uintptr_t rva = 0xDC17680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateTargetStatus"; using Fn = Fn_UpdateTargetStatus; };
    ::System::Void UpdateTargetStatus(::System::UInt32 a1, ::System::UInt32 a2, ::System::UInt32 a3, ::System::UInt32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEDATA_UPDATETARGETSTATUS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEDATA_UPDATETARGETSTATUS_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_UpdateTarget = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_UpdateTarget { static constexpr ::std::uintptr_t rva = 0xDC177E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateTarget"; using Fn = Fn_UpdateTarget; };
    ::System::Void UpdateTarget(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEDATA_UPDATETARGET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEDATA_UPDATETARGET_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_AutoSettle = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AutoSettle { static constexpr ::std::uintptr_t rva = 0xDC17D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AutoSettle"; using Fn = Fn_AutoSettle; };
    ::System::Void AutoSettle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEDATA_AUTOSETTLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEDATA_AUTOSETTLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetChallengeTargetDataList = ::Il2CppList<::RPG::Client::BaseChallengeTargetData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetChallengeTargetDataList { static constexpr ::std::uintptr_t rva = 0xDC17DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetChallengeTargetDataList"; using Fn = Fn_GetChallengeTargetDataList; };
    ::Il2CppList<::RPG::Client::BaseChallengeTargetData*>* GetChallengeTargetDataList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEDATA_GETCHALLENGETARGETDATALIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::BaseChallengeTargetData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEDATA_GETCHALLENGETARGETDATALIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HasRewardNotTaken = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_HasRewardNotTaken { static constexpr ::std::uintptr_t rva = 0xDC18000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasRewardNotTaken"; using Fn = Fn_HasRewardNotTaken; };
    ::System::Boolean HasRewardNotTaken(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEDATA_HASREWARDNOTTAKEN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEDATA_HASREWARDNOTTAKEN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HasTargetRewardNotTaken = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_HasTargetRewardNotTaken { static constexpr ::std::uintptr_t rva = 0xDC18090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasTargetRewardNotTaken"; using Fn = Fn_HasTargetRewardNotTaken; };
    ::System::Boolean HasTargetRewardNotTaken(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEDATA_HASTARGETREWARDNOTTAKEN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEDATA_HASTARGETREWARDNOTTAKEN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HasTargetRewardNotFinish = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_HasTargetRewardNotFinish { static constexpr ::std::uintptr_t rva = 0xDC182F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasTargetRewardNotFinish"; using Fn = Fn_HasTargetRewardNotFinish; };
    ::System::Boolean HasTargetRewardNotFinish(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEDATA_HASTARGETREWARDNOTFINISH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEDATA_HASTARGETREWARDNOTFINISH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsPreMissionFinish = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsPreMissionFinish { static constexpr ::std::uintptr_t rva = 0xDC18550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsPreMissionFinish"; using Fn = Fn_IsPreMissionFinish; };
    ::System::Boolean IsPreMissionFinish(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEDATA_ISPREMISSIONFINISH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEDATA_ISPREMISSIONFINISH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetIsOpen = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_GetIsOpen { static constexpr ::std::uintptr_t rva = 0xDC18680u; static constexpr int slot = 5; static constexpr ::std::string_view name = "GetIsOpen"; using Fn = Fn_GetIsOpen; };
    ::System::Boolean GetIsOpen(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEDATA_GETISOPEN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEDATA_GETISOPEN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_GetIsOpen() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_GetOpenResult = ::RPG::Client::ChallengeData__ChallengeOpenResult (*)(void*, const ::MethodInfo*);
    struct Hook_GetOpenResult { static constexpr ::std::uintptr_t rva = 0xDC18AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetOpenResult"; using Fn = Fn_GetOpenResult; };
    ::RPG::Client::ChallengeData__ChallengeOpenResult GetOpenResult(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEDATA_GETOPENRESULT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChallengeData__ChallengeOpenResult (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEDATA_GETOPENRESULT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetBattleEventID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetBattleEventID { static constexpr ::std::uintptr_t rva = 0xDC19380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetBattleEventID"; using Fn = Fn_GetBattleEventID; };
    ::System::UInt32 GetBattleEventID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEDATA_GETBATTLEEVENTID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEDATA_GETBATTLEEVENTID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetBattleEventRow = ::RPG::GameCore::BattleEventRow* (*)(void*, const ::MethodInfo*);
    struct Hook_GetBattleEventRow { static constexpr ::std::uintptr_t rva = 0xDC193F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetBattleEventRow"; using Fn = Fn_GetBattleEventRow; };
    ::RPG::GameCore::BattleEventRow* GetBattleEventRow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEDATA_GETBATTLEEVENTROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::BattleEventRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEDATA_GETBATTLEEVENTROW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetVoracityInvasionLevel = ::System::Int32 (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetVoracityInvasionLevel { static constexpr ::std::uintptr_t rva = 0xDC19460u; static constexpr int slot = 6; static constexpr ::std::string_view name = "GetVoracityInvasionLevel"; using Fn = Fn_GetVoracityInvasionLevel; };
    ::System::Int32 GetVoracityInvasionLevel(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEDATA_GETVORACITYINVASIONLEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEDATA_GETVORACITYINVASIONLEVEL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetVoracityInvasionLevel(::System::Int32 a1) {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_GetDescription = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_GetDescription { static constexpr ::std::uintptr_t rva = 0xDC19720u; static constexpr int slot = 7; static constexpr ::std::string_view name = "GetDescription"; using Fn = Fn_GetDescription; };
    ::RPG::Client::TextID GetDescription(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEDATA_GETDESCRIPTION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEDATA_GETDESCRIPTION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::TextID CallVirtual_GetDescription() {
        return ::unitysdk::invoke_virtual<::RPG::Client::TextID>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_GetDescriptionParams = ::Il2CppArray<::RPG::GameCore::FixPoint>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetDescriptionParams { static constexpr ::std::uintptr_t rva = 0xDC19830u; static constexpr int slot = 8; static constexpr ::std::string_view name = "GetDescriptionParams"; using Fn = Fn_GetDescriptionParams; };
    ::Il2CppArray<::RPG::GameCore::FixPoint>* GetDescriptionParams(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEDATA_GETDESCRIPTIONPARAMS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::RPG::GameCore::FixPoint>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEDATA_GETDESCRIPTIONPARAMS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppArray<::RPG::GameCore::FixPoint>* CallVirtual_GetDescriptionParams() {
        return ::unitysdk::invoke_virtual<::Il2CppArray<::RPG::GameCore::FixPoint>*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_GetMonsterDataByStageIndex = ::Il2CppList<::RPG::Client::MonsterData*>* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetMonsterDataByStageIndex { static constexpr ::std::uintptr_t rva = 0xDC198E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMonsterDataByStageIndex"; using Fn = Fn_GetMonsterDataByStageIndex; };
    ::Il2CppList<::RPG::Client::MonsterData*>* GetMonsterDataByStageIndex(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEDATA_GETMONSTERDATABYSTAGEINDEX_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::MonsterData*>* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEDATA_GETMONSTERDATABYSTAGEINDEX_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetEventCountByStageIndex = ::System::Int32 (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetEventCountByStageIndex { static constexpr ::std::uintptr_t rva = 0xDC1A630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetEventCountByStageIndex"; using Fn = Fn_GetEventCountByStageIndex; };
    ::System::Int32 GetEventCountByStageIndex(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEDATA_GETEVENTCOUNTBYSTAGEINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEDATA_GETEVENTCOUNTBYSTAGEINDEX_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetAllWaveMonsterDataByStageIndexAndEventIndex = ::Il2CppList<::RPG::Client::MonsterData*>* (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetAllWaveMonsterDataByStageIndexAndEventIndex { static constexpr ::std::uintptr_t rva = 0xDC15A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAllWaveMonsterDataByStageIndexAndEventIndex"; using Fn = Fn_GetAllWaveMonsterDataByStageIndexAndEventIndex; };
    ::Il2CppList<::RPG::Client::MonsterData*>* GetAllWaveMonsterDataByStageIndexAndEventIndex(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEDATA_GETALLWAVEMONSTERDATABYSTAGEINDEXANDEVENTINDEX_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::MonsterData*>* (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEDATA_GETALLWAVEMONSTERDATABYSTAGEINDEXANDEVENTINDEX_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetMonsterWeakListByStageIndex = ::Il2CppArray<::RPG::GameCore::AttackDamageType>* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetMonsterWeakListByStageIndex { static constexpr ::std::uintptr_t rva = 0xDC15BB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMonsterWeakListByStageIndex"; using Fn = Fn_GetMonsterWeakListByStageIndex; };
    ::Il2CppArray<::RPG::GameCore::AttackDamageType>* GetMonsterWeakListByStageIndex(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEDATA_GETMONSTERWEAKLISTBYSTAGEINDEX_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::RPG::GameCore::AttackDamageType>* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEDATA_GETMONSTERWEAKLISTBYSTAGEINDEX_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetAllMonsterIDs = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetAllMonsterIDs { static constexpr ::std::uintptr_t rva = 0xDC1A6C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAllMonsterIDs"; using Fn = Fn_GetAllMonsterIDs; };
    ::Il2CppList<::System::UInt32>* GetAllMonsterIDs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEDATA_GETALLMONSTERIDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEDATA_GETALLMONSTERIDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SyncArchiveExtInfo = ::System::Void (*)(void*, ::ALIOECIFDKK*, const ::MethodInfo*);
    struct Hook_SyncArchiveExtInfo { static constexpr ::std::uintptr_t rva = 0xDC1A920u; static constexpr int slot = 9; static constexpr ::std::string_view name = "SyncArchiveExtInfo"; using Fn = Fn_SyncArchiveExtInfo; };
    ::System::Void SyncArchiveExtInfo(::ALIOECIFDKK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEDATA_SYNCARCHIVEEXTINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ALIOECIFDKK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEDATA_SYNCARCHIVEEXTINFO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_SyncArchiveExtInfo(::ALIOECIFDKK* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_SaveExtInfoWhenEnterChallenge = ::System::Void (*)(void*, ::IPALENCIHFB*, const ::MethodInfo*);
    struct Hook_SaveExtInfoWhenEnterChallenge { static constexpr ::std::uintptr_t rva = 0xDC1A970u; static constexpr int slot = 10; static constexpr ::std::string_view name = "SaveExtInfoWhenEnterChallenge"; using Fn = Fn_SaveExtInfoWhenEnterChallenge; };
    ::System::Void SaveExtInfoWhenEnterChallenge(::IPALENCIHFB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEDATA_SAVEEXTINFOWHENENTERCHALLENGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IPALENCIHFB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEDATA_SAVEEXTINFOWHENENTERCHALLENGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_SaveExtInfoWhenEnterChallenge(::IPALENCIHFB* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10, a1);
    }
    using Fn_IsAddToShowMaxLevel = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsAddToShowMaxLevel { static constexpr ::std::uintptr_t rva = 0xDC1A9C0u; static constexpr int slot = 11; static constexpr ::std::string_view name = "IsAddToShowMaxLevel"; using Fn = Fn_IsAddToShowMaxLevel; };
    ::System::Boolean IsAddToShowMaxLevel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEDATA_ISADDTOSHOWMAXLEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEDATA_ISADDTOSHOWMAXLEVEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsAddToShowMaxLevel() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_GetRecommendData = ::RPG::Client::ChallengeRecommendData* (*)(void*, const ::MethodInfo*);
    struct Hook_GetRecommendData { static constexpr ::std::uintptr_t rva = 0xDC1AA20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRecommendData"; using Fn = Fn_GetRecommendData; };
    ::RPG::Client::ChallengeRecommendData* GetRecommendData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEDATA_GETRECOMMENDDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChallengeRecommendData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEDATA_GETRECOMMENDDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetExtraMonsterIDByStageIndex = ::Il2CppList<::System::UInt32>* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_m_GetExtraMonsterIDByStageIndex { static constexpr ::std::uintptr_t rva = 0xDC1A580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetExtraMonsterIDByStageIndex"; using Fn = Fn_m_GetExtraMonsterIDByStageIndex; };
    ::Il2CppList<::System::UInt32>* m_GetExtraMonsterIDByStageIndex(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEDATA_GETEXTRAMONSTERIDBYSTAGEINDEX_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEDATA_GETEXTRAMONSTERIDBYSTAGEINDEX_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetEventIDListByStageIndex = ::Il2CppList<::System::UInt32>* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_m_GetEventIDListByStageIndex { static constexpr ::std::uintptr_t rva = 0xDC125F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetEventIDListByStageIndex"; using Fn = Fn_m_GetEventIDListByStageIndex; };
    ::Il2CppList<::System::UInt32>* m_GetEventIDListByStageIndex(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEDATA_GETEVENTIDLISTBYSTAGEINDEX_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEDATA_GETEVENTIDLISTBYSTAGEINDEX_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetMonsterLevelByEventID = ::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_GetMonsterLevelByEventID { static constexpr ::std::uintptr_t rva = 0xDC1A120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetMonsterLevelByEventID"; using Fn = Fn_m_GetMonsterLevelByEventID; };
    ::System::UInt32 m_GetMonsterLevelByEventID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEDATA_GETMONSTERLEVELBYEVENTID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEDATA_GETMONSTERLEVELBYEVENTID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetMonsterIDByEventID = ::Il2CppList<::System::UInt32>* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_GetMonsterIDByEventID { static constexpr ::std::uintptr_t rva = 0xDC1A240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetMonsterIDByEventID"; using Fn = Fn_m_GetMonsterIDByEventID; };
    ::Il2CppList<::System::UInt32>* m_GetMonsterIDByEventID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEDATA_GETMONSTERIDBYEVENTID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEDATA_GETMONSTERIDBYEVENTID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_IsReachPlayerLevel = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_IsReachPlayerLevel { static constexpr ::std::uintptr_t rva = 0xDC18700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsReachPlayerLevel"; using Fn = Fn_m_IsReachPlayerLevel; };
    ::System::Boolean m_IsReachPlayerLevel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEDATA_ISREACHPLAYERLEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEDATA_ISREACHPLAYERLEVEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_IsAutoSettleUnlock = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_IsAutoSettleUnlock { static constexpr ::std::uintptr_t rva = 0xDC18810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsAutoSettleUnlock"; using Fn = Fn_m_IsAutoSettleUnlock; };
    ::System::Boolean m_IsAutoSettleUnlock(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEDATA_ISAUTOSETTLEUNLOCK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEDATA_ISAUTOSETTLEUNLOCK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_IsFinishPreChallenge = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_IsFinishPreChallenge { static constexpr ::std::uintptr_t rva = 0xDC18950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsFinishPreChallenge"; using Fn = Fn_m_IsFinishPreChallenge; };
    ::System::Boolean m_IsFinishPreChallenge(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEDATA_ISFINISHPRECHALLENGE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEDATA_ISFINISHPRECHALLENGE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_IsFinishPreMission = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_IsFinishPreMission { static constexpr ::std::uintptr_t rva = 0xDC185A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsFinishPreMission"; using Fn = Fn_m_IsFinishPreMission; };
    ::System::Boolean m_IsFinishPreMission(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEDATA_ISFINISHPREMISSION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEDATA_ISFINISHPREMISSION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChallengeData) == 0x68, "ChallengeData size mismatch");
static_assert(offsetof(ChallengeData, m_Row_k_u_BackingField) == 0x10, "ChallengeData.m_Row_k_u_BackingField offset mismatch");
static_assert(offsetof(ChallengeData, m_ChallengeRecommendData) == 0x18, "ChallengeData.m_ChallengeRecommendData offset mismatch");
static_assert(offsetof(ChallengeData, m_PlayerLevelCheckItem) == 0x20, "ChallengeData.m_PlayerLevelCheckItem offset mismatch");
static_assert(offsetof(ChallengeData, m_ChallengeTargets) == 0x28, "ChallengeData.m_ChallengeTargets offset mismatch");
static_assert(offsetof(ChallengeData, ChallengeGroupDataRef) == 0x30, "ChallengeData.ChallengeGroupDataRef offset mismatch");
static_assert(offsetof(ChallengeData, m_FinishMainMissionCheckItem) == 0x38, "ChallengeData.m_FinishMainMissionCheckItem offset mismatch");
static_assert(offsetof(ChallengeData, m_GroupType_k_u_BackingField) == 0x40, "ChallengeData.m_GroupType_k_u_BackingField offset mismatch");
static_assert(offsetof(ChallengeData, m_IsFinish_k_u_BackingField) == 0x44, "ChallengeData.m_IsFinish_k_u_BackingField offset mismatch");
static_assert(offsetof(ChallengeData, m_TargetBitSet_k_u_BackingField) == 0x48, "ChallengeData.m_TargetBitSet_k_u_BackingField offset mismatch");
static_assert(offsetof(ChallengeData, m_Stars_k_u_BackingField) == 0x4C, "ChallengeData.m_Stars_k_u_BackingField offset mismatch");
static_assert(offsetof(ChallengeData, IndexInGroup) == 0x50, "ChallengeData.IndexInGroup offset mismatch");
static_assert(offsetof(ChallengeData, m_ChallengeTimes_k_u_BackingField) == 0x54, "ChallengeData.m_ChallengeTimes_k_u_BackingField offset mismatch");
static_assert(offsetof(ChallengeData, m_ID_k_u_BackingField) == 0x58, "ChallengeData.m_ID_k_u_BackingField offset mismatch");
static_assert(offsetof(ChallengeData, m_ScoreFirst_k_u_BackingField) == 0x5C, "ChallengeData.m_ScoreFirst_k_u_BackingField offset mismatch");
static_assert(offsetof(ChallengeData, m_ScoreSecond_k_u_BackingField) == 0x60, "ChallengeData.m_ScoreSecond_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
