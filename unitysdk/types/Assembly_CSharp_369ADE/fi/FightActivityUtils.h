#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_FIGHTACTIVITYUTILS_GETINSCHEDULEFIGHTGROUPS_OFFSET UNITYSDK_OFFSET(0xE2F8E90)
#define RPG_CLIENT_FIGHTACTIVITYUTILS_GETNEWREDDOTGROUPS_OFFSET UNITYSDK_OFFSET(0xE2F58D0)
#define RPG_CLIENT_FIGHTACTIVITYUTILS_GETMONSTERIDSBYSTAGEID_OFFSET UNITYSDK_OFFSET(0xE2F9760)
#define RPG_CLIENT_FIGHTACTIVITYUTILS_GETFIGHTGROUPSCHEDULEDATA_OFFSET UNITYSDK_OFFSET(0xE2F9A80)
#define RPG_CLIENT_FIGHTACTIVITYUTILS_ISINFIGHTACTIVITYBATTLE_OFFSET UNITYSDK_OFFSET(0xE2F9B90)
#define RPG_CLIENT_FIGHTACTIVITYUTILS_ISINFIGHTACTIVITYENDLESSBATTLE_OFFSET UNITYSDK_OFFSET(0xE2F8120)
#define RPG_CLIENT_FIGHTACTIVITYUTILS_ISEXTRAREWARDAVAIL_OFFSET UNITYSDK_OFFSET(0xE2F9E00)
#define RPG_CLIENT_FIGHTACTIVITYUTILS_GETEXTRAREWARDQUESTDATA_OFFSET UNITYSDK_OFFSET(0xE2F9E50)
#define RPG_CLIENT_FIGHTACTIVITYUTILS_GET_EXTRAREWARDQUESTID_OFFSET UNITYSDK_OFFSET(0xE2F9EF0)
#define RPG_CLIENT_FIGHTACTIVITYUTILS_GETPREPARESUBMISSIONLIST_OFFSET UNITYSDK_OFFSET(0xE2F7B10)
#define RPG_CLIENT_FIGHTACTIVITYUTILS_ISPREMISSIONFINISH_OFFSET UNITYSDK_OFFSET(0xE2F9610)
#define RPG_CLIENT_FIGHTACTIVITYUTILS_ISMESSAGESUBMISSIONFINISH_OFFSET UNITYSDK_OFFSET(0xE2F9F80)
#define RPG_CLIENT_FIGHTACTIVITYUTILS_GETGOTOMISSIONID_OFFSET UNITYSDK_OFFSET(0xE2FA0D0)
#define RPG_CLIENT_FIGHTACTIVITYUTILS_ISPREMISSIONTOOK_OFFSET UNITYSDK_OFFSET(0xE2FA180)
#define RPG_CLIENT_FIGHTACTIVITYUTILS_GETMESSAGEGROUPID_OFFSET UNITYSDK_OFFSET(0xE2FA2E0)
#define RPG_CLIENT_FIGHTACTIVITYUTILS_GETTRIALAVATARDATABYGROUPID_OFFSET UNITYSDK_OFFSET(0xE2FA390)
#define RPG_CLIENT_FIGHTACTIVITYUTILS_GETCURRENTBATTLEROUNDLIMIT_OFFSET UNITYSDK_OFFSET(0xE2F8450)
#define RPG_CLIENT_FIGHTACTIVITYUTILS_GETENDLESSWINWAVE_OFFSET UNITYSDK_OFFSET(0xE2FA470)
#define RPG_CLIENT_FIGHTACTIVITYUTILS_GETUNIQUEREDDOTIDBYGROUPID_OFFSET UNITYSDK_OFFSET(0xE2FA530)
#define RPG_CLIENT_FIGHTACTIVITYUTILS_GETENDLESSWAVEOFFSET_OFFSET UNITYSDK_OFFSET(0xE2FA5A0)
#define RPG_CLIENT_FIGHTACTIVITYUTILS_GETENDLESSREWARDWAVES_OFFSET UNITYSDK_OFFSET(0xE2F8290)
#define RPG_CLIENT_FIGHTACTIVITYUTILS_GETENDLESSREWARDQUEST_OFFSET UNITYSDK_OFFSET(0xE2F6240)
#define RPG_CLIENT_FIGHTACTIVITYUTILS_HASENDLESSQUESTREWARD_OFFSET UNITYSDK_OFFSET(0xE2F5DA0)
#define RPG_CLIENT_FIGHTACTIVITYUTILS_HASENDLESSAVAILEXTRAREWARD_OFFSET UNITYSDK_OFFSET(0xE2FA6D0)
#define RPG_CLIENT_FIGHTACTIVITYUTILS_ENDLESSEXTRAREWARDALLRECEIVE_OFFSET UNITYSDK_OFFSET(0xE2FA730)
#define RPG_CLIENT_FIGHTACTIVITYUTILS_GETENDLESSBOOSTWAVE_OFFSET UNITYSDK_OFFSET(0xE2FA810)
#define RPG_CLIENT_FIGHTACTIVITYUTILS_GETINFOTIPSTIME_OFFSET UNITYSDK_OFFSET(0xE2FA8B0)

namespace RPG::Client {
namespace offsets {
struct FightActivityUtils_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66804u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_GetInScheduleFightGroups = 0xE2F8E90u;
    static constexpr ::std::uintptr_t kRva_GetNewReddotGroups = 0xE2F58D0u;
    static constexpr ::std::uintptr_t kRva_GetMonsterIDsByStageID = 0xE2F9760u;
    static constexpr ::std::uintptr_t kRva_GetFightGroupScheduleData = 0xE2F9A80u;
    static constexpr ::std::uintptr_t kRva_IsInFightActivityBattle = 0xE2F9B90u;
    static constexpr ::std::uintptr_t kRva_IsInFightActivityEndlessBattle = 0xE2F8120u;
    static constexpr ::std::uintptr_t kRva_IsExtraRewardAvail = 0xE2F9E00u;
    static constexpr ::std::uintptr_t kRva_GetExtraRewardQuestData = 0xE2F9E50u;
    static constexpr ::std::uintptr_t kRva_get_ExtraRewardQuestID = 0xE2F9EF0u;
    static constexpr ::std::uintptr_t kRva_GetPrepareSubmissionList = 0xE2F7B10u;
    static constexpr ::std::uintptr_t kRva_IsPremissionFinish = 0xE2F9610u;
    static constexpr ::std::uintptr_t kRva_IsMessageSubmissionFinish = 0xE2F9F80u;
    static constexpr ::std::uintptr_t kRva_GetGoToMissionID = 0xE2FA0D0u;
    static constexpr ::std::uintptr_t kRva_IsPremissionTook = 0xE2FA180u;
    static constexpr ::std::uintptr_t kRva_GetMessageGroupID = 0xE2FA2E0u;
    static constexpr ::std::uintptr_t kRva_GetTrialAvatarDataByGroupID = 0xE2FA390u;
    static constexpr ::std::uintptr_t kRva_GetCurrentBattleRoundLimit = 0xE2F8450u;
    static constexpr ::std::uintptr_t kRva_GetEndlessWinWave = 0xE2FA470u;
    static constexpr ::std::uintptr_t kRva_GetUniqueReddotIDByGroupID = 0xE2FA530u;
    static constexpr ::std::uintptr_t kRva_GetEndlessWaveOffset = 0xE2FA5A0u;
    static constexpr ::std::uintptr_t kRva_GetEndlessRewardWaves = 0xE2F8290u;
    static constexpr ::std::uintptr_t kRva_GetEndlessRewardQuest = 0xE2F6240u;
    static constexpr ::std::uintptr_t kRva_HasEndlessQuestReward = 0xE2F5DA0u;
    static constexpr ::std::uintptr_t kRva_HasEndlessAvailExtraReward = 0xE2FA6D0u;
    static constexpr ::std::uintptr_t kRva_EndlessExtraRewardAllReceive = 0xE2FA730u;
    static constexpr ::std::uintptr_t kRva_GetEndlessBoostWave = 0xE2FA810u;
    static constexpr ::std::uintptr_t kRva_GetInfoTipsTime = 0xE2FA8B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FightActivityUtils_TypeDefinitionIndex = 66804u;
#pragma pack(push, 1)
class FightActivityUtils : public ::Il2CppObject {
public:
    using u_u_c = ::RPG::Client::FightActivityUtils__u_u_c;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_GetInScheduleFightGroups = ::Il2CppList<::RPG::Client::FightActivityGroupInfo>* (*)(const ::MethodInfo*);
    struct Hook_GetInScheduleFightGroups { static constexpr ::std::uintptr_t rva = 0xE2F8E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetInScheduleFightGroups"; using Fn = Fn_GetInScheduleFightGroups; };
    static ::Il2CppList<::RPG::Client::FightActivityGroupInfo>* GetInScheduleFightGroups(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIGHTACTIVITYUTILS_GETINSCHEDULEFIGHTGROUPS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::FightActivityGroupInfo>* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIGHTACTIVITYUTILS_GETINSCHEDULEFIGHTGROUPS_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetNewReddotGroups = ::Il2CppList<::CDABDPPPHBN*>* (*)(const ::MethodInfo*);
    struct Hook_GetNewReddotGroups { static constexpr ::std::uintptr_t rva = 0xE2F58D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetNewReddotGroups"; using Fn = Fn_GetNewReddotGroups; };
    static ::Il2CppList<::CDABDPPPHBN*>* GetNewReddotGroups(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIGHTACTIVITYUTILS_GETNEWREDDOTGROUPS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::CDABDPPPHBN*>* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIGHTACTIVITYUTILS_GETNEWREDDOTGROUPS_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetMonsterIDsByStageID = ::Il2CppList<::System::UInt32>* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_GetMonsterIDsByStageID { static constexpr ::std::uintptr_t rva = 0xE2F9760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMonsterIDsByStageID"; using Fn = Fn_GetMonsterIDsByStageID; };
    static ::Il2CppList<::System::UInt32>* GetMonsterIDsByStageID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIGHTACTIVITYUTILS_GETMONSTERIDSBYSTAGEID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIGHTACTIVITYUTILS_GETMONSTERIDSBYSTAGEID_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetFightGroupScheduleData = ::RPG::Client::ScheduleData* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_GetFightGroupScheduleData { static constexpr ::std::uintptr_t rva = 0xE2F9A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetFightGroupScheduleData"; using Fn = Fn_GetFightGroupScheduleData; };
    static ::RPG::Client::ScheduleData* GetFightGroupScheduleData(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIGHTACTIVITYUTILS_GETFIGHTGROUPSCHEDULEDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ScheduleData* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIGHTACTIVITYUTILS_GETFIGHTGROUPSCHEDULEDATA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsInFightActivityBattle = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_IsInFightActivityBattle { static constexpr ::std::uintptr_t rva = 0xE2F9B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsInFightActivityBattle"; using Fn = Fn_IsInFightActivityBattle; };
    static ::System::Boolean IsInFightActivityBattle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIGHTACTIVITYUTILS_ISINFIGHTACTIVITYBATTLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIGHTACTIVITYUTILS_ISINFIGHTACTIVITYBATTLE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_IsInFightActivityEndlessBattle = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_IsInFightActivityEndlessBattle { static constexpr ::std::uintptr_t rva = 0xE2F8120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsInFightActivityEndlessBattle"; using Fn = Fn_IsInFightActivityEndlessBattle; };
    static ::System::Boolean IsInFightActivityEndlessBattle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIGHTACTIVITYUTILS_ISINFIGHTACTIVITYENDLESSBATTLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIGHTACTIVITYUTILS_ISINFIGHTACTIVITYENDLESSBATTLE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_IsExtraRewardAvail = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_IsExtraRewardAvail { static constexpr ::std::uintptr_t rva = 0xE2F9E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsExtraRewardAvail"; using Fn = Fn_IsExtraRewardAvail; };
    static ::System::Boolean IsExtraRewardAvail(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIGHTACTIVITYUTILS_ISEXTRAREWARDAVAIL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIGHTACTIVITYUTILS_ISEXTRAREWARDAVAIL_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetExtraRewardQuestData = ::RPG::Client::QuestData* (*)(const ::MethodInfo*);
    struct Hook_GetExtraRewardQuestData { static constexpr ::std::uintptr_t rva = 0xE2F9E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetExtraRewardQuestData"; using Fn = Fn_GetExtraRewardQuestData; };
    static ::RPG::Client::QuestData* GetExtraRewardQuestData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIGHTACTIVITYUTILS_GETEXTRAREWARDQUESTDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::QuestData* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIGHTACTIVITYUTILS_GETEXTRAREWARDQUESTDATA_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_ExtraRewardQuestID = ::System::UInt32 (*)(const ::MethodInfo*);
    struct Hook_get_ExtraRewardQuestID { static constexpr ::std::uintptr_t rva = 0xE2F9EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ExtraRewardQuestID"; using Fn = Fn_get_ExtraRewardQuestID; };
    static ::System::UInt32 get_ExtraRewardQuestID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIGHTACTIVITYUTILS_GET_EXTRAREWARDQUESTID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIGHTACTIVITYUTILS_GET_EXTRAREWARDQUESTID_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetPrepareSubmissionList = ::Il2CppList<::System::UInt32>* (*)(const ::MethodInfo*);
    struct Hook_GetPrepareSubmissionList { static constexpr ::std::uintptr_t rva = 0xE2F7B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPrepareSubmissionList"; using Fn = Fn_GetPrepareSubmissionList; };
    static ::Il2CppList<::System::UInt32>* GetPrepareSubmissionList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIGHTACTIVITYUTILS_GETPREPARESUBMISSIONLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIGHTACTIVITYUTILS_GETPREPARESUBMISSIONLIST_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_IsPremissionFinish = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_IsPremissionFinish { static constexpr ::std::uintptr_t rva = 0xE2F9610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsPremissionFinish"; using Fn = Fn_IsPremissionFinish; };
    static ::System::Boolean IsPremissionFinish(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIGHTACTIVITYUTILS_ISPREMISSIONFINISH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIGHTACTIVITYUTILS_ISPREMISSIONFINISH_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_IsMessageSubmissionFinish = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_IsMessageSubmissionFinish { static constexpr ::std::uintptr_t rva = 0xE2F9F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsMessageSubmissionFinish"; using Fn = Fn_IsMessageSubmissionFinish; };
    static ::System::Boolean IsMessageSubmissionFinish(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIGHTACTIVITYUTILS_ISMESSAGESUBMISSIONFINISH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIGHTACTIVITYUTILS_ISMESSAGESUBMISSIONFINISH_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetGoToMissionID = ::System::UInt32 (*)(const ::MethodInfo*);
    struct Hook_GetGoToMissionID { static constexpr ::std::uintptr_t rva = 0xE2FA0D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetGoToMissionID"; using Fn = Fn_GetGoToMissionID; };
    static ::System::UInt32 GetGoToMissionID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIGHTACTIVITYUTILS_GETGOTOMISSIONID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIGHTACTIVITYUTILS_GETGOTOMISSIONID_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_IsPremissionTook = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_IsPremissionTook { static constexpr ::std::uintptr_t rva = 0xE2FA180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsPremissionTook"; using Fn = Fn_IsPremissionTook; };
    static ::System::Boolean IsPremissionTook(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIGHTACTIVITYUTILS_ISPREMISSIONTOOK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIGHTACTIVITYUTILS_ISPREMISSIONTOOK_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetMessageGroupID = ::System::UInt32 (*)(const ::MethodInfo*);
    struct Hook_GetMessageGroupID { static constexpr ::std::uintptr_t rva = 0xE2FA2E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMessageGroupID"; using Fn = Fn_GetMessageGroupID; };
    static ::System::UInt32 GetMessageGroupID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIGHTACTIVITYUTILS_GETMESSAGEGROUPID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIGHTACTIVITYUTILS_GETMESSAGEGROUPID_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetTrialAvatarDataByGroupID = ::RPG::AvatarSystem::IAvatar* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_GetTrialAvatarDataByGroupID { static constexpr ::std::uintptr_t rva = 0xE2FA390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTrialAvatarDataByGroupID"; using Fn = Fn_GetTrialAvatarDataByGroupID; };
    static ::RPG::AvatarSystem::IAvatar* GetTrialAvatarDataByGroupID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIGHTACTIVITYUTILS_GETTRIALAVATARDATABYGROUPID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::AvatarSystem::IAvatar* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIGHTACTIVITYUTILS_GETTRIALAVATARDATABYGROUPID_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetCurrentBattleRoundLimit = ::System::UInt32 (*)(const ::MethodInfo*);
    struct Hook_GetCurrentBattleRoundLimit { static constexpr ::std::uintptr_t rva = 0xE2F8450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCurrentBattleRoundLimit"; using Fn = Fn_GetCurrentBattleRoundLimit; };
    static ::System::UInt32 GetCurrentBattleRoundLimit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIGHTACTIVITYUTILS_GETCURRENTBATTLEROUNDLIMIT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIGHTACTIVITYUTILS_GETCURRENTBATTLEROUNDLIMIT_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetEndlessWinWave = ::System::UInt32 (*)(const ::MethodInfo*);
    struct Hook_GetEndlessWinWave { static constexpr ::std::uintptr_t rva = 0xE2FA470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetEndlessWinWave"; using Fn = Fn_GetEndlessWinWave; };
    static ::System::UInt32 GetEndlessWinWave(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIGHTACTIVITYUTILS_GETENDLESSWINWAVE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIGHTACTIVITYUTILS_GETENDLESSWINWAVE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetUniqueReddotIDByGroupID = ::System::UInt32 (*)(::System::UInt32, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetUniqueReddotIDByGroupID { static constexpr ::std::uintptr_t rva = 0xE2FA530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetUniqueReddotIDByGroupID"; using Fn = Fn_GetUniqueReddotIDByGroupID; };
    static ::System::UInt32 GetUniqueReddotIDByGroupID(::System::UInt32 a1, ::System::UInt32 a2, ::System::UInt32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIGHTACTIVITYUTILS_GETUNIQUEREDDOTIDBYGROUPID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(::System::UInt32, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIGHTACTIVITYUTILS_GETUNIQUEREDDOTIDBYGROUPID_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_GetEndlessWaveOffset = ::System::UInt32 (*)(::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetEndlessWaveOffset { static constexpr ::std::uintptr_t rva = 0xE2FA5A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetEndlessWaveOffset"; using Fn = Fn_GetEndlessWaveOffset; };
    static ::System::UInt32 GetEndlessWaveOffset(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIGHTACTIVITYUTILS_GETENDLESSWAVEOFFSET_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIGHTACTIVITYUTILS_GETENDLESSWAVEOFFSET_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetEndlessRewardWaves = ::Il2CppArray<::System::UInt32>* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_GetEndlessRewardWaves { static constexpr ::std::uintptr_t rva = 0xE2F8290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetEndlessRewardWaves"; using Fn = Fn_GetEndlessRewardWaves; };
    static ::Il2CppArray<::System::UInt32>* GetEndlessRewardWaves(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIGHTACTIVITYUTILS_GETENDLESSREWARDWAVES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::UInt32>* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIGHTACTIVITYUTILS_GETENDLESSREWARDWAVES_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetEndlessRewardQuest = ::Il2CppArray<::System::UInt32>* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_GetEndlessRewardQuest { static constexpr ::std::uintptr_t rva = 0xE2F6240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetEndlessRewardQuest"; using Fn = Fn_GetEndlessRewardQuest; };
    static ::Il2CppArray<::System::UInt32>* GetEndlessRewardQuest(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIGHTACTIVITYUTILS_GETENDLESSREWARDQUEST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::UInt32>* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIGHTACTIVITYUTILS_GETENDLESSREWARDQUEST_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_HasEndlessQuestReward = ::System::Boolean (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_HasEndlessQuestReward { static constexpr ::std::uintptr_t rva = 0xE2F5DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasEndlessQuestReward"; using Fn = Fn_HasEndlessQuestReward; };
    static ::System::Boolean HasEndlessQuestReward(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIGHTACTIVITYUTILS_HASENDLESSQUESTREWARD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIGHTACTIVITYUTILS_HASENDLESSQUESTREWARD_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_HasEndlessAvailExtraReward = ::System::Boolean (*)(::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_HasEndlessAvailExtraReward { static constexpr ::std::uintptr_t rva = 0xE2FA6D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasEndlessAvailExtraReward"; using Fn = Fn_HasEndlessAvailExtraReward; };
    static ::System::Boolean HasEndlessAvailExtraReward(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIGHTACTIVITYUTILS_HASENDLESSAVAILEXTRAREWARD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIGHTACTIVITYUTILS_HASENDLESSAVAILEXTRAREWARD_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_EndlessExtraRewardAllReceive = ::System::Boolean (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_EndlessExtraRewardAllReceive { static constexpr ::std::uintptr_t rva = 0xE2FA730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EndlessExtraRewardAllReceive"; using Fn = Fn_EndlessExtraRewardAllReceive; };
    static ::System::Boolean EndlessExtraRewardAllReceive(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIGHTACTIVITYUTILS_ENDLESSEXTRAREWARDALLRECEIVE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIGHTACTIVITYUTILS_ENDLESSEXTRAREWARDALLRECEIVE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetEndlessBoostWave = ::System::UInt32 (*)(const ::MethodInfo*);
    struct Hook_GetEndlessBoostWave { static constexpr ::std::uintptr_t rva = 0xE2FA810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetEndlessBoostWave"; using Fn = Fn_GetEndlessBoostWave; };
    static ::System::UInt32 GetEndlessBoostWave(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIGHTACTIVITYUTILS_GETENDLESSBOOSTWAVE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIGHTACTIVITYUTILS_GETENDLESSBOOSTWAVE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetInfoTipsTime = ::System::Single (*)(const ::MethodInfo*);
    struct Hook_GetInfoTipsTime { static constexpr ::std::uintptr_t rva = 0xE2FA8B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetInfoTipsTime"; using Fn = Fn_GetInfoTipsTime; };
    static ::System::Single GetInfoTipsTime(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIGHTACTIVITYUTILS_GETINFOTIPSTIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIGHTACTIVITYUTILS_GETINFOTIPSTIME_OFFSET);
        return sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FightActivityUtils) == 0x10, "FightActivityUtils size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
