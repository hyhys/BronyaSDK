#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/hc/HCLPKMIIANI.h"

#define RPG_CLIENT_CHIMERAGAMEINSTANCE_CTOR_OFFSET UNITYSDK_OFFSET(0xDDEE320)
#define RPG_CLIENT_CHIMERAGAMEINSTANCE_GET_ISPAUSED_OFFSET UNITYSDK_OFFSET(0xDDEB5C0)
#define RPG_CLIENT_CHIMERAGAMEINSTANCE_GET_ISPAUSED_OFFSET_2 UNITYSDK_OFFSET(0xDDEB5D0)
#define RPG_CLIENT_CHIMERAGAMEINSTANCE_GET_LOCKCOUNT_OFFSET UNITYSDK_OFFSET(0xDDEB6B0)
#define RPG_CLIENT_CHIMERAGAMEINSTANCE_GET_PUZZLE_OFFSET UNITYSDK_OFFSET(0xDDEB6C0)
#define RPG_CLIENT_CHIMERAGAMEINSTANCE_ONINIT_OFFSET UNITYSDK_OFFSET(0xDDEB760)
#define RPG_CLIENT_CHIMERAGAMEINSTANCE_PREPAREGAME_OFFSET UNITYSDK_OFFSET(0xDDEBB60)
#define RPG_CLIENT_CHIMERAGAMEINSTANCE_STARTPUZZLE_OFFSET UNITYSDK_OFFSET(0xDDEC790)
#define RPG_CLIENT_CHIMERAGAMEINSTANCE_PERFORMINITCOMMANDS_OFFSET UNITYSDK_OFFSET(0xDDEC940)
#define RPG_CLIENT_CHIMERAGAMEINSTANCE_HIDETRANSITIONCOVER_OFFSET UNITYSDK_OFFSET(0xDDECBA0)
#define RPG_CLIENT_CHIMERAGAMEINSTANCE_SHOWBATTLEPAGE_OFFSET UNITYSDK_OFFSET(0xDDECC10)
#define RPG_CLIENT_CHIMERAGAMEINSTANCE_CLEARPREPARATION_OFFSET UNITYSDK_OFFSET(0xDDEBD40)
#define RPG_CLIENT_CHIMERAGAMEINSTANCE_INITIALIZETIMEMANAGER_OFFSET UNITYSDK_OFFSET(0xDDEBD90)
#define RPG_CLIENT_CHIMERAGAMEINSTANCE_CREATECONTEXTS_OFFSET UNITYSDK_OFFSET(0xDDEBE80)
#define RPG_CLIENT_CHIMERAGAMEINSTANCE_CREATESERVICES_OFFSET UNITYSDK_OFFSET(0xDDEBEE0)
#define RPG_CLIENT_CHIMERAGAMEINSTANCE_CREATESYSTEMS_OFFSET UNITYSDK_OFFSET(0xDDEBF70)
#define RPG_CLIENT_CHIMERAGAMEINSTANCE_PUSHINITCOMMANDS_OFFSET UNITYSDK_OFFSET(0xDDEC010)
#define RPG_CLIENT_CHIMERAGAMEINSTANCE_FINISHINIT_OFFSET UNITYSDK_OFFSET(0xDDECC90)
#define RPG_CLIENT_CHIMERAGAMEINSTANCE_GETLEVELGRAPHPATH_OFFSET UNITYSDK_OFFSET(0xDDECD80)
#define RPG_CLIENT_CHIMERAGAMEINSTANCE_PREPARESCENEENV_OFFSET UNITYSDK_OFFSET(0xDDEC4D0)
#define RPG_CLIENT_CHIMERAGAMEINSTANCE_FORCELOD_OFFSET UNITYSDK_OFFSET(0xDDECDF0)
#define RPG_CLIENT_CHIMERAGAMEINSTANCE_PREPAREAUDIOENV_OFFSET UNITYSDK_OFFSET(0xDDEC740)
#define RPG_CLIENT_CHIMERAGAMEINSTANCE_REFRESHAUDIOENV_OFFSET UNITYSDK_OFFSET(0xDDED290)
#define RPG_CLIENT_CHIMERAGAMEINSTANCE_RESETSCENEENV_OFFSET UNITYSDK_OFFSET(0xDDED580)
#define RPG_CLIENT_CHIMERAGAMEINSTANCE_RESETAUDIOENV_OFFSET UNITYSDK_OFFSET(0xDDED780)
#define RPG_CLIENT_CHIMERAGAMEINSTANCE_ONTICK_OFFSET UNITYSDK_OFFSET(0xDDED970)
#define RPG_CLIENT_CHIMERAGAMEINSTANCE_SIMULATE_OFFSET UNITYSDK_OFFSET(0xDDEC3E0)
#define RPG_CLIENT_CHIMERAGAMEINSTANCE_SHOWTRANSITIONCOVER_OFFSET UNITYSDK_OFFSET(0xDDEB9F0)
#define RPG_CLIENT_CHIMERAGAMEINSTANCE_ADDHOOKONACTIONREPLAY_OFFSET UNITYSDK_OFFSET(0xDDEDAC0)
#define RPG_CLIENT_CHIMERAGAMEINSTANCE_REMOVEHOOKONACTIONREPLAY_OFFSET UNITYSDK_OFFSET(0xDDEDB40)
#define RPG_CLIENT_CHIMERAGAMEINSTANCE_TRYSWITCHAREA_OFFSET UNITYSDK_OFFSET(0xDDEDBC0)
#define RPG_CLIENT_CHIMERAGAMEINSTANCE_GOTONEXTSTREET_OFFSET UNITYSDK_OFFSET(0xDDEDE40)
#define RPG_CLIENT_CHIMERAGAMEINSTANCE_FINISHCHIMERABATTLE_OFFSET UNITYSDK_OFFSET(0xDDEDEC0)
#define RPG_CLIENT_CHIMERAGAMEINSTANCE_DOCLEARBATTLE_OFFSET UNITYSDK_OFFSET(0xDDEDF10)
#define RPG_CLIENT_CHIMERAGAMEINSTANCE_TRYSETTLEBATTLE_OFFSET UNITYSDK_OFFSET(0xDDEE0F0)
#define RPG_CLIENT_CHIMERAGAMEINSTANCE_ONCLEAR_OFFSET UNITYSDK_OFFSET(0xDDEE190)
#define RPG_CLIENT_CHIMERAGAMEINSTANCE_SETGAMEPAUSE_OFFSET UNITYSDK_OFFSET(0xDDECD10)
#define RPG_CLIENT_CHIMERAGAMEINSTANCE_SETWAITNEXTSTEP_OFFSET UNITYSDK_OFFSET(0xDDEE280)
#define RPG_CLIENT_CHIMERAGAMEINSTANCE_GETCONTEXTS_OFFSET UNITYSDK_OFFSET(0xDDEE2D0)

namespace RPG::Client {
namespace offsets {
struct ChimeraGameInstance_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62897u;
    static constexpr ::std::size_t kSize = 0xD0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ExitGameLoadingFinishPromise = 0x80u;
    static constexpr ::std::size_t kField_TimeManager = 0x88u;
    static constexpr ::std::size_t kField_m_Services = 0x90u;
    static constexpr ::std::size_t kField_m_Contexts = 0x98u;
    static constexpr ::std::size_t kField_EnterGameLoadingFinishPromise = 0xA0u;
    static constexpr ::std::size_t kField_m_CachedSettleCommand = 0xA8u;
    static constexpr ::std::size_t kField_m_Feature = 0xB0u;
    static constexpr ::std::size_t kField_m_ActionReplayHooks = 0xB8u;
    static constexpr ::std::size_t kField_m_SpawnWorkID = 0xC0u;
    static constexpr ::std::size_t kField_m_IsWaitNextStep = 0xC4u;
    static constexpr ::std::size_t kField_m_LockCount = 0xC8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDDEE320u;
    static constexpr ::std::uintptr_t kRva_get_u_IsPaused = 0xDDEB5C0u;
    static constexpr ::std::uintptr_t kRva_get_IsPaused = 0xDDEB5D0u;
    static constexpr ::std::uintptr_t kRva_get_LockCount = 0xDDEB6B0u;
    static constexpr ::std::uintptr_t kRva_get_Puzzle = 0xDDEB6C0u;
    static constexpr ::std::uintptr_t kRva_m_OnInit = 0xDDEB760u;
    static constexpr int kSlot_m_OnInit = 37;
    static constexpr ::std::uintptr_t kRva_m_PrepareGame = 0xDDEBB60u;
    static constexpr ::std::uintptr_t kRva_m_StartPuzzle = 0xDDEC790u;
    static constexpr ::std::uintptr_t kRva_m_PerformInitCommands = 0xDDEC940u;
    static constexpr ::std::uintptr_t kRva_m_HideTransitionCover = 0xDDECBA0u;
    static constexpr ::std::uintptr_t kRva_m_ShowBattlePage = 0xDDECC10u;
    static constexpr ::std::uintptr_t kRva_m_ClearPreparation = 0xDDEBD40u;
    static constexpr ::std::uintptr_t kRva_m_InitializeTimeManager = 0xDDEBD90u;
    static constexpr ::std::uintptr_t kRva_m_CreateContexts = 0xDDEBE80u;
    static constexpr ::std::uintptr_t kRva_m_CreateServices = 0xDDEBEE0u;
    static constexpr ::std::uintptr_t kRva_m_CreateSystems = 0xDDEBF70u;
    static constexpr ::std::uintptr_t kRva_m_PushInitCommands = 0xDDEC010u;
    static constexpr ::std::uintptr_t kRva_m_FinishInit = 0xDDECC90u;
    static constexpr int kSlot_m_FinishInit = 38;
    static constexpr ::std::uintptr_t kRva_GetLevelGraphPath = 0xDDECD80u;
    static constexpr int kSlot_GetLevelGraphPath = 22;
    static constexpr ::std::uintptr_t kRva_m_PrepareSceneEnv = 0xDDEC4D0u;
    static constexpr ::std::uintptr_t kRva_m_ForceLOD = 0xDDECDF0u;
    static constexpr ::std::uintptr_t kRva_m_PrepareAudioEnv = 0xDDEC740u;
    static constexpr ::std::uintptr_t kRva_RefreshAudioEnv = 0xDDED290u;
    static constexpr ::std::uintptr_t kRva_m_ResetSceneEnv = 0xDDED580u;
    static constexpr ::std::uintptr_t kRva_m_ResetAudioEnv = 0xDDED780u;
    static constexpr ::std::uintptr_t kRva_m_OnTick = 0xDDED970u;
    static constexpr int kSlot_m_OnTick = 35;
    static constexpr ::std::uintptr_t kRva_m_Simulate = 0xDDEC3E0u;
    static constexpr ::std::uintptr_t kRva_m_ShowTransitionCover = 0xDDEB9F0u;
    static constexpr ::std::uintptr_t kRva_AddHookOnActionReplay = 0xDDEDAC0u;
    static constexpr ::std::uintptr_t kRva_RemoveHookOnActionReplay = 0xDDEDB40u;
    static constexpr ::std::uintptr_t kRva_TrySwitchArea = 0xDDEDBC0u;
    static constexpr ::std::uintptr_t kRva_m_GotoNextStreet = 0xDDEDE40u;
    static constexpr ::std::uintptr_t kRva_FinishChimeraBattle = 0xDDEDEC0u;
    static constexpr ::std::uintptr_t kRva_DoClearBattle = 0xDDEDF10u;
    static constexpr ::std::uintptr_t kRva_TrySettleBattle = 0xDDEE0F0u;
    static constexpr ::std::uintptr_t kRva_m_OnClear = 0xDDEE190u;
    static constexpr int kSlot_m_OnClear = 43;
    static constexpr ::std::uintptr_t kRva_SetGamePause = 0xDDECD10u;
    static constexpr ::std::uintptr_t kRva_SetWaitNextStep = 0xDDEE280u;
    static constexpr ::std::uintptr_t kRva_GetContexts = 0xDDEE2D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChimeraGameInstance_TypeDefinitionIndex = 62897u;
#pragma pack(push, 1)
class ChimeraGameInstance : public ::HCLPKMIIANI {
public:
    using ActionReplayHook = ::RPG::Client::ChimeraGameInstance__ActionReplayHook;
    using u_u_c = ::RPG::Client::ChimeraGameInstance__u_u_c;
    using u_u_c_u_DisplayClass21_0 = ::RPG::Client::ChimeraGameInstance__u_u_c_u_DisplayClass21_0;
    using u_u_c_u_DisplayClass44_0 = ::RPG::Client::ChimeraGameInstance__u_u_c_u_DisplayClass44_0;
    ::RPG::Client::Promises::Promise* ExitGameLoadingFinishPromise; // 0x80
    ::RPG::Client::Prop::ChimeraViewTimeManager* TimeManager; // 0x88
    ::KBLELMJDBEA* m_Services; // 0x90
    ::MFKLCJHKNBK* m_Contexts; // 0x98
    ::RPG::Client::Promises::Promise* EnterGameLoadingFinishPromise; // 0xA0
    ::RPG::Client::IChimeraSettleCommand* m_CachedSettleCommand; // 0xA8
    ::OOEKGCFMFBP* m_Feature; // 0xB0
    ::RPG::Client::ChimeraGameInstance__ActionReplayHook* m_ActionReplayHooks; // 0xB8
    ::System::UInt32 m_SpawnWorkID; // 0xC0
    ::System::Boolean m_IsWaitNextStep; // 0xC4
    ::std::uint8_t _pad_0xC5[0x3];
    ::System::Int32 m_LockCount; // 0xC8
    ::std::uint8_t _tail_pad_0xCC[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDDEE320u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERAGAMEINSTANCE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERAGAMEINSTANCE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_u_IsPaused = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_IsPaused { static constexpr ::std::uintptr_t rva = 0xDDEB5C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__IsPaused"; using Fn = Fn_get_u_IsPaused; };
    ::System::Boolean get_u_IsPaused(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERAGAMEINSTANCE_GET_ISPAUSED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERAGAMEINSTANCE_GET_ISPAUSED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsPaused = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsPaused { static constexpr ::std::uintptr_t rva = 0xDDEB5D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsPaused"; using Fn = Fn_get_IsPaused; };
    ::System::Boolean get_IsPaused(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERAGAMEINSTANCE_GET_ISPAUSED_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERAGAMEINSTANCE_GET_ISPAUSED_OFFSET_2);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_LockCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_LockCount { static constexpr ::std::uintptr_t rva = 0xDDEB6B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LockCount"; using Fn = Fn_get_LockCount; };
    ::System::Int32 get_LockCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERAGAMEINSTANCE_GET_LOCKCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERAGAMEINSTANCE_GET_LOCKCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Puzzle = ::RPG::Client::Prop::ChimeraBattlePuzzleBoard* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Puzzle { static constexpr ::std::uintptr_t rva = 0xDDEB6C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Puzzle"; using Fn = Fn_get_Puzzle; };
    ::RPG::Client::Prop::ChimeraBattlePuzzleBoard* get_Puzzle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERAGAMEINSTANCE_GET_PUZZLE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Prop::ChimeraBattlePuzzleBoard* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERAGAMEINSTANCE_GET_PUZZLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnInit = ::System::Void (*)(void*, ::IAJLHKIHBFB*, const ::MethodInfo*);
    struct Hook_m_OnInit { static constexpr ::std::uintptr_t rva = 0xDDEB760u; static constexpr int slot = 37; static constexpr ::std::string_view name = "_OnInit"; using Fn = Fn_m_OnInit; };
    ::System::Void m_OnInit(::IAJLHKIHBFB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERAGAMEINSTANCE_ONINIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IAJLHKIHBFB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERAGAMEINSTANCE_ONINIT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnInit(::IAJLHKIHBFB* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 37, a1);
    }
    using Fn_m_PrepareGame = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_PrepareGame { static constexpr ::std::uintptr_t rva = 0xDDEBB60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_PrepareGame"; using Fn = Fn_m_PrepareGame; };
    ::System::Void m_PrepareGame(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERAGAMEINSTANCE_PREPAREGAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERAGAMEINSTANCE_PREPAREGAME_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_StartPuzzle = ::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*);
    struct Hook_m_StartPuzzle { static constexpr ::std::uintptr_t rva = 0xDDEC790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_StartPuzzle"; using Fn = Fn_m_StartPuzzle; };
    ::RPG::Client::Promises::IPromise* m_StartPuzzle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERAGAMEINSTANCE_STARTPUZZLE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERAGAMEINSTANCE_STARTPUZZLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_PerformInitCommands = ::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*);
    struct Hook_m_PerformInitCommands { static constexpr ::std::uintptr_t rva = 0xDDEC940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_PerformInitCommands"; using Fn = Fn_m_PerformInitCommands; };
    ::RPG::Client::Promises::IPromise* m_PerformInitCommands(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERAGAMEINSTANCE_PERFORMINITCOMMANDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERAGAMEINSTANCE_PERFORMINITCOMMANDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_HideTransitionCover = ::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*);
    struct Hook_m_HideTransitionCover { static constexpr ::std::uintptr_t rva = 0xDDECBA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_HideTransitionCover"; using Fn = Fn_m_HideTransitionCover; };
    ::RPG::Client::Promises::IPromise* m_HideTransitionCover(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERAGAMEINSTANCE_HIDETRANSITIONCOVER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERAGAMEINSTANCE_HIDETRANSITIONCOVER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ShowBattlePage = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ShowBattlePage { static constexpr ::std::uintptr_t rva = 0xDDECC10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ShowBattlePage"; using Fn = Fn_m_ShowBattlePage; };
    ::System::Void m_ShowBattlePage(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERAGAMEINSTANCE_SHOWBATTLEPAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERAGAMEINSTANCE_SHOWBATTLEPAGE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ClearPreparation = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ClearPreparation { static constexpr ::std::uintptr_t rva = 0xDDEBD40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ClearPreparation"; using Fn = Fn_m_ClearPreparation; };
    ::System::Void m_ClearPreparation(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERAGAMEINSTANCE_CLEARPREPARATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERAGAMEINSTANCE_CLEARPREPARATION_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_InitializeTimeManager = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitializeTimeManager { static constexpr ::std::uintptr_t rva = 0xDDEBD90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitializeTimeManager"; using Fn = Fn_m_InitializeTimeManager; };
    ::System::Void m_InitializeTimeManager(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERAGAMEINSTANCE_INITIALIZETIMEMANAGER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERAGAMEINSTANCE_INITIALIZETIMEMANAGER_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_CreateContexts = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_CreateContexts { static constexpr ::std::uintptr_t rva = 0xDDEBE80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CreateContexts"; using Fn = Fn_m_CreateContexts; };
    ::System::Void m_CreateContexts(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERAGAMEINSTANCE_CREATECONTEXTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERAGAMEINSTANCE_CREATECONTEXTS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_CreateServices = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_CreateServices { static constexpr ::std::uintptr_t rva = 0xDDEBEE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CreateServices"; using Fn = Fn_m_CreateServices; };
    ::System::Void m_CreateServices(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERAGAMEINSTANCE_CREATESERVICES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERAGAMEINSTANCE_CREATESERVICES_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_CreateSystems = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_CreateSystems { static constexpr ::std::uintptr_t rva = 0xDDEBF70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CreateSystems"; using Fn = Fn_m_CreateSystems; };
    ::System::Void m_CreateSystems(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERAGAMEINSTANCE_CREATESYSTEMS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERAGAMEINSTANCE_CREATESYSTEMS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_PushInitCommands = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_PushInitCommands { static constexpr ::std::uintptr_t rva = 0xDDEC010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_PushInitCommands"; using Fn = Fn_m_PushInitCommands; };
    ::System::Void m_PushInitCommands(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERAGAMEINSTANCE_PUSHINITCOMMANDS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERAGAMEINSTANCE_PUSHINITCOMMANDS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_FinishInit = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_FinishInit { static constexpr ::std::uintptr_t rva = 0xDDECC90u; static constexpr int slot = 38; static constexpr ::std::string_view name = "_FinishInit"; using Fn = Fn_m_FinishInit; };
    ::System::Void m_FinishInit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERAGAMEINSTANCE_FINISHINIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERAGAMEINSTANCE_FINISHINIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_FinishInit() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 38);
    }
    using Fn_GetLevelGraphPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetLevelGraphPath { static constexpr ::std::uintptr_t rva = 0xDDECD80u; static constexpr int slot = 22; static constexpr ::std::string_view name = "GetLevelGraphPath"; using Fn = Fn_GetLevelGraphPath; };
    ::System::String* GetLevelGraphPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERAGAMEINSTANCE_GETLEVELGRAPHPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERAGAMEINSTANCE_GETLEVELGRAPHPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_GetLevelGraphPath() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 22);
    }
    using Fn_m_PrepareSceneEnv = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_PrepareSceneEnv { static constexpr ::std::uintptr_t rva = 0xDDEC4D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_PrepareSceneEnv"; using Fn = Fn_m_PrepareSceneEnv; };
    ::System::Void m_PrepareSceneEnv(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERAGAMEINSTANCE_PREPARESCENEENV_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERAGAMEINSTANCE_PREPARESCENEENV_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ForceLOD = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ForceLOD { static constexpr ::std::uintptr_t rva = 0xDDECDF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ForceLOD"; using Fn = Fn_m_ForceLOD; };
    ::System::Void m_ForceLOD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERAGAMEINSTANCE_FORCELOD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERAGAMEINSTANCE_FORCELOD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_PrepareAudioEnv = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_PrepareAudioEnv { static constexpr ::std::uintptr_t rva = 0xDDEC740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_PrepareAudioEnv"; using Fn = Fn_m_PrepareAudioEnv; };
    ::System::Void m_PrepareAudioEnv(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERAGAMEINSTANCE_PREPAREAUDIOENV_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERAGAMEINSTANCE_PREPAREAUDIOENV_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_RefreshAudioEnv = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RefreshAudioEnv { static constexpr ::std::uintptr_t rva = 0xDDED290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RefreshAudioEnv"; using Fn = Fn_RefreshAudioEnv; };
    ::System::Void RefreshAudioEnv(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERAGAMEINSTANCE_REFRESHAUDIOENV_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERAGAMEINSTANCE_REFRESHAUDIOENV_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ResetSceneEnv = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ResetSceneEnv { static constexpr ::std::uintptr_t rva = 0xDDED580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ResetSceneEnv"; using Fn = Fn_m_ResetSceneEnv; };
    ::System::Void m_ResetSceneEnv(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERAGAMEINSTANCE_RESETSCENEENV_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERAGAMEINSTANCE_RESETSCENEENV_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ResetAudioEnv = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ResetAudioEnv { static constexpr ::std::uintptr_t rva = 0xDDED780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ResetAudioEnv"; using Fn = Fn_m_ResetAudioEnv; };
    ::System::Void m_ResetAudioEnv(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERAGAMEINSTANCE_RESETAUDIOENV_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERAGAMEINSTANCE_RESETAUDIOENV_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnTick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_m_OnTick { static constexpr ::std::uintptr_t rva = 0xDDED970u; static constexpr int slot = 35; static constexpr ::std::string_view name = "_OnTick"; using Fn = Fn_m_OnTick; };
    ::System::Void m_OnTick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERAGAMEINSTANCE_ONTICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERAGAMEINSTANCE_ONTICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnTick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 35, a1);
    }
    using Fn_m_Simulate = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_Simulate { static constexpr ::std::uintptr_t rva = 0xDDEC3E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_Simulate"; using Fn = Fn_m_Simulate; };
    ::System::Void m_Simulate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERAGAMEINSTANCE_SIMULATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERAGAMEINSTANCE_SIMULATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ShowTransitionCover = ::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*);
    struct Hook_m_ShowTransitionCover { static constexpr ::std::uintptr_t rva = 0xDDEB9F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ShowTransitionCover"; using Fn = Fn_m_ShowTransitionCover; };
    ::RPG::Client::Promises::IPromise* m_ShowTransitionCover(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERAGAMEINSTANCE_SHOWTRANSITIONCOVER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERAGAMEINSTANCE_SHOWTRANSITIONCOVER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_AddHookOnActionReplay = ::System::Void (*)(void*, ::RPG::Client::ChimeraGameInstance__ActionReplayHook*, const ::MethodInfo*);
    struct Hook_AddHookOnActionReplay { static constexpr ::std::uintptr_t rva = 0xDDEDAC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddHookOnActionReplay"; using Fn = Fn_AddHookOnActionReplay; };
    ::System::Void AddHookOnActionReplay(::RPG::Client::ChimeraGameInstance__ActionReplayHook* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERAGAMEINSTANCE_ADDHOOKONACTIONREPLAY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ChimeraGameInstance__ActionReplayHook*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERAGAMEINSTANCE_ADDHOOKONACTIONREPLAY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RemoveHookOnActionReplay = ::System::Void (*)(void*, ::RPG::Client::ChimeraGameInstance__ActionReplayHook*, const ::MethodInfo*);
    struct Hook_RemoveHookOnActionReplay { static constexpr ::std::uintptr_t rva = 0xDDEDB40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RemoveHookOnActionReplay"; using Fn = Fn_RemoveHookOnActionReplay; };
    ::System::Void RemoveHookOnActionReplay(::RPG::Client::ChimeraGameInstance__ActionReplayHook* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERAGAMEINSTANCE_REMOVEHOOKONACTIONREPLAY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ChimeraGameInstance__ActionReplayHook*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERAGAMEINSTANCE_REMOVEHOOKONACTIONREPLAY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_TrySwitchArea = ::System::Void (*)(void*, ::System::Int32, ::System::Action*, ::System::Single, const ::MethodInfo*);
    struct Hook_TrySwitchArea { static constexpr ::std::uintptr_t rva = 0xDDEDBC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TrySwitchArea"; using Fn = Fn_TrySwitchArea; };
    ::System::Void TrySwitchArea(::System::Int32 a1, ::System::Action* a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERAGAMEINSTANCE_TRYSWITCHAREA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Action*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERAGAMEINSTANCE_TRYSWITCHAREA_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_m_GotoNextStreet = ::System::Void (*)(void*, ::RPG::Client::Prop::ChimeraBattlePuzzleBoard*, ::System::Int32, ::System::Action*, const ::MethodInfo*);
    struct Hook_m_GotoNextStreet { static constexpr ::std::uintptr_t rva = 0xDDEDE40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GotoNextStreet"; using Fn = Fn_m_GotoNextStreet; };
    ::System::Void m_GotoNextStreet(::RPG::Client::Prop::ChimeraBattlePuzzleBoard* a1, ::System::Int32 a2, ::System::Action* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERAGAMEINSTANCE_GOTONEXTSTREET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::Prop::ChimeraBattlePuzzleBoard*, ::System::Int32, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERAGAMEINSTANCE_GOTONEXTSTREET_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_FinishChimeraBattle = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FinishChimeraBattle { static constexpr ::std::uintptr_t rva = 0xDDEDEC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FinishChimeraBattle"; using Fn = Fn_FinishChimeraBattle; };
    ::System::Void FinishChimeraBattle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERAGAMEINSTANCE_FINISHCHIMERABATTLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERAGAMEINSTANCE_FINISHCHIMERABATTLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DoClearBattle = ::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*);
    struct Hook_DoClearBattle { static constexpr ::std::uintptr_t rva = 0xDDEDF10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DoClearBattle"; using Fn = Fn_DoClearBattle; };
    ::RPG::Client::Promises::IPromise* DoClearBattle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERAGAMEINSTANCE_DOCLEARBATTLE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERAGAMEINSTANCE_DOCLEARBATTLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_TrySettleBattle = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_TrySettleBattle { static constexpr ::std::uintptr_t rva = 0xDDEE0F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TrySettleBattle"; using Fn = Fn_TrySettleBattle; };
    ::System::Void TrySettleBattle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERAGAMEINSTANCE_TRYSETTLEBATTLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERAGAMEINSTANCE_TRYSETTLEBATTLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnClear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnClear { static constexpr ::std::uintptr_t rva = 0xDDEE190u; static constexpr int slot = 43; static constexpr ::std::string_view name = "_OnClear"; using Fn = Fn_m_OnClear; };
    ::System::Void m_OnClear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERAGAMEINSTANCE_ONCLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERAGAMEINSTANCE_ONCLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnClear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 43);
    }
    using Fn_SetGamePause = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetGamePause { static constexpr ::std::uintptr_t rva = 0xDDECD10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetGamePause"; using Fn = Fn_SetGamePause; };
    ::System::Void SetGamePause(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERAGAMEINSTANCE_SETGAMEPAUSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERAGAMEINSTANCE_SETGAMEPAUSE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetWaitNextStep = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetWaitNextStep { static constexpr ::std::uintptr_t rva = 0xDDEE280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetWaitNextStep"; using Fn = Fn_SetWaitNextStep; };
    ::System::Void SetWaitNextStep(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERAGAMEINSTANCE_SETWAITNEXTSTEP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERAGAMEINSTANCE_SETWAITNEXTSTEP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetContexts = ::MFKLCJHKNBK* (*)(void*, const ::MethodInfo*);
    struct Hook_GetContexts { static constexpr ::std::uintptr_t rva = 0xDDEE2D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetContexts"; using Fn = Fn_GetContexts; };
    ::MFKLCJHKNBK* GetContexts(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERAGAMEINSTANCE_GETCONTEXTS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MFKLCJHKNBK* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERAGAMEINSTANCE_GETCONTEXTS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChimeraGameInstance) == 0xD0, "ChimeraGameInstance size mismatch");
static_assert(offsetof(ChimeraGameInstance, ExitGameLoadingFinishPromise) == 0x80, "ChimeraGameInstance.ExitGameLoadingFinishPromise offset mismatch");
static_assert(offsetof(ChimeraGameInstance, TimeManager) == 0x88, "ChimeraGameInstance.TimeManager offset mismatch");
static_assert(offsetof(ChimeraGameInstance, m_Services) == 0x90, "ChimeraGameInstance.m_Services offset mismatch");
static_assert(offsetof(ChimeraGameInstance, m_Contexts) == 0x98, "ChimeraGameInstance.m_Contexts offset mismatch");
static_assert(offsetof(ChimeraGameInstance, EnterGameLoadingFinishPromise) == 0xA0, "ChimeraGameInstance.EnterGameLoadingFinishPromise offset mismatch");
static_assert(offsetof(ChimeraGameInstance, m_CachedSettleCommand) == 0xA8, "ChimeraGameInstance.m_CachedSettleCommand offset mismatch");
static_assert(offsetof(ChimeraGameInstance, m_Feature) == 0xB0, "ChimeraGameInstance.m_Feature offset mismatch");
static_assert(offsetof(ChimeraGameInstance, m_ActionReplayHooks) == 0xB8, "ChimeraGameInstance.m_ActionReplayHooks offset mismatch");
static_assert(offsetof(ChimeraGameInstance, m_SpawnWorkID) == 0xC0, "ChimeraGameInstance.m_SpawnWorkID offset mismatch");
static_assert(offsetof(ChimeraGameInstance, m_IsWaitNextStep) == 0xC4, "ChimeraGameInstance.m_IsWaitNextStep offset mismatch");
static_assert(offsetof(ChimeraGameInstance, m_LockCount) == 0xC8, "ChimeraGameInstance.m_LockCount offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
