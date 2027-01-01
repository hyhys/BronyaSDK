#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseModule.h"

#define RPG_CLIENT_EXPEDITIONBATTLEMODULE_CTOR_OFFSET UNITYSDK_OFFSET(0xE1AD450)
#define RPG_CLIENT_EXPEDITIONBATTLEMODULE_INIT_OFFSET UNITYSDK_OFFSET(0xE1ABD90)
#define RPG_CLIENT_EXPEDITIONBATTLEMODULE_ONLOGINFINISH_OFFSET UNITYSDK_OFFSET(0xE1ABE60)
#define RPG_CLIENT_EXPEDITIONBATTLEMODULE_SENDINITREQUEST_OFFSET UNITYSDK_OFFSET(0xE1AC0F0)
#define RPG_CLIENT_EXPEDITIONBATTLEMODULE_REGISTERWAITFOROPENSCHEDULE_OFFSET UNITYSDK_OFFSET(0xE1ABED0)
#define RPG_CLIENT_EXPEDITIONBATTLEMODULE_CLEARWAITFOROPENSCHEDULE_OFFSET UNITYSDK_OFFSET(0xE1AC190)
#define RPG_CLIENT_EXPEDITIONBATTLEMODULE_DISPOSE_OFFSET UNITYSDK_OFFSET(0xE1AC230)
#define RPG_CLIENT_EXPEDITIONBATTLEMODULE_STARTBATTLE_OFFSET UNITYSDK_OFFSET(0xE1AC280)
#define RPG_CLIENT_EXPEDITIONBATTLEMODULE_CREATEMAPOVERVIEWVIEWMODEL_OFFSET UNITYSDK_OFFSET(0xE1AC330)
#define RPG_CLIENT_EXPEDITIONBATTLEMODULE_CREATESTAGEDETAILVIEWMODEL_OFFSET UNITYSDK_OFFSET(0xE1AC440)
#define RPG_CLIENT_EXPEDITIONBATTLEMODULE_CREATETEAMEDITVIEWMODE_OFFSET UNITYSDK_OFFSET(0xE1AC510)
#define RPG_CLIENT_EXPEDITIONBATTLEMODULE_CREATESETTLEVIEWMODEL_OFFSET UNITYSDK_OFFSET(0xE1AC5E0)
#define RPG_CLIENT_EXPEDITIONBATTLEMODULE_CREATEHISTORYBESTSETTLEVIEWMODEL_OFFSET UNITYSDK_OFFSET(0xE1AC6A0)
#define RPG_CLIENT_EXPEDITIONBATTLEMODULE_CREATEFLOWVIEWMODEL_OFFSET UNITYSDK_OFFSET(0xE1AC770)
#define RPG_CLIENT_EXPEDITIONBATTLEMODULE_CREATERECOMMENDLINEUPVIEWMODEL_OFFSET UNITYSDK_OFFSET(0xE1AC840)
#define RPG_CLIENT_EXPEDITIONBATTLEMODULE_GETSHOWTIPS_OFFSET UNITYSDK_OFFSET(0xE1AC910)
#define RPG_CLIENT_EXPEDITIONBATTLEMODULE_HASSETTLEALLTRIAL_OFFSET UNITYSDK_OFFSET(0xE1AC9C0)
#define RPG_CLIENT_EXPEDITIONBATTLEMODULE_HASSETTLEBUFFDATAPOOR_OFFSET UNITYSDK_OFFSET(0xE1ACA90)
#define RPG_CLIENT_EXPEDITIONBATTLEMODULE_HASSETTLEMEMBERDEAD_OFFSET UNITYSDK_OFFSET(0xE1ACB60)
#define RPG_CLIENT_EXPEDITIONBATTLEMODULE_HASSETTLECOMBATPOWERPOOR_OFFSET UNITYSDK_OFFSET(0xE1ACCC0)
#define RPG_CLIENT_EXPEDITIONBATTLEMODULE_HASSETTLEVICTORY_OFFSET UNITYSDK_OFFSET(0xE1ACD90)
#define RPG_CLIENT_EXPEDITIONBATTLEMODULE_HASPASSLEVELLESS_OFFSET UNITYSDK_OFFSET(0xE1ACE60)
#define RPG_CLIENT_EXPEDITIONBATTLEMODULE_HASTEAMVACANCY_OFFSET UNITYSDK_OFFSET(0xE1ACFD0)
#define RPG_CLIENT_EXPEDITIONBATTLEMODULE_ONRECONNECT_OFFSET UNITYSDK_OFFSET(0xE1AD0A0)
#define RPG_CLIENT_EXPEDITIONBATTLEMODULE_TRYAUTOSHOW_OFFSET UNITYSDK_OFFSET(0xE1AD1B0)
#define RPG_CLIENT_EXPEDITIONBATTLEMODULE_ONTEMPBATTLEPAGESHOWN_OFFSET UNITYSDK_OFFSET(0xE1AD390)
#define RPG_CLIENT_EXPEDITIONBATTLEMODULE_ONTEMPBATTLEPAGEDISPOSED_OFFSET UNITYSDK_OFFSET(0xE1AD3F0)
#define RPG_CLIENT_EXPEDITIONBATTLEMODULE_OPENTEAMEDITPAGE_OFFSET UNITYSDK_OFFSET(0xE1AD220)
#define RPG_CLIENT_EXPEDITIONBATTLEMODULE_SHOULDMARKRESTORETEAMEDITONRECONNECT_OFFSET UNITYSDK_OFFSET(0xE1AD150)
#define RPG_CLIENT_EXPEDITIONBATTLEMODULE_REGISTERWAITFOROPENSCHEDULE_B_3_0_OFFSET UNITYSDK_OFFSET(0xE1AD470)

namespace RPG::Client {
namespace offsets {
struct ExpeditionBattleModule_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66486u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_WaitForOpenScheduleTask = 0x10u;
    static constexpr ::std::size_t kField__tempBattlePageMapID = 0x18u;
    static constexpr ::std::size_t kField_m_CurrentSettleRouteID = 0x1Cu;
    static constexpr ::std::size_t kField__isTempBattlePageVisible = 0x20u;
    static constexpr ::std::size_t kField__shouldRestoreTeamEditOnAutoShow = 0x21u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE1AD450u;
    static constexpr ::std::uintptr_t kRva_Init = 0xE1ABD90u;
    static constexpr int kSlot_Init = 5;
    static constexpr ::std::uintptr_t kRva_OnLoginFinish = 0xE1ABE60u;
    static constexpr int kSlot_OnLoginFinish = 7;
    static constexpr ::std::uintptr_t kRva_m_SendInitRequest = 0xE1AC0F0u;
    static constexpr ::std::uintptr_t kRva_m_RegisterWaitForOpenSchedule = 0xE1ABED0u;
    static constexpr ::std::uintptr_t kRva_m_ClearWaitForOpenSchedule = 0xE1AC190u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xE1AC230u;
    static constexpr int kSlot_Dispose = 8;
    static constexpr ::std::uintptr_t kRva_StartBattle = 0xE1AC280u;
    static constexpr ::std::uintptr_t kRva_CreateMapOverviewViewModel = 0xE1AC330u;
    static constexpr ::std::uintptr_t kRva_CreateStageDetailViewModel = 0xE1AC440u;
    static constexpr ::std::uintptr_t kRva_CreateTeamEditViewMode = 0xE1AC510u;
    static constexpr ::std::uintptr_t kRva_CreateSettleViewModel = 0xE1AC5E0u;
    static constexpr ::std::uintptr_t kRva_CreateHistoryBestSettleViewModel = 0xE1AC6A0u;
    static constexpr ::std::uintptr_t kRva_CreateFlowViewModel = 0xE1AC770u;
    static constexpr ::std::uintptr_t kRva_CreateRecommendLineupViewModel = 0xE1AC840u;
    static constexpr ::std::uintptr_t kRva_GetShowTips = 0xE1AC910u;
    static constexpr ::std::uintptr_t kRva_HasSettleAllTrial = 0xE1AC9C0u;
    static constexpr ::std::uintptr_t kRva_HasSettleBuffDataPoor = 0xE1ACA90u;
    static constexpr ::std::uintptr_t kRva_HasSettleMemberDead = 0xE1ACB60u;
    static constexpr ::std::uintptr_t kRva_HasSettleCombatPowerPoor = 0xE1ACCC0u;
    static constexpr ::std::uintptr_t kRva_HasSettleVictory = 0xE1ACD90u;
    static constexpr ::std::uintptr_t kRva_HasPassLevelLess = 0xE1ACE60u;
    static constexpr ::std::uintptr_t kRva_HasTeamVacancy = 0xE1ACFD0u;
    static constexpr ::std::uintptr_t kRva_OnReconnect = 0xE1AD0A0u;
    static constexpr int kSlot_OnReconnect = 6;
    static constexpr ::std::uintptr_t kRva_TryAutoShow = 0xE1AD1B0u;
    static constexpr ::std::uintptr_t kRva_OnTempBattlePageShown = 0xE1AD390u;
    static constexpr ::std::uintptr_t kRva_OnTempBattlePageDisposed = 0xE1AD3F0u;
    static constexpr ::std::uintptr_t kRva_m_OpenTeamEditPage = 0xE1AD220u;
    static constexpr ::std::uintptr_t kRva_m_ShouldMarkRestoreTeamEditOnReconnect = 0xE1AD150u;
    static constexpr ::std::uintptr_t kRva_u_u_RegisterWaitForOpenSchedule_b_u_3_0 = 0xE1AD470u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ExpeditionBattleModule_TypeDefinitionIndex = 66486u;
#pragma pack(push, 1)
class ExpeditionBattleModule : public ::RPG::Client::BaseModule {
public:
    ::RPG::Client::ScheduleTask* m_WaitForOpenScheduleTask; // 0x10
    ::System::UInt32 _tempBattlePageMapID; // 0x18
    ::System::UInt32 m_CurrentSettleRouteID; // 0x1C
    ::System::Boolean _isTempBattlePageVisible; // 0x20
    ::System::Boolean _shouldRestoreTeamEditOnAutoShow; // 0x21
    ::std::uint8_t _tail_pad_0x22[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE1AD450u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONBATTLEMODULE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONBATTLEMODULE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xE1ABD90u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONBATTLEMODULE_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONBATTLEMODULE_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Init() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OnLoginFinish = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnLoginFinish { static constexpr ::std::uintptr_t rva = 0xE1ABE60u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnLoginFinish"; using Fn = Fn_OnLoginFinish; };
    ::System::Void OnLoginFinish(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONBATTLEMODULE_ONLOGINFINISH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONBATTLEMODULE_ONLOGINFINISH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnLoginFinish() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_m_SendInitRequest = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SendInitRequest { static constexpr ::std::uintptr_t rva = 0xE1AC0F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SendInitRequest"; using Fn = Fn_m_SendInitRequest; };
    ::System::Void m_SendInitRequest(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONBATTLEMODULE_SENDINITREQUEST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONBATTLEMODULE_SENDINITREQUEST_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RegisterWaitForOpenSchedule = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RegisterWaitForOpenSchedule { static constexpr ::std::uintptr_t rva = 0xE1ABED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RegisterWaitForOpenSchedule"; using Fn = Fn_m_RegisterWaitForOpenSchedule; };
    ::System::Void m_RegisterWaitForOpenSchedule(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONBATTLEMODULE_REGISTERWAITFOROPENSCHEDULE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONBATTLEMODULE_REGISTERWAITFOROPENSCHEDULE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ClearWaitForOpenSchedule = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ClearWaitForOpenSchedule { static constexpr ::std::uintptr_t rva = 0xE1AC190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ClearWaitForOpenSchedule"; using Fn = Fn_m_ClearWaitForOpenSchedule; };
    ::System::Void m_ClearWaitForOpenSchedule(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONBATTLEMODULE_CLEARWAITFOROPENSCHEDULE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONBATTLEMODULE_CLEARWAITFOROPENSCHEDULE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xE1AC230u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONBATTLEMODULE_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONBATTLEMODULE_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_StartBattle = ::RPG::Client::Promises::IPromise* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_StartBattle { static constexpr ::std::uintptr_t rva = 0xE1AC280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StartBattle"; using Fn = Fn_StartBattle; };
    ::RPG::Client::Promises::IPromise* StartBattle(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONBATTLEMODULE_STARTBATTLE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONBATTLEMODULE_STARTBATTLE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CreateMapOverviewViewModel = ::RPG::Client::ExpeditionBattleMapOverviewViewModel* (*)(void*, const ::MethodInfo*);
    struct Hook_CreateMapOverviewViewModel { static constexpr ::std::uintptr_t rva = 0xE1AC330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateMapOverviewViewModel"; using Fn = Fn_CreateMapOverviewViewModel; };
    ::RPG::Client::ExpeditionBattleMapOverviewViewModel* CreateMapOverviewViewModel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONBATTLEMODULE_CREATEMAPOVERVIEWVIEWMODEL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ExpeditionBattleMapOverviewViewModel* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONBATTLEMODULE_CREATEMAPOVERVIEWVIEWMODEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CreateStageDetailViewModel = ::RPG::Client::ExpeditionBattleStageDetailViewModel* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_CreateStageDetailViewModel { static constexpr ::std::uintptr_t rva = 0xE1AC440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateStageDetailViewModel"; using Fn = Fn_CreateStageDetailViewModel; };
    ::RPG::Client::ExpeditionBattleStageDetailViewModel* CreateStageDetailViewModel(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONBATTLEMODULE_CREATESTAGEDETAILVIEWMODEL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ExpeditionBattleStageDetailViewModel* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONBATTLEMODULE_CREATESTAGEDETAILVIEWMODEL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CreateTeamEditViewMode = ::RPG::Client::ExpeditionBattleTeamEditViewModel* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_CreateTeamEditViewMode { static constexpr ::std::uintptr_t rva = 0xE1AC510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateTeamEditViewMode"; using Fn = Fn_CreateTeamEditViewMode; };
    ::RPG::Client::ExpeditionBattleTeamEditViewModel* CreateTeamEditViewMode(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONBATTLEMODULE_CREATETEAMEDITVIEWMODE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ExpeditionBattleTeamEditViewModel* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONBATTLEMODULE_CREATETEAMEDITVIEWMODE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CreateSettleViewModel = ::RPG::Client::ExpeditionBattleSettleViewModel* (*)(void*, const ::MethodInfo*);
    struct Hook_CreateSettleViewModel { static constexpr ::std::uintptr_t rva = 0xE1AC5E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateSettleViewModel"; using Fn = Fn_CreateSettleViewModel; };
    ::RPG::Client::ExpeditionBattleSettleViewModel* CreateSettleViewModel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONBATTLEMODULE_CREATESETTLEVIEWMODEL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ExpeditionBattleSettleViewModel* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONBATTLEMODULE_CREATESETTLEVIEWMODEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CreateHistoryBestSettleViewModel = ::RPG::Client::ExpeditionBattleSettleViewModel* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_CreateHistoryBestSettleViewModel { static constexpr ::std::uintptr_t rva = 0xE1AC6A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateHistoryBestSettleViewModel"; using Fn = Fn_CreateHistoryBestSettleViewModel; };
    ::RPG::Client::ExpeditionBattleSettleViewModel* CreateHistoryBestSettleViewModel(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONBATTLEMODULE_CREATEHISTORYBESTSETTLEVIEWMODEL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ExpeditionBattleSettleViewModel* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONBATTLEMODULE_CREATEHISTORYBESTSETTLEVIEWMODEL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CreateFlowViewModel = ::RPG::Client::ExpeditionBattleFlowViewModel* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_CreateFlowViewModel { static constexpr ::std::uintptr_t rva = 0xE1AC770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateFlowViewModel"; using Fn = Fn_CreateFlowViewModel; };
    ::RPG::Client::ExpeditionBattleFlowViewModel* CreateFlowViewModel(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONBATTLEMODULE_CREATEFLOWVIEWMODEL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ExpeditionBattleFlowViewModel* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONBATTLEMODULE_CREATEFLOWVIEWMODEL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CreateRecommendLineupViewModel = ::RPG::Client::ExpeditionBattleRecommendLineupViewModel* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_CreateRecommendLineupViewModel { static constexpr ::std::uintptr_t rva = 0xE1AC840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateRecommendLineupViewModel"; using Fn = Fn_CreateRecommendLineupViewModel; };
    ::RPG::Client::ExpeditionBattleRecommendLineupViewModel* CreateRecommendLineupViewModel(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONBATTLEMODULE_CREATERECOMMENDLINEUPVIEWMODEL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ExpeditionBattleRecommendLineupViewModel* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONBATTLEMODULE_CREATERECOMMENDLINEUPVIEWMODEL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetShowTips = ::RPG::Client::AssistantTipsData* (*)(void*, ::RPG::GameCore::AssistantShowCaseType, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetShowTips { static constexpr ::std::uintptr_t rva = 0xE1AC910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetShowTips"; using Fn = Fn_GetShowTips; };
    ::RPG::Client::AssistantTipsData* GetShowTips(::RPG::GameCore::AssistantShowCaseType a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONBATTLEMODULE_GETSHOWTIPS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::AssistantTipsData* (*)(void*, ::RPG::GameCore::AssistantShowCaseType, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONBATTLEMODULE_GETSHOWTIPS_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_HasSettleAllTrial = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_HasSettleAllTrial { static constexpr ::std::uintptr_t rva = 0xE1AC9C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasSettleAllTrial"; using Fn = Fn_HasSettleAllTrial; };
    ::System::Boolean HasSettleAllTrial(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONBATTLEMODULE_HASSETTLEALLTRIAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONBATTLEMODULE_HASSETTLEALLTRIAL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HasSettleBuffDataPoor = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_HasSettleBuffDataPoor { static constexpr ::std::uintptr_t rva = 0xE1ACA90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasSettleBuffDataPoor"; using Fn = Fn_HasSettleBuffDataPoor; };
    ::System::Boolean HasSettleBuffDataPoor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONBATTLEMODULE_HASSETTLEBUFFDATAPOOR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONBATTLEMODULE_HASSETTLEBUFFDATAPOOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HasSettleMemberDead = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_HasSettleMemberDead { static constexpr ::std::uintptr_t rva = 0xE1ACB60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasSettleMemberDead"; using Fn = Fn_HasSettleMemberDead; };
    ::System::Boolean HasSettleMemberDead(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONBATTLEMODULE_HASSETTLEMEMBERDEAD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONBATTLEMODULE_HASSETTLEMEMBERDEAD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HasSettleCombatPowerPoor = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_HasSettleCombatPowerPoor { static constexpr ::std::uintptr_t rva = 0xE1ACCC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasSettleCombatPowerPoor"; using Fn = Fn_HasSettleCombatPowerPoor; };
    ::System::Boolean HasSettleCombatPowerPoor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONBATTLEMODULE_HASSETTLECOMBATPOWERPOOR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONBATTLEMODULE_HASSETTLECOMBATPOWERPOOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HasSettleVictory = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_HasSettleVictory { static constexpr ::std::uintptr_t rva = 0xE1ACD90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasSettleVictory"; using Fn = Fn_HasSettleVictory; };
    ::System::Boolean HasSettleVictory(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONBATTLEMODULE_HASSETTLEVICTORY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONBATTLEMODULE_HASSETTLEVICTORY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HasPassLevelLess = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_HasPassLevelLess { static constexpr ::std::uintptr_t rva = 0xE1ACE60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasPassLevelLess"; using Fn = Fn_HasPassLevelLess; };
    ::System::Boolean HasPassLevelLess(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONBATTLEMODULE_HASPASSLEVELLESS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONBATTLEMODULE_HASPASSLEVELLESS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HasTeamVacancy = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_HasTeamVacancy { static constexpr ::std::uintptr_t rva = 0xE1ACFD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasTeamVacancy"; using Fn = Fn_HasTeamVacancy; };
    ::System::Boolean HasTeamVacancy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONBATTLEMODULE_HASTEAMVACANCY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONBATTLEMODULE_HASTEAMVACANCY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OnReconnect = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnReconnect { static constexpr ::std::uintptr_t rva = 0xE1AD0A0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnReconnect"; using Fn = Fn_OnReconnect; };
    ::System::Void OnReconnect(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONBATTLEMODULE_ONRECONNECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONBATTLEMODULE_ONRECONNECT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnReconnect() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_TryAutoShow = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_TryAutoShow { static constexpr ::std::uintptr_t rva = 0xE1AD1B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryAutoShow"; using Fn = Fn_TryAutoShow; };
    ::System::Void TryAutoShow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONBATTLEMODULE_TRYAUTOSHOW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONBATTLEMODULE_TRYAUTOSHOW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnTempBattlePageShown = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_OnTempBattlePageShown { static constexpr ::std::uintptr_t rva = 0xE1AD390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnTempBattlePageShown"; using Fn = Fn_OnTempBattlePageShown; };
    ::System::Void OnTempBattlePageShown(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONBATTLEMODULE_ONTEMPBATTLEPAGESHOWN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONBATTLEMODULE_ONTEMPBATTLEPAGESHOWN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnTempBattlePageDisposed = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTempBattlePageDisposed { static constexpr ::std::uintptr_t rva = 0xE1AD3F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnTempBattlePageDisposed"; using Fn = Fn_OnTempBattlePageDisposed; };
    ::System::Void OnTempBattlePageDisposed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONBATTLEMODULE_ONTEMPBATTLEPAGEDISPOSED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONBATTLEMODULE_ONTEMPBATTLEPAGEDISPOSED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OpenTeamEditPage = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_OpenTeamEditPage { static constexpr ::std::uintptr_t rva = 0xE1AD220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OpenTeamEditPage"; using Fn = Fn_m_OpenTeamEditPage; };
    ::System::Void m_OpenTeamEditPage(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONBATTLEMODULE_OPENTEAMEDITPAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONBATTLEMODULE_OPENTEAMEDITPAGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_ShouldMarkRestoreTeamEditOnReconnect = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_ShouldMarkRestoreTeamEditOnReconnect { static constexpr ::std::uintptr_t rva = 0xE1AD150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ShouldMarkRestoreTeamEditOnReconnect"; using Fn = Fn_m_ShouldMarkRestoreTeamEditOnReconnect; };
    ::System::Boolean m_ShouldMarkRestoreTeamEditOnReconnect(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONBATTLEMODULE_SHOULDMARKRESTORETEAMEDITONRECONNECT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONBATTLEMODULE_SHOULDMARKRESTORETEAMEDITONRECONNECT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_RegisterWaitForOpenSchedule_b_u_3_0 = ::System::Void (*)(void*, ::RPG::Client::ScheduleData*, const ::MethodInfo*);
    struct Hook_u_u_RegisterWaitForOpenSchedule_b_u_3_0 { static constexpr ::std::uintptr_t rva = 0xE1AD470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_RegisterWaitForOpenSchedule>b__3_0"; using Fn = Fn_u_u_RegisterWaitForOpenSchedule_b_u_3_0; };
    ::System::Void u_u_RegisterWaitForOpenSchedule_b_u_3_0(::RPG::Client::ScheduleData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONBATTLEMODULE_REGISTERWAITFOROPENSCHEDULE_B_3_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ScheduleData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONBATTLEMODULE_REGISTERWAITFOROPENSCHEDULE_B_3_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ExpeditionBattleModule) == 0x28, "ExpeditionBattleModule size mismatch");
static_assert(offsetof(ExpeditionBattleModule, m_WaitForOpenScheduleTask) == 0x10, "ExpeditionBattleModule.m_WaitForOpenScheduleTask offset mismatch");
static_assert(offsetof(ExpeditionBattleModule, _tempBattlePageMapID) == 0x18, "ExpeditionBattleModule._tempBattlePageMapID offset mismatch");
static_assert(offsetof(ExpeditionBattleModule, m_CurrentSettleRouteID) == 0x1C, "ExpeditionBattleModule.m_CurrentSettleRouteID offset mismatch");
static_assert(offsetof(ExpeditionBattleModule, _isTempBattlePageVisible) == 0x20, "ExpeditionBattleModule._isTempBattlePageVisible offset mismatch");
static_assert(offsetof(ExpeditionBattleModule, _shouldRestoreTeamEditOnAutoShow) == 0x21, "ExpeditionBattleModule._shouldRestoreTeamEditOnAutoShow offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
