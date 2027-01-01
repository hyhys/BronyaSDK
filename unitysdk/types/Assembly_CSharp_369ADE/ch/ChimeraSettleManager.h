#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_CHIMERASETTLEMANAGER_CTOR_OFFSET UNITYSDK_OFFSET(0xDDFA270)
#define RPG_CLIENT_CHIMERASETTLEMANAGER_INIT_OFFSET UNITYSDK_OFFSET(0xDDF71D0)
#define RPG_CLIENT_CHIMERASETTLEMANAGER_DISPOSE_OFFSET UNITYSDK_OFFSET(0xDDF72C0)
#define RPG_CLIENT_CHIMERASETTLEMANAGER_ISNOTENOUGHALIVECHIMERA_OFFSET UNITYSDK_OFFSET(0xDDF7380)
#define RPG_CLIENT_CHIMERASETTLEMANAGER_LEAVEBATTLE_OFFSET UNITYSDK_OFFSET(0xDDF78B0)
#define RPG_CLIENT_CHIMERASETTLEMANAGER_TRYSETTLEBATTLE_OFFSET UNITYSDK_OFFSET(0xDDF7D00)
#define RPG_CLIENT_CHIMERASETTLEMANAGER_SETTLETUTORIAL_OFFSET UNITYSDK_OFFSET(0xDDF8240)
#define RPG_CLIENT_CHIMERASETTLEMANAGER_SETTLEFINALROUND_OFFSET UNITYSDK_OFFSET(0xDDF8600)
#define RPG_CLIENT_CHIMERASETTLEMANAGER_SHOWBATTLERESULTDIALOG_OFFSET UNITYSDK_OFFSET(0xDDF9480)
#define RPG_CLIENT_CHIMERASETTLEMANAGER_CLEARCHIMERABATTLEINSTANCE_OFFSET UNITYSDK_OFFSET(0xDDF98C0)
#define RPG_CLIENT_CHIMERASETTLEMANAGER_WAITLOADINGFINISH_OFFSET UNITYSDK_OFFSET(0xDDF9B30)
#define RPG_CLIENT_CHIMERASETTLEMANAGER_NOTIFYTOMISSION_OFFSET UNITYSDK_OFFSET(0xDDF9030)
#define RPG_CLIENT_CHIMERASETTLEMANAGER_SHOWTRANSITIONDIALOG_OFFSET UNITYSDK_OFFSET(0xDDF7B90)
#define RPG_CLIENT_CHIMERASETTLEMANAGER_UPDATECHIMERAENVIRONMENT_OFFSET UNITYSDK_OFFSET(0xDDF9B70)
#define RPG_CLIENT_CHIMERASETTLEMANAGER_HIDETRANSITIONDIALOG_OFFSET UNITYSDK_OFFSET(0xDDF9E30)
#define RPG_CLIENT_CHIMERASETTLEMANAGER_FINISHORDINARYROUND_OFFSET UNITYSDK_OFFSET(0xDDF9EA0)
#define RPG_CLIENT_CHIMERASETTLEMANAGER_FINISHFINALROUND_OFFSET UNITYSDK_OFFSET(0xDDF97D0)
#define RPG_CLIENT_CHIMERASETTLEMANAGER_EXECUTESETTLECOMMAND_OFFSET UNITYSDK_OFFSET(0xDDF9F40)
#define RPG_CLIENT_CHIMERASETTLEMANAGER_LOCKPERFORMANCE_OFFSET UNITYSDK_OFFSET(0xDDF8E40)
#define RPG_CLIENT_CHIMERASETTLEMANAGER_UNLOCKPERFORMANCE_OFFSET UNITYSDK_OFFSET(0xDDF9F90)
#define RPG_CLIENT_CHIMERASETTLEMANAGER_SETBATTLEEXITTRANSITIONFINISH_OFFSET UNITYSDK_OFFSET(0xDDFA180)
#define RPG_CLIENT_CHIMERASETTLEMANAGER_ISFINISHALLWORK_OFFSET UNITYSDK_OFFSET(0xDDF9390)
#define RPG_CLIENT_CHIMERASETTLEMANAGER_LEAVEBATTLE_B_3_0_OFFSET UNITYSDK_OFFSET(0xDDFA280)
#define RPG_CLIENT_CHIMERASETTLEMANAGER_LEAVEBATTLE_B_3_1_OFFSET UNITYSDK_OFFSET(0xDDFA2F0)
#define RPG_CLIENT_CHIMERASETTLEMANAGER_TRYSETTLEBATTLE_B_4_0_OFFSET UNITYSDK_OFFSET(0xDDFA360)
#define RPG_CLIENT_CHIMERASETTLEMANAGER_TRYSETTLEBATTLE_B_4_1_OFFSET UNITYSDK_OFFSET(0xDDFA3D0)
#define RPG_CLIENT_CHIMERASETTLEMANAGER_SETTLEFINALROUND_B_6_0_OFFSET UNITYSDK_OFFSET(0xDDFA440)
#define RPG_CLIENT_CHIMERASETTLEMANAGER_SETTLEFINALROUND_B_6_1_OFFSET UNITYSDK_OFFSET(0xDDFA4B0)
#define RPG_CLIENT_CHIMERASETTLEMANAGER_SETTLEFINALROUND_B_6_2_OFFSET UNITYSDK_OFFSET(0xDDFA520)
#define RPG_CLIENT_CHIMERASETTLEMANAGER_SETTLEFINALROUND_B_6_3_OFFSET UNITYSDK_OFFSET(0xDDFA590)

namespace RPG::Client {
namespace offsets {
struct ChimeraSettleManager_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66074u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ExitBattleLoadingPromise = 0x10u;
    static constexpr ::std::size_t kField_EvaluationManager = 0x18u;
    static constexpr ::std::size_t kField_CommandMgr = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDDFA270u;
    static constexpr ::std::uintptr_t kRva_Init = 0xDDF71D0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xDDF72C0u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_IsNotEnoughAliveChimera = 0xDDF7380u;
    static constexpr ::std::uintptr_t kRva_LeaveBattle = 0xDDF78B0u;
    static constexpr ::std::uintptr_t kRva_TrySettleBattle = 0xDDF7D00u;
    static constexpr ::std::uintptr_t kRva_m_SettleTutorial = 0xDDF8240u;
    static constexpr ::std::uintptr_t kRva_m_SettleFinalRound = 0xDDF8600u;
    static constexpr ::std::uintptr_t kRva_m_ShowBattleResultDialog = 0xDDF9480u;
    static constexpr ::std::uintptr_t kRva_m_ClearChimeraBattleInstance = 0xDDF98C0u;
    static constexpr ::std::uintptr_t kRva_m_WaitLoadingFinish = 0xDDF9B30u;
    static constexpr ::std::uintptr_t kRva_m_NotifyToMission = 0xDDF9030u;
    static constexpr ::std::uintptr_t kRva_m_ShowTransitionDialog = 0xDDF7B90u;
    static constexpr ::std::uintptr_t kRva_m_UpdateChimeraEnvironment = 0xDDF9B70u;
    static constexpr ::std::uintptr_t kRva_m_HideTransitionDialog = 0xDDF9E30u;
    static constexpr ::std::uintptr_t kRva_m_FinishOrdinaryRound = 0xDDF9EA0u;
    static constexpr ::std::uintptr_t kRva_m_FinishFinalRound = 0xDDF97D0u;
    static constexpr ::std::uintptr_t kRva_m_ExecuteSettleCommand = 0xDDF9F40u;
    static constexpr ::std::uintptr_t kRva_m_LockPerformance = 0xDDF8E40u;
    static constexpr ::std::uintptr_t kRva_m_UnlockPerformance = 0xDDF9F90u;
    static constexpr ::std::uintptr_t kRva_m_SetBattleExitTransitionFinish = 0xDDFA180u;
    static constexpr ::std::uintptr_t kRva_m_IsFinishAllWork = 0xDDF9390u;
    static constexpr ::std::uintptr_t kRva_m_LeaveBattle_b_u_3_0 = 0xDDFA280u;
    static constexpr ::std::uintptr_t kRva_m_LeaveBattle_b_u_3_1 = 0xDDFA2F0u;
    static constexpr ::std::uintptr_t kRva_m_TrySettleBattle_b_u_4_0 = 0xDDFA360u;
    static constexpr ::std::uintptr_t kRva_m_TrySettleBattle_b_u_4_1 = 0xDDFA3D0u;
    static constexpr ::std::uintptr_t kRva_u_u_SettleFinalRound_b_u_6_0 = 0xDDFA440u;
    static constexpr ::std::uintptr_t kRva_u_u_SettleFinalRound_b_u_6_1 = 0xDDFA4B0u;
    static constexpr ::std::uintptr_t kRva_u_u_SettleFinalRound_b_u_6_2 = 0xDDFA520u;
    static constexpr ::std::uintptr_t kRva_u_u_SettleFinalRound_b_u_6_3 = 0xDDFA590u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChimeraSettleManager_TypeDefinitionIndex = 66074u;
#pragma pack(push, 1)
class ChimeraSettleManager : public ::Il2CppObject {
public:
    ::RPG::Client::Promises::Promise* ExitBattleLoadingPromise; // 0x10
    ::RPG::Client::ChimeraEvaluationManager* EvaluationManager; // 0x18
    ::RPG::Client::ChimeraSettleCommandManager* CommandMgr; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDDFA270u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERASETTLEMANAGER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERASETTLEMANAGER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xDDF71D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERASETTLEMANAGER_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERASETTLEMANAGER_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xDDF72C0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERASETTLEMANAGER_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERASETTLEMANAGER_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_IsNotEnoughAliveChimera = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_IsNotEnoughAliveChimera { static constexpr ::std::uintptr_t rva = 0xDDF7380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsNotEnoughAliveChimera"; using Fn = Fn_IsNotEnoughAliveChimera; };
    ::System::Boolean IsNotEnoughAliveChimera(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERASETTLEMANAGER_ISNOTENOUGHALIVECHIMERA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERASETTLEMANAGER_ISNOTENOUGHALIVECHIMERA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LeaveBattle = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LeaveBattle { static constexpr ::std::uintptr_t rva = 0xDDF78B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LeaveBattle"; using Fn = Fn_LeaveBattle; };
    ::System::Void LeaveBattle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERASETTLEMANAGER_LEAVEBATTLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERASETTLEMANAGER_LEAVEBATTLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_TrySettleBattle = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_TrySettleBattle { static constexpr ::std::uintptr_t rva = 0xDDF7D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TrySettleBattle"; using Fn = Fn_TrySettleBattle; };
    ::System::Void TrySettleBattle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERASETTLEMANAGER_TRYSETTLEBATTLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERASETTLEMANAGER_TRYSETTLEBATTLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SettleTutorial = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SettleTutorial { static constexpr ::std::uintptr_t rva = 0xDDF8240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SettleTutorial"; using Fn = Fn_m_SettleTutorial; };
    ::System::Void m_SettleTutorial(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERASETTLEMANAGER_SETTLETUTORIAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERASETTLEMANAGER_SETTLETUTORIAL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SettleFinalRound = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SettleFinalRound { static constexpr ::std::uintptr_t rva = 0xDDF8600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SettleFinalRound"; using Fn = Fn_m_SettleFinalRound; };
    ::System::Void m_SettleFinalRound(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERASETTLEMANAGER_SETTLEFINALROUND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERASETTLEMANAGER_SETTLEFINALROUND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ShowBattleResultDialog = ::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*);
    struct Hook_m_ShowBattleResultDialog { static constexpr ::std::uintptr_t rva = 0xDDF9480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ShowBattleResultDialog"; using Fn = Fn_m_ShowBattleResultDialog; };
    ::RPG::Client::Promises::IPromise* m_ShowBattleResultDialog(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERASETTLEMANAGER_SHOWBATTLERESULTDIALOG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERASETTLEMANAGER_SHOWBATTLERESULTDIALOG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ClearChimeraBattleInstance = ::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*);
    struct Hook_m_ClearChimeraBattleInstance { static constexpr ::std::uintptr_t rva = 0xDDF98C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ClearChimeraBattleInstance"; using Fn = Fn_m_ClearChimeraBattleInstance; };
    ::RPG::Client::Promises::IPromise* m_ClearChimeraBattleInstance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERASETTLEMANAGER_CLEARCHIMERABATTLEINSTANCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERASETTLEMANAGER_CLEARCHIMERABATTLEINSTANCE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_WaitLoadingFinish = ::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*);
    struct Hook_m_WaitLoadingFinish { static constexpr ::std::uintptr_t rva = 0xDDF9B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_WaitLoadingFinish"; using Fn = Fn_m_WaitLoadingFinish; };
    ::RPG::Client::Promises::IPromise* m_WaitLoadingFinish(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERASETTLEMANAGER_WAITLOADINGFINISH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERASETTLEMANAGER_WAITLOADINGFINISH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_NotifyToMission = ::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*);
    struct Hook_m_NotifyToMission { static constexpr ::std::uintptr_t rva = 0xDDF9030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_NotifyToMission"; using Fn = Fn_m_NotifyToMission; };
    ::RPG::Client::Promises::IPromise* m_NotifyToMission(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERASETTLEMANAGER_NOTIFYTOMISSION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERASETTLEMANAGER_NOTIFYTOMISSION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ShowTransitionDialog = ::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*);
    struct Hook_m_ShowTransitionDialog { static constexpr ::std::uintptr_t rva = 0xDDF7B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ShowTransitionDialog"; using Fn = Fn_m_ShowTransitionDialog; };
    ::RPG::Client::Promises::IPromise* m_ShowTransitionDialog(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERASETTLEMANAGER_SHOWTRANSITIONDIALOG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERASETTLEMANAGER_SHOWTRANSITIONDIALOG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_UpdateChimeraEnvironment = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_UpdateChimeraEnvironment { static constexpr ::std::uintptr_t rva = 0xDDF9B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UpdateChimeraEnvironment"; using Fn = Fn_m_UpdateChimeraEnvironment; };
    ::System::Void m_UpdateChimeraEnvironment(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERASETTLEMANAGER_UPDATECHIMERAENVIRONMENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERASETTLEMANAGER_UPDATECHIMERAENVIRONMENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_HideTransitionDialog = ::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*);
    struct Hook_m_HideTransitionDialog { static constexpr ::std::uintptr_t rva = 0xDDF9E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_HideTransitionDialog"; using Fn = Fn_m_HideTransitionDialog; };
    ::RPG::Client::Promises::IPromise* m_HideTransitionDialog(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERASETTLEMANAGER_HIDETRANSITIONDIALOG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERASETTLEMANAGER_HIDETRANSITIONDIALOG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_FinishOrdinaryRound = ::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*);
    struct Hook_m_FinishOrdinaryRound { static constexpr ::std::uintptr_t rva = 0xDDF9EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_FinishOrdinaryRound"; using Fn = Fn_m_FinishOrdinaryRound; };
    ::RPG::Client::Promises::IPromise* m_FinishOrdinaryRound(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERASETTLEMANAGER_FINISHORDINARYROUND_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERASETTLEMANAGER_FINISHORDINARYROUND_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_FinishFinalRound = ::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*);
    struct Hook_m_FinishFinalRound { static constexpr ::std::uintptr_t rva = 0xDDF97D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_FinishFinalRound"; using Fn = Fn_m_FinishFinalRound; };
    ::RPG::Client::Promises::IPromise* m_FinishFinalRound(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERASETTLEMANAGER_FINISHFINALROUND_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERASETTLEMANAGER_FINISHFINALROUND_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ExecuteSettleCommand = ::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*);
    struct Hook_m_ExecuteSettleCommand { static constexpr ::std::uintptr_t rva = 0xDDF9F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ExecuteSettleCommand"; using Fn = Fn_m_ExecuteSettleCommand; };
    ::RPG::Client::Promises::IPromise* m_ExecuteSettleCommand(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERASETTLEMANAGER_EXECUTESETTLECOMMAND_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERASETTLEMANAGER_EXECUTESETTLECOMMAND_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_LockPerformance = ::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*);
    struct Hook_m_LockPerformance { static constexpr ::std::uintptr_t rva = 0xDDF8E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_LockPerformance"; using Fn = Fn_m_LockPerformance; };
    ::RPG::Client::Promises::IPromise* m_LockPerformance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERASETTLEMANAGER_LOCKPERFORMANCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERASETTLEMANAGER_LOCKPERFORMANCE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_UnlockPerformance = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_UnlockPerformance { static constexpr ::std::uintptr_t rva = 0xDDF9F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UnlockPerformance"; using Fn = Fn_m_UnlockPerformance; };
    ::System::Void m_UnlockPerformance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERASETTLEMANAGER_UNLOCKPERFORMANCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERASETTLEMANAGER_UNLOCKPERFORMANCE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SetBattleExitTransitionFinish = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SetBattleExitTransitionFinish { static constexpr ::std::uintptr_t rva = 0xDDFA180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetBattleExitTransitionFinish"; using Fn = Fn_m_SetBattleExitTransitionFinish; };
    ::System::Void m_SetBattleExitTransitionFinish(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERASETTLEMANAGER_SETBATTLEEXITTRANSITIONFINISH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERASETTLEMANAGER_SETBATTLEEXITTRANSITIONFINISH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_IsFinishAllWork = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_IsFinishAllWork { static constexpr ::std::uintptr_t rva = 0xDDF9390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsFinishAllWork"; using Fn = Fn_m_IsFinishAllWork; };
    ::System::Boolean m_IsFinishAllWork(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERASETTLEMANAGER_ISFINISHALLWORK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERASETTLEMANAGER_ISFINISHALLWORK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_LeaveBattle_b_u_3_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_LeaveBattle_b_u_3_0 { static constexpr ::std::uintptr_t rva = 0xDDFA280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<LeaveBattle>b__3_0"; using Fn = Fn_m_LeaveBattle_b_u_3_0; };
    ::System::Void m_LeaveBattle_b_u_3_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERASETTLEMANAGER_LEAVEBATTLE_B_3_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERASETTLEMANAGER_LEAVEBATTLE_B_3_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_LeaveBattle_b_u_3_1 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_LeaveBattle_b_u_3_1 { static constexpr ::std::uintptr_t rva = 0xDDFA2F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<LeaveBattle>b__3_1"; using Fn = Fn_m_LeaveBattle_b_u_3_1; };
    ::System::Void m_LeaveBattle_b_u_3_1(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERASETTLEMANAGER_LEAVEBATTLE_B_3_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERASETTLEMANAGER_LEAVEBATTLE_B_3_1_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_TrySettleBattle_b_u_4_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_TrySettleBattle_b_u_4_0 { static constexpr ::std::uintptr_t rva = 0xDDFA360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<TrySettleBattle>b__4_0"; using Fn = Fn_m_TrySettleBattle_b_u_4_0; };
    ::System::Void m_TrySettleBattle_b_u_4_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERASETTLEMANAGER_TRYSETTLEBATTLE_B_4_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERASETTLEMANAGER_TRYSETTLEBATTLE_B_4_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_TrySettleBattle_b_u_4_1 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_TrySettleBattle_b_u_4_1 { static constexpr ::std::uintptr_t rva = 0xDDFA3D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<TrySettleBattle>b__4_1"; using Fn = Fn_m_TrySettleBattle_b_u_4_1; };
    ::System::Void m_TrySettleBattle_b_u_4_1(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERASETTLEMANAGER_TRYSETTLEBATTLE_B_4_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERASETTLEMANAGER_TRYSETTLEBATTLE_B_4_1_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_SettleFinalRound_b_u_6_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_SettleFinalRound_b_u_6_0 { static constexpr ::std::uintptr_t rva = 0xDDFA440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_SettleFinalRound>b__6_0"; using Fn = Fn_u_u_SettleFinalRound_b_u_6_0; };
    ::System::Void u_u_SettleFinalRound_b_u_6_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERASETTLEMANAGER_SETTLEFINALROUND_B_6_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERASETTLEMANAGER_SETTLEFINALROUND_B_6_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_SettleFinalRound_b_u_6_1 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_SettleFinalRound_b_u_6_1 { static constexpr ::std::uintptr_t rva = 0xDDFA4B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_SettleFinalRound>b__6_1"; using Fn = Fn_u_u_SettleFinalRound_b_u_6_1; };
    ::System::Void u_u_SettleFinalRound_b_u_6_1(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERASETTLEMANAGER_SETTLEFINALROUND_B_6_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERASETTLEMANAGER_SETTLEFINALROUND_B_6_1_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_SettleFinalRound_b_u_6_2 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_SettleFinalRound_b_u_6_2 { static constexpr ::std::uintptr_t rva = 0xDDFA520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_SettleFinalRound>b__6_2"; using Fn = Fn_u_u_SettleFinalRound_b_u_6_2; };
    ::System::Void u_u_SettleFinalRound_b_u_6_2(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERASETTLEMANAGER_SETTLEFINALROUND_B_6_2_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERASETTLEMANAGER_SETTLEFINALROUND_B_6_2_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_SettleFinalRound_b_u_6_3 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_SettleFinalRound_b_u_6_3 { static constexpr ::std::uintptr_t rva = 0xDDFA590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_SettleFinalRound>b__6_3"; using Fn = Fn_u_u_SettleFinalRound_b_u_6_3; };
    ::System::Void u_u_SettleFinalRound_b_u_6_3(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERASETTLEMANAGER_SETTLEFINALROUND_B_6_3_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERASETTLEMANAGER_SETTLEFINALROUND_B_6_3_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChimeraSettleManager) == 0x28, "ChimeraSettleManager size mismatch");
static_assert(offsetof(ChimeraSettleManager, ExitBattleLoadingPromise) == 0x10, "ChimeraSettleManager.ExitBattleLoadingPromise offset mismatch");
static_assert(offsetof(ChimeraSettleManager, EvaluationManager) == 0x18, "ChimeraSettleManager.EvaluationManager offset mismatch");
static_assert(offsetof(ChimeraSettleManager, CommandMgr) == 0x20, "ChimeraSettleManager.CommandMgr offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
