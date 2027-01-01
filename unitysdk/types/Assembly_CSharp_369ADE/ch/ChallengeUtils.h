#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_CHALLENGEUTILS_ISHANDBOOKGUIDECHALLENGEUNLOCK_OFFSET UNITYSDK_OFFSET(0xDC5B650)
#define RPG_CLIENT_CHALLENGEUTILS_ISGUIDECHALLENGEMEMORYTABUNLOCK_OFFSET UNITYSDK_OFFSET(0xDC5B740)
#define RPG_CLIENT_CHALLENGEUTILS_ISGUIDECHALLENGELATEUPDATETABUNLOCK_OFFSET UNITYSDK_OFFSET(0xDC5B6E0)
#define RPG_CLIENT_CHALLENGEUTILS_ISGUIDECHALLENGESTORYSHOW_OFFSET UNITYSDK_OFFSET(0xDC5BD20)
#define RPG_CLIENT_CHALLENGEUTILS_ISGUIDECHALLENGEBOSSSHOW_OFFSET UNITYSDK_OFFSET(0xDC5BDA0)
#define RPG_CLIENT_CHALLENGEUTILS_GETGUIDECHALLENGELATEUPDATEMINILEVELMISSIONID_OFFSET UNITYSDK_OFFSET(0xDC5BE20)
#define RPG_CLIENT_CHALLENGEUTILS_GETBATTLEEVENTIDBYEVENTID_OFFSET UNITYSDK_OFFSET(0xDC5BEF0)
#define RPG_CLIENT_CHALLENGEUTILS_CANTRIGGERCHALLENGEAUTOSETTLE_OFFSET UNITYSDK_OFFSET(0xDC5C120)
#define RPG_CLIENT_CHALLENGEUTILS_GETCHALLENGEGROUPTYPEBYCHALLENGEID_OFFSET UNITYSDK_OFFSET(0xDC5C3F0)
#define RPG_CLIENT_CHALLENGEUTILS_GETMONSTERLEVELBYEVENTID_OFFSET UNITYSDK_OFFSET(0xDC5C5A0)
#define RPG_CLIENT_CHALLENGEUTILS_CHECKGROUPSHOULDSHOWMONSTERSUMMON_OFFSET UNITYSDK_OFFSET(0xDC5C6B0)
#define RPG_CLIENT_CHALLENGEUTILS_GETMONSTERBATCH_OFFSET UNITYSDK_OFFSET(0xDC5C700)
#define RPG_CLIENT_CHALLENGEUTILS_GETMONSTERBATCHES_OFFSET UNITYSDK_OFFSET(0xDC5C9E0)
#define RPG_CLIENT_CHALLENGEUTILS_GETCHALLENGEMEMORYUNLOCKMAINMISSIONIDLIST_OFFSET UNITYSDK_OFFSET(0xDC5B8F0)
#define RPG_CLIENT_CHALLENGEUTILS_GETCHALLENGEMEMORYUNLOCKPLAYERLEVEL_OFFSET UNITYSDK_OFFSET(0xDC5CAB0)
#define RPG_CLIENT_CHALLENGEUTILS_GETCHALLENGEMEMORYRESIDENTUNLOCKMESSAGEGROUPID_OFFSET UNITYSDK_OFFSET(0xDC5CBB0)
#define RPG_CLIENT_CHALLENGEUTILS_GETCHALLENGESTORYUNLOCKMAINMISSIONID_OFFSET UNITYSDK_OFFSET(0xDC30180)
#define RPG_CLIENT_CHALLENGEUTILS_GETCHALLENGESTORYUNLOCKSUBMISSIONID_OFFSET UNITYSDK_OFFSET(0xDC5CCB0)
#define RPG_CLIENT_CHALLENGEUTILS_GETCHALLENGESTORYUNLOCKPREMAINMISSION_1_OFFSET UNITYSDK_OFFSET(0xDC5CD80)
#define RPG_CLIENT_CHALLENGEUTILS_GETCHALLENGESTORYUNLOCKPREMAINMISSION_2_OFFSET UNITYSDK_OFFSET(0xDC5CE50)
#define RPG_CLIENT_CHALLENGEUTILS_ISCHALLENGEMEMORYPRELEVELUNLOCK_OFFSET UNITYSDK_OFFSET(0xDC5CF20)
#define RPG_CLIENT_CHALLENGEUTILS_ISCHALLENGEMEMORYPREMISSIONUNLOCK_OFFSET UNITYSDK_OFFSET(0xDC5CFD0)
#define RPG_CLIENT_CHALLENGEUTILS_ISCHALLENGEMEMORYRESIDENTUNLOCK_OFFSET UNITYSDK_OFFSET(0xDC5D0F0)
#define RPG_CLIENT_CHALLENGEUTILS_ISCHALLENGEMEMORYSCHEDULEUNLOCK_OFFSET UNITYSDK_OFFSET(0xDC2C220)
#define RPG_CLIENT_CHALLENGEUTILS_ISCHALLENGESTORYPREMISSIONUNLOCK_OFFSET UNITYSDK_OFFSET(0xDC59CB0)
#define RPG_CLIENT_CHALLENGEUTILS_ISDOINGCHALLENGESTORYPREMISSION_OFFSET UNITYSDK_OFFSET(0xDC59D90)
#define RPG_CLIENT_CHALLENGEUTILS_ISCHALLENGESTORYUNLOCK_OFFSET UNITYSDK_OFFSET(0xDC5D140)
#define RPG_CLIENT_CHALLENGEUTILS_PREPARECHALLENGECONDITION_OFFSET UNITYSDK_OFFSET(0xDC2F2E0)
#define RPG_CLIENT_CHALLENGEUTILS_ADDCONDITIONMISSIONS_OFFSET UNITYSDK_OFFSET(0xDC5D180)
#define RPG_CLIENT_CHALLENGEUTILS_ISCHALLENGEACTIVITYUNLOCKED_OFFSET UNITYSDK_OFFSET(0xDC5BB20)
#define RPG_CLIENT_CHALLENGEUTILS_GETCHALLENGEACTIVITYUNLOCKMAINMISSIONIDS_OFFSET UNITYSDK_OFFSET(0xDC5D3B0)
#define RPG_CLIENT_CHALLENGEUTILS_GETCHALLENGEACTIVITYDOINGGUIDEMAINMISSIONID_OFFSET UNITYSDK_OFFSET(0xDC5D510)
#define RPG_CLIENT_CHALLENGEUTILS_ISCHALLENGEACTIVITYGUIDEFINISHED_OFFSET UNITYSDK_OFFSET(0xDC5D710)
#define RPG_CLIENT_CHALLENGEUTILS_HASTYPENEWGROUP_OFFSET UNITYSDK_OFFSET(0xDC5D7A0)
#define RPG_CLIENT_CHALLENGEUTILS_HASTYPEAVAILABLEREWARD_OFFSET UNITYSDK_OFFSET(0xDC5D940)
#define RPG_CLIENT_CHALLENGEUTILS_ISINCHALLENGEMODE_OFFSET UNITYSDK_OFFSET(0xDC5DAC0)
#define RPG_CLIENT_CHALLENGEUTILS_GETCHALLENGELINEUPTYPE_OFFSET UNITYSDK_OFFSET(0xDC5DB20)
#define RPG_CLIENT_CHALLENGEUTILS_GETCHALLENGELINEUPINDEX_OFFSET UNITYSDK_OFFSET(0xDC5DBC0)

namespace RPG::Client {
namespace offsets {
struct ChallengeUtils_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65758u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_IsHandbookGuideChallengeUnlock = 0xDC5B650u;
    static constexpr ::std::uintptr_t kRva_IsGuideChallengeMemoryTabUnlock = 0xDC5B740u;
    static constexpr ::std::uintptr_t kRva_IsGuideChallengeLateUpdateTabUnlock = 0xDC5B6E0u;
    static constexpr ::std::uintptr_t kRva_IsGuideChallengeStoryShow = 0xDC5BD20u;
    static constexpr ::std::uintptr_t kRva_IsGuideChallengeBossShow = 0xDC5BDA0u;
    static constexpr ::std::uintptr_t kRva_GetGuideChallengeLateUpdateMiniLevelMissionID = 0xDC5BE20u;
    static constexpr ::std::uintptr_t kRva_GetBattleEventIDByEventID = 0xDC5BEF0u;
    static constexpr ::std::uintptr_t kRva_CanTriggerChallengeAutoSettle = 0xDC5C120u;
    static constexpr ::std::uintptr_t kRva_GetChallengeGroupTypeByChallengeID = 0xDC5C3F0u;
    static constexpr ::std::uintptr_t kRva_GetMonsterLevelByEventID = 0xDC5C5A0u;
    static constexpr ::std::uintptr_t kRva_CheckGroupShouldShowMonsterSummon = 0xDC5C6B0u;
    static constexpr ::std::uintptr_t kRva_GetMonsterBatch = 0xDC5C700u;
    static constexpr ::std::uintptr_t kRva_GetMonsterBatches = 0xDC5C9E0u;
    static constexpr ::std::uintptr_t kRva_GetChallengeMemoryUnlockMainMissionIDList = 0xDC5B8F0u;
    static constexpr ::std::uintptr_t kRva_GetChallengeMemoryUnlockPlayerLevel = 0xDC5CAB0u;
    static constexpr ::std::uintptr_t kRva_GetChallengeMemoryResidentUnlockMessageGroupID = 0xDC5CBB0u;
    static constexpr ::std::uintptr_t kRva_GetChallengeStoryUnlockMainMissionID = 0xDC30180u;
    static constexpr ::std::uintptr_t kRva_GetChallengeStoryUnlockSubMissionID = 0xDC5CCB0u;
    static constexpr ::std::uintptr_t kRva_GetChallengeStoryUnlockPreMainMission_1 = 0xDC5CD80u;
    static constexpr ::std::uintptr_t kRva_GetChallengeStoryUnlockPreMainMission_2 = 0xDC5CE50u;
    static constexpr ::std::uintptr_t kRva_IsChallengeMemoryPreLevelUnlock = 0xDC5CF20u;
    static constexpr ::std::uintptr_t kRva_IsChallengeMemoryPreMissionUnlock = 0xDC5CFD0u;
    static constexpr ::std::uintptr_t kRva_IsChallengeMemoryResidentUnlock = 0xDC5D0F0u;
    static constexpr ::std::uintptr_t kRva_IsChallengeMemoryScheduleUnlock = 0xDC2C220u;
    static constexpr ::std::uintptr_t kRva_IsChallengeStoryPreMissionUnlock = 0xDC59CB0u;
    static constexpr ::std::uintptr_t kRva_IsDoingChallengeStoryPreMission = 0xDC59D90u;
    static constexpr ::std::uintptr_t kRva_IsChallengeStoryUnlock = 0xDC5D140u;
    static constexpr ::std::uintptr_t kRva_PrepareChallengeCondition = 0xDC2F2E0u;
    static constexpr ::std::uintptr_t kRva_m_AddConditionMissions = 0xDC5D180u;
    static constexpr ::std::uintptr_t kRva_IsChallengeActivityUnlocked = 0xDC5BB20u;
    static constexpr ::std::uintptr_t kRva_GetChallengeActivityUnlockMainMissionIDs = 0xDC5D3B0u;
    static constexpr ::std::uintptr_t kRva_GetChallengeActivityDoingGuideMainMissionID = 0xDC5D510u;
    static constexpr ::std::uintptr_t kRva_IsChallengeActivityGuideFinished = 0xDC5D710u;
    static constexpr ::std::uintptr_t kRva_HasTypeNewGroup = 0xDC5D7A0u;
    static constexpr ::std::uintptr_t kRva_HasTypeAvailableReward = 0xDC5D940u;
    static constexpr ::std::uintptr_t kRva_IsInChallengeMode = 0xDC5DAC0u;
    static constexpr ::std::uintptr_t kRva_GetChallengeLineupType = 0xDC5DB20u;
    static constexpr ::std::uintptr_t kRva_GetChallengeLineupIndex = 0xDC5DBC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChallengeUtils_TypeDefinitionIndex = 65758u;
#pragma pack(push, 1)
class ChallengeUtils : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass12_0 = ::RPG::Client::ChallengeUtils__u_u_c_u_DisplayClass12_0;
    using m_GetMonsterBatches_d_u_12 = ::RPG::Client::ChallengeUtils__m_GetMonsterBatches_d_u_12;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_IsHandbookGuideChallengeUnlock = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_IsHandbookGuideChallengeUnlock { static constexpr ::std::uintptr_t rva = 0xDC5B650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsHandbookGuideChallengeUnlock"; using Fn = Fn_IsHandbookGuideChallengeUnlock; };
    static ::System::Boolean IsHandbookGuideChallengeUnlock(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEUTILS_ISHANDBOOKGUIDECHALLENGEUNLOCK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEUTILS_ISHANDBOOKGUIDECHALLENGEUNLOCK_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_IsGuideChallengeMemoryTabUnlock = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_IsGuideChallengeMemoryTabUnlock { static constexpr ::std::uintptr_t rva = 0xDC5B740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsGuideChallengeMemoryTabUnlock"; using Fn = Fn_IsGuideChallengeMemoryTabUnlock; };
    static ::System::Boolean IsGuideChallengeMemoryTabUnlock(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEUTILS_ISGUIDECHALLENGEMEMORYTABUNLOCK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEUTILS_ISGUIDECHALLENGEMEMORYTABUNLOCK_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_IsGuideChallengeLateUpdateTabUnlock = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_IsGuideChallengeLateUpdateTabUnlock { static constexpr ::std::uintptr_t rva = 0xDC5B6E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsGuideChallengeLateUpdateTabUnlock"; using Fn = Fn_IsGuideChallengeLateUpdateTabUnlock; };
    static ::System::Boolean IsGuideChallengeLateUpdateTabUnlock(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEUTILS_ISGUIDECHALLENGELATEUPDATETABUNLOCK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEUTILS_ISGUIDECHALLENGELATEUPDATETABUNLOCK_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_IsGuideChallengeStoryShow = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_IsGuideChallengeStoryShow { static constexpr ::std::uintptr_t rva = 0xDC5BD20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsGuideChallengeStoryShow"; using Fn = Fn_IsGuideChallengeStoryShow; };
    static ::System::Boolean IsGuideChallengeStoryShow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEUTILS_ISGUIDECHALLENGESTORYSHOW_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEUTILS_ISGUIDECHALLENGESTORYSHOW_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_IsGuideChallengeBossShow = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_IsGuideChallengeBossShow { static constexpr ::std::uintptr_t rva = 0xDC5BDA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsGuideChallengeBossShow"; using Fn = Fn_IsGuideChallengeBossShow; };
    static ::System::Boolean IsGuideChallengeBossShow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEUTILS_ISGUIDECHALLENGEBOSSSHOW_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEUTILS_ISGUIDECHALLENGEBOSSSHOW_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetGuideChallengeLateUpdateMiniLevelMissionID = ::System::UInt32 (*)(const ::MethodInfo*);
    struct Hook_GetGuideChallengeLateUpdateMiniLevelMissionID { static constexpr ::std::uintptr_t rva = 0xDC5BE20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetGuideChallengeLateUpdateMiniLevelMissionID"; using Fn = Fn_GetGuideChallengeLateUpdateMiniLevelMissionID; };
    static ::System::UInt32 GetGuideChallengeLateUpdateMiniLevelMissionID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEUTILS_GETGUIDECHALLENGELATEUPDATEMINILEVELMISSIONID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEUTILS_GETGUIDECHALLENGELATEUPDATEMINILEVELMISSIONID_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetBattleEventIDByEventID = ::System::UInt32 (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_GetBattleEventIDByEventID { static constexpr ::std::uintptr_t rva = 0xDC5BEF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetBattleEventIDByEventID"; using Fn = Fn_GetBattleEventIDByEventID; };
    static ::System::UInt32 GetBattleEventIDByEventID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEUTILS_GETBATTLEEVENTIDBYEVENTID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEUTILS_GETBATTLEEVENTIDBYEVENTID_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CanTriggerChallengeAutoSettle = ::System::Boolean (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_CanTriggerChallengeAutoSettle { static constexpr ::std::uintptr_t rva = 0xDC5C120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CanTriggerChallengeAutoSettle"; using Fn = Fn_CanTriggerChallengeAutoSettle; };
    static ::System::Boolean CanTriggerChallengeAutoSettle(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEUTILS_CANTRIGGERCHALLENGEAUTOSETTLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEUTILS_CANTRIGGERCHALLENGEAUTOSETTLE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetChallengeGroupTypeByChallengeID = ::RPG::GameCore::ChallengeGroupType (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_GetChallengeGroupTypeByChallengeID { static constexpr ::std::uintptr_t rva = 0xDC5C3F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetChallengeGroupTypeByChallengeID"; using Fn = Fn_GetChallengeGroupTypeByChallengeID; };
    static ::RPG::GameCore::ChallengeGroupType GetChallengeGroupTypeByChallengeID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEUTILS_GETCHALLENGEGROUPTYPEBYCHALLENGEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::ChallengeGroupType (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEUTILS_GETCHALLENGEGROUPTYPEBYCHALLENGEID_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetMonsterLevelByEventID = ::System::UInt32 (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_GetMonsterLevelByEventID { static constexpr ::std::uintptr_t rva = 0xDC5C5A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMonsterLevelByEventID"; using Fn = Fn_GetMonsterLevelByEventID; };
    static ::System::UInt32 GetMonsterLevelByEventID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEUTILS_GETMONSTERLEVELBYEVENTID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEUTILS_GETMONSTERLEVELBYEVENTID_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CheckGroupShouldShowMonsterSummon = ::System::Boolean (*)(::RPG::GameCore::ChallengeGroupType, const ::MethodInfo*);
    struct Hook_CheckGroupShouldShowMonsterSummon { static constexpr ::std::uintptr_t rva = 0xDC5C6B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckGroupShouldShowMonsterSummon"; using Fn = Fn_CheckGroupShouldShowMonsterSummon; };
    static ::System::Boolean CheckGroupShouldShowMonsterSummon(::RPG::GameCore::ChallengeGroupType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEUTILS_CHECKGROUPSHOULDSHOWMONSTERSUMMON_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::GameCore::ChallengeGroupType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEUTILS_CHECKGROUPSHOULDSHOWMONSTERSUMMON_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetMonsterBatch = ::Il2CppList<::RPG::Client::MonsterData*>* (*)(::Il2CppObject*, ::System::Int32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GetMonsterBatch { static constexpr ::std::uintptr_t rva = 0xDC5C700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMonsterBatch"; using Fn = Fn_GetMonsterBatch; };
    static ::Il2CppList<::RPG::Client::MonsterData*>* GetMonsterBatch(::Il2CppObject* a1, ::System::Int32 a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEUTILS_GETMONSTERBATCH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::MonsterData*>* (*)(::Il2CppObject*, ::System::Int32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEUTILS_GETMONSTERBATCH_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_GetMonsterBatches = ::Il2CppObject* (*)(::Il2CppObject*, ::System::Boolean, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_GetMonsterBatches { static constexpr ::std::uintptr_t rva = 0xDC5C9E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMonsterBatches"; using Fn = Fn_GetMonsterBatches; };
    static ::Il2CppObject* GetMonsterBatches(::Il2CppObject* a1, ::System::Boolean a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEUTILS_GETMONSTERBATCHES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::Il2CppObject*, ::System::Boolean, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEUTILS_GETMONSTERBATCHES_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_GetChallengeMemoryUnlockMainMissionIDList = ::Il2CppList<::System::UInt32>* (*)(const ::MethodInfo*);
    struct Hook_GetChallengeMemoryUnlockMainMissionIDList { static constexpr ::std::uintptr_t rva = 0xDC5B8F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetChallengeMemoryUnlockMainMissionIDList"; using Fn = Fn_GetChallengeMemoryUnlockMainMissionIDList; };
    static ::Il2CppList<::System::UInt32>* GetChallengeMemoryUnlockMainMissionIDList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEUTILS_GETCHALLENGEMEMORYUNLOCKMAINMISSIONIDLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEUTILS_GETCHALLENGEMEMORYUNLOCKMAINMISSIONIDLIST_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetChallengeMemoryUnlockPlayerLevel = ::System::UInt32 (*)(const ::MethodInfo*);
    struct Hook_GetChallengeMemoryUnlockPlayerLevel { static constexpr ::std::uintptr_t rva = 0xDC5CAB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetChallengeMemoryUnlockPlayerLevel"; using Fn = Fn_GetChallengeMemoryUnlockPlayerLevel; };
    static ::System::UInt32 GetChallengeMemoryUnlockPlayerLevel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEUTILS_GETCHALLENGEMEMORYUNLOCKPLAYERLEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEUTILS_GETCHALLENGEMEMORYUNLOCKPLAYERLEVEL_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetChallengeMemoryResidentUnlockMessageGroupID = ::System::UInt32 (*)(const ::MethodInfo*);
    struct Hook_GetChallengeMemoryResidentUnlockMessageGroupID { static constexpr ::std::uintptr_t rva = 0xDC5CBB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetChallengeMemoryResidentUnlockMessageGroupID"; using Fn = Fn_GetChallengeMemoryResidentUnlockMessageGroupID; };
    static ::System::UInt32 GetChallengeMemoryResidentUnlockMessageGroupID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEUTILS_GETCHALLENGEMEMORYRESIDENTUNLOCKMESSAGEGROUPID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEUTILS_GETCHALLENGEMEMORYRESIDENTUNLOCKMESSAGEGROUPID_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetChallengeStoryUnlockMainMissionID = ::System::UInt32 (*)(const ::MethodInfo*);
    struct Hook_GetChallengeStoryUnlockMainMissionID { static constexpr ::std::uintptr_t rva = 0xDC30180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetChallengeStoryUnlockMainMissionID"; using Fn = Fn_GetChallengeStoryUnlockMainMissionID; };
    static ::System::UInt32 GetChallengeStoryUnlockMainMissionID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEUTILS_GETCHALLENGESTORYUNLOCKMAINMISSIONID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEUTILS_GETCHALLENGESTORYUNLOCKMAINMISSIONID_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetChallengeStoryUnlockSubMissionID = ::System::UInt32 (*)(const ::MethodInfo*);
    struct Hook_GetChallengeStoryUnlockSubMissionID { static constexpr ::std::uintptr_t rva = 0xDC5CCB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetChallengeStoryUnlockSubMissionID"; using Fn = Fn_GetChallengeStoryUnlockSubMissionID; };
    static ::System::UInt32 GetChallengeStoryUnlockSubMissionID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEUTILS_GETCHALLENGESTORYUNLOCKSUBMISSIONID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEUTILS_GETCHALLENGESTORYUNLOCKSUBMISSIONID_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetChallengeStoryUnlockPreMainMission_1 = ::System::UInt32 (*)(const ::MethodInfo*);
    struct Hook_GetChallengeStoryUnlockPreMainMission_1 { static constexpr ::std::uintptr_t rva = 0xDC5CD80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetChallengeStoryUnlockPreMainMission_1"; using Fn = Fn_GetChallengeStoryUnlockPreMainMission_1; };
    static ::System::UInt32 GetChallengeStoryUnlockPreMainMission_1(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEUTILS_GETCHALLENGESTORYUNLOCKPREMAINMISSION_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEUTILS_GETCHALLENGESTORYUNLOCKPREMAINMISSION_1_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetChallengeStoryUnlockPreMainMission_2 = ::System::UInt32 (*)(const ::MethodInfo*);
    struct Hook_GetChallengeStoryUnlockPreMainMission_2 { static constexpr ::std::uintptr_t rva = 0xDC5CE50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetChallengeStoryUnlockPreMainMission_2"; using Fn = Fn_GetChallengeStoryUnlockPreMainMission_2; };
    static ::System::UInt32 GetChallengeStoryUnlockPreMainMission_2(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEUTILS_GETCHALLENGESTORYUNLOCKPREMAINMISSION_2_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEUTILS_GETCHALLENGESTORYUNLOCKPREMAINMISSION_2_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_IsChallengeMemoryPreLevelUnlock = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_IsChallengeMemoryPreLevelUnlock { static constexpr ::std::uintptr_t rva = 0xDC5CF20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsChallengeMemoryPreLevelUnlock"; using Fn = Fn_IsChallengeMemoryPreLevelUnlock; };
    static ::System::Boolean IsChallengeMemoryPreLevelUnlock(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEUTILS_ISCHALLENGEMEMORYPRELEVELUNLOCK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEUTILS_ISCHALLENGEMEMORYPRELEVELUNLOCK_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_IsChallengeMemoryPreMissionUnlock = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_IsChallengeMemoryPreMissionUnlock { static constexpr ::std::uintptr_t rva = 0xDC5CFD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsChallengeMemoryPreMissionUnlock"; using Fn = Fn_IsChallengeMemoryPreMissionUnlock; };
    static ::System::Boolean IsChallengeMemoryPreMissionUnlock(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEUTILS_ISCHALLENGEMEMORYPREMISSIONUNLOCK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEUTILS_ISCHALLENGEMEMORYPREMISSIONUNLOCK_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_IsChallengeMemoryResidentUnlock = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_IsChallengeMemoryResidentUnlock { static constexpr ::std::uintptr_t rva = 0xDC5D0F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsChallengeMemoryResidentUnlock"; using Fn = Fn_IsChallengeMemoryResidentUnlock; };
    static ::System::Boolean IsChallengeMemoryResidentUnlock(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEUTILS_ISCHALLENGEMEMORYRESIDENTUNLOCK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEUTILS_ISCHALLENGEMEMORYRESIDENTUNLOCK_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_IsChallengeMemoryScheduleUnlock = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_IsChallengeMemoryScheduleUnlock { static constexpr ::std::uintptr_t rva = 0xDC2C220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsChallengeMemoryScheduleUnlock"; using Fn = Fn_IsChallengeMemoryScheduleUnlock; };
    static ::System::Boolean IsChallengeMemoryScheduleUnlock(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEUTILS_ISCHALLENGEMEMORYSCHEDULEUNLOCK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEUTILS_ISCHALLENGEMEMORYSCHEDULEUNLOCK_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_IsChallengeStoryPreMissionUnlock = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_IsChallengeStoryPreMissionUnlock { static constexpr ::std::uintptr_t rva = 0xDC59CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsChallengeStoryPreMissionUnlock"; using Fn = Fn_IsChallengeStoryPreMissionUnlock; };
    static ::System::Boolean IsChallengeStoryPreMissionUnlock(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEUTILS_ISCHALLENGESTORYPREMISSIONUNLOCK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEUTILS_ISCHALLENGESTORYPREMISSIONUNLOCK_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_IsDoingChallengeStoryPreMission = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_IsDoingChallengeStoryPreMission { static constexpr ::std::uintptr_t rva = 0xDC59D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsDoingChallengeStoryPreMission"; using Fn = Fn_IsDoingChallengeStoryPreMission; };
    static ::System::Boolean IsDoingChallengeStoryPreMission(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEUTILS_ISDOINGCHALLENGESTORYPREMISSION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEUTILS_ISDOINGCHALLENGESTORYPREMISSION_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_IsChallengeStoryUnlock = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_IsChallengeStoryUnlock { static constexpr ::std::uintptr_t rva = 0xDC5D140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsChallengeStoryUnlock"; using Fn = Fn_IsChallengeStoryUnlock; };
    static ::System::Boolean IsChallengeStoryUnlock(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEUTILS_ISCHALLENGESTORYUNLOCK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEUTILS_ISCHALLENGESTORYUNLOCK_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_PrepareChallengeCondition = ::RPG::Client::Promises::IPromise* (*)(const ::MethodInfo*);
    struct Hook_PrepareChallengeCondition { static constexpr ::std::uintptr_t rva = 0xDC2F2E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PrepareChallengeCondition"; using Fn = Fn_PrepareChallengeCondition; };
    static ::RPG::Client::Promises::IPromise* PrepareChallengeCondition(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEUTILS_PREPARECHALLENGECONDITION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEUTILS_PREPARECHALLENGECONDITION_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_m_AddConditionMissions = ::System::Void (*)(::Il2CppList<::System::UInt32>**, ::Il2CppList<::System::UInt32>**, ::Il2CppArray<::RPG::GameCore::ConditionParam*>*, const ::MethodInfo*);
    struct Hook_m_AddConditionMissions { static constexpr ::std::uintptr_t rva = 0xDC5D180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_AddConditionMissions"; using Fn = Fn_m_AddConditionMissions; };
    static ::System::Void m_AddConditionMissions(::Il2CppList<::System::UInt32>** a1, ::Il2CppList<::System::UInt32>** a2, ::Il2CppArray<::RPG::GameCore::ConditionParam*>* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEUTILS_ADDCONDITIONMISSIONS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppList<::System::UInt32>**, ::Il2CppList<::System::UInt32>**, ::Il2CppArray<::RPG::GameCore::ConditionParam*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEUTILS_ADDCONDITIONMISSIONS_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_IsChallengeActivityUnlocked = ::System::Boolean (*)(::RPG::GameCore::ChallengeGroupType, const ::MethodInfo*);
    struct Hook_IsChallengeActivityUnlocked { static constexpr ::std::uintptr_t rva = 0xDC5BB20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsChallengeActivityUnlocked"; using Fn = Fn_IsChallengeActivityUnlocked; };
    static ::System::Boolean IsChallengeActivityUnlocked(::RPG::GameCore::ChallengeGroupType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEUTILS_ISCHALLENGEACTIVITYUNLOCKED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::GameCore::ChallengeGroupType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEUTILS_ISCHALLENGEACTIVITYUNLOCKED_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetChallengeActivityUnlockMainMissionIDs = ::Il2CppList<::System::UInt32>* (*)(::RPG::GameCore::ChallengeGroupType, const ::MethodInfo*);
    struct Hook_GetChallengeActivityUnlockMainMissionIDs { static constexpr ::std::uintptr_t rva = 0xDC5D3B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetChallengeActivityUnlockMainMissionIDs"; using Fn = Fn_GetChallengeActivityUnlockMainMissionIDs; };
    static ::Il2CppList<::System::UInt32>* GetChallengeActivityUnlockMainMissionIDs(::RPG::GameCore::ChallengeGroupType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEUTILS_GETCHALLENGEACTIVITYUNLOCKMAINMISSIONIDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(::RPG::GameCore::ChallengeGroupType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEUTILS_GETCHALLENGEACTIVITYUNLOCKMAINMISSIONIDS_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetChallengeActivityDoingGuideMainMissionID = ::System::UInt32 (*)(::RPG::GameCore::ChallengeGroupType, const ::MethodInfo*);
    struct Hook_GetChallengeActivityDoingGuideMainMissionID { static constexpr ::std::uintptr_t rva = 0xDC5D510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetChallengeActivityDoingGuideMainMissionID"; using Fn = Fn_GetChallengeActivityDoingGuideMainMissionID; };
    static ::System::UInt32 GetChallengeActivityDoingGuideMainMissionID(::RPG::GameCore::ChallengeGroupType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEUTILS_GETCHALLENGEACTIVITYDOINGGUIDEMAINMISSIONID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(::RPG::GameCore::ChallengeGroupType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEUTILS_GETCHALLENGEACTIVITYDOINGGUIDEMAINMISSIONID_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsChallengeActivityGuideFinished = ::System::Boolean (*)(::RPG::GameCore::ChallengeGroupType, const ::MethodInfo*);
    struct Hook_IsChallengeActivityGuideFinished { static constexpr ::std::uintptr_t rva = 0xDC5D710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsChallengeActivityGuideFinished"; using Fn = Fn_IsChallengeActivityGuideFinished; };
    static ::System::Boolean IsChallengeActivityGuideFinished(::RPG::GameCore::ChallengeGroupType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEUTILS_ISCHALLENGEACTIVITYGUIDEFINISHED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::GameCore::ChallengeGroupType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEUTILS_ISCHALLENGEACTIVITYGUIDEFINISHED_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_HasTypeNewGroup = ::System::Boolean (*)(::RPG::GameCore::ChallengeGroupType, const ::MethodInfo*);
    struct Hook_HasTypeNewGroup { static constexpr ::std::uintptr_t rva = 0xDC5D7A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasTypeNewGroup"; using Fn = Fn_HasTypeNewGroup; };
    static ::System::Boolean HasTypeNewGroup(::RPG::GameCore::ChallengeGroupType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEUTILS_HASTYPENEWGROUP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::GameCore::ChallengeGroupType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEUTILS_HASTYPENEWGROUP_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_HasTypeAvailableReward = ::System::Boolean (*)(::RPG::GameCore::ChallengeGroupType, const ::MethodInfo*);
    struct Hook_HasTypeAvailableReward { static constexpr ::std::uintptr_t rva = 0xDC5D940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasTypeAvailableReward"; using Fn = Fn_HasTypeAvailableReward; };
    static ::System::Boolean HasTypeAvailableReward(::RPG::GameCore::ChallengeGroupType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEUTILS_HASTYPEAVAILABLEREWARD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::GameCore::ChallengeGroupType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEUTILS_HASTYPEAVAILABLEREWARD_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsInChallengeMode = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_IsInChallengeMode { static constexpr ::std::uintptr_t rva = 0xDC5DAC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsInChallengeMode"; using Fn = Fn_IsInChallengeMode; };
    static ::System::Boolean IsInChallengeMode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEUTILS_ISINCHALLENGEMODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEUTILS_ISINCHALLENGEMODE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetChallengeLineupType = ::DMHILEFFPFL (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_GetChallengeLineupType { static constexpr ::std::uintptr_t rva = 0xDC5DB20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetChallengeLineupType"; using Fn = Fn_GetChallengeLineupType; };
    static ::DMHILEFFPFL GetChallengeLineupType(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEUTILS_GETCHALLENGELINEUPTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::DMHILEFFPFL (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEUTILS_GETCHALLENGELINEUPTYPE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetChallengeLineupIndex = ::System::Int32 (*)(::DMHILEFFPFL, const ::MethodInfo*);
    struct Hook_GetChallengeLineupIndex { static constexpr ::std::uintptr_t rva = 0xDC5DBC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetChallengeLineupIndex"; using Fn = Fn_GetChallengeLineupIndex; };
    static ::System::Int32 GetChallengeLineupIndex(::DMHILEFFPFL a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEUTILS_GETCHALLENGELINEUPINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::DMHILEFFPFL, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEUTILS_GETCHALLENGELINEUPINDEX_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChallengeUtils) == 0x10, "ChallengeUtils size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
