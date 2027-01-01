#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseModule.h"

#define RPG_CLIENT_CHALLENGEPEAKMODULE_CTOR_OFFSET UNITYSDK_OFFSET(0xDC4C960)
#define RPG_CLIENT_CHALLENGEPEAKMODULE_GET_CHALLENGEPEAKUNLOCKQUESTID_OFFSET UNITYSDK_OFFSET(0xDC48740)
#define RPG_CLIENT_CHALLENGEPEAKMODULE_GET_CANENTERFROMHANDBOOKQUESTID_OFFSET UNITYSDK_OFFSET(0xDC48810)
#define RPG_CLIENT_CHALLENGEPEAKMODULE_GET_SHOPID_OFFSET UNITYSDK_OFFSET(0xDC451F0)
#define RPG_CLIENT_CHALLENGEPEAKMODULE_GET_PREQUESTIDS_OFFSET UNITYSDK_OFFSET(0xDC48910)
#define RPG_CLIENT_CHALLENGEPEAKMODULE_GET_MAPINFOID_OFFSET UNITYSDK_OFFSET(0xDC48BE0)
#define RPG_CLIENT_CHALLENGEPEAKMODULE_GET_ENTRANCEID_OFFSET UNITYSDK_OFFSET(0xDC48CE0)
#define RPG_CLIENT_CHALLENGEPEAKMODULE_GET_ABOUTTOEXPIRETHRESHOLDDAYS_OFFSET UNITYSDK_OFFSET(0xDC47890)
#define RPG_CLIENT_CHALLENGEPEAKMODULE_GET_TUTORIALMAINMISSIONID_OFFSET UNITYSDK_OFFSET(0xDC436F0)
#define RPG_CLIENT_CHALLENGEPEAKMODULE_GET_HANDBOOKEASYBOSSBANNERPATH_OFFSET UNITYSDK_OFFSET(0xDC48D70)
#define RPG_CLIENT_CHALLENGEPEAKMODULE_GET_HANDBOOKHARDBOSSBANNERPATH_OFFSET UNITYSDK_OFFSET(0xDC48E60)
#define RPG_CLIENT_CHALLENGEPEAKMODULE_GET_CURRENTPEAKGROUPID_OFFSET UNITYSDK_OFFSET(0xDC3BC60)
#define RPG_CLIENT_CHALLENGEPEAKMODULE_SENDGETCHALLENGEPEAKDATAREQUEST_OFFSET UNITYSDK_OFFSET(0xDC48F50)
#define RPG_CLIENT_CHALLENGEPEAKMODULE_SENDMODULEINITREQUEST_OFFSET UNITYSDK_OFFSET(0xDC48FA0)
#define RPG_CLIENT_CHALLENGEPEAKMODULE_GETCURRENTPEAKGROUP_OFFSET UNITYSDK_OFFSET(0xDC3BDB0)
#define RPG_CLIENT_CHALLENGEPEAKMODULE_GETCHALLENGEPEAKGROUP_OFFSET UNITYSDK_OFFSET(0xDC48FF0)
#define RPG_CLIENT_CHALLENGEPEAKMODULE_GETCHALLENGEPEAK_OFFSET UNITYSDK_OFFSET(0xDC45F10)
#define RPG_CLIENT_CHALLENGEPEAKMODULE_GETCHALLENGEPEAKBOSS_OFFSET UNITYSDK_OFFSET(0xDC461C0)
#define RPG_CLIENT_CHALLENGEPEAKMODULE_SETCHALLENGEPEAKMONSTERLINEUPS_OFFSET UNITYSDK_OFFSET(0xDC490A0)
#define RPG_CLIENT_CHALLENGEPEAKMODULE_STARTCHALLENGEPEAK_OFFSET UNITYSDK_OFFSET(0xDC435B0)
#define RPG_CLIENT_CHALLENGEPEAKMODULE_LEAVECHALLENGEPEAK_OFFSET UNITYSDK_OFFSET(0xDC436A0)
#define RPG_CLIENT_CHALLENGEPEAKMODULE_RESTARTCHALLENGEPEAK_OFFSET UNITYSDK_OFFSET(0xDC43640)
#define RPG_CLIENT_CHALLENGEPEAKMODULE_TAKEREWARD_OFFSET UNITYSDK_OFFSET(0xDC49110)
#define RPG_CLIENT_CHALLENGEPEAKMODULE_SETBOSSHARDMODE_OFFSET UNITYSDK_OFFSET(0xDC491E0)
#define RPG_CLIENT_CHALLENGEPEAKMODULE_CONFIRMCHALLENGEPEAKSETTLE_OFFSET UNITYSDK_OFFSET(0xDC49250)
#define RPG_CLIENT_CHALLENGEPEAKMODULE_MARKGROUPFORCEHARDBOSSHASCONFIRMED_OFFSET UNITYSDK_OFFSET(0xDC492C0)
#define RPG_CLIENT_CHALLENGEPEAKMODULE_CHECKGROUPISFORCEHARDBOSSHASCONFIRMED_OFFSET UNITYSDK_OFFSET(0xDC49440)
#define RPG_CLIENT_CHALLENGEPEAKMODULE_CHECKUNLOCK_OFFSET UNITYSDK_OFFSET(0xDC49550)
#define RPG_CLIENT_CHALLENGEPEAKMODULE_GETPREQUESTS_OFFSET UNITYSDK_OFFSET(0xDC49610)
#define RPG_CLIENT_CHALLENGEPEAKMODULE_ISCANENTERFROMHANDBOOK_OFFSET UNITYSDK_OFFSET(0xDC49BB0)
#define RPG_CLIENT_CHALLENGEPEAKMODULE_CHECKCURRENTGROUPHASENTERED_OFFSET UNITYSDK_OFFSET(0xDC49C70)
#define RPG_CLIENT_CHALLENGEPEAKMODULE_MARKCURRENTGROUPHASENTERED_OFFSET UNITYSDK_OFFSET(0xDC49DD0)
#define RPG_CLIENT_CHALLENGEPEAKMODULE_INIT_OFFSET UNITYSDK_OFFSET(0xDC49FB0)
#define RPG_CLIENT_CHALLENGEPEAKMODULE_ADDPACKETHANDLERS_OFFSET UNITYSDK_OFFSET(0xDC4A080)
#define RPG_CLIENT_CHALLENGEPEAKMODULE_ADDNOTIFYHANDLERS_OFFSET UNITYSDK_OFFSET(0xDC4A740)
#define RPG_CLIENT_CHALLENGEPEAKMODULE_ONRECONNECT_OFFSET UNITYSDK_OFFSET(0xDC4A780)
#define RPG_CLIENT_CHALLENGEPEAKMODULE_ONGETCHALLENGEPEAKDATASCRSP_OFFSET UNITYSDK_OFFSET(0xDC4A7D0)
#define RPG_CLIENT_CHALLENGEPEAKMODULE_ONGETCURCHALLENGEPEAKSCRSP_OFFSET UNITYSDK_OFFSET(0xDC4A870)
#define RPG_CLIENT_CHALLENGEPEAKMODULE_ONCHALLENGEPEAKGROUPDATAUPDATESCNOTIFY_OFFSET UNITYSDK_OFFSET(0xDC4A930)
#define RPG_CLIENT_CHALLENGEPEAKMODULE_ONCHALLENGEPEAKSETTLESCNOTIFY_OFFSET UNITYSDK_OFFSET(0xDC4A9F0)
#define RPG_CLIENT_CHALLENGEPEAKMODULE_ONTAKECHALLENGEPEAKREWARDSCRSP_OFFSET UNITYSDK_OFFSET(0xDC4ACC0)
#define RPG_CLIENT_CHALLENGEPEAKMODULE_ONRECEIVERESPONSE_OFFSET UNITYSDK_OFFSET(0xDC4B4D0)
#define RPG_CLIENT_CHALLENGEPEAKMODULE_ONSETCHALLENGEPEAKBOSSHARDMODESCRSP_OFFSET UNITYSDK_OFFSET(0xDC4B540)
#define RPG_CLIENT_CHALLENGEPEAKMODULE_INITDATA_OFFSET UNITYSDK_OFFSET(0xDC4A030)
#define RPG_CLIENT_CHALLENGEPEAKMODULE_BUILDREWARDGROUPMAPPING_OFFSET UNITYSDK_OFFSET(0xDC4B5F0)
#define RPG_CLIENT_CHALLENGEPEAKMODULE_CREATEALLGROUPS_OFFSET UNITYSDK_OFFSET(0xDC4B910)
#define RPG_CLIENT_CHALLENGEPEAKMODULE_CREATECHALLENGEPEAK_OFFSET UNITYSDK_OFFSET(0xDC4C5B0)
#define RPG_CLIENT_CHALLENGEPEAKMODULE_CREATECHALLENGEPEAKBOSS_OFFSET UNITYSDK_OFFSET(0xDC4C6C0)
#define RPG_CLIENT_CHALLENGEPEAKMODULE_CREATEREWARDGROUP_OFFSET UNITYSDK_OFFSET(0xDC4C2F0)
#define RPG_CLIENT_CHALLENGEPEAKMODULE_ADDDISPLAYITEMDATASBYREWARDS_OFFSET UNITYSDK_OFFSET(0xDC4B1B0)

namespace RPG::Client {
namespace offsets {
struct ChallengePeakModule_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65802u;
    static constexpr ::std::size_t kSize = 0x80u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_HandbookHardBossBannerPath = 0x10u;
    static constexpr ::std::size_t kField_m_PreQuestIDs = 0x18u;
    static constexpr ::std::size_t kField_m_ChallengePeakGroups = 0x20u;
    static constexpr ::std::size_t kField_m_ChallengePeaks = 0x28u;
    static constexpr ::std::size_t kField_m_HandbookEasyBossBannerPath = 0x30u;
    static constexpr ::std::size_t kField_m_ServerAgent = 0x38u;
    static constexpr ::std::size_t kField_m_ChallengePeakBosses = 0x40u;
    static constexpr ::std::size_t kField_m_MapInfoID = 0x48u;
    static constexpr ::std::size_t kField_m_CanEnterFromHandbookQuestID = 0x50u;
    static constexpr ::std::size_t kField_m_TutorialMainMissionID = 0x58u;
    static constexpr ::std::size_t kField_m_ChallengePeakUnlockQuestID = 0x60u;
    static constexpr ::std::size_t kField_m_AboutToExpireThresholdDays = 0x68u;
    static constexpr ::std::size_t kField_m_EntranceID = 0x70u;
    static constexpr ::std::size_t kField_m_ShopID = 0x78u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDC4C960u;
    static constexpr ::std::uintptr_t kRva_get_ChallengePeakUnlockQuestID = 0xDC48740u;
    static constexpr ::std::uintptr_t kRva_get_CanEnterFromHandbookQuestID = 0xDC48810u;
    static constexpr ::std::uintptr_t kRva_get_ShopID = 0xDC451F0u;
    static constexpr ::std::uintptr_t kRva_get_PreQuestIDs = 0xDC48910u;
    static constexpr ::std::uintptr_t kRva_get_MapInfoID = 0xDC48BE0u;
    static constexpr ::std::uintptr_t kRva_get_EntranceID = 0xDC48CE0u;
    static constexpr ::std::uintptr_t kRva_get_AboutToExpireThresholdDays = 0xDC47890u;
    static constexpr ::std::uintptr_t kRva_get_TutorialMainMissionID = 0xDC436F0u;
    static constexpr ::std::uintptr_t kRva_get_HandbookEasyBossBannerPath = 0xDC48D70u;
    static constexpr ::std::uintptr_t kRva_get_HandbookHardBossBannerPath = 0xDC48E60u;
    static constexpr ::std::uintptr_t kRva_get_CurrentPeakGroupID = 0xDC3BC60u;
    static constexpr ::std::uintptr_t kRva_SendGetChallengePeakDataRequest = 0xDC48F50u;
    static constexpr ::std::uintptr_t kRva_SendModuleInitRequest = 0xDC48FA0u;
    static constexpr ::std::uintptr_t kRva_GetCurrentPeakGroup = 0xDC3BDB0u;
    static constexpr ::std::uintptr_t kRva_GetChallengePeakGroup = 0xDC48FF0u;
    static constexpr ::std::uintptr_t kRva_GetChallengePeak = 0xDC45F10u;
    static constexpr ::std::uintptr_t kRva_GetChallengePeakBoss = 0xDC461C0u;
    static constexpr ::std::uintptr_t kRva_SetChallengePeakMonsterLineups = 0xDC490A0u;
    static constexpr ::std::uintptr_t kRva_StartChallengePeak = 0xDC435B0u;
    static constexpr ::std::uintptr_t kRva_LeaveChallengePeak = 0xDC436A0u;
    static constexpr ::std::uintptr_t kRva_RestartChallengePeak = 0xDC43640u;
    static constexpr ::std::uintptr_t kRva_TakeReward = 0xDC49110u;
    static constexpr ::std::uintptr_t kRva_SetBossHardMode = 0xDC491E0u;
    static constexpr ::std::uintptr_t kRva_ConfirmChallengePeakSettle = 0xDC49250u;
    static constexpr ::std::uintptr_t kRva_MarkGroupForceHardBossHasConfirmed = 0xDC492C0u;
    static constexpr ::std::uintptr_t kRva_CheckGroupIsForceHardBossHasConfirmed = 0xDC49440u;
    static constexpr ::std::uintptr_t kRva_CheckUnlock = 0xDC49550u;
    static constexpr ::std::uintptr_t kRva_GetPreQuests = 0xDC49610u;
    static constexpr ::std::uintptr_t kRva_IsCanEnterFromHandbook = 0xDC49BB0u;
    static constexpr ::std::uintptr_t kRva_CheckCurrentGroupHasEntered = 0xDC49C70u;
    static constexpr ::std::uintptr_t kRva_MarkCurrentGroupHasEntered = 0xDC49DD0u;
    static constexpr ::std::uintptr_t kRva_Init = 0xDC49FB0u;
    static constexpr int kSlot_Init = 5;
    static constexpr ::std::uintptr_t kRva_m_AddPacketHandlers = 0xDC4A080u;
    static constexpr int kSlot_m_AddPacketHandlers = 10;
    static constexpr ::std::uintptr_t kRva_m_AddNotifyHandlers = 0xDC4A740u;
    static constexpr int kSlot_m_AddNotifyHandlers = 9;
    static constexpr ::std::uintptr_t kRva_OnReconnect = 0xDC4A780u;
    static constexpr int kSlot_OnReconnect = 6;
    static constexpr ::std::uintptr_t kRva_m_OnGetChallengePeakDataScRsp = 0xDC4A7D0u;
    static constexpr ::std::uintptr_t kRva_m_OnGetCurChallengePeakScRsp = 0xDC4A870u;
    static constexpr ::std::uintptr_t kRva_m_OnChallengePeakGroupDataUpdateScNotify = 0xDC4A930u;
    static constexpr ::std::uintptr_t kRva_m_OnChallengePeakSettleScNotify = 0xDC4A9F0u;
    static constexpr ::std::uintptr_t kRva_m_OnTakeChallengePeakRewardScRsp = 0xDC4ACC0u;
    static constexpr ::std::uintptr_t kRva_m_OnReceiveResponse = 0xDC4B4D0u;
    static constexpr ::std::uintptr_t kRva_m_OnSetChallengePeakBossHardModeScRsp = 0xDC4B540u;
    static constexpr ::std::uintptr_t kRva_m_InitData = 0xDC4A030u;
    static constexpr ::std::uintptr_t kRva_m_BuildRewardGroupMapping = 0xDC4B5F0u;
    static constexpr ::std::uintptr_t kRva_m_CreateAllGroups = 0xDC4B910u;
    static constexpr ::std::uintptr_t kRva_m_CreateChallengePeak = 0xDC4C5B0u;
    static constexpr ::std::uintptr_t kRva_m_CreateChallengePeakBoss = 0xDC4C6C0u;
    static constexpr ::std::uintptr_t kRva_m_CreateRewardGroup = 0xDC4C2F0u;
    static constexpr ::std::uintptr_t kRva_m_AddDisplayItemDatasByRewards = 0xDC4B1B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChallengePeakModule_TypeDefinitionIndex = 65802u;
#pragma pack(push, 1)
class ChallengePeakModule : public ::RPG::Client::BaseModule {
public:
    ::System::String* m_HandbookHardBossBannerPath; // 0x10
    ::Il2CppObject* m_PreQuestIDs; // 0x18
    ::Il2CppDictionary<::System::UInt32, ::RPG::Client::ChallengePeakGroup*>* m_ChallengePeakGroups; // 0x20
    ::Il2CppDictionary<::System::UInt32, ::RPG::Client::ChallengePeak*>* m_ChallengePeaks; // 0x28
    ::System::String* m_HandbookEasyBossBannerPath; // 0x30
    ::JAIEIHLGJDM* m_ServerAgent; // 0x38
    ::Il2CppDictionary<::System::UInt32, ::RPG::Client::ChallengePeakBoss*>* m_ChallengePeakBosses; // 0x40
    ::std::uint8_t m_MapInfoID[0x8]; // 0x48 (opaque: System.Nullable<System.UInt32>)
    ::std::uint8_t m_CanEnterFromHandbookQuestID[0x8]; // 0x50 (opaque: System.Nullable<System.UInt32>)
    ::std::uint8_t m_TutorialMainMissionID[0x8]; // 0x58 (opaque: System.Nullable<System.UInt32>)
    ::std::uint8_t m_ChallengePeakUnlockQuestID[0x8]; // 0x60 (opaque: System.Nullable<System.UInt32>)
    ::std::uint8_t m_AboutToExpireThresholdDays[0x8]; // 0x68 (opaque: System.Nullable<System.UInt32>)
    ::std::uint8_t m_EntranceID[0x8]; // 0x70 (opaque: System.Nullable<System.UInt32>)
    ::std::uint8_t m_ShopID[0x8]; // 0x78 (opaque: System.Nullable<System.Int32>)
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDC4C960u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEPEAKMODULE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEPEAKMODULE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ChallengePeakUnlockQuestID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ChallengePeakUnlockQuestID { static constexpr ::std::uintptr_t rva = 0xDC48740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ChallengePeakUnlockQuestID"; using Fn = Fn_get_ChallengePeakUnlockQuestID; };
    ::System::UInt32 get_ChallengePeakUnlockQuestID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEPEAKMODULE_GET_CHALLENGEPEAKUNLOCKQUESTID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEPEAKMODULE_GET_CHALLENGEPEAKUNLOCKQUESTID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CanEnterFromHandbookQuestID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CanEnterFromHandbookQuestID { static constexpr ::std::uintptr_t rva = 0xDC48810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CanEnterFromHandbookQuestID"; using Fn = Fn_get_CanEnterFromHandbookQuestID; };
    ::System::UInt32 get_CanEnterFromHandbookQuestID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEPEAKMODULE_GET_CANENTERFROMHANDBOOKQUESTID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEPEAKMODULE_GET_CANENTERFROMHANDBOOKQUESTID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ShopID = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ShopID { static constexpr ::std::uintptr_t rva = 0xDC451F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ShopID"; using Fn = Fn_get_ShopID; };
    ::System::Int32 get_ShopID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEPEAKMODULE_GET_SHOPID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEPEAKMODULE_GET_SHOPID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_PreQuestIDs = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PreQuestIDs { static constexpr ::std::uintptr_t rva = 0xDC48910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PreQuestIDs"; using Fn = Fn_get_PreQuestIDs; };
    ::Il2CppObject* get_PreQuestIDs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEPEAKMODULE_GET_PREQUESTIDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEPEAKMODULE_GET_PREQUESTIDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MapInfoID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MapInfoID { static constexpr ::std::uintptr_t rva = 0xDC48BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MapInfoID"; using Fn = Fn_get_MapInfoID; };
    ::System::UInt32 get_MapInfoID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEPEAKMODULE_GET_MAPINFOID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEPEAKMODULE_GET_MAPINFOID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_EntranceID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_EntranceID { static constexpr ::std::uintptr_t rva = 0xDC48CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EntranceID"; using Fn = Fn_get_EntranceID; };
    ::System::UInt32 get_EntranceID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEPEAKMODULE_GET_ENTRANCEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEPEAKMODULE_GET_ENTRANCEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AboutToExpireThresholdDays = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_AboutToExpireThresholdDays { static constexpr ::std::uintptr_t rva = 0xDC47890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AboutToExpireThresholdDays"; using Fn = Fn_get_AboutToExpireThresholdDays; };
    ::System::UInt32 get_AboutToExpireThresholdDays(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEPEAKMODULE_GET_ABOUTTOEXPIRETHRESHOLDDAYS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEPEAKMODULE_GET_ABOUTTOEXPIRETHRESHOLDDAYS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TutorialMainMissionID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_TutorialMainMissionID { static constexpr ::std::uintptr_t rva = 0xDC436F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TutorialMainMissionID"; using Fn = Fn_get_TutorialMainMissionID; };
    ::System::UInt32 get_TutorialMainMissionID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEPEAKMODULE_GET_TUTORIALMAINMISSIONID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEPEAKMODULE_GET_TUTORIALMAINMISSIONID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_HandbookEasyBossBannerPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_HandbookEasyBossBannerPath { static constexpr ::std::uintptr_t rva = 0xDC48D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HandbookEasyBossBannerPath"; using Fn = Fn_get_HandbookEasyBossBannerPath; };
    ::System::String* get_HandbookEasyBossBannerPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEPEAKMODULE_GET_HANDBOOKEASYBOSSBANNERPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEPEAKMODULE_GET_HANDBOOKEASYBOSSBANNERPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_HandbookHardBossBannerPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_HandbookHardBossBannerPath { static constexpr ::std::uintptr_t rva = 0xDC48E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HandbookHardBossBannerPath"; using Fn = Fn_get_HandbookHardBossBannerPath; };
    ::System::String* get_HandbookHardBossBannerPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEPEAKMODULE_GET_HANDBOOKHARDBOSSBANNERPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEPEAKMODULE_GET_HANDBOOKHARDBOSSBANNERPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CurrentPeakGroupID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrentPeakGroupID { static constexpr ::std::uintptr_t rva = 0xDC3BC60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurrentPeakGroupID"; using Fn = Fn_get_CurrentPeakGroupID; };
    ::System::UInt32 get_CurrentPeakGroupID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEPEAKMODULE_GET_CURRENTPEAKGROUPID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEPEAKMODULE_GET_CURRENTPEAKGROUPID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SendGetChallengePeakDataRequest = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SendGetChallengePeakDataRequest { static constexpr ::std::uintptr_t rva = 0xDC48F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SendGetChallengePeakDataRequest"; using Fn = Fn_SendGetChallengePeakDataRequest; };
    ::System::Void SendGetChallengePeakDataRequest(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEPEAKMODULE_SENDGETCHALLENGEPEAKDATAREQUEST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEPEAKMODULE_SENDGETCHALLENGEPEAKDATAREQUEST_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SendModuleInitRequest = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SendModuleInitRequest { static constexpr ::std::uintptr_t rva = 0xDC48FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SendModuleInitRequest"; using Fn = Fn_SendModuleInitRequest; };
    ::System::Void SendModuleInitRequest(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEPEAKMODULE_SENDMODULEINITREQUEST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEPEAKMODULE_SENDMODULEINITREQUEST_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetCurrentPeakGroup = ::RPG::Client::ChallengePeakGroup* (*)(void*, const ::MethodInfo*);
    struct Hook_GetCurrentPeakGroup { static constexpr ::std::uintptr_t rva = 0xDC3BDB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCurrentPeakGroup"; using Fn = Fn_GetCurrentPeakGroup; };
    ::RPG::Client::ChallengePeakGroup* GetCurrentPeakGroup(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEPEAKMODULE_GETCURRENTPEAKGROUP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChallengePeakGroup* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEPEAKMODULE_GETCURRENTPEAKGROUP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetChallengePeakGroup = ::RPG::Client::ChallengePeakGroup* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetChallengePeakGroup { static constexpr ::std::uintptr_t rva = 0xDC48FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetChallengePeakGroup"; using Fn = Fn_GetChallengePeakGroup; };
    ::RPG::Client::ChallengePeakGroup* GetChallengePeakGroup(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEPEAKMODULE_GETCHALLENGEPEAKGROUP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChallengePeakGroup* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEPEAKMODULE_GETCHALLENGEPEAKGROUP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetChallengePeak = ::RPG::Client::ChallengePeak* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetChallengePeak { static constexpr ::std::uintptr_t rva = 0xDC45F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetChallengePeak"; using Fn = Fn_GetChallengePeak; };
    ::RPG::Client::ChallengePeak* GetChallengePeak(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEPEAKMODULE_GETCHALLENGEPEAK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChallengePeak* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEPEAKMODULE_GETCHALLENGEPEAK_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetChallengePeakBoss = ::RPG::Client::ChallengePeakBoss* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetChallengePeakBoss { static constexpr ::std::uintptr_t rva = 0xDC461C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetChallengePeakBoss"; using Fn = Fn_GetChallengePeakBoss; };
    ::RPG::Client::ChallengePeakBoss* GetChallengePeakBoss(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEPEAKMODULE_GETCHALLENGEPEAKBOSS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChallengePeakBoss* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEPEAKMODULE_GETCHALLENGEPEAKBOSS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetChallengePeakMonsterLineups = ::RPG::Client::Promises::IPromise* (*)(void*, ::System::UInt32, ::Il2CppList<::LGMFKDCCDNN*>*, const ::MethodInfo*);
    struct Hook_SetChallengePeakMonsterLineups { static constexpr ::std::uintptr_t rva = 0xDC490A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetChallengePeakMonsterLineups"; using Fn = Fn_SetChallengePeakMonsterLineups; };
    ::RPG::Client::Promises::IPromise* SetChallengePeakMonsterLineups(::System::UInt32 a1, ::Il2CppList<::LGMFKDCCDNN*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEPEAKMODULE_SETCHALLENGEPEAKMONSTERLINEUPS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, ::System::UInt32, ::Il2CppList<::LGMFKDCCDNN*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEPEAKMODULE_SETCHALLENGEPEAKMONSTERLINEUPS_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_StartChallengePeak = ::RPG::Client::Promises::IPromise* (*)(void*, ::System::UInt32, ::System::UInt32, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_StartChallengePeak { static constexpr ::std::uintptr_t rva = 0xDC435B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StartChallengePeak"; using Fn = Fn_StartChallengePeak; };
    ::RPG::Client::Promises::IPromise* StartChallengePeak(::System::UInt32 a1, ::System::UInt32 a2, ::Il2CppList<::System::UInt32>* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEPEAKMODULE_STARTCHALLENGEPEAK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, ::System::UInt32, ::System::UInt32, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEPEAKMODULE_STARTCHALLENGEPEAK_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_LeaveChallengePeak = ::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*);
    struct Hook_LeaveChallengePeak { static constexpr ::std::uintptr_t rva = 0xDC436A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LeaveChallengePeak"; using Fn = Fn_LeaveChallengePeak; };
    ::RPG::Client::Promises::IPromise* LeaveChallengePeak(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEPEAKMODULE_LEAVECHALLENGEPEAK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEPEAKMODULE_LEAVECHALLENGEPEAK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_RestartChallengePeak = ::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*);
    struct Hook_RestartChallengePeak { static constexpr ::std::uintptr_t rva = 0xDC43640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RestartChallengePeak"; using Fn = Fn_RestartChallengePeak; };
    ::RPG::Client::Promises::IPromise* RestartChallengePeak(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEPEAKMODULE_RESTARTCHALLENGEPEAK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEPEAKMODULE_RESTARTCHALLENGEPEAK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_TakeReward = ::System::Void (*)(void*, ::System::UInt32, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_TakeReward { static constexpr ::std::uintptr_t rva = 0xDC49110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TakeReward"; using Fn = Fn_TakeReward; };
    ::System::Void TakeReward(::System::UInt32 a1, ::Il2CppList<::System::UInt32>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEPEAKMODULE_TAKEREWARD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEPEAKMODULE_TAKEREWARD_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetBossHardMode = ::System::Void (*)(void*, ::System::UInt32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetBossHardMode { static constexpr ::std::uintptr_t rva = 0xDC491E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetBossHardMode"; using Fn = Fn_SetBossHardMode; };
    ::System::Void SetBossHardMode(::System::UInt32 a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEPEAKMODULE_SETBOSSHARDMODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEPEAKMODULE_SETBOSSHARDMODE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ConfirmChallengePeakSettle = ::RPG::Client::Promises::IPromise* (*)(void*, ::System::UInt32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_ConfirmChallengePeakSettle { static constexpr ::std::uintptr_t rva = 0xDC49250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ConfirmChallengePeakSettle"; using Fn = Fn_ConfirmChallengePeakSettle; };
    ::RPG::Client::Promises::IPromise* ConfirmChallengePeakSettle(::System::UInt32 a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEPEAKMODULE_CONFIRMCHALLENGEPEAKSETTLE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, ::System::UInt32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEPEAKMODULE_CONFIRMCHALLENGEPEAKSETTLE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_MarkGroupForceHardBossHasConfirmed = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_MarkGroupForceHardBossHasConfirmed { static constexpr ::std::uintptr_t rva = 0xDC492C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MarkGroupForceHardBossHasConfirmed"; using Fn = Fn_MarkGroupForceHardBossHasConfirmed; };
    ::System::Void MarkGroupForceHardBossHasConfirmed(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEPEAKMODULE_MARKGROUPFORCEHARDBOSSHASCONFIRMED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEPEAKMODULE_MARKGROUPFORCEHARDBOSSHASCONFIRMED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CheckGroupIsForceHardBossHasConfirmed = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_CheckGroupIsForceHardBossHasConfirmed { static constexpr ::std::uintptr_t rva = 0xDC49440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckGroupIsForceHardBossHasConfirmed"; using Fn = Fn_CheckGroupIsForceHardBossHasConfirmed; };
    ::System::Boolean CheckGroupIsForceHardBossHasConfirmed(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEPEAKMODULE_CHECKGROUPISFORCEHARDBOSSHASCONFIRMED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEPEAKMODULE_CHECKGROUPISFORCEHARDBOSSHASCONFIRMED_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CheckUnlock = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_CheckUnlock { static constexpr ::std::uintptr_t rva = 0xDC49550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckUnlock"; using Fn = Fn_CheckUnlock; };
    ::System::Boolean CheckUnlock(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEPEAKMODULE_CHECKUNLOCK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEPEAKMODULE_CHECKUNLOCK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetPreQuests = ::Il2CppList<::RPG::Client::QuestData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetPreQuests { static constexpr ::std::uintptr_t rva = 0xDC49610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPreQuests"; using Fn = Fn_GetPreQuests; };
    ::Il2CppList<::RPG::Client::QuestData*>* GetPreQuests(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEPEAKMODULE_GETPREQUESTS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::QuestData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEPEAKMODULE_GETPREQUESTS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsCanEnterFromHandbook = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsCanEnterFromHandbook { static constexpr ::std::uintptr_t rva = 0xDC49BB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsCanEnterFromHandbook"; using Fn = Fn_IsCanEnterFromHandbook; };
    ::System::Boolean IsCanEnterFromHandbook(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEPEAKMODULE_ISCANENTERFROMHANDBOOK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEPEAKMODULE_ISCANENTERFROMHANDBOOK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CheckCurrentGroupHasEntered = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_CheckCurrentGroupHasEntered { static constexpr ::std::uintptr_t rva = 0xDC49C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckCurrentGroupHasEntered"; using Fn = Fn_CheckCurrentGroupHasEntered; };
    ::System::Boolean CheckCurrentGroupHasEntered(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEPEAKMODULE_CHECKCURRENTGROUPHASENTERED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEPEAKMODULE_CHECKCURRENTGROUPHASENTERED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_MarkCurrentGroupHasEntered = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MarkCurrentGroupHasEntered { static constexpr ::std::uintptr_t rva = 0xDC49DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MarkCurrentGroupHasEntered"; using Fn = Fn_MarkCurrentGroupHasEntered; };
    ::System::Void MarkCurrentGroupHasEntered(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEPEAKMODULE_MARKCURRENTGROUPHASENTERED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEPEAKMODULE_MARKCURRENTGROUPHASENTERED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xDC49FB0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEPEAKMODULE_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEPEAKMODULE_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Init() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_m_AddPacketHandlers = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_AddPacketHandlers { static constexpr ::std::uintptr_t rva = 0xDC4A080u; static constexpr int slot = 10; static constexpr ::std::string_view name = "_AddPacketHandlers"; using Fn = Fn_m_AddPacketHandlers; };
    ::System::Void m_AddPacketHandlers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEPEAKMODULE_ADDPACKETHANDLERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEPEAKMODULE_ADDPACKETHANDLERS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_AddPacketHandlers() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_m_AddNotifyHandlers = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_AddNotifyHandlers { static constexpr ::std::uintptr_t rva = 0xDC4A740u; static constexpr int slot = 9; static constexpr ::std::string_view name = "_AddNotifyHandlers"; using Fn = Fn_m_AddNotifyHandlers; };
    ::System::Void m_AddNotifyHandlers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEPEAKMODULE_ADDNOTIFYHANDLERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEPEAKMODULE_ADDNOTIFYHANDLERS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_AddNotifyHandlers() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_OnReconnect = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnReconnect { static constexpr ::std::uintptr_t rva = 0xDC4A780u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnReconnect"; using Fn = Fn_OnReconnect; };
    ::System::Void OnReconnect(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEPEAKMODULE_ONRECONNECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEPEAKMODULE_ONRECONNECT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnReconnect() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_m_OnGetChallengePeakDataScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnGetChallengePeakDataScRsp { static constexpr ::std::uintptr_t rva = 0xDC4A7D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnGetChallengePeakDataScRsp"; using Fn = Fn_m_OnGetChallengePeakDataScRsp; };
    ::System::Void m_OnGetChallengePeakDataScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEPEAKMODULE_ONGETCHALLENGEPEAKDATASCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEPEAKMODULE_ONGETCHALLENGEPEAKDATASCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnGetCurChallengePeakScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnGetCurChallengePeakScRsp { static constexpr ::std::uintptr_t rva = 0xDC4A870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnGetCurChallengePeakScRsp"; using Fn = Fn_m_OnGetCurChallengePeakScRsp; };
    ::System::Void m_OnGetCurChallengePeakScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEPEAKMODULE_ONGETCURCHALLENGEPEAKSCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEPEAKMODULE_ONGETCURCHALLENGEPEAKSCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnChallengePeakGroupDataUpdateScNotify = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnChallengePeakGroupDataUpdateScNotify { static constexpr ::std::uintptr_t rva = 0xDC4A930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnChallengePeakGroupDataUpdateScNotify"; using Fn = Fn_m_OnChallengePeakGroupDataUpdateScNotify; };
    ::System::Void m_OnChallengePeakGroupDataUpdateScNotify(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEPEAKMODULE_ONCHALLENGEPEAKGROUPDATAUPDATESCNOTIFY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEPEAKMODULE_ONCHALLENGEPEAKGROUPDATAUPDATESCNOTIFY_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnChallengePeakSettleScNotify = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnChallengePeakSettleScNotify { static constexpr ::std::uintptr_t rva = 0xDC4A9F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnChallengePeakSettleScNotify"; using Fn = Fn_m_OnChallengePeakSettleScNotify; };
    ::System::Void m_OnChallengePeakSettleScNotify(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEPEAKMODULE_ONCHALLENGEPEAKSETTLESCNOTIFY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEPEAKMODULE_ONCHALLENGEPEAKSETTLESCNOTIFY_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnTakeChallengePeakRewardScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnTakeChallengePeakRewardScRsp { static constexpr ::std::uintptr_t rva = 0xDC4ACC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnTakeChallengePeakRewardScRsp"; using Fn = Fn_m_OnTakeChallengePeakRewardScRsp; };
    ::System::Void m_OnTakeChallengePeakRewardScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEPEAKMODULE_ONTAKECHALLENGEPEAKREWARDSCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEPEAKMODULE_ONTAKECHALLENGEPEAKREWARDSCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnReceiveResponse = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnReceiveResponse { static constexpr ::std::uintptr_t rva = 0xDC4B4D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnReceiveResponse"; using Fn = Fn_m_OnReceiveResponse; };
    ::System::Void m_OnReceiveResponse(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEPEAKMODULE_ONRECEIVERESPONSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEPEAKMODULE_ONRECEIVERESPONSE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnSetChallengePeakBossHardModeScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnSetChallengePeakBossHardModeScRsp { static constexpr ::std::uintptr_t rva = 0xDC4B540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnSetChallengePeakBossHardModeScRsp"; using Fn = Fn_m_OnSetChallengePeakBossHardModeScRsp; };
    ::System::Void m_OnSetChallengePeakBossHardModeScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEPEAKMODULE_ONSETCHALLENGEPEAKBOSSHARDMODESCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEPEAKMODULE_ONSETCHALLENGEPEAKBOSSHARDMODESCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_InitData = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitData { static constexpr ::std::uintptr_t rva = 0xDC4A030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitData"; using Fn = Fn_m_InitData; };
    ::System::Void m_InitData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEPEAKMODULE_INITDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEPEAKMODULE_INITDATA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_BuildRewardGroupMapping = ::Il2CppDictionary<::System::UInt32, ::Il2CppList<::RPG::GameCore::ChallengePeakRewardRow*>*>* (*)(void*, const ::MethodInfo*);
    struct Hook_m_BuildRewardGroupMapping { static constexpr ::std::uintptr_t rva = 0xDC4B5F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_BuildRewardGroupMapping"; using Fn = Fn_m_BuildRewardGroupMapping; };
    ::Il2CppDictionary<::System::UInt32, ::Il2CppList<::RPG::GameCore::ChallengePeakRewardRow*>*>* m_BuildRewardGroupMapping(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEPEAKMODULE_BUILDREWARDGROUPMAPPING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::System::UInt32, ::Il2CppList<::RPG::GameCore::ChallengePeakRewardRow*>*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEPEAKMODULE_BUILDREWARDGROUPMAPPING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_CreateAllGroups = ::System::Void (*)(void*, ::Il2CppDictionary<::System::UInt32, ::Il2CppList<::RPG::GameCore::ChallengePeakRewardRow*>*>*, const ::MethodInfo*);
    struct Hook_m_CreateAllGroups { static constexpr ::std::uintptr_t rva = 0xDC4B910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CreateAllGroups"; using Fn = Fn_m_CreateAllGroups; };
    ::System::Void m_CreateAllGroups(::Il2CppDictionary<::System::UInt32, ::Il2CppList<::RPG::GameCore::ChallengePeakRewardRow*>*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEPEAKMODULE_CREATEALLGROUPS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppDictionary<::System::UInt32, ::Il2CppList<::RPG::GameCore::ChallengePeakRewardRow*>*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEPEAKMODULE_CREATEALLGROUPS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_CreateChallengePeak = ::RPG::Client::ChallengePeak* (*)(void*, ::System::UInt32, ::RPG::Client::ChallengePeakGroup*, const ::MethodInfo*);
    struct Hook_m_CreateChallengePeak { static constexpr ::std::uintptr_t rva = 0xDC4C5B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CreateChallengePeak"; using Fn = Fn_m_CreateChallengePeak; };
    ::RPG::Client::ChallengePeak* m_CreateChallengePeak(::System::UInt32 a1, ::RPG::Client::ChallengePeakGroup* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEPEAKMODULE_CREATECHALLENGEPEAK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChallengePeak* (*)(void*, ::System::UInt32, ::RPG::Client::ChallengePeakGroup*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEPEAKMODULE_CREATECHALLENGEPEAK_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_CreateChallengePeakBoss = ::RPG::Client::ChallengePeakBoss* (*)(void*, ::System::UInt32, ::RPG::Client::ChallengePeakGroup*, const ::MethodInfo*);
    struct Hook_m_CreateChallengePeakBoss { static constexpr ::std::uintptr_t rva = 0xDC4C6C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CreateChallengePeakBoss"; using Fn = Fn_m_CreateChallengePeakBoss; };
    ::RPG::Client::ChallengePeakBoss* m_CreateChallengePeakBoss(::System::UInt32 a1, ::RPG::Client::ChallengePeakGroup* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEPEAKMODULE_CREATECHALLENGEPEAKBOSS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChallengePeakBoss* (*)(void*, ::System::UInt32, ::RPG::Client::ChallengePeakGroup*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEPEAKMODULE_CREATECHALLENGEPEAKBOSS_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_CreateRewardGroup = ::RPG::Client::ChallengePeakRewardGroup* (*)(void*, ::System::UInt32, ::System::UInt32, ::Il2CppDictionary<::System::UInt32, ::Il2CppList<::RPG::GameCore::ChallengePeakRewardRow*>*>*, const ::MethodInfo*);
    struct Hook_m_CreateRewardGroup { static constexpr ::std::uintptr_t rva = 0xDC4C2F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CreateRewardGroup"; using Fn = Fn_m_CreateRewardGroup; };
    ::RPG::Client::ChallengePeakRewardGroup* m_CreateRewardGroup(::System::UInt32 a1, ::System::UInt32 a2, ::Il2CppDictionary<::System::UInt32, ::Il2CppList<::RPG::GameCore::ChallengePeakRewardRow*>*>* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEPEAKMODULE_CREATEREWARDGROUP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChallengePeakRewardGroup* (*)(void*, ::System::UInt32, ::System::UInt32, ::Il2CppDictionary<::System::UInt32, ::Il2CppList<::RPG::GameCore::ChallengePeakRewardRow*>*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEPEAKMODULE_CREATEREWARDGROUP_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_m_AddDisplayItemDatasByRewards = ::System::Void (*)(void*, ::Il2CppObject*, ::Il2CppList<::RPG::Client::ItemDisplayData*>*, const ::MethodInfo*);
    struct Hook_m_AddDisplayItemDatasByRewards { static constexpr ::std::uintptr_t rva = 0xDC4B1B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_AddDisplayItemDatasByRewards"; using Fn = Fn_m_AddDisplayItemDatasByRewards; };
    ::System::Void m_AddDisplayItemDatasByRewards(::Il2CppObject* a1, ::Il2CppList<::RPG::Client::ItemDisplayData*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEPEAKMODULE_ADDDISPLAYITEMDATASBYREWARDS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::Il2CppList<::RPG::Client::ItemDisplayData*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEPEAKMODULE_ADDDISPLAYITEMDATASBYREWARDS_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChallengePeakModule) == 0x80, "ChallengePeakModule size mismatch");
static_assert(offsetof(ChallengePeakModule, m_HandbookHardBossBannerPath) == 0x10, "ChallengePeakModule.m_HandbookHardBossBannerPath offset mismatch");
static_assert(offsetof(ChallengePeakModule, m_PreQuestIDs) == 0x18, "ChallengePeakModule.m_PreQuestIDs offset mismatch");
static_assert(offsetof(ChallengePeakModule, m_ChallengePeakGroups) == 0x20, "ChallengePeakModule.m_ChallengePeakGroups offset mismatch");
static_assert(offsetof(ChallengePeakModule, m_ChallengePeaks) == 0x28, "ChallengePeakModule.m_ChallengePeaks offset mismatch");
static_assert(offsetof(ChallengePeakModule, m_HandbookEasyBossBannerPath) == 0x30, "ChallengePeakModule.m_HandbookEasyBossBannerPath offset mismatch");
static_assert(offsetof(ChallengePeakModule, m_ServerAgent) == 0x38, "ChallengePeakModule.m_ServerAgent offset mismatch");
static_assert(offsetof(ChallengePeakModule, m_ChallengePeakBosses) == 0x40, "ChallengePeakModule.m_ChallengePeakBosses offset mismatch");
static_assert(offsetof(ChallengePeakModule, m_MapInfoID) == 0x48, "ChallengePeakModule.m_MapInfoID offset mismatch");
static_assert(offsetof(ChallengePeakModule, m_CanEnterFromHandbookQuestID) == 0x50, "ChallengePeakModule.m_CanEnterFromHandbookQuestID offset mismatch");
static_assert(offsetof(ChallengePeakModule, m_TutorialMainMissionID) == 0x58, "ChallengePeakModule.m_TutorialMainMissionID offset mismatch");
static_assert(offsetof(ChallengePeakModule, m_ChallengePeakUnlockQuestID) == 0x60, "ChallengePeakModule.m_ChallengePeakUnlockQuestID offset mismatch");
static_assert(offsetof(ChallengePeakModule, m_AboutToExpireThresholdDays) == 0x68, "ChallengePeakModule.m_AboutToExpireThresholdDays offset mismatch");
static_assert(offsetof(ChallengePeakModule, m_EntranceID) == 0x70, "ChallengePeakModule.m_EntranceID offset mismatch");
static_assert(offsetof(ChallengePeakModule, m_ShopID) == 0x78, "ChallengePeakModule.m_ShopID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
