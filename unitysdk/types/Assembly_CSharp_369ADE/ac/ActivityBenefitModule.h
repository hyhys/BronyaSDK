#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseModule.h"
#include "unitysdk/types/mscorlib_137265/ti/TimeSpan.h"

#define RPG_CLIENT_ACTIVITYBENEFITMODULE_CTOR_OFFSET UNITYSDK_OFFSET(0xD5F6640)
#define RPG_CLIENT_ACTIVITYBENEFITMODULE_INIT_OFFSET UNITYSDK_OFFSET(0xD5F2A30)
#define RPG_CLIENT_ACTIVITYBENEFITMODULE_ADDNOTIFYHANDLERS_OFFSET UNITYSDK_OFFSET(0xD5F2A90)
#define RPG_CLIENT_ACTIVITYBENEFITMODULE_ADDPACKETHANDLERS_OFFSET UNITYSDK_OFFSET(0xD5F2AD0)
#define RPG_CLIENT_ACTIVITYBENEFITMODULE_ONGETBENEFITACTIVITYINFO_OFFSET UNITYSDK_OFFSET(0xD5F2C60)
#define RPG_CLIENT_ACTIVITYBENEFITMODULE_ONTAKEBENEFITACTIVITYREWARDSCRSP_OFFSET UNITYSDK_OFFSET(0xD5F33D0)
#define RPG_CLIENT_ACTIVITYBENEFITMODULE_GETDATELISTOFCURRENTSEASON_OFFSET UNITYSDK_OFFSET(0xD5F3A40)
#define RPG_CLIENT_ACTIVITYBENEFITMODULE_GETFIRSTSELECTTABINDEX_OFFSET UNITYSDK_OFFSET(0xD5F3B30)
#define RPG_CLIENT_ACTIVITYBENEFITMODULE_ISFIRSTTABINDEXSELECTED_OFFSET UNITYSDK_OFFSET(0xD5F4130)
#define RPG_CLIENT_ACTIVITYBENEFITMODULE_INITDATAREFRESHSEQUENCE_OFFSET UNITYSDK_OFFSET(0xD5F4230)
#define RPG_CLIENT_ACTIVITYBENEFITMODULE_ISCURRENTDATELOCKED_OFFSET UNITYSDK_OFFSET(0xD5F4310)
#define RPG_CLIENT_ACTIVITYBENEFITMODULE_ISCURRENTDATEWAITING_OFFSET UNITYSDK_OFFSET(0xD5F43B0)
#define RPG_CLIENT_ACTIVITYBENEFITMODULE_ISCURRENTDATECOMPLETED_OFFSET UNITYSDK_OFFSET(0xD5F44B0)
#define RPG_CLIENT_ACTIVITYBENEFITMODULE_ISCURRENTDATEBEGIN_OFFSET UNITYSDK_OFFSET(0xD5F45E0)
#define RPG_CLIENT_ACTIVITYBENEFITMODULE_ISCURRENTDATEAFTERCHOOSE_OFFSET UNITYSDK_OFFSET(0xD5F4680)
#define RPG_CLIENT_ACTIVITYBENEFITMODULE_ISCURRENTDATEREWARDREVEALDELAYED_OFFSET UNITYSDK_OFFSET(0xD5F4720)
#define RPG_CLIENT_ACTIVITYBENEFITMODULE_ISCURRENTDATEREWARDREVEALED_OFFSET UNITYSDK_OFFSET(0xD5F47C0)
#define RPG_CLIENT_ACTIVITYBENEFITMODULE_ISCURRENTDATEVALIDTOCHOOSE_OFFSET UNITYSDK_OFFSET(0xD5F4860)
#define RPG_CLIENT_ACTIVITYBENEFITMODULE_GETSPECIALNUMBYDATE_OFFSET UNITYSDK_OFFSET(0xD5F4900)
#define RPG_CLIENT_ACTIVITYBENEFITMODULE_GETPLAYERDATABYDATE_OFFSET UNITYSDK_OFFSET(0xD5F49D0)
#define RPG_CLIENT_ACTIVITYBENEFITMODULE_GETREWARDLISTBYDATE_OFFSET UNITYSDK_OFFSET(0xD5F4A60)
#define RPG_CLIENT_ACTIVITYBENEFITMODULE_GETGRANDREWARDDATE_OFFSET UNITYSDK_OFFSET(0xD5F4BA0)
#define RPG_CLIENT_ACTIVITYBENEFITMODULE_GETSHOWTIMETILLCHOOSEENDBYDATE_OFFSET UNITYSDK_OFFSET(0xD5F4CE0)
#define RPG_CLIENT_ACTIVITYBENEFITMODULE_GETSHOWTIMETILLREWARDREVEALBYDATE_OFFSET UNITYSDK_OFFSET(0xD5F5220)
#define RPG_CLIENT_ACTIVITYBENEFITMODULE_GETDRAWTIMESTRINGBYDATE_OFFSET UNITYSDK_OFFSET(0xD5F5320)
#define RPG_CLIENT_ACTIVITYBENEFITMODULE_CHECKTIMEMARK_OFFSET UNITYSDK_OFFSET(0xD5F54D0)
#define RPG_CLIENT_ACTIVITYBENEFITMODULE_GETLUCKYKOIINFOLIST_OFFSET UNITYSDK_OFFSET(0xD5F5610)
#define RPG_CLIENT_ACTIVITYBENEFITMODULE_JOINBYDATE_OFFSET UNITYSDK_OFFSET(0xD5F5C60)
#define RPG_CLIENT_ACTIVITYBENEFITMODULE_TAKEREWARDBYDATE_OFFSET UNITYSDK_OFFSET(0xD5F5D90)
#define RPG_CLIENT_ACTIVITYBENEFITMODULE_ISEXISTINGUNTAKENREWARD_OFFSET UNITYSDK_OFFSET(0xD5F60A0)
#define RPG_CLIENT_ACTIVITYBENEFITMODULE_ISEXISTINGUNTAKENREWARDBYDATE_OFFSET UNITYSDK_OFFSET(0xD5F6260)
#define RPG_CLIENT_ACTIVITYBENEFITMODULE_ISALLREWARDTAKEN_OFFSET UNITYSDK_OFFSET(0xD5F6380)
#define RPG_CLIENT_ACTIVITYBENEFITMODULE_EXISTINGNEWLUCKLISTPAGE_OFFSET UNITYSDK_OFFSET(0xD5F64D0)
#define RPG_CLIENT_ACTIVITYBENEFITMODULE_EXISTINGAVAILABLEREWARD_OFFSET UNITYSDK_OFFSET(0xD5F6580)
#define RPG_CLIENT_ACTIVITYBENEFITMODULE_GETTIMETILLCHOOSEENDBYDATE_OFFSET UNITYSDK_OFFSET(0xD5F4D40)
#define RPG_CLIENT_ACTIVITYBENEFITMODULE_GETTIMETILLREWARDREVEALBYDATE_OFFSET UNITYSDK_OFFSET(0xD5F5280)
#define RPG_CLIENT_ACTIVITYBENEFITMODULE_PROCESSREMAINTIMERSTRING_OFFSET UNITYSDK_OFFSET(0xD5F4DE0)
#define RPG_CLIENT_ACTIVITYBENEFITMODULE_GET_WARMUPREWARDTAKEN_OFFSET UNITYSDK_OFFSET(0xD5F65E0)
#define RPG_CLIENT_ACTIVITYBENEFITMODULE_SET_WARMUPREWARDTAKEN_OFFSET UNITYSDK_OFFSET(0xD5F65F0)
#define RPG_CLIENT_ACTIVITYBENEFITMODULE_GET_REFRESHINGBYTIME_OFFSET UNITYSDK_OFFSET(0xD5F6600)
#define RPG_CLIENT_ACTIVITYBENEFITMODULE_SET_REFRESHINGBYTIME_OFFSET UNITYSDK_OFFSET(0xD5F6610)
#define RPG_CLIENT_ACTIVITYBENEFITMODULE_GET_LATESTLUCKYLISTDATE_OFFSET UNITYSDK_OFFSET(0xD5F6620)
#define RPG_CLIENT_ACTIVITYBENEFITMODULE_SET_LATESTLUCKYLISTDATE_OFFSET UNITYSDK_OFFSET(0xD5F6630)
#define RPG_CLIENT_ACTIVITYBENEFITMODULE_INITDATAREFRESHSEQUENCE_B_8_0_OFFSET UNITYSDK_OFFSET(0xD5F6740)

namespace RPG::Client {
namespace offsets {
struct ActivityBenefitModule_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63955u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_DailyPlayerDataDict = 0x10u;
    static constexpr ::std::size_t kField_m_DailyInfoDict = 0x18u;
    static constexpr ::std::size_t kField_m_ExistingData = 0x20u;
    static constexpr ::std::size_t kField_m_RefreshingByTime_k_u_BackingField = 0x21u;
    static constexpr ::std::size_t kField_m_WaitingDataRefresh = 0x22u;
    static constexpr ::std::size_t kField_m_WarmupRewardTaken_k_u_BackingField = 0x23u;
    static constexpr ::std::size_t kField_m_LatestLuckyListDate_k_u_BackingField = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD5F6640u;
    static constexpr ::std::uintptr_t kRva_Init = 0xD5F2A30u;
    static constexpr int kSlot_Init = 5;
    static constexpr ::std::uintptr_t kRva_m_AddNotifyHandlers = 0xD5F2A90u;
    static constexpr int kSlot_m_AddNotifyHandlers = 9;
    static constexpr ::std::uintptr_t kRva_m_AddPacketHandlers = 0xD5F2AD0u;
    static constexpr int kSlot_m_AddPacketHandlers = 10;
    static constexpr ::std::uintptr_t kRva_m_OnGetBenefitActivityInfo = 0xD5F2C60u;
    static constexpr ::std::uintptr_t kRva_m_OnTakeBenefitActivityRewardScRsp = 0xD5F33D0u;
    static constexpr ::std::uintptr_t kRva_GetDateListOfCurrentSeason = 0xD5F3A40u;
    static constexpr ::std::uintptr_t kRva_GetFirstSelectTabIndex = 0xD5F3B30u;
    static constexpr ::std::uintptr_t kRva_IsFirstTabIndexSelected = 0xD5F4130u;
    static constexpr ::std::uintptr_t kRva_InitDataRefreshSequence = 0xD5F4230u;
    static constexpr ::std::uintptr_t kRva_IsCurrentDateLocked = 0xD5F4310u;
    static constexpr ::std::uintptr_t kRva_IsCurrentDateWaiting = 0xD5F43B0u;
    static constexpr ::std::uintptr_t kRva_IsCurrentDateCompleted = 0xD5F44B0u;
    static constexpr ::std::uintptr_t kRva_IsCurrentDateBegin = 0xD5F45E0u;
    static constexpr ::std::uintptr_t kRva_IsCurrentDateAfterChoose = 0xD5F4680u;
    static constexpr ::std::uintptr_t kRva_IsCurrentDateRewardRevealDelayed = 0xD5F4720u;
    static constexpr ::std::uintptr_t kRva_IsCurrentDateRewardRevealed = 0xD5F47C0u;
    static constexpr ::std::uintptr_t kRva_IsCurrentDateValidToChoose = 0xD5F4860u;
    static constexpr ::std::uintptr_t kRva_GetSpecialNumByDate = 0xD5F4900u;
    static constexpr ::std::uintptr_t kRva_GetPlayerDataByDate = 0xD5F49D0u;
    static constexpr ::std::uintptr_t kRva_GetRewardListByDate = 0xD5F4A60u;
    static constexpr ::std::uintptr_t kRva_GetGrandRewardDate = 0xD5F4BA0u;
    static constexpr ::std::uintptr_t kRva_GetShowTimeTillChooseEndByDate = 0xD5F4CE0u;
    static constexpr ::std::uintptr_t kRva_GetShowTimeTillRewardRevealByDate = 0xD5F5220u;
    static constexpr ::std::uintptr_t kRva_GetDrawTimeStringByDate = 0xD5F5320u;
    static constexpr ::std::uintptr_t kRva_CheckTimeMark = 0xD5F54D0u;
    static constexpr ::std::uintptr_t kRva_GetLuckyKoiInfoList = 0xD5F5610u;
    static constexpr ::std::uintptr_t kRva_JoinByDate = 0xD5F5C60u;
    static constexpr ::std::uintptr_t kRva_TakeRewardByDate = 0xD5F5D90u;
    static constexpr ::std::uintptr_t kRva_IsExistingUntakenReward = 0xD5F60A0u;
    static constexpr ::std::uintptr_t kRva_IsExistingUntakenRewardByDate = 0xD5F6260u;
    static constexpr ::std::uintptr_t kRva_IsAllRewardTaken = 0xD5F6380u;
    static constexpr ::std::uintptr_t kRva_ExistingNewLuckListPage = 0xD5F64D0u;
    static constexpr ::std::uintptr_t kRva_ExistingAvailableReward = 0xD5F6580u;
    static constexpr ::std::uintptr_t kRva_m_GetTimeTillChooseEndByDate = 0xD5F4D40u;
    static constexpr ::std::uintptr_t kRva_m_GetTimeTillRewardRevealByDate = 0xD5F5280u;
    static constexpr ::std::uintptr_t kRva_m_ProcessRemainTimerString = 0xD5F4DE0u;
    static constexpr ::std::uintptr_t kRva_get_WarmupRewardTaken = 0xD5F65E0u;
    static constexpr ::std::uintptr_t kRva_set_WarmupRewardTaken = 0xD5F65F0u;
    static constexpr ::std::uintptr_t kRva_get_RefreshingByTime = 0xD5F6600u;
    static constexpr ::std::uintptr_t kRva_set_RefreshingByTime = 0xD5F6610u;
    static constexpr ::std::uintptr_t kRva_get_LatestLuckyListDate = 0xD5F6620u;
    static constexpr ::std::uintptr_t kRva_set_LatestLuckyListDate = 0xD5F6630u;
    static constexpr ::std::uintptr_t kRva_m_InitDataRefreshSequence_b_u_8_0 = 0xD5F6740u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ActivityBenefitModule_TypeDefinitionIndex = 63955u;
#pragma pack(push, 1)
class ActivityBenefitModule : public ::RPG::Client::BaseModule {
public:
    using u_u_c = ::RPG::Client::ActivityBenefitModule__u_u_c;
    ::Il2CppDictionary<::System::UInt32, ::RPG::Client::ActivityBenefitDailyPlayerData*>* m_DailyPlayerDataDict; // 0x10
    ::Il2CppDictionary<::System::UInt32, ::RPG::Client::ActivityBenefitDailyInfo*>* m_DailyInfoDict; // 0x18
    ::System::Boolean m_ExistingData; // 0x20
    ::System::Boolean m_RefreshingByTime_k_u_BackingField; // 0x21
    ::System::Boolean m_WaitingDataRefresh; // 0x22
    ::System::Boolean m_WarmupRewardTaken_k_u_BackingField; // 0x23
    ::System::UInt32 m_LatestLuckyListDate_k_u_BackingField; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD5F6640u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBENEFITMODULE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBENEFITMODULE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xD5F2A30u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBENEFITMODULE_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBENEFITMODULE_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Init() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_m_AddNotifyHandlers = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_AddNotifyHandlers { static constexpr ::std::uintptr_t rva = 0xD5F2A90u; static constexpr int slot = 9; static constexpr ::std::string_view name = "_AddNotifyHandlers"; using Fn = Fn_m_AddNotifyHandlers; };
    ::System::Void m_AddNotifyHandlers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBENEFITMODULE_ADDNOTIFYHANDLERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBENEFITMODULE_ADDNOTIFYHANDLERS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_AddNotifyHandlers() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_m_AddPacketHandlers = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_AddPacketHandlers { static constexpr ::std::uintptr_t rva = 0xD5F2AD0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "_AddPacketHandlers"; using Fn = Fn_m_AddPacketHandlers; };
    ::System::Void m_AddPacketHandlers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBENEFITMODULE_ADDPACKETHANDLERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBENEFITMODULE_ADDPACKETHANDLERS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_AddPacketHandlers() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_m_OnGetBenefitActivityInfo = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnGetBenefitActivityInfo { static constexpr ::std::uintptr_t rva = 0xD5F2C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnGetBenefitActivityInfo"; using Fn = Fn_m_OnGetBenefitActivityInfo; };
    ::System::Void m_OnGetBenefitActivityInfo(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBENEFITMODULE_ONGETBENEFITACTIVITYINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBENEFITMODULE_ONGETBENEFITACTIVITYINFO_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnTakeBenefitActivityRewardScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnTakeBenefitActivityRewardScRsp { static constexpr ::std::uintptr_t rva = 0xD5F33D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnTakeBenefitActivityRewardScRsp"; using Fn = Fn_m_OnTakeBenefitActivityRewardScRsp; };
    ::System::Void m_OnTakeBenefitActivityRewardScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBENEFITMODULE_ONTAKEBENEFITACTIVITYREWARDSCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBENEFITMODULE_ONTAKEBENEFITACTIVITYREWARDSCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetDateListOfCurrentSeason = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GetDateListOfCurrentSeason { static constexpr ::std::uintptr_t rva = 0xD5F3A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetDateListOfCurrentSeason"; using Fn = Fn_GetDateListOfCurrentSeason; };
    ::System::Void GetDateListOfCurrentSeason(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBENEFITMODULE_GETDATELISTOFCURRENTSEASON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBENEFITMODULE_GETDATELISTOFCURRENTSEASON_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetFirstSelectTabIndex = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetFirstSelectTabIndex { static constexpr ::std::uintptr_t rva = 0xD5F3B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetFirstSelectTabIndex"; using Fn = Fn_GetFirstSelectTabIndex; };
    ::System::UInt32 GetFirstSelectTabIndex(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBENEFITMODULE_GETFIRSTSELECTTABINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBENEFITMODULE_GETFIRSTSELECTTABINDEX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsFirstTabIndexSelected = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsFirstTabIndexSelected { static constexpr ::std::uintptr_t rva = 0xD5F4130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsFirstTabIndexSelected"; using Fn = Fn_IsFirstTabIndexSelected; };
    ::System::Boolean IsFirstTabIndexSelected(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBENEFITMODULE_ISFIRSTTABINDEXSELECTED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBENEFITMODULE_ISFIRSTTABINDEXSELECTED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_InitDataRefreshSequence = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_InitDataRefreshSequence { static constexpr ::std::uintptr_t rva = 0xD5F4230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InitDataRefreshSequence"; using Fn = Fn_InitDataRefreshSequence; };
    ::System::Void InitDataRefreshSequence(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBENEFITMODULE_INITDATAREFRESHSEQUENCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBENEFITMODULE_INITDATAREFRESHSEQUENCE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IsCurrentDateLocked = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_IsCurrentDateLocked { static constexpr ::std::uintptr_t rva = 0xD5F4310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsCurrentDateLocked"; using Fn = Fn_IsCurrentDateLocked; };
    ::System::Boolean IsCurrentDateLocked(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBENEFITMODULE_ISCURRENTDATELOCKED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBENEFITMODULE_ISCURRENTDATELOCKED_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsCurrentDateWaiting = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_IsCurrentDateWaiting { static constexpr ::std::uintptr_t rva = 0xD5F43B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsCurrentDateWaiting"; using Fn = Fn_IsCurrentDateWaiting; };
    ::System::Boolean IsCurrentDateWaiting(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBENEFITMODULE_ISCURRENTDATEWAITING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBENEFITMODULE_ISCURRENTDATEWAITING_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsCurrentDateCompleted = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_IsCurrentDateCompleted { static constexpr ::std::uintptr_t rva = 0xD5F44B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsCurrentDateCompleted"; using Fn = Fn_IsCurrentDateCompleted; };
    ::System::Boolean IsCurrentDateCompleted(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBENEFITMODULE_ISCURRENTDATECOMPLETED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBENEFITMODULE_ISCURRENTDATECOMPLETED_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsCurrentDateBegin = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_IsCurrentDateBegin { static constexpr ::std::uintptr_t rva = 0xD5F45E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsCurrentDateBegin"; using Fn = Fn_IsCurrentDateBegin; };
    ::System::Boolean IsCurrentDateBegin(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBENEFITMODULE_ISCURRENTDATEBEGIN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBENEFITMODULE_ISCURRENTDATEBEGIN_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsCurrentDateAfterChoose = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_IsCurrentDateAfterChoose { static constexpr ::std::uintptr_t rva = 0xD5F4680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsCurrentDateAfterChoose"; using Fn = Fn_IsCurrentDateAfterChoose; };
    ::System::Boolean IsCurrentDateAfterChoose(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBENEFITMODULE_ISCURRENTDATEAFTERCHOOSE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBENEFITMODULE_ISCURRENTDATEAFTERCHOOSE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsCurrentDateRewardRevealDelayed = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_IsCurrentDateRewardRevealDelayed { static constexpr ::std::uintptr_t rva = 0xD5F4720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsCurrentDateRewardRevealDelayed"; using Fn = Fn_IsCurrentDateRewardRevealDelayed; };
    ::System::Boolean IsCurrentDateRewardRevealDelayed(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBENEFITMODULE_ISCURRENTDATEREWARDREVEALDELAYED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBENEFITMODULE_ISCURRENTDATEREWARDREVEALDELAYED_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsCurrentDateRewardRevealed = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_IsCurrentDateRewardRevealed { static constexpr ::std::uintptr_t rva = 0xD5F47C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsCurrentDateRewardRevealed"; using Fn = Fn_IsCurrentDateRewardRevealed; };
    ::System::Boolean IsCurrentDateRewardRevealed(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBENEFITMODULE_ISCURRENTDATEREWARDREVEALED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBENEFITMODULE_ISCURRENTDATEREWARDREVEALED_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsCurrentDateValidToChoose = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_IsCurrentDateValidToChoose { static constexpr ::std::uintptr_t rva = 0xD5F4860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsCurrentDateValidToChoose"; using Fn = Fn_IsCurrentDateValidToChoose; };
    ::System::Boolean IsCurrentDateValidToChoose(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBENEFITMODULE_ISCURRENTDATEVALIDTOCHOOSE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBENEFITMODULE_ISCURRENTDATEVALIDTOCHOOSE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetSpecialNumByDate = ::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetSpecialNumByDate { static constexpr ::std::uintptr_t rva = 0xD5F4900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSpecialNumByDate"; using Fn = Fn_GetSpecialNumByDate; };
    ::System::UInt32 GetSpecialNumByDate(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBENEFITMODULE_GETSPECIALNUMBYDATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBENEFITMODULE_GETSPECIALNUMBYDATE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetPlayerDataByDate = ::RPG::Client::ActivityBenefitDailyPlayerData* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetPlayerDataByDate { static constexpr ::std::uintptr_t rva = 0xD5F49D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPlayerDataByDate"; using Fn = Fn_GetPlayerDataByDate; };
    ::RPG::Client::ActivityBenefitDailyPlayerData* GetPlayerDataByDate(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBENEFITMODULE_GETPLAYERDATABYDATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityBenefitDailyPlayerData* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBENEFITMODULE_GETPLAYERDATABYDATE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetRewardListByDate = ::Il2CppList<::RPG::Client::ItemDisplayData*>* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetRewardListByDate { static constexpr ::std::uintptr_t rva = 0xD5F4A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRewardListByDate"; using Fn = Fn_GetRewardListByDate; };
    ::Il2CppList<::RPG::Client::ItemDisplayData*>* GetRewardListByDate(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBENEFITMODULE_GETREWARDLISTBYDATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::ItemDisplayData*>* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBENEFITMODULE_GETREWARDLISTBYDATE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetGrandRewardDate = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetGrandRewardDate { static constexpr ::std::uintptr_t rva = 0xD5F4BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetGrandRewardDate"; using Fn = Fn_GetGrandRewardDate; };
    ::System::UInt32 GetGrandRewardDate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBENEFITMODULE_GETGRANDREWARDDATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBENEFITMODULE_GETGRANDREWARDDATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetShowTimeTillChooseEndByDate = ::System::String* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetShowTimeTillChooseEndByDate { static constexpr ::std::uintptr_t rva = 0xD5F4CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetShowTimeTillChooseEndByDate"; using Fn = Fn_GetShowTimeTillChooseEndByDate; };
    ::System::String* GetShowTimeTillChooseEndByDate(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBENEFITMODULE_GETSHOWTIMETILLCHOOSEENDBYDATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBENEFITMODULE_GETSHOWTIMETILLCHOOSEENDBYDATE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetShowTimeTillRewardRevealByDate = ::System::String* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetShowTimeTillRewardRevealByDate { static constexpr ::std::uintptr_t rva = 0xD5F5220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetShowTimeTillRewardRevealByDate"; using Fn = Fn_GetShowTimeTillRewardRevealByDate; };
    ::System::String* GetShowTimeTillRewardRevealByDate(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBENEFITMODULE_GETSHOWTIMETILLREWARDREVEALBYDATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBENEFITMODULE_GETSHOWTIMETILLREWARDREVEALBYDATE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetDrawTimeStringByDate = ::System::String* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetDrawTimeStringByDate { static constexpr ::std::uintptr_t rva = 0xD5F5320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetDrawTimeStringByDate"; using Fn = Fn_GetDrawTimeStringByDate; };
    ::System::String* GetDrawTimeStringByDate(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBENEFITMODULE_GETDRAWTIMESTRINGBYDATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBENEFITMODULE_GETDRAWTIMESTRINGBYDATE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CheckTimeMark = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CheckTimeMark { static constexpr ::std::uintptr_t rva = 0xD5F54D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckTimeMark"; using Fn = Fn_CheckTimeMark; };
    ::System::Void CheckTimeMark(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBENEFITMODULE_CHECKTIMEMARK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBENEFITMODULE_CHECKTIMEMARK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetLuckyKoiInfoList = ::Il2CppList<::RPG::Client::ActivityBenefitDailyLuckyList>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetLuckyKoiInfoList { static constexpr ::std::uintptr_t rva = 0xD5F5610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetLuckyKoiInfoList"; using Fn = Fn_GetLuckyKoiInfoList; };
    ::Il2CppList<::RPG::Client::ActivityBenefitDailyLuckyList>* GetLuckyKoiInfoList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBENEFITMODULE_GETLUCKYKOIINFOLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::ActivityBenefitDailyLuckyList>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBENEFITMODULE_GETLUCKYKOIINFOLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_JoinByDate = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_JoinByDate { static constexpr ::std::uintptr_t rva = 0xD5F5C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JoinByDate"; using Fn = Fn_JoinByDate; };
    ::System::Void JoinByDate(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBENEFITMODULE_JOINBYDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBENEFITMODULE_JOINBYDATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_TakeRewardByDate = ::System::Void (*)(void*, ::Il2CppArray<::System::UInt32>*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_TakeRewardByDate { static constexpr ::std::uintptr_t rva = 0xD5F5D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TakeRewardByDate"; using Fn = Fn_TakeRewardByDate; };
    ::System::Void TakeRewardByDate(::Il2CppArray<::System::UInt32>* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBENEFITMODULE_TAKEREWARDBYDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::UInt32>*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBENEFITMODULE_TAKEREWARDBYDATE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_IsExistingUntakenReward = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsExistingUntakenReward { static constexpr ::std::uintptr_t rva = 0xD5F60A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsExistingUntakenReward"; using Fn = Fn_IsExistingUntakenReward; };
    ::System::Boolean IsExistingUntakenReward(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBENEFITMODULE_ISEXISTINGUNTAKENREWARD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBENEFITMODULE_ISEXISTINGUNTAKENREWARD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsExistingUntakenRewardByDate = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_IsExistingUntakenRewardByDate { static constexpr ::std::uintptr_t rva = 0xD5F6260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsExistingUntakenRewardByDate"; using Fn = Fn_IsExistingUntakenRewardByDate; };
    ::System::Boolean IsExistingUntakenRewardByDate(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBENEFITMODULE_ISEXISTINGUNTAKENREWARDBYDATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBENEFITMODULE_ISEXISTINGUNTAKENREWARDBYDATE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsAllRewardTaken = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsAllRewardTaken { static constexpr ::std::uintptr_t rva = 0xD5F6380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsAllRewardTaken"; using Fn = Fn_IsAllRewardTaken; };
    ::System::Boolean IsAllRewardTaken(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBENEFITMODULE_ISALLREWARDTAKEN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBENEFITMODULE_ISALLREWARDTAKEN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ExistingNewLuckListPage = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_ExistingNewLuckListPage { static constexpr ::std::uintptr_t rva = 0xD5F64D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ExistingNewLuckListPage"; using Fn = Fn_ExistingNewLuckListPage; };
    ::System::Boolean ExistingNewLuckListPage(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBENEFITMODULE_EXISTINGNEWLUCKLISTPAGE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBENEFITMODULE_EXISTINGNEWLUCKLISTPAGE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ExistingAvailableReward = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_ExistingAvailableReward { static constexpr ::std::uintptr_t rva = 0xD5F6580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ExistingAvailableReward"; using Fn = Fn_ExistingAvailableReward; };
    ::System::Boolean ExistingAvailableReward(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBENEFITMODULE_EXISTINGAVAILABLEREWARD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBENEFITMODULE_EXISTINGAVAILABLEREWARD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetTimeTillChooseEndByDate = ::System::TimeSpan (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_GetTimeTillChooseEndByDate { static constexpr ::std::uintptr_t rva = 0xD5F4D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetTimeTillChooseEndByDate"; using Fn = Fn_m_GetTimeTillChooseEndByDate; };
    ::System::TimeSpan m_GetTimeTillChooseEndByDate(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBENEFITMODULE_GETTIMETILLCHOOSEENDBYDATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::TimeSpan (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBENEFITMODULE_GETTIMETILLCHOOSEENDBYDATE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetTimeTillRewardRevealByDate = ::System::TimeSpan (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_GetTimeTillRewardRevealByDate { static constexpr ::std::uintptr_t rva = 0xD5F5280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetTimeTillRewardRevealByDate"; using Fn = Fn_m_GetTimeTillRewardRevealByDate; };
    ::System::TimeSpan m_GetTimeTillRewardRevealByDate(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBENEFITMODULE_GETTIMETILLREWARDREVEALBYDATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::TimeSpan (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBENEFITMODULE_GETTIMETILLREWARDREVEALBYDATE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_ProcessRemainTimerString = ::System::String* (*)(void*, ::System::TimeSpan, const ::MethodInfo*);
    struct Hook_m_ProcessRemainTimerString { static constexpr ::std::uintptr_t rva = 0xD5F4DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ProcessRemainTimerString"; using Fn = Fn_m_ProcessRemainTimerString; };
    ::System::String* m_ProcessRemainTimerString(::System::TimeSpan a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBENEFITMODULE_PROCESSREMAINTIMERSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::TimeSpan, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBENEFITMODULE_PROCESSREMAINTIMERSTRING_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_WarmupRewardTaken = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_WarmupRewardTaken { static constexpr ::std::uintptr_t rva = 0xD5F65E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_WarmupRewardTaken"; using Fn = Fn_get_WarmupRewardTaken; };
    ::System::Boolean get_WarmupRewardTaken(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBENEFITMODULE_GET_WARMUPREWARDTAKEN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBENEFITMODULE_GET_WARMUPREWARDTAKEN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_WarmupRewardTaken = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_WarmupRewardTaken { static constexpr ::std::uintptr_t rva = 0xD5F65F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_WarmupRewardTaken"; using Fn = Fn_set_WarmupRewardTaken; };
    ::System::Void set_WarmupRewardTaken(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBENEFITMODULE_SET_WARMUPREWARDTAKEN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBENEFITMODULE_SET_WARMUPREWARDTAKEN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RefreshingByTime = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_RefreshingByTime { static constexpr ::std::uintptr_t rva = 0xD5F6600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RefreshingByTime"; using Fn = Fn_get_RefreshingByTime; };
    ::System::Boolean get_RefreshingByTime(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBENEFITMODULE_GET_REFRESHINGBYTIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBENEFITMODULE_GET_REFRESHINGBYTIME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RefreshingByTime = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_RefreshingByTime { static constexpr ::std::uintptr_t rva = 0xD5F6610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RefreshingByTime"; using Fn = Fn_set_RefreshingByTime; };
    ::System::Void set_RefreshingByTime(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBENEFITMODULE_SET_REFRESHINGBYTIME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBENEFITMODULE_SET_REFRESHINGBYTIME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_LatestLuckyListDate = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_LatestLuckyListDate { static constexpr ::std::uintptr_t rva = 0xD5F6620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LatestLuckyListDate"; using Fn = Fn_get_LatestLuckyListDate; };
    ::System::UInt32 get_LatestLuckyListDate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBENEFITMODULE_GET_LATESTLUCKYLISTDATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBENEFITMODULE_GET_LATESTLUCKYLISTDATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_LatestLuckyListDate = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_LatestLuckyListDate { static constexpr ::std::uintptr_t rva = 0xD5F6630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_LatestLuckyListDate"; using Fn = Fn_set_LatestLuckyListDate; };
    ::System::Void set_LatestLuckyListDate(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBENEFITMODULE_SET_LATESTLUCKYLISTDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBENEFITMODULE_SET_LATESTLUCKYLISTDATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_InitDataRefreshSequence_b_u_8_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitDataRefreshSequence_b_u_8_0 { static constexpr ::std::uintptr_t rva = 0xD5F6740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<InitDataRefreshSequence>b__8_0"; using Fn = Fn_m_InitDataRefreshSequence_b_u_8_0; };
    ::System::Void m_InitDataRefreshSequence_b_u_8_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBENEFITMODULE_INITDATAREFRESHSEQUENCE_B_8_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBENEFITMODULE_INITDATAREFRESHSEQUENCE_B_8_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ActivityBenefitModule) == 0x28, "ActivityBenefitModule size mismatch");
static_assert(offsetof(ActivityBenefitModule, m_DailyPlayerDataDict) == 0x10, "ActivityBenefitModule.m_DailyPlayerDataDict offset mismatch");
static_assert(offsetof(ActivityBenefitModule, m_DailyInfoDict) == 0x18, "ActivityBenefitModule.m_DailyInfoDict offset mismatch");
static_assert(offsetof(ActivityBenefitModule, m_ExistingData) == 0x20, "ActivityBenefitModule.m_ExistingData offset mismatch");
static_assert(offsetof(ActivityBenefitModule, m_RefreshingByTime_k_u_BackingField) == 0x21, "ActivityBenefitModule.m_RefreshingByTime_k_u_BackingField offset mismatch");
static_assert(offsetof(ActivityBenefitModule, m_WaitingDataRefresh) == 0x22, "ActivityBenefitModule.m_WaitingDataRefresh offset mismatch");
static_assert(offsetof(ActivityBenefitModule, m_WarmupRewardTaken_k_u_BackingField) == 0x23, "ActivityBenefitModule.m_WarmupRewardTaken_k_u_BackingField offset mismatch");
static_assert(offsetof(ActivityBenefitModule, m_LatestLuckyListDate_k_u_BackingField) == 0x24, "ActivityBenefitModule.m_LatestLuckyListDate_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
