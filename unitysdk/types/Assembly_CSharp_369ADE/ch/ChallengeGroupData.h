#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_CHALLENGEGROUPDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xDC13DE0)
#define RPG_CLIENT_CHALLENGEGROUPDATA_GET_ISSCHEDULECHALLENGE_OFFSET UNITYSDK_OFFSET(0xDC10B60)
#define RPG_CLIENT_CHALLENGEGROUPDATA_GET_ISCOMPLETE_OFFSET UNITYSDK_OFFSET(0xDC1EA20)
#define RPG_CLIENT_CHALLENGEGROUPDATA_GET_GROUPNAME_OFFSET UNITYSDK_OFFSET(0xDC1EAC0)
#define RPG_CLIENT_CHALLENGEGROUPDATA_GET_PREMISSIONID_OFFSET UNITYSDK_OFFSET(0xDC17490)
#define RPG_CLIENT_CHALLENGEGROUPDATA_GET_SCHEDULEDATAID_OFFSET UNITYSDK_OFFSET(0xDC1EB30)
#define RPG_CLIENT_CHALLENGEGROUPDATA_GET_CHALLENGEDATAS_OFFSET UNITYSDK_OFFSET(0xDBF0D80)
#define RPG_CLIENT_CHALLENGEGROUPDATA_GET_TYPE_OFFSET UNITYSDK_OFFSET(0xDC07D90)
#define RPG_CLIENT_CHALLENGEGROUPDATA_GET_MAPENTRANCEID_OFFSET UNITYSDK_OFFSET(0xDC1EB80)
#define RPG_CLIENT_CHALLENGEGROUPDATA_GET_MAPPINGINFOID_OFFSET UNITYSDK_OFFSET(0xDC1EBD0)
#define RPG_CLIENT_CHALLENGEGROUPDATA_GET_TOTALSTARCOUNT_OFFSET UNITYSDK_OFFSET(0xDBF0F40)
#define RPG_CLIENT_CHALLENGEGROUPDATA_GET_CURRENTSTARCOUNT_OFFSET UNITYSDK_OFFSET(0xDBF0EA0)
#define RPG_CLIENT_CHALLENGEGROUPDATA_GET_SCHEDULEDATA_OFFSET UNITYSDK_OFFSET(0xDC10BC0)
#define RPG_CLIENT_CHALLENGEGROUPDATA_GET_BEGINTIMESTAMP_OFFSET UNITYSDK_OFFSET(0xDC1EDC0)
#define RPG_CLIENT_CHALLENGEGROUPDATA_GET_ENDTIMESTAMP_OFFSET UNITYSDK_OFFSET(0xDBF1350)
#define RPG_CLIENT_CHALLENGEGROUPDATA_GET_HASOBTAINEDBADGE_OFFSET UNITYSDK_OFFSET(0xDBF1040)
#define RPG_CLIENT_CHALLENGEGROUPDATA_GET_HASTAKENSPECIALREWARD_OFFSET UNITYSDK_OFFSET(0xDBF1240)
#define RPG_CLIENT_CHALLENGEGROUPDATA_GET_LASTAUTOUNLOCKPROGRESS_OFFSET UNITYSDK_OFFSET(0xDC1EE40)
#define RPG_CLIENT_CHALLENGEGROUPDATA_SET_LASTAUTOUNLOCKPROGRESS_OFFSET UNITYSDK_OFFSET(0xDC1EF40)
#define RPG_CLIENT_CHALLENGEGROUPDATA_GET_THEMEPICPATH_OFFSET UNITYSDK_OFFSET(0xDC1F0B0)
#define RPG_CLIENT_CHALLENGEGROUPDATA_GET_ISEARLYACCESSAVAILABLE_OFFSET UNITYSDK_OFFSET(0xDC1F100)
#define RPG_CLIENT_CHALLENGEGROUPDATA_GET_EARLYACCESSCONTENTID_OFFSET UNITYSDK_OFFSET(0xDC1F180)
#define RPG_CLIENT_CHALLENGEGROUPDATA_GET_TIERCEID_OFFSET UNITYSDK_OFFSET(0xDBF1570)
#define RPG_CLIENT_CHALLENGEGROUPDATA_GET_TIERCE_OFFSET UNITYSDK_OFFSET(0xDC1F1D0)
#define RPG_CLIENT_CHALLENGEGROUPDATA_GET_TIERCEENTRANCE_OFFSET UNITYSDK_OFFSET(0xDC1F1E0)
#define RPG_CLIENT_CHALLENGEGROUPDATA_SET_TIERCEENTRANCE_OFFSET UNITYSDK_OFFSET(0xDC1F1F0)
#define RPG_CLIENT_CHALLENGEGROUPDATA_GET_TIERCEREWARD_OFFSET UNITYSDK_OFFSET(0xDC1F200)
#define RPG_CLIENT_CHALLENGEGROUPDATA_SET_TIERCEREWARD_OFFSET UNITYSDK_OFFSET(0xDC1F210)
#define RPG_CLIENT_CHALLENGEGROUPDATA_ADDCHALLENGE_OFFSET UNITYSDK_OFFSET(0xDC1F220)
#define RPG_CLIENT_CHALLENGEGROUPDATA_GETCHALLENGEINDEX_OFFSET UNITYSDK_OFFSET(0xDBF0CD0)
#define RPG_CLIENT_CHALLENGEGROUPDATA_GETNEXTCHALLENGEDATA_OFFSET UNITYSDK_OFFSET(0xDC1F500)
#define RPG_CLIENT_CHALLENGEGROUPDATA_HASSTARREWARDNOTTAKEN_OFFSET UNITYSDK_OFFSET(0xDC1C2D0)
#define RPG_CLIENT_CHALLENGEGROUPDATA_ISAVAILABLE_OFFSET UNITYSDK_OFFSET(0xDC1C4A0)
#define RPG_CLIENT_CHALLENGEGROUPDATA_ISINSCHEDULE_OFFSET UNITYSDK_OFFSET(0xDC1C220)
#define RPG_CLIENT_CHALLENGEGROUPDATA_ISFIRSTCHALLENGEUNLOCK_OFFSET UNITYSDK_OFFSET(0xDC1FAF0)
#define RPG_CLIENT_CHALLENGEGROUPDATA_GETMAXFINISHLEVEL_OFFSET UNITYSDK_OFFSET(0xDC1FCF0)
#define RPG_CLIENT_CHALLENGEGROUPDATA_GETSHOWMAXLEVEL_OFFSET UNITYSDK_OFFSET(0xDC1FDC0)
#define RPG_CLIENT_CHALLENGEGROUPDATA_GETAUTOSETTLEMAXLEVEL_OFFSET UNITYSDK_OFFSET(0xDC1AA60)
#define RPG_CLIENT_CHALLENGEGROUPDATA_GETCUMULATIVEREWARDINFOS_OFFSET UNITYSDK_OFFSET(0xDC1F670)
#define RPG_CLIENT_CHALLENGEGROUPDATA_SETTAKENREWARDFLAGS_OFFSET UNITYSDK_OFFSET(0xDC1FF20)
#define RPG_CLIENT_CHALLENGEGROUPDATA_SETTAKENREWARDFLAG_OFFSET UNITYSDK_OFFSET(0xDC1FF90)
#define RPG_CLIENT_CHALLENGEGROUPDATA_ISCUMULATIVEREWARDREACHED_OFFSET UNITYSDK_OFFSET(0xDC1F8B0)
#define RPG_CLIENT_CHALLENGEGROUPDATA_ISCUMULATIVEREWARDTAKEN_OFFSET UNITYSDK_OFFSET(0xDC1F930)
#define RPG_CLIENT_CHALLENGEGROUPDATA_GETCOMPLETETARGETSTARSCOUNT_OFFSET UNITYSDK_OFFSET(0xDC1EC20)
#define RPG_CLIENT_CHALLENGEGROUPDATA_GETTOTALTARGETSTARSCOUNT_OFFSET UNITYSDK_OFFSET(0xDC20010)
#define RPG_CLIENT_CHALLENGEGROUPDATA_DISPOSE_OFFSET UNITYSDK_OFFSET(0xDC20070)
#define RPG_CLIENT_CHALLENGEGROUPDATA_HASCHALLENGEFINISH_OFFSET UNITYSDK_OFFSET(0xDC1C560)
#define RPG_CLIENT_CHALLENGEGROUPDATA_CHECKCHALLENGEDATAS_OFFSET UNITYSDK_OFFSET(0xDC1F3D0)
#define RPG_CLIENT_CHALLENGEGROUPDATA_ISFINISHPREMISSION_OFFSET UNITYSDK_OFFSET(0xDC1F980)

namespace RPG::Client {
namespace offsets {
struct ChallengeGroupData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65708u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Tierce_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_TierceEntrance_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_TierceReward_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_ChallengeDatas = 0x28u;
    static constexpr ::std::size_t kField_m_FinishMainMissionCheckItem = 0x30u;
    static constexpr ::std::size_t kField_m_GeneralConfigRow = 0x38u;
    static constexpr ::std::size_t kField_Row = 0x40u;
    static constexpr ::std::size_t kField_m_TakenRewardBits = 0x48u;
    static constexpr ::std::size_t kField_ID = 0x50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDC13DE0u;
    static constexpr ::std::uintptr_t kRva_get_IsScheduleChallenge = 0xDC10B60u;
    static constexpr ::std::uintptr_t kRva_get_IsComplete = 0xDC1EA20u;
    static constexpr ::std::uintptr_t kRva_get_GroupName = 0xDC1EAC0u;
    static constexpr ::std::uintptr_t kRva_get_PreMissionID = 0xDC17490u;
    static constexpr ::std::uintptr_t kRva_get_ScheduleDataID = 0xDC1EB30u;
    static constexpr ::std::uintptr_t kRva_get_ChallengeDatas = 0xDBF0D80u;
    static constexpr ::std::uintptr_t kRva_get_Type = 0xDC07D90u;
    static constexpr ::std::uintptr_t kRva_get_MapEntranceID = 0xDC1EB80u;
    static constexpr ::std::uintptr_t kRva_get_MappingInfoID = 0xDC1EBD0u;
    static constexpr ::std::uintptr_t kRva_get_TotalStarCount = 0xDBF0F40u;
    static constexpr ::std::uintptr_t kRva_get_CurrentStarCount = 0xDBF0EA0u;
    static constexpr ::std::uintptr_t kRva_get_ScheduleData = 0xDC10BC0u;
    static constexpr ::std::uintptr_t kRva_get_BeginTimeStamp = 0xDC1EDC0u;
    static constexpr ::std::uintptr_t kRva_get_EndTimeStamp = 0xDBF1350u;
    static constexpr ::std::uintptr_t kRva_get_HasObtainedBadge = 0xDBF1040u;
    static constexpr ::std::uintptr_t kRva_get_HasTakenSpecialReward = 0xDBF1240u;
    static constexpr ::std::uintptr_t kRva_get_LastAutoUnlockProgress = 0xDC1EE40u;
    static constexpr ::std::uintptr_t kRva_set_LastAutoUnlockProgress = 0xDC1EF40u;
    static constexpr ::std::uintptr_t kRva_get_ThemePicPath = 0xDC1F0B0u;
    static constexpr ::std::uintptr_t kRva_get_IsEarlyAccessAvailable = 0xDC1F100u;
    static constexpr ::std::uintptr_t kRva_get_EarlyAccessContentID = 0xDC1F180u;
    static constexpr ::std::uintptr_t kRva_get_TierceID = 0xDBF1570u;
    static constexpr ::std::uintptr_t kRva_get_Tierce = 0xDC1F1D0u;
    static constexpr ::std::uintptr_t kRva_get_TierceEntrance = 0xDC1F1E0u;
    static constexpr ::std::uintptr_t kRva_set_TierceEntrance = 0xDC1F1F0u;
    static constexpr ::std::uintptr_t kRva_get_TierceReward = 0xDC1F200u;
    static constexpr ::std::uintptr_t kRva_set_TierceReward = 0xDC1F210u;
    static constexpr ::std::uintptr_t kRva_AddChallenge = 0xDC1F220u;
    static constexpr ::std::uintptr_t kRva_GetChallengeIndex = 0xDBF0CD0u;
    static constexpr ::std::uintptr_t kRva_GetNextChallengeData = 0xDC1F500u;
    static constexpr ::std::uintptr_t kRva_HasStarRewardNotTaken = 0xDC1C2D0u;
    static constexpr ::std::uintptr_t kRva_IsAvailable = 0xDC1C4A0u;
    static constexpr ::std::uintptr_t kRva_IsInSchedule = 0xDC1C220u;
    static constexpr ::std::uintptr_t kRva_IsFirstChallengeUnlock = 0xDC1FAF0u;
    static constexpr ::std::uintptr_t kRva_GetMaxFinishLevel = 0xDC1FCF0u;
    static constexpr ::std::uintptr_t kRva_GetShowMaxLevel = 0xDC1FDC0u;
    static constexpr ::std::uintptr_t kRva_GetAutoSettleMaxLevel = 0xDC1AA60u;
    static constexpr ::std::uintptr_t kRva_GetCumulativeRewardInfos = 0xDC1F670u;
    static constexpr ::std::uintptr_t kRva_SetTakenRewardFlags = 0xDC1FF20u;
    static constexpr ::std::uintptr_t kRva_SetTakenRewardFlag = 0xDC1FF90u;
    static constexpr ::std::uintptr_t kRva_IsCumulativeRewardReached = 0xDC1F8B0u;
    static constexpr ::std::uintptr_t kRva_IsCumulativeRewardTaken = 0xDC1F930u;
    static constexpr ::std::uintptr_t kRva_GetCompleteTargetStarsCount = 0xDC1EC20u;
    static constexpr ::std::uintptr_t kRva_GetTotalTargetStarsCount = 0xDC20010u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xDC20070u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_HasChallengeFinish = 0xDC1C560u;
    static constexpr ::std::uintptr_t kRva_m_CheckChallengeDatas = 0xDC1F3D0u;
    static constexpr ::std::uintptr_t kRva_m_IsFinishPreMission = 0xDC1F980u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChallengeGroupData_TypeDefinitionIndex = 65708u;
#pragma pack(push, 1)
class ChallengeGroupData : public ::Il2CppObject {
public:
    ::CKCJOCJGHKC* m_Tierce_k_u_BackingField; // 0x10
    ::RPG::Client::Challenge::Tierce::ChallengeTierceEntranceViewModel* m_TierceEntrance_k_u_BackingField; // 0x18
    ::RPG::Client::Challenge::Tierce::ChallengeTierceRewardViewModel* m_TierceReward_k_u_BackingField; // 0x20
    ::Il2CppList<::RPG::Client::ChallengeData*>* m_ChallengeDatas; // 0x28
    ::RPG::Client::CheckItemFinishMainMission* m_FinishMainMissionCheckItem; // 0x30
    ::RPG::GameCore::ChallengeGeneralConfigRow* m_GeneralConfigRow; // 0x38
    ::RPG::GameCore::ChallengeGroupConfigRow* Row; // 0x40
    ::System::UInt64 m_TakenRewardBits; // 0x48
    ::System::UInt32 ID; // 0x50
    ::std::uint8_t _tail_pad_0x54[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDC13DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEGROUPDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEGROUPDATA_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsScheduleChallenge = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsScheduleChallenge { static constexpr ::std::uintptr_t rva = 0xDC10B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsScheduleChallenge"; using Fn = Fn_get_IsScheduleChallenge; };
    ::System::Boolean get_IsScheduleChallenge(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEGROUPDATA_GET_ISSCHEDULECHALLENGE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEGROUPDATA_GET_ISSCHEDULECHALLENGE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsComplete = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsComplete { static constexpr ::std::uintptr_t rva = 0xDC1EA20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsComplete"; using Fn = Fn_get_IsComplete; };
    ::System::Boolean get_IsComplete(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEGROUPDATA_GET_ISCOMPLETE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEGROUPDATA_GET_ISCOMPLETE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_GroupName = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_GroupName { static constexpr ::std::uintptr_t rva = 0xDC1EAC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GroupName"; using Fn = Fn_get_GroupName; };
    ::RPG::Client::TextID get_GroupName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEGROUPDATA_GET_GROUPNAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEGROUPDATA_GET_GROUPNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_PreMissionID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_PreMissionID { static constexpr ::std::uintptr_t rva = 0xDC17490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PreMissionID"; using Fn = Fn_get_PreMissionID; };
    ::System::UInt32 get_PreMissionID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEGROUPDATA_GET_PREMISSIONID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEGROUPDATA_GET_PREMISSIONID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ScheduleDataID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ScheduleDataID { static constexpr ::std::uintptr_t rva = 0xDC1EB30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ScheduleDataID"; using Fn = Fn_get_ScheduleDataID; };
    ::System::UInt32 get_ScheduleDataID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEGROUPDATA_GET_SCHEDULEDATAID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEGROUPDATA_GET_SCHEDULEDATAID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ChallengeDatas = ::Il2CppList<::RPG::Client::ChallengeData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ChallengeDatas { static constexpr ::std::uintptr_t rva = 0xDBF0D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ChallengeDatas"; using Fn = Fn_get_ChallengeDatas; };
    ::Il2CppList<::RPG::Client::ChallengeData*>* get_ChallengeDatas(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEGROUPDATA_GET_CHALLENGEDATAS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::ChallengeData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEGROUPDATA_GET_CHALLENGEDATAS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Type = ::RPG::GameCore::ChallengeGroupType (*)(void*, const ::MethodInfo*);
    struct Hook_get_Type { static constexpr ::std::uintptr_t rva = 0xDC07D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Type"; using Fn = Fn_get_Type; };
    ::RPG::GameCore::ChallengeGroupType get_Type(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEGROUPDATA_GET_TYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::ChallengeGroupType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEGROUPDATA_GET_TYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MapEntranceID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MapEntranceID { static constexpr ::std::uintptr_t rva = 0xDC1EB80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MapEntranceID"; using Fn = Fn_get_MapEntranceID; };
    ::System::UInt32 get_MapEntranceID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEGROUPDATA_GET_MAPENTRANCEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEGROUPDATA_GET_MAPENTRANCEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MappingInfoID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MappingInfoID { static constexpr ::std::uintptr_t rva = 0xDC1EBD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MappingInfoID"; using Fn = Fn_get_MappingInfoID; };
    ::System::UInt32 get_MappingInfoID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEGROUPDATA_GET_MAPPINGINFOID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEGROUPDATA_GET_MAPPINGINFOID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TotalStarCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_TotalStarCount { static constexpr ::std::uintptr_t rva = 0xDBF0F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TotalStarCount"; using Fn = Fn_get_TotalStarCount; };
    ::System::Int32 get_TotalStarCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEGROUPDATA_GET_TOTALSTARCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEGROUPDATA_GET_TOTALSTARCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CurrentStarCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrentStarCount { static constexpr ::std::uintptr_t rva = 0xDBF0EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurrentStarCount"; using Fn = Fn_get_CurrentStarCount; };
    ::System::Int32 get_CurrentStarCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEGROUPDATA_GET_CURRENTSTARCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEGROUPDATA_GET_CURRENTSTARCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ScheduleData = ::RPG::Client::ScheduleData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ScheduleData { static constexpr ::std::uintptr_t rva = 0xDC10BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ScheduleData"; using Fn = Fn_get_ScheduleData; };
    ::RPG::Client::ScheduleData* get_ScheduleData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEGROUPDATA_GET_SCHEDULEDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ScheduleData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEGROUPDATA_GET_SCHEDULEDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BeginTimeStamp = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_BeginTimeStamp { static constexpr ::std::uintptr_t rva = 0xDC1EDC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BeginTimeStamp"; using Fn = Fn_get_BeginTimeStamp; };
    ::System::UInt32 get_BeginTimeStamp(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEGROUPDATA_GET_BEGINTIMESTAMP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEGROUPDATA_GET_BEGINTIMESTAMP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_EndTimeStamp = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_EndTimeStamp { static constexpr ::std::uintptr_t rva = 0xDBF1350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EndTimeStamp"; using Fn = Fn_get_EndTimeStamp; };
    ::System::UInt32 get_EndTimeStamp(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEGROUPDATA_GET_ENDTIMESTAMP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEGROUPDATA_GET_ENDTIMESTAMP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_HasObtainedBadge = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HasObtainedBadge { static constexpr ::std::uintptr_t rva = 0xDBF1040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HasObtainedBadge"; using Fn = Fn_get_HasObtainedBadge; };
    ::System::Boolean get_HasObtainedBadge(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEGROUPDATA_GET_HASOBTAINEDBADGE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEGROUPDATA_GET_HASOBTAINEDBADGE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_HasTakenSpecialReward = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HasTakenSpecialReward { static constexpr ::std::uintptr_t rva = 0xDBF1240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HasTakenSpecialReward"; using Fn = Fn_get_HasTakenSpecialReward; };
    ::System::Boolean get_HasTakenSpecialReward(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEGROUPDATA_GET_HASTAKENSPECIALREWARD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEGROUPDATA_GET_HASTAKENSPECIALREWARD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_LastAutoUnlockProgress = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_LastAutoUnlockProgress { static constexpr ::std::uintptr_t rva = 0xDC1EE40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LastAutoUnlockProgress"; using Fn = Fn_get_LastAutoUnlockProgress; };
    ::System::UInt32 get_LastAutoUnlockProgress(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEGROUPDATA_GET_LASTAUTOUNLOCKPROGRESS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEGROUPDATA_GET_LASTAUTOUNLOCKPROGRESS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_LastAutoUnlockProgress = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_LastAutoUnlockProgress { static constexpr ::std::uintptr_t rva = 0xDC1EF40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_LastAutoUnlockProgress"; using Fn = Fn_set_LastAutoUnlockProgress; };
    ::System::Void set_LastAutoUnlockProgress(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEGROUPDATA_SET_LASTAUTOUNLOCKPROGRESS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEGROUPDATA_SET_LASTAUTOUNLOCKPROGRESS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ThemePicPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ThemePicPath { static constexpr ::std::uintptr_t rva = 0xDC1F0B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ThemePicPath"; using Fn = Fn_get_ThemePicPath; };
    ::System::String* get_ThemePicPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEGROUPDATA_GET_THEMEPICPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEGROUPDATA_GET_THEMEPICPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsEarlyAccessAvailable = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsEarlyAccessAvailable { static constexpr ::std::uintptr_t rva = 0xDC1F100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsEarlyAccessAvailable"; using Fn = Fn_get_IsEarlyAccessAvailable; };
    ::System::Boolean get_IsEarlyAccessAvailable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEGROUPDATA_GET_ISEARLYACCESSAVAILABLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEGROUPDATA_GET_ISEARLYACCESSAVAILABLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_EarlyAccessContentID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_EarlyAccessContentID { static constexpr ::std::uintptr_t rva = 0xDC1F180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EarlyAccessContentID"; using Fn = Fn_get_EarlyAccessContentID; };
    ::System::UInt32 get_EarlyAccessContentID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEGROUPDATA_GET_EARLYACCESSCONTENTID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEGROUPDATA_GET_EARLYACCESSCONTENTID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TierceID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_TierceID { static constexpr ::std::uintptr_t rva = 0xDBF1570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TierceID"; using Fn = Fn_get_TierceID; };
    ::System::UInt32 get_TierceID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEGROUPDATA_GET_TIERCEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEGROUPDATA_GET_TIERCEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Tierce = ::CKCJOCJGHKC* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Tierce { static constexpr ::std::uintptr_t rva = 0xDC1F1D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Tierce"; using Fn = Fn_get_Tierce; };
    ::CKCJOCJGHKC* get_Tierce(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEGROUPDATA_GET_TIERCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CKCJOCJGHKC* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEGROUPDATA_GET_TIERCE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TierceEntrance = ::RPG::Client::Challenge::Tierce::ChallengeTierceEntranceViewModel* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TierceEntrance { static constexpr ::std::uintptr_t rva = 0xDC1F1E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TierceEntrance"; using Fn = Fn_get_TierceEntrance; };
    ::RPG::Client::Challenge::Tierce::ChallengeTierceEntranceViewModel* get_TierceEntrance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEGROUPDATA_GET_TIERCEENTRANCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Challenge::Tierce::ChallengeTierceEntranceViewModel* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEGROUPDATA_GET_TIERCEENTRANCE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TierceEntrance = ::System::Void (*)(void*, ::RPG::Client::Challenge::Tierce::ChallengeTierceEntranceViewModel*, const ::MethodInfo*);
    struct Hook_set_TierceEntrance { static constexpr ::std::uintptr_t rva = 0xDC1F1F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TierceEntrance"; using Fn = Fn_set_TierceEntrance; };
    ::System::Void set_TierceEntrance(::RPG::Client::Challenge::Tierce::ChallengeTierceEntranceViewModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEGROUPDATA_SET_TIERCEENTRANCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::Challenge::Tierce::ChallengeTierceEntranceViewModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEGROUPDATA_SET_TIERCEENTRANCE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TierceReward = ::RPG::Client::Challenge::Tierce::ChallengeTierceRewardViewModel* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TierceReward { static constexpr ::std::uintptr_t rva = 0xDC1F200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TierceReward"; using Fn = Fn_get_TierceReward; };
    ::RPG::Client::Challenge::Tierce::ChallengeTierceRewardViewModel* get_TierceReward(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEGROUPDATA_GET_TIERCEREWARD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Challenge::Tierce::ChallengeTierceRewardViewModel* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEGROUPDATA_GET_TIERCEREWARD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TierceReward = ::System::Void (*)(void*, ::RPG::Client::Challenge::Tierce::ChallengeTierceRewardViewModel*, const ::MethodInfo*);
    struct Hook_set_TierceReward { static constexpr ::std::uintptr_t rva = 0xDC1F210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TierceReward"; using Fn = Fn_set_TierceReward; };
    ::System::Void set_TierceReward(::RPG::Client::Challenge::Tierce::ChallengeTierceRewardViewModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEGROUPDATA_SET_TIERCEREWARD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::Challenge::Tierce::ChallengeTierceRewardViewModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEGROUPDATA_SET_TIERCEREWARD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AddChallenge = ::System::Boolean (*)(void*, ::RPG::Client::ChallengeData*, const ::MethodInfo*);
    struct Hook_AddChallenge { static constexpr ::std::uintptr_t rva = 0xDC1F220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddChallenge"; using Fn = Fn_AddChallenge; };
    ::System::Boolean AddChallenge(::RPG::Client::ChallengeData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEGROUPDATA_ADDCHALLENGE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::ChallengeData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEGROUPDATA_ADDCHALLENGE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetChallengeIndex = ::System::Int32 (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetChallengeIndex { static constexpr ::std::uintptr_t rva = 0xDBF0CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetChallengeIndex"; using Fn = Fn_GetChallengeIndex; };
    ::System::Int32 GetChallengeIndex(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEGROUPDATA_GETCHALLENGEINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEGROUPDATA_GETCHALLENGEINDEX_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetNextChallengeData = ::RPG::Client::ChallengeData* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetNextChallengeData { static constexpr ::std::uintptr_t rva = 0xDC1F500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetNextChallengeData"; using Fn = Fn_GetNextChallengeData; };
    ::RPG::Client::ChallengeData* GetNextChallengeData(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEGROUPDATA_GETNEXTCHALLENGEDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChallengeData* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEGROUPDATA_GETNEXTCHALLENGEDATA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HasStarRewardNotTaken = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_HasStarRewardNotTaken { static constexpr ::std::uintptr_t rva = 0xDC1C2D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasStarRewardNotTaken"; using Fn = Fn_HasStarRewardNotTaken; };
    ::System::Boolean HasStarRewardNotTaken(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEGROUPDATA_HASSTARREWARDNOTTAKEN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEGROUPDATA_HASSTARREWARDNOTTAKEN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsAvailable = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsAvailable { static constexpr ::std::uintptr_t rva = 0xDC1C4A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsAvailable"; using Fn = Fn_IsAvailable; };
    ::System::Boolean IsAvailable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEGROUPDATA_ISAVAILABLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEGROUPDATA_ISAVAILABLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsInSchedule = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsInSchedule { static constexpr ::std::uintptr_t rva = 0xDC1C220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsInSchedule"; using Fn = Fn_IsInSchedule; };
    ::System::Boolean IsInSchedule(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEGROUPDATA_ISINSCHEDULE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEGROUPDATA_ISINSCHEDULE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsFirstChallengeUnlock = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsFirstChallengeUnlock { static constexpr ::std::uintptr_t rva = 0xDC1FAF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsFirstChallengeUnlock"; using Fn = Fn_IsFirstChallengeUnlock; };
    ::System::Boolean IsFirstChallengeUnlock(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEGROUPDATA_ISFIRSTCHALLENGEUNLOCK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEGROUPDATA_ISFIRSTCHALLENGEUNLOCK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetMaxFinishLevel = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetMaxFinishLevel { static constexpr ::std::uintptr_t rva = 0xDC1FCF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMaxFinishLevel"; using Fn = Fn_GetMaxFinishLevel; };
    ::System::UInt32 GetMaxFinishLevel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEGROUPDATA_GETMAXFINISHLEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEGROUPDATA_GETMAXFINISHLEVEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetShowMaxLevel = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetShowMaxLevel { static constexpr ::std::uintptr_t rva = 0xDC1FDC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetShowMaxLevel"; using Fn = Fn_GetShowMaxLevel; };
    ::System::UInt32 GetShowMaxLevel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEGROUPDATA_GETSHOWMAXLEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEGROUPDATA_GETSHOWMAXLEVEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetAutoSettleMaxLevel = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetAutoSettleMaxLevel { static constexpr ::std::uintptr_t rva = 0xDC1AA60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAutoSettleMaxLevel"; using Fn = Fn_GetAutoSettleMaxLevel; };
    ::System::Int32 GetAutoSettleMaxLevel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEGROUPDATA_GETAUTOSETTLEMAXLEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEGROUPDATA_GETAUTOSETTLEMAXLEVEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetCumulativeRewardInfos = ::Il2CppList<::RPG::GameCore::ChallengeMazeRewardLineRow*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetCumulativeRewardInfos { static constexpr ::std::uintptr_t rva = 0xDC1F670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCumulativeRewardInfos"; using Fn = Fn_GetCumulativeRewardInfos; };
    ::Il2CppList<::RPG::GameCore::ChallengeMazeRewardLineRow*>* GetCumulativeRewardInfos(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEGROUPDATA_GETCUMULATIVEREWARDINFOS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::GameCore::ChallengeMazeRewardLineRow*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEGROUPDATA_GETCUMULATIVEREWARDINFOS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SetTakenRewardFlags = ::System::Void (*)(void*, ::System::UInt64, const ::MethodInfo*);
    struct Hook_SetTakenRewardFlags { static constexpr ::std::uintptr_t rva = 0xDC1FF20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetTakenRewardFlags"; using Fn = Fn_SetTakenRewardFlags; };
    ::System::Void SetTakenRewardFlags(::System::UInt64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEGROUPDATA_SETTAKENREWARDFLAGS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEGROUPDATA_SETTAKENREWARDFLAGS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetTakenRewardFlag = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_SetTakenRewardFlag { static constexpr ::std::uintptr_t rva = 0xDC1FF90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetTakenRewardFlag"; using Fn = Fn_SetTakenRewardFlag; };
    ::System::Void SetTakenRewardFlag(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEGROUPDATA_SETTAKENREWARDFLAG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEGROUPDATA_SETTAKENREWARDFLAG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsCumulativeRewardReached = ::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_IsCumulativeRewardReached { static constexpr ::std::uintptr_t rva = 0xDC1F8B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsCumulativeRewardReached"; using Fn = Fn_IsCumulativeRewardReached; };
    ::System::Boolean IsCumulativeRewardReached(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEGROUPDATA_ISCUMULATIVEREWARDREACHED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEGROUPDATA_ISCUMULATIVEREWARDREACHED_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsCumulativeRewardTaken = ::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_IsCumulativeRewardTaken { static constexpr ::std::uintptr_t rva = 0xDC1F930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsCumulativeRewardTaken"; using Fn = Fn_IsCumulativeRewardTaken; };
    ::System::Boolean IsCumulativeRewardTaken(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEGROUPDATA_ISCUMULATIVEREWARDTAKEN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEGROUPDATA_ISCUMULATIVEREWARDTAKEN_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetCompleteTargetStarsCount = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetCompleteTargetStarsCount { static constexpr ::std::uintptr_t rva = 0xDC1EC20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCompleteTargetStarsCount"; using Fn = Fn_GetCompleteTargetStarsCount; };
    ::System::UInt32 GetCompleteTargetStarsCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEGROUPDATA_GETCOMPLETETARGETSTARSCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEGROUPDATA_GETCOMPLETETARGETSTARSCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetTotalTargetStarsCount = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetTotalTargetStarsCount { static constexpr ::std::uintptr_t rva = 0xDC20010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTotalTargetStarsCount"; using Fn = Fn_GetTotalTargetStarsCount; };
    ::System::UInt32 GetTotalTargetStarsCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEGROUPDATA_GETTOTALTARGETSTARSCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEGROUPDATA_GETTOTALTARGETSTARSCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xDC20070u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEGROUPDATA_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEGROUPDATA_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_HasChallengeFinish = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_HasChallengeFinish { static constexpr ::std::uintptr_t rva = 0xDC1C560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasChallengeFinish"; using Fn = Fn_HasChallengeFinish; };
    ::System::Boolean HasChallengeFinish(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEGROUPDATA_HASCHALLENGEFINISH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEGROUPDATA_HASCHALLENGEFINISH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_CheckChallengeDatas = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_CheckChallengeDatas { static constexpr ::std::uintptr_t rva = 0xDC1F3D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CheckChallengeDatas"; using Fn = Fn_m_CheckChallengeDatas; };
    ::System::Void m_CheckChallengeDatas(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEGROUPDATA_CHECKCHALLENGEDATAS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEGROUPDATA_CHECKCHALLENGEDATAS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_IsFinishPreMission = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_IsFinishPreMission { static constexpr ::std::uintptr_t rva = 0xDC1F980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsFinishPreMission"; using Fn = Fn_m_IsFinishPreMission; };
    ::System::Boolean m_IsFinishPreMission(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEGROUPDATA_ISFINISHPREMISSION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEGROUPDATA_ISFINISHPREMISSION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChallengeGroupData) == 0x58, "ChallengeGroupData size mismatch");
static_assert(offsetof(ChallengeGroupData, m_Tierce_k_u_BackingField) == 0x10, "ChallengeGroupData.m_Tierce_k_u_BackingField offset mismatch");
static_assert(offsetof(ChallengeGroupData, m_TierceEntrance_k_u_BackingField) == 0x18, "ChallengeGroupData.m_TierceEntrance_k_u_BackingField offset mismatch");
static_assert(offsetof(ChallengeGroupData, m_TierceReward_k_u_BackingField) == 0x20, "ChallengeGroupData.m_TierceReward_k_u_BackingField offset mismatch");
static_assert(offsetof(ChallengeGroupData, m_ChallengeDatas) == 0x28, "ChallengeGroupData.m_ChallengeDatas offset mismatch");
static_assert(offsetof(ChallengeGroupData, m_FinishMainMissionCheckItem) == 0x30, "ChallengeGroupData.m_FinishMainMissionCheckItem offset mismatch");
static_assert(offsetof(ChallengeGroupData, m_GeneralConfigRow) == 0x38, "ChallengeGroupData.m_GeneralConfigRow offset mismatch");
static_assert(offsetof(ChallengeGroupData, Row) == 0x40, "ChallengeGroupData.Row offset mismatch");
static_assert(offsetof(ChallengeGroupData, m_TakenRewardBits) == 0x48, "ChallengeGroupData.m_TakenRewardBits offset mismatch");
static_assert(offsetof(ChallengeGroupData, ID) == 0x50, "ChallengeGroupData.ID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
