#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_MAZECHALLENGESYSTEM_CTOR_OFFSET UNITYSDK_OFFSET(0xE9F5DA0)
#define RPG_CLIENT_MAZECHALLENGESYSTEM_CCTOR_OFFSET UNITYSDK_OFFSET(0xE9F9620)
#define RPG_CLIENT_MAZECHALLENGESYSTEM_INIT_OFFSET UNITYSDK_OFFSET(0xE9F6230)
#define RPG_CLIENT_MAZECHALLENGESYSTEM_DISPOSE_OFFSET UNITYSDK_OFFSET(0xE9F63A0)
#define RPG_CLIENT_MAZECHALLENGESYSTEM_CREATEMAZECHALLENGE_OFFSET UNITYSDK_OFFSET(0xE9F69B0)
#define RPG_CLIENT_MAZECHALLENGESYSTEM_SETMAZECHALLENGECALLBACK_OFFSET UNITYSDK_OFFSET(0xE9F6E60)
#define RPG_CLIENT_MAZECHALLENGESYSTEM_ONUICHALLENGEENTER_OFFSET UNITYSDK_OFFSET(0xE9F7670)
#define RPG_CLIENT_MAZECHALLENGESYSTEM_CANCELMAZEPUZZLECHALLENGE_OFFSET UNITYSDK_OFFSET(0xE9F7800)
#define RPG_CLIENT_MAZECHALLENGESYSTEM_CANCELMAZEPUZZLECHALLENGE_OFFSET_2 UNITYSDK_OFFSET(0xE9F7880)
#define RPG_CLIENT_MAZECHALLENGESYSTEM_FAILMAZEPUZZLECHALLENGE_OFFSET UNITYSDK_OFFSET(0xE9F7BE0)
#define RPG_CLIENT_MAZECHALLENGESYSTEM_FINISHMAZEPUZZLECHALLENGE_OFFSET UNITYSDK_OFFSET(0xE9F7D60)
#define RPG_CLIENT_MAZECHALLENGESYSTEM_PREPAREFINISHMAZEPUZZLECHALLENGE_OFFSET UNITYSDK_OFFSET(0xE9F7EA0)
#define RPG_CLIENT_MAZECHALLENGESYSTEM_WAITPREPAREENDMAZEPUZZLECHALLENGE_OFFSET UNITYSDK_OFFSET(0xE9F7FB0)
#define RPG_CLIENT_MAZECHALLENGESYSTEM_SETMAZEPUZZLECHALLENGEREMAINSTEP_OFFSET UNITYSDK_OFFSET(0xE9F8080)
#define RPG_CLIENT_MAZECHALLENGESYSTEM_ADDMAZEPUZZLECHALLENGEFINPARAMLISTFINISH_OFFSET UNITYSDK_OFFSET(0xE9F81A0)
#define RPG_CLIENT_MAZECHALLENGESYSTEM_SETMAZEPUZZLECHALLENGEFINPARAMLISTFINISH_OFFSET UNITYSDK_OFFSET(0xE9F82C0)
#define RPG_CLIENT_MAZECHALLENGESYSTEM_GETMAZEPUZZLECHALLENGE_OFFSET UNITYSDK_OFFSET(0xE9F79D0)
#define RPG_CLIENT_MAZECHALLENGESYSTEM_TICK_OFFSET UNITYSDK_OFFSET(0xE9F83E0)
#define RPG_CLIENT_MAZECHALLENGESYSTEM_SOLVECALLBACK_OFFSET UNITYSDK_OFFSET(0xE9F8F10)
#define RPG_CLIENT_MAZECHALLENGESYSTEM_GET_TIMERLOCK_OFFSET UNITYSDK_OFFSET(0xE9F93F0)
#define RPG_CLIENT_MAZECHALLENGESYSTEM_SET_TIMERLOCK_OFFSET UNITYSDK_OFFSET(0xE9F9400)
#define RPG_CLIENT_MAZECHALLENGESYSTEM_GET_CURRENTEVENTDICTIONARY_OFFSET UNITYSDK_OFFSET(0xE9F9410)
#define RPG_CLIENT_MAZECHALLENGESYSTEM_REGEVENT_OFFSET UNITYSDK_OFFSET(0xE9F6280)
#define RPG_CLIENT_MAZECHALLENGESYSTEM_UNREGEVENT_OFFSET UNITYSDK_OFFSET(0xE9F6670)
#define RPG_CLIENT_MAZECHALLENGESYSTEM_ONSPECIALUICLOSE_OFFSET UNITYSDK_OFFSET(0xE9F9420)
#define RPG_CLIENT_MAZECHALLENGESYSTEM_ONCHALLENGERESET_OFFSET UNITYSDK_OFFSET(0xE9F94A0)
#define RPG_CLIENT_MAZECHALLENGESYSTEM_ONCHALLENGECANCEL_OFFSET UNITYSDK_OFFSET(0xE9F95C0)
#define RPG_CLIENT_MAZECHALLENGESYSTEM_REMOVECHALLENGE_OFFSET UNITYSDK_OFFSET(0xE9F7A60)
#define RPG_CLIENT_MAZECHALLENGESYSTEM_CLEAREXECUTER_OFFSET UNITYSDK_OFFSET(0xE9F6790)

namespace RPG::Client {
namespace offsets {
struct MazeChallengeSystem_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63444u;
    static constexpr ::std::size_t kSize = 0x88u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_CachedRemovingMazeChallenge = 0x10u;
    static constexpr ::std::size_t kField_m_FinishAndDeleteList = 0x18u;
    static constexpr ::std::size_t kField_m_OwnerWorldRef = 0x20u;
    static constexpr ::std::size_t kField_m_CurrentPropCmpt = 0x28u;
    static constexpr ::std::size_t kField_m_OnWaitPrepareEndExecuter = 0x30u;
    static constexpr ::std::size_t kField_m_CurrentMazeChallengeDict = 0x38u;
    static constexpr ::std::size_t kField_m_FailIdList = 0x40u;
    static constexpr ::std::size_t kField_m_AdventurePhaseRef = 0x48u;
    static constexpr ::std::size_t kField_m_OnCancelExecuter = 0x50u;
    static constexpr ::std::size_t kField_m_SuccIdList = 0x58u;
    static constexpr ::std::size_t kField_m_OnFailExecuter = 0x60u;
    static constexpr ::std::size_t kField_m_OnUIEnterExecuter = 0x68u;
    static constexpr ::std::size_t kField_m_OnResetExecuter = 0x70u;
    static constexpr ::std::size_t kField_m_UIController = 0x78u;
    static constexpr ::std::size_t kField_m_TimerLock = 0x80u;
    static constexpr ::std::uint32_t kStatic_m_DeleteList = 0x5AE20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE9F5DA0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xE9F9620u;
    static constexpr ::std::uintptr_t kRva_Init = 0xE9F6230u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xE9F63A0u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_CreateMazeChallenge = 0xE9F69B0u;
    static constexpr ::std::uintptr_t kRva_SetMazeChallengeCallback = 0xE9F6E60u;
    static constexpr ::std::uintptr_t kRva_m_OnUIChallengeEnter = 0xE9F7670u;
    static constexpr ::std::uintptr_t kRva_CancelMazePuzzleChallenge = 0xE9F7800u;
    static constexpr ::std::uintptr_t kRva_m_CancelMazePuzzleChallenge = 0xE9F7880u;
    static constexpr ::std::uintptr_t kRva_FailMazePuzzleChallenge = 0xE9F7BE0u;
    static constexpr ::std::uintptr_t kRva_FinishMazePuzzleChallenge = 0xE9F7D60u;
    static constexpr ::std::uintptr_t kRva_PrepareFinishMazePuzzleChallenge = 0xE9F7EA0u;
    static constexpr ::std::uintptr_t kRva_WaitPrepareEndMazePuzzleChallenge = 0xE9F7FB0u;
    static constexpr ::std::uintptr_t kRva_SetMazePuzzleChallengeRemainStep = 0xE9F8080u;
    static constexpr ::std::uintptr_t kRva_AddMazePuzzleChallengeFinParamListFinish = 0xE9F81A0u;
    static constexpr ::std::uintptr_t kRva_SetMazePuzzleChallengeFinParamListFinish = 0xE9F82C0u;
    static constexpr ::std::uintptr_t kRva_GetMazePuzzleChallenge = 0xE9F79D0u;
    static constexpr ::std::uintptr_t kRva_Tick = 0xE9F83E0u;
    static constexpr ::std::uintptr_t kRva_SolveCallback = 0xE9F8F10u;
    static constexpr ::std::uintptr_t kRva_get_TimerLock = 0xE9F93F0u;
    static constexpr ::std::uintptr_t kRva_set_TimerLock = 0xE9F9400u;
    static constexpr ::std::uintptr_t kRva_get_CurrentEventDictionary = 0xE9F9410u;
    static constexpr ::std::uintptr_t kRva_m_RegEvent = 0xE9F6280u;
    static constexpr ::std::uintptr_t kRva_m_UnRegEvent = 0xE9F6670u;
    static constexpr ::std::uintptr_t kRva_m_OnSpecialUIClose = 0xE9F9420u;
    static constexpr ::std::uintptr_t kRva_m_OnChallengeReset = 0xE9F94A0u;
    static constexpr ::std::uintptr_t kRva_m_OnChallengeCancel = 0xE9F95C0u;
    static constexpr ::std::uintptr_t kRva_RemoveChallenge = 0xE9F7A60u;
    static constexpr ::std::uintptr_t kRva_ClearExecuter = 0xE9F6790u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MazeChallengeSystem_TypeDefinitionIndex = 63444u;
#pragma pack(push, 1)
class MazeChallengeSystem : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass3_0 = ::RPG::Client::MazeChallengeSystem__u_u_c_u_DisplayClass3_0;
    ::Il2CppList<::System::UInt32>* m_CachedRemovingMazeChallenge; // 0x10
    ::Il2CppList<::KDJNAAOFMMJ*>* m_FinishAndDeleteList; // 0x18
    ::RPG::GameCore::GameWorld* m_OwnerWorldRef; // 0x20
    ::Il2CppDictionary<::System::UInt32, ::RPG::GameCore::PropComponent*>* m_CurrentPropCmpt; // 0x28
    ::Il2CppDictionary<::System::UInt32, ::KDJNAAOFMMJ*>* m_OnWaitPrepareEndExecuter; // 0x30
    ::Il2CppDictionary<::System::UInt32, ::RPG::Client::MazeChallengeData*>* m_CurrentMazeChallengeDict; // 0x38
    ::Il2CppList<::System::UInt32>* m_FailIdList; // 0x40
    ::RPG::Client::AdventurePhase* m_AdventurePhaseRef; // 0x48
    ::Il2CppDictionary<::System::UInt32, ::KDJNAAOFMMJ*>* m_OnCancelExecuter; // 0x50
    ::Il2CppList<::System::UInt32>* m_SuccIdList; // 0x58
    ::Il2CppDictionary<::System::UInt32, ::KDJNAAOFMMJ*>* m_OnFailExecuter; // 0x60
    ::Il2CppDictionary<::System::UInt32, ::KDJNAAOFMMJ*>* m_OnUIEnterExecuter; // 0x68
    ::Il2CppDictionary<::System::UInt32, ::KDJNAAOFMMJ*>* m_OnResetExecuter; // 0x70
    ::RPG::Client::LuaUIController* m_UIController; // 0x78
    ::System::Boolean m_TimerLock; // 0x80
    ::std::uint8_t _tail_pad_0x81[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppList<::System::UInt32>** StaticGet_m_DeleteList() noexcept {
        return reinterpret_cast<::Il2CppList<::System::UInt32>**>(::Il2CppClass::GetStaticFieldFromIndex(MazeChallengeSystem_TypeDefinitionIndex, 0x5AE20u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::AdventurePhase*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE9F5DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::AdventurePhase* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAZECHALLENGESYSTEM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::AdventurePhase*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAZECHALLENGESYSTEM_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xE9F9620u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAZECHALLENGESYSTEM_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAZECHALLENGESYSTEM_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xE9F6230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAZECHALLENGESYSTEM_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAZECHALLENGESYSTEM_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xE9F63A0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAZECHALLENGESYSTEM_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAZECHALLENGESYSTEM_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_CreateMazeChallenge = ::System::Void (*)(void*, ::System::UInt32, ::RPG::GameCore::PropComponent*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_CreateMazeChallenge { static constexpr ::std::uintptr_t rva = 0xE9F69B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateMazeChallenge"; using Fn = Fn_CreateMazeChallenge; };
    ::System::Void CreateMazeChallenge(::System::UInt32 a1, ::RPG::GameCore::PropComponent* a2, ::System::UInt32 a3, ::System::UInt32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAZECHALLENGESYSTEM_CREATEMAZECHALLENGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::RPG::GameCore::PropComponent*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAZECHALLENGESYSTEM_CREATEMAZECHALLENGE_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_SetMazeChallengeCallback = ::System::Void (*)(void*, ::System::UInt32, ::RPG::GameCore::TaskContext*, ::Il2CppArray<::RPG::GameCore::TaskConfig*>*, ::Il2CppArray<::RPG::GameCore::TaskConfig*>*, ::Il2CppArray<::RPG::GameCore::TaskConfig*>*, ::Il2CppArray<::RPG::GameCore::TaskConfig*>*, ::Il2CppArray<::RPG::GameCore::TaskConfig*>*, const ::MethodInfo*);
    struct Hook_SetMazeChallengeCallback { static constexpr ::std::uintptr_t rva = 0xE9F6E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetMazeChallengeCallback"; using Fn = Fn_SetMazeChallengeCallback; };
    ::System::Void SetMazeChallengeCallback(::System::UInt32 a1, ::RPG::GameCore::TaskContext* a2, ::Il2CppArray<::RPG::GameCore::TaskConfig*>* a3, ::Il2CppArray<::RPG::GameCore::TaskConfig*>* a4, ::Il2CppArray<::RPG::GameCore::TaskConfig*>* a5, ::Il2CppArray<::RPG::GameCore::TaskConfig*>* a6, ::Il2CppArray<::RPG::GameCore::TaskConfig*>* a7, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAZECHALLENGESYSTEM_SETMAZECHALLENGECALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::RPG::GameCore::TaskContext*, ::Il2CppArray<::RPG::GameCore::TaskConfig*>*, ::Il2CppArray<::RPG::GameCore::TaskConfig*>*, ::Il2CppArray<::RPG::GameCore::TaskConfig*>*, ::Il2CppArray<::RPG::GameCore::TaskConfig*>*, ::Il2CppArray<::RPG::GameCore::TaskConfig*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAZECHALLENGESYSTEM_SETMAZECHALLENGECALLBACK_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, sdk_method_info);
    }
    using Fn_m_OnUIChallengeEnter = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_OnUIChallengeEnter { static constexpr ::std::uintptr_t rva = 0xE9F7670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnUIChallengeEnter"; using Fn = Fn_m_OnUIChallengeEnter; };
    ::System::Void m_OnUIChallengeEnter(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAZECHALLENGESYSTEM_ONUICHALLENGEENTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAZECHALLENGESYSTEM_ONUICHALLENGEENTER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CancelMazePuzzleChallenge = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_CancelMazePuzzleChallenge { static constexpr ::std::uintptr_t rva = 0xE9F7800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CancelMazePuzzleChallenge"; using Fn = Fn_CancelMazePuzzleChallenge; };
    ::System::Void CancelMazePuzzleChallenge(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAZECHALLENGESYSTEM_CANCELMAZEPUZZLECHALLENGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAZECHALLENGESYSTEM_CANCELMAZEPUZZLECHALLENGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_CancelMazePuzzleChallenge = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_CancelMazePuzzleChallenge { static constexpr ::std::uintptr_t rva = 0xE9F7880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CancelMazePuzzleChallenge"; using Fn = Fn_m_CancelMazePuzzleChallenge; };
    ::System::Void m_CancelMazePuzzleChallenge(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAZECHALLENGESYSTEM_CANCELMAZEPUZZLECHALLENGE_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAZECHALLENGESYSTEM_CANCELMAZEPUZZLECHALLENGE_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FailMazePuzzleChallenge = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_FailMazePuzzleChallenge { static constexpr ::std::uintptr_t rva = 0xE9F7BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FailMazePuzzleChallenge"; using Fn = Fn_FailMazePuzzleChallenge; };
    ::System::Void FailMazePuzzleChallenge(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAZECHALLENGESYSTEM_FAILMAZEPUZZLECHALLENGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAZECHALLENGESYSTEM_FAILMAZEPUZZLECHALLENGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FinishMazePuzzleChallenge = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_FinishMazePuzzleChallenge { static constexpr ::std::uintptr_t rva = 0xE9F7D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FinishMazePuzzleChallenge"; using Fn = Fn_FinishMazePuzzleChallenge; };
    ::System::Void FinishMazePuzzleChallenge(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAZECHALLENGESYSTEM_FINISHMAZEPUZZLECHALLENGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAZECHALLENGESYSTEM_FINISHMAZEPUZZLECHALLENGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PrepareFinishMazePuzzleChallenge = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_PrepareFinishMazePuzzleChallenge { static constexpr ::std::uintptr_t rva = 0xE9F7EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PrepareFinishMazePuzzleChallenge"; using Fn = Fn_PrepareFinishMazePuzzleChallenge; };
    ::System::Void PrepareFinishMazePuzzleChallenge(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAZECHALLENGESYSTEM_PREPAREFINISHMAZEPUZZLECHALLENGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAZECHALLENGESYSTEM_PREPAREFINISHMAZEPUZZLECHALLENGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_WaitPrepareEndMazePuzzleChallenge = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_WaitPrepareEndMazePuzzleChallenge { static constexpr ::std::uintptr_t rva = 0xE9F7FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "WaitPrepareEndMazePuzzleChallenge"; using Fn = Fn_WaitPrepareEndMazePuzzleChallenge; };
    ::System::Void WaitPrepareEndMazePuzzleChallenge(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAZECHALLENGESYSTEM_WAITPREPAREENDMAZEPUZZLECHALLENGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAZECHALLENGESYSTEM_WAITPREPAREENDMAZEPUZZLECHALLENGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetMazePuzzleChallengeRemainStep = ::System::Void (*)(void*, ::System::UInt32, ::System::Int32, const ::MethodInfo*);
    struct Hook_SetMazePuzzleChallengeRemainStep { static constexpr ::std::uintptr_t rva = 0xE9F8080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetMazePuzzleChallengeRemainStep"; using Fn = Fn_SetMazePuzzleChallengeRemainStep; };
    ::System::Void SetMazePuzzleChallengeRemainStep(::System::UInt32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAZECHALLENGESYSTEM_SETMAZEPUZZLECHALLENGEREMAINSTEP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAZECHALLENGESYSTEM_SETMAZEPUZZLECHALLENGEREMAINSTEP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_AddMazePuzzleChallengeFinParamListFinish = ::System::Void (*)(void*, ::System::UInt32, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_AddMazePuzzleChallengeFinParamListFinish { static constexpr ::std::uintptr_t rva = 0xE9F81A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddMazePuzzleChallengeFinParamListFinish"; using Fn = Fn_AddMazePuzzleChallengeFinParamListFinish; };
    ::System::Void AddMazePuzzleChallengeFinParamListFinish(::System::UInt32 a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAZECHALLENGESYSTEM_ADDMAZEPUZZLECHALLENGEFINPARAMLISTFINISH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAZECHALLENGESYSTEM_ADDMAZEPUZZLECHALLENGEFINPARAMLISTFINISH_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_SetMazePuzzleChallengeFinParamListFinish = ::System::Void (*)(void*, ::System::UInt32, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_SetMazePuzzleChallengeFinParamListFinish { static constexpr ::std::uintptr_t rva = 0xE9F82C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetMazePuzzleChallengeFinParamListFinish"; using Fn = Fn_SetMazePuzzleChallengeFinParamListFinish; };
    ::System::Void SetMazePuzzleChallengeFinParamListFinish(::System::UInt32 a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAZECHALLENGESYSTEM_SETMAZEPUZZLECHALLENGEFINPARAMLISTFINISH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAZECHALLENGESYSTEM_SETMAZEPUZZLECHALLENGEFINPARAMLISTFINISH_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_GetMazePuzzleChallenge = ::RPG::Client::MazeChallengeData* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetMazePuzzleChallenge { static constexpr ::std::uintptr_t rva = 0xE9F79D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMazePuzzleChallenge"; using Fn = Fn_GetMazePuzzleChallenge; };
    ::RPG::Client::MazeChallengeData* GetMazePuzzleChallenge(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAZECHALLENGESYSTEM_GETMAZEPUZZLECHALLENGE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MazeChallengeData* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAZECHALLENGESYSTEM_GETMAZEPUZZLECHALLENGE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xE9F83E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAZECHALLENGESYSTEM_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAZECHALLENGESYSTEM_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SolveCallback = ::System::Void (*)(void*, ::Il2CppDictionary<::System::UInt32, ::KDJNAAOFMMJ*>**, ::System::Single, const ::MethodInfo*);
    struct Hook_SolveCallback { static constexpr ::std::uintptr_t rva = 0xE9F8F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SolveCallback"; using Fn = Fn_SolveCallback; };
    ::System::Void SolveCallback(::Il2CppDictionary<::System::UInt32, ::KDJNAAOFMMJ*>** a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAZECHALLENGESYSTEM_SOLVECALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppDictionary<::System::UInt32, ::KDJNAAOFMMJ*>**, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAZECHALLENGESYSTEM_SOLVECALLBACK_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_TimerLock = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_TimerLock { static constexpr ::std::uintptr_t rva = 0xE9F93F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TimerLock"; using Fn = Fn_get_TimerLock; };
    ::System::Boolean get_TimerLock(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAZECHALLENGESYSTEM_GET_TIMERLOCK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAZECHALLENGESYSTEM_GET_TIMERLOCK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TimerLock = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_TimerLock { static constexpr ::std::uintptr_t rva = 0xE9F9400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TimerLock"; using Fn = Fn_set_TimerLock; };
    ::System::Void set_TimerLock(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAZECHALLENGESYSTEM_SET_TIMERLOCK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAZECHALLENGESYSTEM_SET_TIMERLOCK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CurrentEventDictionary = ::Il2CppDictionary<::System::UInt32, ::RPG::Client::MazeChallengeData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrentEventDictionary { static constexpr ::std::uintptr_t rva = 0xE9F9410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurrentEventDictionary"; using Fn = Fn_get_CurrentEventDictionary; };
    ::Il2CppDictionary<::System::UInt32, ::RPG::Client::MazeChallengeData*>* get_CurrentEventDictionary(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAZECHALLENGESYSTEM_GET_CURRENTEVENTDICTIONARY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::System::UInt32, ::RPG::Client::MazeChallengeData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAZECHALLENGESYSTEM_GET_CURRENTEVENTDICTIONARY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RegEvent = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RegEvent { static constexpr ::std::uintptr_t rva = 0xE9F6280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RegEvent"; using Fn = Fn_m_RegEvent; };
    ::System::Void m_RegEvent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAZECHALLENGESYSTEM_REGEVENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAZECHALLENGESYSTEM_REGEVENT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_UnRegEvent = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_UnRegEvent { static constexpr ::std::uintptr_t rva = 0xE9F6670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UnRegEvent"; using Fn = Fn_m_UnRegEvent; };
    ::System::Void m_UnRegEvent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAZECHALLENGESYSTEM_UNREGEVENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAZECHALLENGESYSTEM_UNREGEVENT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnSpecialUIClose = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnSpecialUIClose { static constexpr ::std::uintptr_t rva = 0xE9F9420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnSpecialUIClose"; using Fn = Fn_m_OnSpecialUIClose; };
    ::System::Void m_OnSpecialUIClose(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAZECHALLENGESYSTEM_ONSPECIALUICLOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAZECHALLENGESYSTEM_ONSPECIALUICLOSE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnChallengeReset = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnChallengeReset { static constexpr ::std::uintptr_t rva = 0xE9F94A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnChallengeReset"; using Fn = Fn_m_OnChallengeReset; };
    ::System::Void m_OnChallengeReset(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAZECHALLENGESYSTEM_ONCHALLENGERESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAZECHALLENGESYSTEM_ONCHALLENGERESET_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnChallengeCancel = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnChallengeCancel { static constexpr ::std::uintptr_t rva = 0xE9F95C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnChallengeCancel"; using Fn = Fn_m_OnChallengeCancel; };
    ::System::Void m_OnChallengeCancel(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAZECHALLENGESYSTEM_ONCHALLENGECANCEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAZECHALLENGESYSTEM_ONCHALLENGECANCEL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RemoveChallenge = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_RemoveChallenge { static constexpr ::std::uintptr_t rva = 0xE9F7A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RemoveChallenge"; using Fn = Fn_RemoveChallenge; };
    ::System::Void RemoveChallenge(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAZECHALLENGESYSTEM_REMOVECHALLENGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAZECHALLENGESYSTEM_REMOVECHALLENGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ClearExecuter = ::System::Void (*)(void*, ::Il2CppDictionary<::System::UInt32, ::KDJNAAOFMMJ*>**, const ::MethodInfo*);
    struct Hook_ClearExecuter { static constexpr ::std::uintptr_t rva = 0xE9F6790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearExecuter"; using Fn = Fn_ClearExecuter; };
    ::System::Void ClearExecuter(::Il2CppDictionary<::System::UInt32, ::KDJNAAOFMMJ*>** a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAZECHALLENGESYSTEM_CLEAREXECUTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppDictionary<::System::UInt32, ::KDJNAAOFMMJ*>**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAZECHALLENGESYSTEM_CLEAREXECUTER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MazeChallengeSystem) == 0x88, "MazeChallengeSystem size mismatch");
static_assert(offsetof(MazeChallengeSystem, m_CachedRemovingMazeChallenge) == 0x10, "MazeChallengeSystem.m_CachedRemovingMazeChallenge offset mismatch");
static_assert(offsetof(MazeChallengeSystem, m_FinishAndDeleteList) == 0x18, "MazeChallengeSystem.m_FinishAndDeleteList offset mismatch");
static_assert(offsetof(MazeChallengeSystem, m_OwnerWorldRef) == 0x20, "MazeChallengeSystem.m_OwnerWorldRef offset mismatch");
static_assert(offsetof(MazeChallengeSystem, m_CurrentPropCmpt) == 0x28, "MazeChallengeSystem.m_CurrentPropCmpt offset mismatch");
static_assert(offsetof(MazeChallengeSystem, m_OnWaitPrepareEndExecuter) == 0x30, "MazeChallengeSystem.m_OnWaitPrepareEndExecuter offset mismatch");
static_assert(offsetof(MazeChallengeSystem, m_CurrentMazeChallengeDict) == 0x38, "MazeChallengeSystem.m_CurrentMazeChallengeDict offset mismatch");
static_assert(offsetof(MazeChallengeSystem, m_FailIdList) == 0x40, "MazeChallengeSystem.m_FailIdList offset mismatch");
static_assert(offsetof(MazeChallengeSystem, m_AdventurePhaseRef) == 0x48, "MazeChallengeSystem.m_AdventurePhaseRef offset mismatch");
static_assert(offsetof(MazeChallengeSystem, m_OnCancelExecuter) == 0x50, "MazeChallengeSystem.m_OnCancelExecuter offset mismatch");
static_assert(offsetof(MazeChallengeSystem, m_SuccIdList) == 0x58, "MazeChallengeSystem.m_SuccIdList offset mismatch");
static_assert(offsetof(MazeChallengeSystem, m_OnFailExecuter) == 0x60, "MazeChallengeSystem.m_OnFailExecuter offset mismatch");
static_assert(offsetof(MazeChallengeSystem, m_OnUIEnterExecuter) == 0x68, "MazeChallengeSystem.m_OnUIEnterExecuter offset mismatch");
static_assert(offsetof(MazeChallengeSystem, m_OnResetExecuter) == 0x70, "MazeChallengeSystem.m_OnResetExecuter offset mismatch");
static_assert(offsetof(MazeChallengeSystem, m_UIController) == 0x78, "MazeChallengeSystem.m_UIController offset mismatch");
static_assert(offsetof(MazeChallengeSystem, m_TimerLock) == 0x80, "MazeChallengeSystem.m_TimerLock offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
