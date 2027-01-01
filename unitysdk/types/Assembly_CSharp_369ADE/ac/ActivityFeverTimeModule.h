#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseModule.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ac/ActivityRank.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/fe/FeverTimePeriodType.h"

#define RPG_CLIENT_ACTIVITYFEVERTIMEMODULE_CTOR_OFFSET UNITYSDK_OFFSET(0xD60E890)
#define RPG_CLIENT_ACTIVITYFEVERTIMEMODULE_INIT_OFFSET UNITYSDK_OFFSET(0xD60B1F0)
#define RPG_CLIENT_ACTIVITYFEVERTIMEMODULE_ADDPACKETHANDLERS_OFFSET UNITYSDK_OFFSET(0xD60B500)
#define RPG_CLIENT_ACTIVITYFEVERTIMEMODULE_ADDNOTIFYHANDLERS_OFFSET UNITYSDK_OFFSET(0xD60B7B0)
#define RPG_CLIENT_ACTIVITYFEVERTIMEMODULE_CMDENTERFEVERTIMEACTIVITYSTAGESCRSP_OFFSET UNITYSDK_OFFSET(0xD60B880)
#define RPG_CLIENT_ACTIVITYFEVERTIMEMODULE_CMDGETFEVERTIMEACTIVITYDATASCRSP_OFFSET UNITYSDK_OFFSET(0xD60B9A0)
#define RPG_CLIENT_ACTIVITYFEVERTIMEMODULE_ONFEVERTIMEACTIVITYBATTLEENDSCNOTIFY_OFFSET UNITYSDK_OFFSET(0xD60BE60)
#define RPG_CLIENT_ACTIVITYFEVERTIMEMODULE_ONBATTLERESULTBEFOREPHASE_OFFSET UNITYSDK_OFFSET(0xD60C070)
#define RPG_CLIENT_ACTIVITYFEVERTIMEMODULE_ONADVENTUREPHASEENTERED_OFFSET UNITYSDK_OFFSET(0xD60C2D0)
#define RPG_CLIENT_ACTIVITYFEVERTIMEMODULE_REFRESHFINISHEDQUEST_OFFSET UNITYSDK_OFFSET(0xD60C460)
#define RPG_CLIENT_ACTIVITYFEVERTIMEMODULE_SENDMODULEINITREQUEST_OFFSET UNITYSDK_OFFSET(0xD60C7A0)
#define RPG_CLIENT_ACTIVITYFEVERTIMEMODULE_GETHISTORYTURN_OFFSET UNITYSDK_OFFSET(0xD60C940)
#define RPG_CLIENT_ACTIVITYFEVERTIMEMODULE_GETHISTORYBATTLERANK_OFFSET UNITYSDK_OFFSET(0xD60B100)
#define RPG_CLIENT_ACTIVITYFEVERTIMEMODULE_GETBATTLERANK_OFFSET UNITYSDK_OFFSET(0xD60BFB0)
#define RPG_CLIENT_ACTIVITYFEVERTIMEMODULE_TRYAUTOSHOW_OFFSET UNITYSDK_OFFSET(0xD60CA00)
#define RPG_CLIENT_ACTIVITYFEVERTIMEMODULE_SETAUTOSHOWONEXITBATTLE_OFFSET UNITYSDK_OFFSET(0xD60CB70)
#define RPG_CLIENT_ACTIVITYFEVERTIMEMODULE_ISINACTIVITYFEVERTIMEBATTLE_OFFSET UNITYSDK_OFFSET(0xD60C110)
#define RPG_CLIENT_ACTIVITYFEVERTIMEMODULE_GETLINEUPDATA_OFFSET UNITYSDK_OFFSET(0xD60CC50)
#define RPG_CLIENT_ACTIVITYFEVERTIMEMODULE_SAVELINEUPDATA_OFFSET UNITYSDK_OFFSET(0xD60CDE0)
#define RPG_CLIENT_ACTIVITYFEVERTIMEMODULE_GETP1BUFFID_OFFSET UNITYSDK_OFFSET(0xD60CF40)
#define RPG_CLIENT_ACTIVITYFEVERTIMEMODULE_GETP2BUFFID_OFFSET UNITYSDK_OFFSET(0xD60D070)
#define RPG_CLIENT_ACTIVITYFEVERTIMEMODULE_GETP3BUFFID_OFFSET UNITYSDK_OFFSET(0xD60D1A0)
#define RPG_CLIENT_ACTIVITYFEVERTIMEMODULE_SAVEP1BUFFID_OFFSET UNITYSDK_OFFSET(0xD60D240)
#define RPG_CLIENT_ACTIVITYFEVERTIMEMODULE_SAVEP2BUFFID_OFFSET UNITYSDK_OFFSET(0xD60D320)
#define RPG_CLIENT_ACTIVITYFEVERTIMEMODULE_GETTRIALAVATARS_OFFSET UNITYSDK_OFFSET(0xD60D400)
#define RPG_CLIENT_ACTIVITYFEVERTIMEMODULE_STARTFEVERTIMEBATTLE_OFFSET UNITYSDK_OFFSET(0xD60D5B0)
#define RPG_CLIENT_ACTIVITYFEVERTIMEMODULE_RESTARTFEVERTIMEBATTLE_OFFSET UNITYSDK_OFFSET(0xD60DA10)
#define RPG_CLIENT_ACTIVITYFEVERTIMEMODULE_GETTRIALAVATARSBYFEVERTIMEID_OFFSET UNITYSDK_OFFSET(0xD60DAC0)
#define RPG_CLIENT_ACTIVITYFEVERTIMEMODULE_GETTUTORIALGROUPIDBYBUFFID_OFFSET UNITYSDK_OFFSET(0xD60DC40)
#define RPG_CLIENT_ACTIVITYFEVERTIMEMODULE_CHECKHASSEENLEVEL_OFFSET UNITYSDK_OFFSET(0xD60AE10)
#define RPG_CLIENT_ACTIVITYFEVERTIMEMODULE_SETHASSEENLEVEL_OFFSET UNITYSDK_OFFSET(0xD60DCC0)
#define RPG_CLIENT_ACTIVITYFEVERTIMEMODULE_CHECKHASPLAYLEVELUNLOCKANIMATION_OFFSET UNITYSDK_OFFSET(0xD60DE30)
#define RPG_CLIENT_ACTIVITYFEVERTIMEMODULE_SETHASPLAYLEVELUNLOCKANIMATION_OFFSET UNITYSDK_OFFSET(0xD60DF40)
#define RPG_CLIENT_ACTIVITYFEVERTIMEMODULE_ISSHOWEVERYDAYREDDOT_OFFSET UNITYSDK_OFFSET(0xD60A840)
#define RPG_CLIENT_ACTIVITYFEVERTIMEMODULE_HASLEVELNOTCHALLENGED_OFFSET UNITYSDK_OFFSET(0xD60E0B0)
#define RPG_CLIENT_ACTIVITYFEVERTIMEMODULE_CHECKISUNLOCK_OFFSET UNITYSDK_OFFSET(0xD60E280)
#define RPG_CLIENT_ACTIVITYFEVERTIMEMODULE_GETMONSTERDATALISTBYWAVEID_OFFSET UNITYSDK_OFFSET(0xD60E380)
#define RPG_CLIENT_ACTIVITYFEVERTIMEMODULE_GET_CURRENTFEVERTIMEID_OFFSET UNITYSDK_OFFSET(0xD60E640)
#define RPG_CLIENT_ACTIVITYFEVERTIMEMODULE_SET_CURRENTFEVERTIMEID_OFFSET UNITYSDK_OFFSET(0xD60E650)
#define RPG_CLIENT_ACTIVITYFEVERTIMEMODULE_GET_BATTLEFEVERTIMEID_OFFSET UNITYSDK_OFFSET(0xD60E660)
#define RPG_CLIENT_ACTIVITYFEVERTIMEMODULE_GET_BATTLECURRENTLEFTROUND_OFFSET UNITYSDK_OFFSET(0xD60E6A0)
#define RPG_CLIENT_ACTIVITYFEVERTIMEMODULE_GET_BATTLEHISTORYLEFTROUND_OFFSET UNITYSDK_OFFSET(0xD60E6E0)
#define RPG_CLIENT_ACTIVITYFEVERTIMEMODULE_GET_BATTLERANK_OFFSET UNITYSDK_OFFSET(0xD60E720)
#define RPG_CLIENT_ACTIVITYFEVERTIMEMODULE_GET_ISNEWRANK_OFFSET UNITYSDK_OFFSET(0xD60E760)
#define RPG_CLIENT_ACTIVITYFEVERTIMEMODULE_GET_GUIDEMAINMISSIONID_OFFSET UNITYSDK_OFFSET(0xD60E7A0)
#define RPG_CLIENT_ACTIVITYFEVERTIMEMODULE_GET_FEVERTIMEBATTLEPERIODTYPE_OFFSET UNITYSDK_OFFSET(0xD60E7E0)
#define RPG_CLIENT_ACTIVITYFEVERTIMEMODULE_SET_FEVERTIMEBATTLEPERIODTYPE_OFFSET UNITYSDK_OFFSET(0xD60E820)
#define RPG_CLIENT_ACTIVITYFEVERTIMEMODULE_CLEARBATTLETEMPPARAM_OFFSET UNITYSDK_OFFSET(0xD60C400)
#define RPG_CLIENT_ACTIVITYFEVERTIMEMODULE_GETFEVERTIMEAVATARLISTFROMIDLIST_OFFSET UNITYSDK_OFFSET(0xD60D780)
#define RPG_CLIENT_ACTIVITYFEVERTIMEMODULE_CLEARAUTOSHOWPARAM_OFFSET UNITYSDK_OFFSET(0xD60CB20)
#define RPG_CLIENT_ACTIVITYFEVERTIMEMODULE_INITCONSTVALUE_OFFSET UNITYSDK_OFFSET(0xD60B3C0)
#define RPG_CLIENT_ACTIVITYFEVERTIMEMODULE_INITMODULERELATEDMISSIONDATA_OFFSET UNITYSDK_OFFSET(0xD60C870)
#define RPG_CLIENT_ACTIVITYFEVERTIMEMODULE_GET_REDDOTQUESTSERIES_OFFSET UNITYSDK_OFFSET(0xD60E870)
#define RPG_CLIENT_ACTIVITYFEVERTIMEMODULE_SET_REDDOTQUESTSERIES_OFFSET UNITYSDK_OFFSET(0xD60E880)

namespace RPG::Client {
namespace offsets {
struct ActivityFeverTimeModule_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64075u;
    static constexpr ::std::size_t kSize = 0x70u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_FeverTimeBattleRankDict = 0x10u;
    static constexpr ::std::size_t kField_m_FeverTimeActivityRankDict = 0x18u;
    static constexpr ::std::size_t kField_m_RedDotQuestSeries_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_FeverTimeHistoryTurnDict = 0x28u;
    static constexpr ::std::size_t kField_m_FeverTimeBattleRankToActivityRank = 0x30u;
    static constexpr ::std::size_t kField_m_BattleAvatarIDList = 0x38u;
    static constexpr ::std::size_t kField_m_BattleRank = 0x40u;
    static constexpr ::std::size_t kField_m_BattlePeriodType = 0x44u;
    static constexpr ::std::size_t kField_m_GuideMainMissionID = 0x48u;
    static constexpr ::std::size_t kField_m_FinalQuestID = 0x4Cu;
    static constexpr ::std::size_t kField_m_P2BuffID = 0x50u;
    static constexpr ::std::size_t kField_m_IsNewRank = 0x54u;
    static constexpr ::std::size_t kField_m_ShowMainPage = 0x55u;
    static constexpr ::std::size_t kField_m_BattleCurrentLeftRound = 0x58u;
    static constexpr ::std::size_t kField_m_CurrentFeverTimeID_k_u_BackingField = 0x5Cu;
    static constexpr ::std::size_t kField_m_P1BuffID = 0x60u;
    static constexpr ::std::size_t kField_m_BattleHistoryLeftRound = 0x64u;
    static constexpr ::std::size_t kField_m_AutoShowFeverTimeID = 0x68u;
    static constexpr ::std::size_t kField_m_BattleFeverTimeID = 0x6Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD60E890u;
    static constexpr ::std::uintptr_t kRva_Init = 0xD60B1F0u;
    static constexpr int kSlot_Init = 5;
    static constexpr ::std::uintptr_t kRva_m_AddPacketHandlers = 0xD60B500u;
    static constexpr int kSlot_m_AddPacketHandlers = 10;
    static constexpr ::std::uintptr_t kRva_m_AddNotifyHandlers = 0xD60B7B0u;
    static constexpr int kSlot_m_AddNotifyHandlers = 9;
    static constexpr ::std::uintptr_t kRva_m_CmdEnterFeverTimeActivityStageScRsp = 0xD60B880u;
    static constexpr ::std::uintptr_t kRva_m_CmdGetFeverTimeActivityDataScRsp = 0xD60B9A0u;
    static constexpr ::std::uintptr_t kRva_m_OnFeverTimeActivityBattleEndScNotify = 0xD60BE60u;
    static constexpr ::std::uintptr_t kRva_m_OnBattleResultBeforePhase = 0xD60C070u;
    static constexpr ::std::uintptr_t kRva_m_OnAdventurePhaseEntered = 0xD60C2D0u;
    static constexpr ::std::uintptr_t kRva_m_RefreshFinishedQuest = 0xD60C460u;
    static constexpr ::std::uintptr_t kRva_SendModuleInitRequest = 0xD60C7A0u;
    static constexpr ::std::uintptr_t kRva_GetHistoryTurn = 0xD60C940u;
    static constexpr ::std::uintptr_t kRva_GetHistoryBattleRank = 0xD60B100u;
    static constexpr ::std::uintptr_t kRva_GetBattleRank = 0xD60BFB0u;
    static constexpr ::std::uintptr_t kRva_TryAutoShow = 0xD60CA00u;
    static constexpr ::std::uintptr_t kRva_SetAutoShowOnExitBattle = 0xD60CB70u;
    static constexpr ::std::uintptr_t kRva_IsInActivityFeverTimeBattle = 0xD60C110u;
    static constexpr ::std::uintptr_t kRva_GetLineupData = 0xD60CC50u;
    static constexpr ::std::uintptr_t kRva_SaveLineupData = 0xD60CDE0u;
    static constexpr ::std::uintptr_t kRva_GetP1BuffID = 0xD60CF40u;
    static constexpr ::std::uintptr_t kRva_GetP2BuffID = 0xD60D070u;
    static constexpr ::std::uintptr_t kRva_GetP3BuffID = 0xD60D1A0u;
    static constexpr ::std::uintptr_t kRva_SaveP1BuffID = 0xD60D240u;
    static constexpr ::std::uintptr_t kRva_SaveP2BuffID = 0xD60D320u;
    static constexpr ::std::uintptr_t kRva_GetTrialAvatars = 0xD60D400u;
    static constexpr ::std::uintptr_t kRva_StartFeverTimeBattle = 0xD60D5B0u;
    static constexpr ::std::uintptr_t kRva_RestartFeverTimeBattle = 0xD60DA10u;
    static constexpr ::std::uintptr_t kRva_GetTrialAvatarsByFeverTimeID = 0xD60DAC0u;
    static constexpr ::std::uintptr_t kRva_GetTutorialGroupIDByBuffID = 0xD60DC40u;
    static constexpr ::std::uintptr_t kRva_CheckHasSeenLevel = 0xD60AE10u;
    static constexpr ::std::uintptr_t kRva_SetHasSeenLevel = 0xD60DCC0u;
    static constexpr ::std::uintptr_t kRva_CheckHasPlayLevelUnLockAnimation = 0xD60DE30u;
    static constexpr ::std::uintptr_t kRva_SetHasPlayLevelUnLockAnimation = 0xD60DF40u;
    static constexpr ::std::uintptr_t kRva_IsShowEveryDayRedDot = 0xD60A840u;
    static constexpr ::std::uintptr_t kRva_HasLevelNotChallenged = 0xD60E0B0u;
    static constexpr ::std::uintptr_t kRva_CheckIsUnLock = 0xD60E280u;
    static constexpr ::std::uintptr_t kRva_GetMonsterDataListByWaveID = 0xD60E380u;
    static constexpr ::std::uintptr_t kRva_get_CurrentFeverTimeID = 0xD60E640u;
    static constexpr ::std::uintptr_t kRva_set_CurrentFeverTimeID = 0xD60E650u;
    static constexpr ::std::uintptr_t kRva_get_BattleFeverTimeID = 0xD60E660u;
    static constexpr ::std::uintptr_t kRva_get_BattleCurrentLeftRound = 0xD60E6A0u;
    static constexpr ::std::uintptr_t kRva_get_BattleHistoryLeftRound = 0xD60E6E0u;
    static constexpr ::std::uintptr_t kRva_get_BattleRank = 0xD60E720u;
    static constexpr ::std::uintptr_t kRva_get_IsNewRank = 0xD60E760u;
    static constexpr ::std::uintptr_t kRva_get_GuideMainMissionID = 0xD60E7A0u;
    static constexpr ::std::uintptr_t kRva_get_FeverTimeBattlePeriodType = 0xD60E7E0u;
    static constexpr ::std::uintptr_t kRva_set_FeverTimeBattlePeriodType = 0xD60E820u;
    static constexpr ::std::uintptr_t kRva_m_ClearBattleTempParam = 0xD60C400u;
    static constexpr ::std::uintptr_t kRva_m_GetFeverTimeAvatarListFromIDList = 0xD60D780u;
    static constexpr ::std::uintptr_t kRva_m_ClearAutoShowParam = 0xD60CB20u;
    static constexpr ::std::uintptr_t kRva_m_InitConstValue = 0xD60B3C0u;
    static constexpr ::std::uintptr_t kRva_m_InitModuleRelatedMissionData = 0xD60C870u;
    static constexpr ::std::uintptr_t kRva_get_RedDotQuestSeries = 0xD60E870u;
    static constexpr ::std::uintptr_t kRva_set_RedDotQuestSeries = 0xD60E880u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ActivityFeverTimeModule_TypeDefinitionIndex = 64075u;
#pragma pack(push, 1)
class ActivityFeverTimeModule : public ::RPG::Client::BaseModule {
public:
    using u_u_c = ::RPG::Client::ActivityFeverTimeModule__u_u_c;
    ::Il2CppDictionary<::System::UInt32, ::System::Int32>* m_FeverTimeBattleRankDict; // 0x10
    ::Il2CppDictionary<::System::UInt32, ::RPG::GameCore::ActivityRank>* m_FeverTimeActivityRankDict; // 0x18
    ::Il2CppList<::System::UInt32>* m_RedDotQuestSeries_k_u_BackingField; // 0x20
    ::Il2CppDictionary<::System::UInt32, ::System::UInt32>* m_FeverTimeHistoryTurnDict; // 0x28
    ::Il2CppDictionary<::NNNPOIJENJC, ::RPG::GameCore::ActivityRank>* m_FeverTimeBattleRankToActivityRank; // 0x30
    ::Il2CppList<::System::UInt32>* m_BattleAvatarIDList; // 0x38
    ::RPG::GameCore::ActivityRank m_BattleRank; // 0x40
    ::RPG::GameCore::FeverTimePeriodType m_BattlePeriodType; // 0x44
    ::System::UInt32 m_GuideMainMissionID; // 0x48
    ::System::UInt32 m_FinalQuestID; // 0x4C
    ::System::UInt32 m_P2BuffID; // 0x50
    ::System::Boolean m_IsNewRank; // 0x54
    ::System::Boolean m_ShowMainPage; // 0x55
    ::std::uint8_t _pad_0x56[0x2];
    ::System::UInt32 m_BattleCurrentLeftRound; // 0x58
    ::System::UInt32 m_CurrentFeverTimeID_k_u_BackingField; // 0x5C
    ::System::UInt32 m_P1BuffID; // 0x60
    ::System::UInt32 m_BattleHistoryLeftRound; // 0x64
    ::System::UInt32 m_AutoShowFeverTimeID; // 0x68
    ::System::UInt32 m_BattleFeverTimeID; // 0x6C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD60E890u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYFEVERTIMEMODULE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYFEVERTIMEMODULE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xD60B1F0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYFEVERTIMEMODULE_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYFEVERTIMEMODULE_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Init() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_m_AddPacketHandlers = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_AddPacketHandlers { static constexpr ::std::uintptr_t rva = 0xD60B500u; static constexpr int slot = 10; static constexpr ::std::string_view name = "_AddPacketHandlers"; using Fn = Fn_m_AddPacketHandlers; };
    ::System::Void m_AddPacketHandlers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYFEVERTIMEMODULE_ADDPACKETHANDLERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYFEVERTIMEMODULE_ADDPACKETHANDLERS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_AddPacketHandlers() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_m_AddNotifyHandlers = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_AddNotifyHandlers { static constexpr ::std::uintptr_t rva = 0xD60B7B0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "_AddNotifyHandlers"; using Fn = Fn_m_AddNotifyHandlers; };
    ::System::Void m_AddNotifyHandlers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYFEVERTIMEMODULE_ADDNOTIFYHANDLERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYFEVERTIMEMODULE_ADDNOTIFYHANDLERS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_AddNotifyHandlers() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_m_CmdEnterFeverTimeActivityStageScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_CmdEnterFeverTimeActivityStageScRsp { static constexpr ::std::uintptr_t rva = 0xD60B880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CmdEnterFeverTimeActivityStageScRsp"; using Fn = Fn_m_CmdEnterFeverTimeActivityStageScRsp; };
    ::System::Void m_CmdEnterFeverTimeActivityStageScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYFEVERTIMEMODULE_CMDENTERFEVERTIMEACTIVITYSTAGESCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYFEVERTIMEMODULE_CMDENTERFEVERTIMEACTIVITYSTAGESCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_CmdGetFeverTimeActivityDataScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_CmdGetFeverTimeActivityDataScRsp { static constexpr ::std::uintptr_t rva = 0xD60B9A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CmdGetFeverTimeActivityDataScRsp"; using Fn = Fn_m_CmdGetFeverTimeActivityDataScRsp; };
    ::System::Void m_CmdGetFeverTimeActivityDataScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYFEVERTIMEMODULE_CMDGETFEVERTIMEACTIVITYDATASCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYFEVERTIMEMODULE_CMDGETFEVERTIMEACTIVITYDATASCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnFeverTimeActivityBattleEndScNotify = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnFeverTimeActivityBattleEndScNotify { static constexpr ::std::uintptr_t rva = 0xD60BE60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnFeverTimeActivityBattleEndScNotify"; using Fn = Fn_m_OnFeverTimeActivityBattleEndScNotify; };
    ::System::Void m_OnFeverTimeActivityBattleEndScNotify(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYFEVERTIMEMODULE_ONFEVERTIMEACTIVITYBATTLEENDSCNOTIFY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYFEVERTIMEMODULE_ONFEVERTIMEACTIVITYBATTLEENDSCNOTIFY_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnBattleResultBeforePhase = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnBattleResultBeforePhase { static constexpr ::std::uintptr_t rva = 0xD60C070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnBattleResultBeforePhase"; using Fn = Fn_m_OnBattleResultBeforePhase; };
    ::System::Void m_OnBattleResultBeforePhase(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYFEVERTIMEMODULE_ONBATTLERESULTBEFOREPHASE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYFEVERTIMEMODULE_ONBATTLERESULTBEFOREPHASE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnAdventurePhaseEntered = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnAdventurePhaseEntered { static constexpr ::std::uintptr_t rva = 0xD60C2D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnAdventurePhaseEntered"; using Fn = Fn_m_OnAdventurePhaseEntered; };
    ::System::Void m_OnAdventurePhaseEntered(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYFEVERTIMEMODULE_ONADVENTUREPHASEENTERED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYFEVERTIMEMODULE_ONADVENTUREPHASEENTERED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_RefreshFinishedQuest = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_RefreshFinishedQuest { static constexpr ::std::uintptr_t rva = 0xD60C460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RefreshFinishedQuest"; using Fn = Fn_m_RefreshFinishedQuest; };
    ::System::Void m_RefreshFinishedQuest(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYFEVERTIMEMODULE_REFRESHFINISHEDQUEST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYFEVERTIMEMODULE_REFRESHFINISHEDQUEST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SendModuleInitRequest = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SendModuleInitRequest { static constexpr ::std::uintptr_t rva = 0xD60C7A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SendModuleInitRequest"; using Fn = Fn_SendModuleInitRequest; };
    ::System::Void SendModuleInitRequest(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYFEVERTIMEMODULE_SENDMODULEINITREQUEST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYFEVERTIMEMODULE_SENDMODULEINITREQUEST_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetHistoryTurn = ::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetHistoryTurn { static constexpr ::std::uintptr_t rva = 0xD60C940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetHistoryTurn"; using Fn = Fn_GetHistoryTurn; };
    ::System::UInt32 GetHistoryTurn(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYFEVERTIMEMODULE_GETHISTORYTURN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYFEVERTIMEMODULE_GETHISTORYTURN_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetHistoryBattleRank = ::RPG::GameCore::ActivityRank (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetHistoryBattleRank { static constexpr ::std::uintptr_t rva = 0xD60B100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetHistoryBattleRank"; using Fn = Fn_GetHistoryBattleRank; };
    ::RPG::GameCore::ActivityRank GetHistoryBattleRank(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYFEVERTIMEMODULE_GETHISTORYBATTLERANK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::ActivityRank (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYFEVERTIMEMODULE_GETHISTORYBATTLERANK_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetBattleRank = ::System::Int32 (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetBattleRank { static constexpr ::std::uintptr_t rva = 0xD60BFB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetBattleRank"; using Fn = Fn_GetBattleRank; };
    ::System::Int32 GetBattleRank(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYFEVERTIMEMODULE_GETBATTLERANK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYFEVERTIMEMODULE_GETBATTLERANK_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_TryAutoShow = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_TryAutoShow { static constexpr ::std::uintptr_t rva = 0xD60CA00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryAutoShow"; using Fn = Fn_TryAutoShow; };
    ::System::Void TryAutoShow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYFEVERTIMEMODULE_TRYAUTOSHOW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYFEVERTIMEMODULE_TRYAUTOSHOW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetAutoShowOnExitBattle = ::System::Void (*)(void*, ::System::Boolean, ::System::UInt32, const ::MethodInfo*);
    struct Hook_SetAutoShowOnExitBattle { static constexpr ::std::uintptr_t rva = 0xD60CB70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetAutoShowOnExitBattle"; using Fn = Fn_SetAutoShowOnExitBattle; };
    ::System::Void SetAutoShowOnExitBattle(::System::Boolean a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYFEVERTIMEMODULE_SETAUTOSHOWONEXITBATTLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYFEVERTIMEMODULE_SETAUTOSHOWONEXITBATTLE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_IsInActivityFeverTimeBattle = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsInActivityFeverTimeBattle { static constexpr ::std::uintptr_t rva = 0xD60C110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsInActivityFeverTimeBattle"; using Fn = Fn_IsInActivityFeverTimeBattle; };
    ::System::Boolean IsInActivityFeverTimeBattle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYFEVERTIMEMODULE_ISINACTIVITYFEVERTIMEBATTLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYFEVERTIMEMODULE_ISINACTIVITYFEVERTIMEBATTLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetLineupData = ::Il2CppList<::System::UInt32>* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetLineupData { static constexpr ::std::uintptr_t rva = 0xD60CC50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetLineupData"; using Fn = Fn_GetLineupData; };
    ::Il2CppList<::System::UInt32>* GetLineupData(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYFEVERTIMEMODULE_GETLINEUPDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYFEVERTIMEMODULE_GETLINEUPDATA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SaveLineupData = ::System::Void (*)(void*, ::System::UInt32, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_SaveLineupData { static constexpr ::std::uintptr_t rva = 0xD60CDE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SaveLineupData"; using Fn = Fn_SaveLineupData; };
    ::System::Void SaveLineupData(::System::UInt32 a1, ::Il2CppList<::System::UInt32>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYFEVERTIMEMODULE_SAVELINEUPDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYFEVERTIMEMODULE_SAVELINEUPDATA_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetP1BuffID = ::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetP1BuffID { static constexpr ::std::uintptr_t rva = 0xD60CF40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetP1BuffID"; using Fn = Fn_GetP1BuffID; };
    ::System::UInt32 GetP1BuffID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYFEVERTIMEMODULE_GETP1BUFFID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYFEVERTIMEMODULE_GETP1BUFFID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetP2BuffID = ::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetP2BuffID { static constexpr ::std::uintptr_t rva = 0xD60D070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetP2BuffID"; using Fn = Fn_GetP2BuffID; };
    ::System::UInt32 GetP2BuffID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYFEVERTIMEMODULE_GETP2BUFFID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYFEVERTIMEMODULE_GETP2BUFFID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetP3BuffID = ::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetP3BuffID { static constexpr ::std::uintptr_t rva = 0xD60D1A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetP3BuffID"; using Fn = Fn_GetP3BuffID; };
    ::System::UInt32 GetP3BuffID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYFEVERTIMEMODULE_GETP3BUFFID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYFEVERTIMEMODULE_GETP3BUFFID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SaveP1BuffID = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_SaveP1BuffID { static constexpr ::std::uintptr_t rva = 0xD60D240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SaveP1BuffID"; using Fn = Fn_SaveP1BuffID; };
    ::System::Void SaveP1BuffID(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYFEVERTIMEMODULE_SAVEP1BUFFID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYFEVERTIMEMODULE_SAVEP1BUFFID_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SaveP2BuffID = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_SaveP2BuffID { static constexpr ::std::uintptr_t rva = 0xD60D320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SaveP2BuffID"; using Fn = Fn_SaveP2BuffID; };
    ::System::Void SaveP2BuffID(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYFEVERTIMEMODULE_SAVEP2BUFFID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYFEVERTIMEMODULE_SAVEP2BUFFID_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetTrialAvatars = ::Il2CppList<::RPG::AvatarSystem::IAvatar*>* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetTrialAvatars { static constexpr ::std::uintptr_t rva = 0xD60D400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTrialAvatars"; using Fn = Fn_GetTrialAvatars; };
    ::Il2CppList<::RPG::AvatarSystem::IAvatar*>* GetTrialAvatars(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYFEVERTIMEMODULE_GETTRIALAVATARS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::AvatarSystem::IAvatar*>* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYFEVERTIMEMODULE_GETTRIALAVATARS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_StartFeverTimeBattle = ::System::Void (*)(void*, ::System::UInt32, ::Il2CppList<::System::UInt32>*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_StartFeverTimeBattle { static constexpr ::std::uintptr_t rva = 0xD60D5B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StartFeverTimeBattle"; using Fn = Fn_StartFeverTimeBattle; };
    ::System::Void StartFeverTimeBattle(::System::UInt32 a1, ::Il2CppList<::System::UInt32>* a2, ::System::UInt32 a3, ::System::UInt32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYFEVERTIMEMODULE_STARTFEVERTIMEBATTLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::Il2CppList<::System::UInt32>*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYFEVERTIMEMODULE_STARTFEVERTIMEBATTLE_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_RestartFeverTimeBattle = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RestartFeverTimeBattle { static constexpr ::std::uintptr_t rva = 0xD60DA10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RestartFeverTimeBattle"; using Fn = Fn_RestartFeverTimeBattle; };
    ::System::Void RestartFeverTimeBattle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYFEVERTIMEMODULE_RESTARTFEVERTIMEBATTLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYFEVERTIMEMODULE_RESTARTFEVERTIMEBATTLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetTrialAvatarsByFeverTimeID = ::Il2CppList<::RPG::AvatarSystem::IAvatar*>* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetTrialAvatarsByFeverTimeID { static constexpr ::std::uintptr_t rva = 0xD60DAC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTrialAvatarsByFeverTimeID"; using Fn = Fn_GetTrialAvatarsByFeverTimeID; };
    ::Il2CppList<::RPG::AvatarSystem::IAvatar*>* GetTrialAvatarsByFeverTimeID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYFEVERTIMEMODULE_GETTRIALAVATARSBYFEVERTIMEID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::AvatarSystem::IAvatar*>* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYFEVERTIMEMODULE_GETTRIALAVATARSBYFEVERTIMEID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetTutorialGroupIDByBuffID = ::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetTutorialGroupIDByBuffID { static constexpr ::std::uintptr_t rva = 0xD60DC40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTutorialGroupIDByBuffID"; using Fn = Fn_GetTutorialGroupIDByBuffID; };
    ::System::UInt32 GetTutorialGroupIDByBuffID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYFEVERTIMEMODULE_GETTUTORIALGROUPIDBYBUFFID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYFEVERTIMEMODULE_GETTUTORIALGROUPIDBYBUFFID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CheckHasSeenLevel = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_CheckHasSeenLevel { static constexpr ::std::uintptr_t rva = 0xD60AE10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckHasSeenLevel"; using Fn = Fn_CheckHasSeenLevel; };
    ::System::Boolean CheckHasSeenLevel(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYFEVERTIMEMODULE_CHECKHASSEENLEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYFEVERTIMEMODULE_CHECKHASSEENLEVEL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetHasSeenLevel = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_SetHasSeenLevel { static constexpr ::std::uintptr_t rva = 0xD60DCC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetHasSeenLevel"; using Fn = Fn_SetHasSeenLevel; };
    ::System::Void SetHasSeenLevel(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYFEVERTIMEMODULE_SETHASSEENLEVEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYFEVERTIMEMODULE_SETHASSEENLEVEL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CheckHasPlayLevelUnLockAnimation = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_CheckHasPlayLevelUnLockAnimation { static constexpr ::std::uintptr_t rva = 0xD60DE30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckHasPlayLevelUnLockAnimation"; using Fn = Fn_CheckHasPlayLevelUnLockAnimation; };
    ::System::Boolean CheckHasPlayLevelUnLockAnimation(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYFEVERTIMEMODULE_CHECKHASPLAYLEVELUNLOCKANIMATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYFEVERTIMEMODULE_CHECKHASPLAYLEVELUNLOCKANIMATION_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetHasPlayLevelUnLockAnimation = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_SetHasPlayLevelUnLockAnimation { static constexpr ::std::uintptr_t rva = 0xD60DF40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetHasPlayLevelUnLockAnimation"; using Fn = Fn_SetHasPlayLevelUnLockAnimation; };
    ::System::Void SetHasPlayLevelUnLockAnimation(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYFEVERTIMEMODULE_SETHASPLAYLEVELUNLOCKANIMATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYFEVERTIMEMODULE_SETHASPLAYLEVELUNLOCKANIMATION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsShowEveryDayRedDot = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsShowEveryDayRedDot { static constexpr ::std::uintptr_t rva = 0xD60A840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsShowEveryDayRedDot"; using Fn = Fn_IsShowEveryDayRedDot; };
    ::System::Boolean IsShowEveryDayRedDot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYFEVERTIMEMODULE_ISSHOWEVERYDAYREDDOT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYFEVERTIMEMODULE_ISSHOWEVERYDAYREDDOT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HasLevelNotChallenged = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_HasLevelNotChallenged { static constexpr ::std::uintptr_t rva = 0xD60E0B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasLevelNotChallenged"; using Fn = Fn_HasLevelNotChallenged; };
    ::System::Boolean HasLevelNotChallenged(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYFEVERTIMEMODULE_HASLEVELNOTCHALLENGED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYFEVERTIMEMODULE_HASLEVELNOTCHALLENGED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CheckIsUnLock = ::System::Boolean (*)(void*, ::RPG::GameCore::ActivityFeverTimeConfigRow*, const ::MethodInfo*);
    struct Hook_CheckIsUnLock { static constexpr ::std::uintptr_t rva = 0xD60E280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckIsUnLock"; using Fn = Fn_CheckIsUnLock; };
    ::System::Boolean CheckIsUnLock(::RPG::GameCore::ActivityFeverTimeConfigRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYFEVERTIMEMODULE_CHECKISUNLOCK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::ActivityFeverTimeConfigRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYFEVERTIMEMODULE_CHECKISUNLOCK_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetMonsterDataListByWaveID = ::Il2CppList<::RPG::Client::MonsterData*>* (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetMonsterDataListByWaveID { static constexpr ::std::uintptr_t rva = 0xD60E380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMonsterDataListByWaveID"; using Fn = Fn_GetMonsterDataListByWaveID; };
    ::Il2CppList<::RPG::Client::MonsterData*>* GetMonsterDataListByWaveID(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYFEVERTIMEMODULE_GETMONSTERDATALISTBYWAVEID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::MonsterData*>* (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYFEVERTIMEMODULE_GETMONSTERDATALISTBYWAVEID_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_CurrentFeverTimeID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrentFeverTimeID { static constexpr ::std::uintptr_t rva = 0xD60E640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurrentFeverTimeID"; using Fn = Fn_get_CurrentFeverTimeID; };
    ::System::UInt32 get_CurrentFeverTimeID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYFEVERTIMEMODULE_GET_CURRENTFEVERTIMEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYFEVERTIMEMODULE_GET_CURRENTFEVERTIMEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CurrentFeverTimeID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_CurrentFeverTimeID { static constexpr ::std::uintptr_t rva = 0xD60E650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CurrentFeverTimeID"; using Fn = Fn_set_CurrentFeverTimeID; };
    ::System::Void set_CurrentFeverTimeID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYFEVERTIMEMODULE_SET_CURRENTFEVERTIMEID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYFEVERTIMEMODULE_SET_CURRENTFEVERTIMEID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_BattleFeverTimeID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_BattleFeverTimeID { static constexpr ::std::uintptr_t rva = 0xD60E660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BattleFeverTimeID"; using Fn = Fn_get_BattleFeverTimeID; };
    ::System::UInt32 get_BattleFeverTimeID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYFEVERTIMEMODULE_GET_BATTLEFEVERTIMEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYFEVERTIMEMODULE_GET_BATTLEFEVERTIMEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BattleCurrentLeftRound = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_BattleCurrentLeftRound { static constexpr ::std::uintptr_t rva = 0xD60E6A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BattleCurrentLeftRound"; using Fn = Fn_get_BattleCurrentLeftRound; };
    ::System::UInt32 get_BattleCurrentLeftRound(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYFEVERTIMEMODULE_GET_BATTLECURRENTLEFTROUND_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYFEVERTIMEMODULE_GET_BATTLECURRENTLEFTROUND_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BattleHistoryLeftRound = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_BattleHistoryLeftRound { static constexpr ::std::uintptr_t rva = 0xD60E6E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BattleHistoryLeftRound"; using Fn = Fn_get_BattleHistoryLeftRound; };
    ::System::UInt32 get_BattleHistoryLeftRound(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYFEVERTIMEMODULE_GET_BATTLEHISTORYLEFTROUND_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYFEVERTIMEMODULE_GET_BATTLEHISTORYLEFTROUND_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BattleRank = ::RPG::GameCore::ActivityRank (*)(void*, const ::MethodInfo*);
    struct Hook_get_BattleRank { static constexpr ::std::uintptr_t rva = 0xD60E720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BattleRank"; using Fn = Fn_get_BattleRank; };
    ::RPG::GameCore::ActivityRank get_BattleRank(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYFEVERTIMEMODULE_GET_BATTLERANK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::ActivityRank (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYFEVERTIMEMODULE_GET_BATTLERANK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsNewRank = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsNewRank { static constexpr ::std::uintptr_t rva = 0xD60E760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsNewRank"; using Fn = Fn_get_IsNewRank; };
    ::System::Boolean get_IsNewRank(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYFEVERTIMEMODULE_GET_ISNEWRANK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYFEVERTIMEMODULE_GET_ISNEWRANK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_GuideMainMissionID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_GuideMainMissionID { static constexpr ::std::uintptr_t rva = 0xD60E7A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GuideMainMissionID"; using Fn = Fn_get_GuideMainMissionID; };
    ::System::UInt32 get_GuideMainMissionID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYFEVERTIMEMODULE_GET_GUIDEMAINMISSIONID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYFEVERTIMEMODULE_GET_GUIDEMAINMISSIONID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_FeverTimeBattlePeriodType = ::RPG::GameCore::FeverTimePeriodType (*)(void*, const ::MethodInfo*);
    struct Hook_get_FeverTimeBattlePeriodType { static constexpr ::std::uintptr_t rva = 0xD60E7E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FeverTimeBattlePeriodType"; using Fn = Fn_get_FeverTimeBattlePeriodType; };
    ::RPG::GameCore::FeverTimePeriodType get_FeverTimeBattlePeriodType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYFEVERTIMEMODULE_GET_FEVERTIMEBATTLEPERIODTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FeverTimePeriodType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYFEVERTIMEMODULE_GET_FEVERTIMEBATTLEPERIODTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_FeverTimeBattlePeriodType = ::System::Void (*)(void*, ::RPG::GameCore::FeverTimePeriodType, const ::MethodInfo*);
    struct Hook_set_FeverTimeBattlePeriodType { static constexpr ::std::uintptr_t rva = 0xD60E820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_FeverTimeBattlePeriodType"; using Fn = Fn_set_FeverTimeBattlePeriodType; };
    ::System::Void set_FeverTimeBattlePeriodType(::RPG::GameCore::FeverTimePeriodType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYFEVERTIMEMODULE_SET_FEVERTIMEBATTLEPERIODTYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::FeverTimePeriodType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYFEVERTIMEMODULE_SET_FEVERTIMEBATTLEPERIODTYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_ClearBattleTempParam = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ClearBattleTempParam { static constexpr ::std::uintptr_t rva = 0xD60C400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ClearBattleTempParam"; using Fn = Fn_m_ClearBattleTempParam; };
    ::System::Void m_ClearBattleTempParam(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYFEVERTIMEMODULE_CLEARBATTLETEMPPARAM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYFEVERTIMEMODULE_CLEARBATTLETEMPPARAM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetFeverTimeAvatarListFromIDList = ::Il2CppList<::KPNHGDGLICN*>* (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_m_GetFeverTimeAvatarListFromIDList { static constexpr ::std::uintptr_t rva = 0xD60D780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetFeverTimeAvatarListFromIDList"; using Fn = Fn_m_GetFeverTimeAvatarListFromIDList; };
    ::Il2CppList<::KPNHGDGLICN*>* m_GetFeverTimeAvatarListFromIDList(::Il2CppList<::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYFEVERTIMEMODULE_GETFEVERTIMEAVATARLISTFROMIDLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::KPNHGDGLICN*>* (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYFEVERTIMEMODULE_GETFEVERTIMEAVATARLISTFROMIDLIST_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_ClearAutoShowParam = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ClearAutoShowParam { static constexpr ::std::uintptr_t rva = 0xD60CB20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ClearAutoShowParam"; using Fn = Fn_m_ClearAutoShowParam; };
    ::System::Void m_ClearAutoShowParam(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYFEVERTIMEMODULE_CLEARAUTOSHOWPARAM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYFEVERTIMEMODULE_CLEARAUTOSHOWPARAM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_InitConstValue = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitConstValue { static constexpr ::std::uintptr_t rva = 0xD60B3C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitConstValue"; using Fn = Fn_m_InitConstValue; };
    ::System::Void m_InitConstValue(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYFEVERTIMEMODULE_INITCONSTVALUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYFEVERTIMEMODULE_INITCONSTVALUE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_InitModuleRelatedMissionData = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitModuleRelatedMissionData { static constexpr ::std::uintptr_t rva = 0xD60C870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitModuleRelatedMissionData"; using Fn = Fn_m_InitModuleRelatedMissionData; };
    ::System::Void m_InitModuleRelatedMissionData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYFEVERTIMEMODULE_INITMODULERELATEDMISSIONDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYFEVERTIMEMODULE_INITMODULERELATEDMISSIONDATA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RedDotQuestSeries = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RedDotQuestSeries { static constexpr ::std::uintptr_t rva = 0xD60E870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RedDotQuestSeries"; using Fn = Fn_get_RedDotQuestSeries; };
    ::Il2CppList<::System::UInt32>* get_RedDotQuestSeries(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYFEVERTIMEMODULE_GET_REDDOTQUESTSERIES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYFEVERTIMEMODULE_GET_REDDOTQUESTSERIES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RedDotQuestSeries = ::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_set_RedDotQuestSeries { static constexpr ::std::uintptr_t rva = 0xD60E880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RedDotQuestSeries"; using Fn = Fn_set_RedDotQuestSeries; };
    ::System::Void set_RedDotQuestSeries(::Il2CppList<::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYFEVERTIMEMODULE_SET_REDDOTQUESTSERIES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYFEVERTIMEMODULE_SET_REDDOTQUESTSERIES_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ActivityFeverTimeModule) == 0x70, "ActivityFeverTimeModule size mismatch");
static_assert(offsetof(ActivityFeverTimeModule, m_FeverTimeBattleRankDict) == 0x10, "ActivityFeverTimeModule.m_FeverTimeBattleRankDict offset mismatch");
static_assert(offsetof(ActivityFeverTimeModule, m_FeverTimeActivityRankDict) == 0x18, "ActivityFeverTimeModule.m_FeverTimeActivityRankDict offset mismatch");
static_assert(offsetof(ActivityFeverTimeModule, m_RedDotQuestSeries_k_u_BackingField) == 0x20, "ActivityFeverTimeModule.m_RedDotQuestSeries_k_u_BackingField offset mismatch");
static_assert(offsetof(ActivityFeverTimeModule, m_FeverTimeHistoryTurnDict) == 0x28, "ActivityFeverTimeModule.m_FeverTimeHistoryTurnDict offset mismatch");
static_assert(offsetof(ActivityFeverTimeModule, m_FeverTimeBattleRankToActivityRank) == 0x30, "ActivityFeverTimeModule.m_FeverTimeBattleRankToActivityRank offset mismatch");
static_assert(offsetof(ActivityFeverTimeModule, m_BattleAvatarIDList) == 0x38, "ActivityFeverTimeModule.m_BattleAvatarIDList offset mismatch");
static_assert(offsetof(ActivityFeverTimeModule, m_BattleRank) == 0x40, "ActivityFeverTimeModule.m_BattleRank offset mismatch");
static_assert(offsetof(ActivityFeverTimeModule, m_BattlePeriodType) == 0x44, "ActivityFeverTimeModule.m_BattlePeriodType offset mismatch");
static_assert(offsetof(ActivityFeverTimeModule, m_GuideMainMissionID) == 0x48, "ActivityFeverTimeModule.m_GuideMainMissionID offset mismatch");
static_assert(offsetof(ActivityFeverTimeModule, m_FinalQuestID) == 0x4C, "ActivityFeverTimeModule.m_FinalQuestID offset mismatch");
static_assert(offsetof(ActivityFeverTimeModule, m_P2BuffID) == 0x50, "ActivityFeverTimeModule.m_P2BuffID offset mismatch");
static_assert(offsetof(ActivityFeverTimeModule, m_IsNewRank) == 0x54, "ActivityFeverTimeModule.m_IsNewRank offset mismatch");
static_assert(offsetof(ActivityFeverTimeModule, m_ShowMainPage) == 0x55, "ActivityFeverTimeModule.m_ShowMainPage offset mismatch");
static_assert(offsetof(ActivityFeverTimeModule, m_BattleCurrentLeftRound) == 0x58, "ActivityFeverTimeModule.m_BattleCurrentLeftRound offset mismatch");
static_assert(offsetof(ActivityFeverTimeModule, m_CurrentFeverTimeID_k_u_BackingField) == 0x5C, "ActivityFeverTimeModule.m_CurrentFeverTimeID_k_u_BackingField offset mismatch");
static_assert(offsetof(ActivityFeverTimeModule, m_P1BuffID) == 0x60, "ActivityFeverTimeModule.m_P1BuffID offset mismatch");
static_assert(offsetof(ActivityFeverTimeModule, m_BattleHistoryLeftRound) == 0x64, "ActivityFeverTimeModule.m_BattleHistoryLeftRound offset mismatch");
static_assert(offsetof(ActivityFeverTimeModule, m_AutoShowFeverTimeID) == 0x68, "ActivityFeverTimeModule.m_AutoShowFeverTimeID offset mismatch");
static_assert(offsetof(ActivityFeverTimeModule, m_BattleFeverTimeID) == 0x6C, "ActivityFeverTimeModule.m_BattleFeverTimeID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
