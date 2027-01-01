#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ac/ActivityHipplenGameConfig.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ac/ActivityHipplenMiniGameBase.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/hi/HipplenCountingChimeraMiniGame__HipplenGuess.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/hi/HipplenCountingChimeraMiniGame__InnerState.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/hi/HipplenGameGradeType.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENCOUNTINGCHIMERAMINIGAME_CTOR_OFFSET UNITYSDK_OFFSET(0xD63E050)
#define RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENCOUNTINGCHIMERAMINIGAME_SELECTANSWER_OFFSET UNITYSDK_OFFSET(0xD648F10)
#define RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENCOUNTINGCHIMERAMINIGAME_REGISTERSHOWOPTIONSCALLBACK_OFFSET UNITYSDK_OFFSET(0xD648FB0)
#define RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENCOUNTINGCHIMERAMINIGAME_REGISTERPERFORMANCETIMECHANGEDCALLBACK_OFFSET UNITYSDK_OFFSET(0xD649000)
#define RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENCOUNTINGCHIMERAMINIGAME_REGISTERFINISHCALLBACK_OFFSET UNITYSDK_OFFSET(0xD649050)
#define RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENCOUNTINGCHIMERAMINIGAME_REGISTERCHIMERAGOTOWORKCALLBACK_OFFSET UNITYSDK_OFFSET(0xD6490A0)
#define RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENCOUNTINGCHIMERAMINIGAME_GETQUIZCHIMERATRANSFORM_OFFSET UNITYSDK_OFFSET(0xD6490F0)
#define RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENCOUNTINGCHIMERAMINIGAME_RESTART_OFFSET UNITYSDK_OFFSET(0xD649160)
#define RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENCOUNTINGCHIMERAMINIGAME_DOREPORT_OFFSET UNITYSDK_OFFSET(0xD6494C0)
#define RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENCOUNTINGCHIMERAMINIGAME_CANRESTART_OFFSET UNITYSDK_OFFSET(0xD649550)
#define RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENCOUNTINGCHIMERAMINIGAME_ONSTART_OFFSET UNITYSDK_OFFSET(0xD649310)
#define RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENCOUNTINGCHIMERAMINIGAME_ONINIT_OFFSET UNITYSDK_OFFSET(0xD649680)
#define RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENCOUNTINGCHIMERAMINIGAME_TICKCHIMERAENITY_OFFSET UNITYSDK_OFFSET(0xD649F90)
#define RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENCOUNTINGCHIMERAMINIGAME_ONTICK_OFFSET UNITYSDK_OFFSET(0xD64A280)
#define RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENCOUNTINGCHIMERAMINIGAME_ONDISPOSE_OFFSET UNITYSDK_OFFSET(0xD64AEC0)
#define RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENCOUNTINGCHIMERAMINIGAME_INITTRACKS_OFFSET UNITYSDK_OFFSET(0xD64AFF0)
#define RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENCOUNTINGCHIMERAMINIGAME_STARTCHIMERAPERFORMANCE_OFFSET UNITYSDK_OFFSET(0xD6495A0)
#define RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENCOUNTINGCHIMERAMINIGAME_TRYSHOWNEXTCHIMERAPERFORMANCE_OFFSET UNITYSDK_OFFSET(0xD64A670)
#define RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENCOUNTINGCHIMERAMINIGAME_ONCHIMERAPERFORMANCEFINISHED_OFFSET UNITYSDK_OFFSET(0xD64B830)
#define RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENCOUNTINGCHIMERAMINIGAME_CREATEQUIZCHIMERA_OFFSET UNITYSDK_OFFSET(0xD649E00)
#define RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENCOUNTINGCHIMERAMINIGAME_SHOWOPTIONS_OFFSET UNITYSDK_OFFSET(0xD64B920)
#define RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENCOUNTINGCHIMERAMINIGAME_ONSUCC_OFFSET UNITYSDK_OFFSET(0xD64BB30)
#define RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENCOUNTINGCHIMERAMINIGAME_ONFAIL_OFFSET UNITYSDK_OFFSET(0xD64BDF0)
#define RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENCOUNTINGCHIMERAMINIGAME_GETGRADETYPE_OFFSET UNITYSDK_OFFSET(0xD64BEE0)
#define RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENCOUNTINGCHIMERAMINIGAME_SELECTCHIMERAID_OFFSET UNITYSDK_OFFSET(0xD64BF30)
#define RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENCOUNTINGCHIMERAMINIGAME_CREATECHIMERAENTITY_OFFSET UNITYSDK_OFFSET(0xD64BFD0)
#define RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENCOUNTINGCHIMERAMINIGAME_GETCHIMERAENTITY_OFFSET UNITYSDK_OFFSET(0xD64C180)
#define RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENCOUNTINGCHIMERAMINIGAME_RECYCLECHIMERA_OFFSET UNITYSDK_OFFSET(0xD64C9A0)
#define RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENCOUNTINGCHIMERAMINIGAME_SETLOOKATCHIMERA_OFFSET UNITYSDK_OFFSET(0xD64C8D0)
#define RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENCOUNTINGCHIMERAMINIGAME_CREATEOPTIONS_OFFSET UNITYSDK_OFFSET(0xD64CBC0)
#define RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENCOUNTINGCHIMERAMINIGAME_REFRESHHIPPLENGUESSANSWER_OFFSET UNITYSDK_OFFSET(0xD64CF00)
#define RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENCOUNTINGCHIMERAMINIGAME_GETANSWERINDEX_OFFSET UNITYSDK_OFFSET(0xD64D320)
#define RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENCOUNTINGCHIMERAMINIGAME_CHECKISCHIMERAGOTOWORK_OFFSET UNITYSDK_OFFSET(0xD64D3A0)
#define RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENCOUNTINGCHIMERAMINIGAME_UNLOADCHARACTERS_OFFSET UNITYSDK_OFFSET(0xD64BC20)
#define RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENCOUNTINGCHIMERAMINIGAME_GET_OPTIONS_OFFSET UNITYSDK_OFFSET(0xD64D5C0)
#define RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENCOUNTINGCHIMERAMINIGAME_SET_OPTIONS_OFFSET UNITYSDK_OFFSET(0xD64D5D0)
#define RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENCOUNTINGCHIMERAMINIGAME_GET_PERFORMANCETOTALTIME_OFFSET UNITYSDK_OFFSET(0xD64D5E0)
#define RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENCOUNTINGCHIMERAMINIGAME_SET_PERFORMANCETOTALTIME_OFFSET UNITYSDK_OFFSET(0xD64D5F0)
#define RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENCOUNTINGCHIMERAMINIGAME_GET_HIPPLENGUESSANSWERINDEX_OFFSET UNITYSDK_OFFSET(0xD64D600)
#define RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENCOUNTINGCHIMERAMINIGAME_SET_HIPPLENGUESSANSWERINDEX_OFFSET UNITYSDK_OFFSET(0xD64D610)
#define RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENCOUNTINGCHIMERAMINIGAME_GET_ISSHOWHINT_OFFSET UNITYSDK_OFFSET(0xD64D620)
#define RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENCOUNTINGCHIMERAMINIGAME_GET_ROOTANCHORNAME_OFFSET UNITYSDK_OFFSET(0xD64D670)
#define RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENCOUNTINGCHIMERAMINIGAME_ONINIT_B_14_0_OFFSET UNITYSDK_OFFSET(0xD64D6E0)
#define RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENCOUNTINGCHIMERAMINIGAME_ONSUCC_B_24_0_OFFSET UNITYSDK_OFFSET(0xD64D740)
#define RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENCOUNTINGCHIMERAMINIGAME_ONFAIL_B_25_0_OFFSET UNITYSDK_OFFSET(0xD64D7B0)

namespace RPG::Client::ActivityHipplen {
namespace offsets {
struct HipplenCountingChimeraMiniGame_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79155u;
    static constexpr ::std::size_t kSize = 0x118u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_LookAtChimera = 0x70u;
    static constexpr ::std::size_t kField_m_OnChimeraGotoWork = 0x78u;
    static constexpr ::std::size_t kField_m_Options_k_u_BackingField = 0x80u;
    static constexpr ::std::size_t kField_m_OnPerformanceTimeChanged = 0x88u;
    static constexpr ::std::size_t kField_m_OnShowOptions = 0x90u;
    static constexpr ::std::size_t kField_m_TimelineAsset = 0x98u;
    static constexpr ::std::size_t kField_m_ConfigRef = 0xA0u;
    static constexpr ::std::size_t kField_m_PlayingTrackAssets = 0xA8u;
    static constexpr ::std::size_t kField_m_OnFinish = 0xB0u;
    static constexpr ::std::size_t kField_m_CharacterList = 0xB8u;
    static constexpr ::std::size_t kField_m_ChimeraPool = 0xC0u;
    static constexpr ::std::size_t kField_m_FinishAction = 0xC8u;
    static constexpr ::std::size_t kField_m_Director = 0xD0u;
    static constexpr ::std::size_t kField_m_QuizChimera = 0xD8u;
    static constexpr ::std::size_t kField_m_GradeType = 0xE0u;
    static constexpr ::std::size_t kField_m_State = 0xE4u;
    static constexpr ::std::size_t kField_m_PerformanceRemainTime = 0xE8u;
    static constexpr ::std::size_t kField_m_GuessAnswerType = 0xECu;
    static constexpr ::std::size_t kField_m_PerformanceTotalTime_k_u_BackingField = 0xF0u;
    static constexpr ::std::size_t kField_m_CountDown = 0xF4u;
    static constexpr ::std::size_t kField_m_CorrectAnswerIndex = 0xF8u;
    static constexpr ::std::size_t kField_m_HipplenGuessAnswerIndex_k_u_BackingField = 0xFCu;
    static constexpr ::std::size_t kField_m_CurWaveIndex = 0x100u;
    static constexpr ::std::size_t kField_m_ApproximatelyAnswer = 0x104u;
    static constexpr ::std::size_t kField_m_WorstAnswer = 0x108u;
    static constexpr ::std::size_t kField_m_PlayTime = 0x10Cu;
    static constexpr ::std::size_t kField_m_IsCharacterLoaded = 0x110u;
    static constexpr ::std::size_t kField_m_CorrectAnswer = 0x114u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD63E050u;
    static constexpr ::std::uintptr_t kRva_SelectAnswer = 0xD648F10u;
    static constexpr ::std::uintptr_t kRva_RegisterShowOptionsCallback = 0xD648FB0u;
    static constexpr ::std::uintptr_t kRva_RegisterPerformanceTimeChangedCallback = 0xD649000u;
    static constexpr ::std::uintptr_t kRva_RegisterFinishCallback = 0xD649050u;
    static constexpr ::std::uintptr_t kRva_RegisterChimeraGotoWorkCallback = 0xD6490A0u;
    static constexpr ::std::uintptr_t kRva_GetQuizChimeraTransform = 0xD6490F0u;
    static constexpr ::std::uintptr_t kRva_Restart = 0xD649160u;
    static constexpr int kSlot_Restart = 6;
    static constexpr ::std::uintptr_t kRva_DoReport = 0xD6494C0u;
    static constexpr int kSlot_DoReport = 7;
    static constexpr ::std::uintptr_t kRva_CanRestart = 0xD649550u;
    static constexpr int kSlot_CanRestart = 8;
    static constexpr ::std::uintptr_t kRva_m_OnStart = 0xD649310u;
    static constexpr int kSlot_m_OnStart = 10;
    static constexpr ::std::uintptr_t kRva_m_OnInit = 0xD649680u;
    static constexpr int kSlot_m_OnInit = 11;
    static constexpr ::std::uintptr_t kRva_m_TickChimeraEnity = 0xD649F90u;
    static constexpr ::std::uintptr_t kRva_m_OnTick = 0xD64A280u;
    static constexpr int kSlot_m_OnTick = 12;
    static constexpr ::std::uintptr_t kRva_m_OnDispose = 0xD64AEC0u;
    static constexpr int kSlot_m_OnDispose = 13;
    static constexpr ::std::uintptr_t kRva_m_InitTracks = 0xD64AFF0u;
    static constexpr ::std::uintptr_t kRva_m_StartChimeraPerformance = 0xD6495A0u;
    static constexpr ::std::uintptr_t kRva_m_TryShowNextChimeraPerformance = 0xD64A670u;
    static constexpr ::std::uintptr_t kRva_m_OnChimeraPerformanceFinished = 0xD64B830u;
    static constexpr ::std::uintptr_t kRva_m_CreateQuizChimera = 0xD649E00u;
    static constexpr ::std::uintptr_t kRva_m_ShowOptions = 0xD64B920u;
    static constexpr ::std::uintptr_t kRva_m_OnSucc = 0xD64BB30u;
    static constexpr ::std::uintptr_t kRva_m_OnFail = 0xD64BDF0u;
    static constexpr ::std::uintptr_t kRva_m_GetGradeType = 0xD64BEE0u;
    static constexpr int kSlot_m_GetGradeType = 15;
    static constexpr ::std::uintptr_t kRva_m_SelectChimeraID = 0xD64BF30u;
    static constexpr ::std::uintptr_t kRva_m_CreateChimeraEntity = 0xD64BFD0u;
    static constexpr ::std::uintptr_t kRva_m_GetChimeraEntity = 0xD64C180u;
    static constexpr ::std::uintptr_t kRva_m_RecycleChimera = 0xD64C9A0u;
    static constexpr ::std::uintptr_t kRva_m_SetLookAtChimera = 0xD64C8D0u;
    static constexpr ::std::uintptr_t kRva_m_CreateOptions = 0xD64CBC0u;
    static constexpr ::std::uintptr_t kRva_m_RefreshHipplenGuessAnswer = 0xD64CF00u;
    static constexpr ::std::uintptr_t kRva_m_GetAnswerIndex = 0xD64D320u;
    static constexpr ::std::uintptr_t kRva_m_CheckIsChimeraGotoWork = 0xD64D3A0u;
    static constexpr ::std::uintptr_t kRva_m_UnloadCharacters = 0xD64BC20u;
    static constexpr ::std::uintptr_t kRva_get_Options = 0xD64D5C0u;
    static constexpr ::std::uintptr_t kRva_set_Options = 0xD64D5D0u;
    static constexpr ::std::uintptr_t kRva_get_PerformanceTotalTime = 0xD64D5E0u;
    static constexpr ::std::uintptr_t kRva_set_PerformanceTotalTime = 0xD64D5F0u;
    static constexpr ::std::uintptr_t kRva_get_HipplenGuessAnswerIndex = 0xD64D600u;
    static constexpr ::std::uintptr_t kRva_set_HipplenGuessAnswerIndex = 0xD64D610u;
    static constexpr ::std::uintptr_t kRva_get_IsShowHint = 0xD64D620u;
    static constexpr ::std::uintptr_t kRva_get_RootAnchorName = 0xD64D670u;
    static constexpr int kSlot_get_RootAnchorName = 17;
    static constexpr ::std::uintptr_t kRva_u_u_OnInit_b_u_14_0 = 0xD64D6E0u;
    static constexpr ::std::uintptr_t kRva_u_u_OnSucc_b_u_24_0 = 0xD64D740u;
    static constexpr ::std::uintptr_t kRva_u_u_OnFail_b_u_25_0 = 0xD64D7B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HipplenCountingChimeraMiniGame_TypeDefinitionIndex = 79155u;
#pragma pack(push, 1)
class HipplenCountingChimeraMiniGame : public ::RPG::Client::ActivityHipplen::ActivityHipplenMiniGameBase {
public:
    using InnerState = ::RPG::Client::ActivityHipplen::HipplenCountingChimeraMiniGame__InnerState;
    using HipplenGuessAnswerType = ::RPG::Client::ActivityHipplen::HipplenCountingChimeraMiniGame__HipplenGuessAnswerType;
    using PlayingTrackAsset = ::RPG::Client::ActivityHipplen::HipplenCountingChimeraMiniGame__PlayingTrackAsset;
    ::RPG::GameCore::GameEntity* m_LookAtChimera; // 0x70
    ::System::Action* m_OnChimeraGotoWork; // 0x78
    ::Il2CppArray<::System::Int32>* m_Options_k_u_BackingField; // 0x80
    ::Il2CppObject* m_OnPerformanceTimeChanged; // 0x88
    ::System::Action* m_OnShowOptions; // 0x90
    ::UnityEngine::Timeline::TimelineAsset* m_TimelineAsset; // 0x98
    ::RPG::GameCore::HipplenCountingChimeraMiniGameConfig* m_ConfigRef; // 0xA0
    ::Il2CppList<::RPG::Client::ActivityHipplen::HipplenCountingChimeraMiniGame__PlayingTrackAsset*>* m_PlayingTrackAssets; // 0xA8
    ::Il2CppObject* m_OnFinish; // 0xB0
    ::Il2CppList<::RPG::GameCore::GameEntity*>* m_CharacterList; // 0xB8
    ::Il2CppObject* m_ChimeraPool; // 0xC0
    ::System::Action* m_FinishAction; // 0xC8
    ::UnityEngine::Playables::PlayableDirector* m_Director; // 0xD0
    ::RPG::GameCore::GameEntity* m_QuizChimera; // 0xD8
    ::RPG::GameCore::HipplenGameGradeType m_GradeType; // 0xE0
    ::RPG::Client::ActivityHipplen::HipplenCountingChimeraMiniGame__InnerState m_State; // 0xE4
    ::System::Single m_PerformanceRemainTime; // 0xE8
    ::RPG::Client::ActivityHipplen::HipplenCountingChimeraMiniGame__HipplenGuessAnswerType m_GuessAnswerType; // 0xEC
    ::System::Single m_PerformanceTotalTime_k_u_BackingField; // 0xF0
    ::System::Single m_CountDown; // 0xF4
    ::System::Int32 m_CorrectAnswerIndex; // 0xF8
    ::System::Int32 m_HipplenGuessAnswerIndex_k_u_BackingField; // 0xFC
    ::System::Int32 m_CurWaveIndex; // 0x100
    ::System::Int32 m_ApproximatelyAnswer; // 0x104
    ::System::Int32 m_WorstAnswer; // 0x108
    ::System::Single m_PlayTime; // 0x10C
    ::System::Boolean m_IsCharacterLoaded; // 0x110
    ::std::uint8_t _pad_0x111[0x3];
    ::System::Int32 m_CorrectAnswer; // 0x114
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::ActivityHipplen::ActivityHipplenGameConfig, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD63E050u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::ActivityHipplen::ActivityHipplenGameConfig a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENCOUNTINGCHIMERAMINIGAME_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ActivityHipplen::ActivityHipplenGameConfig, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENCOUNTINGCHIMERAMINIGAME_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SelectAnswer = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_SelectAnswer { static constexpr ::std::uintptr_t rva = 0xD648F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SelectAnswer"; using Fn = Fn_SelectAnswer; };
    ::System::Void SelectAnswer(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENCOUNTINGCHIMERAMINIGAME_SELECTANSWER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENCOUNTINGCHIMERAMINIGAME_SELECTANSWER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RegisterShowOptionsCallback = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_RegisterShowOptionsCallback { static constexpr ::std::uintptr_t rva = 0xD648FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RegisterShowOptionsCallback"; using Fn = Fn_RegisterShowOptionsCallback; };
    ::System::Void RegisterShowOptionsCallback(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENCOUNTINGCHIMERAMINIGAME_REGISTERSHOWOPTIONSCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENCOUNTINGCHIMERAMINIGAME_REGISTERSHOWOPTIONSCALLBACK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RegisterPerformanceTimeChangedCallback = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_RegisterPerformanceTimeChangedCallback { static constexpr ::std::uintptr_t rva = 0xD649000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RegisterPerformanceTimeChangedCallback"; using Fn = Fn_RegisterPerformanceTimeChangedCallback; };
    ::System::Void RegisterPerformanceTimeChangedCallback(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENCOUNTINGCHIMERAMINIGAME_REGISTERPERFORMANCETIMECHANGEDCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENCOUNTINGCHIMERAMINIGAME_REGISTERPERFORMANCETIMECHANGEDCALLBACK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RegisterFinishCallback = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_RegisterFinishCallback { static constexpr ::std::uintptr_t rva = 0xD649050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RegisterFinishCallback"; using Fn = Fn_RegisterFinishCallback; };
    ::System::Void RegisterFinishCallback(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENCOUNTINGCHIMERAMINIGAME_REGISTERFINISHCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENCOUNTINGCHIMERAMINIGAME_REGISTERFINISHCALLBACK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RegisterChimeraGotoWorkCallback = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_RegisterChimeraGotoWorkCallback { static constexpr ::std::uintptr_t rva = 0xD6490A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RegisterChimeraGotoWorkCallback"; using Fn = Fn_RegisterChimeraGotoWorkCallback; };
    ::System::Void RegisterChimeraGotoWorkCallback(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENCOUNTINGCHIMERAMINIGAME_REGISTERCHIMERAGOTOWORKCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENCOUNTINGCHIMERAMINIGAME_REGISTERCHIMERAGOTOWORKCALLBACK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetQuizChimeraTransform = ::UnityEngine::Transform* (*)(void*, const ::MethodInfo*);
    struct Hook_GetQuizChimeraTransform { static constexpr ::std::uintptr_t rva = 0xD6490F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetQuizChimeraTransform"; using Fn = Fn_GetQuizChimeraTransform; };
    ::UnityEngine::Transform* GetQuizChimeraTransform(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENCOUNTINGCHIMERAMINIGAME_GETQUIZCHIMERATRANSFORM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Transform* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENCOUNTINGCHIMERAMINIGAME_GETQUIZCHIMERATRANSFORM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Restart = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Restart { static constexpr ::std::uintptr_t rva = 0xD649160u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Restart"; using Fn = Fn_Restart; };
    ::System::Void Restart(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENCOUNTINGCHIMERAMINIGAME_RESTART_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENCOUNTINGCHIMERAMINIGAME_RESTART_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Restart() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_DoReport = ::System::Void (*)(void*, ::ELMBLCNMADI*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_DoReport { static constexpr ::std::uintptr_t rva = 0xD6494C0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "DoReport"; using Fn = Fn_DoReport; };
    ::System::Void DoReport(::ELMBLCNMADI* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENCOUNTINGCHIMERAMINIGAME_DOREPORT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ELMBLCNMADI*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENCOUNTINGCHIMERAMINIGAME_DOREPORT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_DoReport(::ELMBLCNMADI* a1, ::System::Boolean a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1, a2);
    }
    using Fn_CanRestart = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_CanRestart { static constexpr ::std::uintptr_t rva = 0xD649550u; static constexpr int slot = 8; static constexpr ::std::string_view name = "CanRestart"; using Fn = Fn_CanRestart; };
    ::System::Boolean CanRestart(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENCOUNTINGCHIMERAMINIGAME_CANRESTART_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENCOUNTINGCHIMERAMINIGAME_CANRESTART_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_CanRestart() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_m_OnStart = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnStart { static constexpr ::std::uintptr_t rva = 0xD649310u; static constexpr int slot = 10; static constexpr ::std::string_view name = "_OnStart"; using Fn = Fn_m_OnStart; };
    ::System::Void m_OnStart(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENCOUNTINGCHIMERAMINIGAME_ONSTART_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENCOUNTINGCHIMERAMINIGAME_ONSTART_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnStart() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_m_OnInit = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnInit { static constexpr ::std::uintptr_t rva = 0xD649680u; static constexpr int slot = 11; static constexpr ::std::string_view name = "_OnInit"; using Fn = Fn_m_OnInit; };
    ::System::Void m_OnInit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENCOUNTINGCHIMERAMINIGAME_ONINIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENCOUNTINGCHIMERAMINIGAME_ONINIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnInit() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_m_TickChimeraEnity = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_TickChimeraEnity { static constexpr ::std::uintptr_t rva = 0xD649F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TickChimeraEnity"; using Fn = Fn_m_TickChimeraEnity; };
    ::System::Void m_TickChimeraEnity(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENCOUNTINGCHIMERAMINIGAME_TICKCHIMERAENITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENCOUNTINGCHIMERAMINIGAME_TICKCHIMERAENITY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnTick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_m_OnTick { static constexpr ::std::uintptr_t rva = 0xD64A280u; static constexpr int slot = 12; static constexpr ::std::string_view name = "_OnTick"; using Fn = Fn_m_OnTick; };
    ::System::Void m_OnTick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENCOUNTINGCHIMERAMINIGAME_ONTICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENCOUNTINGCHIMERAMINIGAME_ONTICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnTick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12, a1);
    }
    using Fn_m_OnDispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnDispose { static constexpr ::std::uintptr_t rva = 0xD64AEC0u; static constexpr int slot = 13; static constexpr ::std::string_view name = "_OnDispose"; using Fn = Fn_m_OnDispose; };
    ::System::Void m_OnDispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENCOUNTINGCHIMERAMINIGAME_ONDISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENCOUNTINGCHIMERAMINIGAME_ONDISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnDispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_m_InitTracks = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitTracks { static constexpr ::std::uintptr_t rva = 0xD64AFF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitTracks"; using Fn = Fn_m_InitTracks; };
    ::System::Void m_InitTracks(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENCOUNTINGCHIMERAMINIGAME_INITTRACKS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENCOUNTINGCHIMERAMINIGAME_INITTRACKS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_StartChimeraPerformance = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_StartChimeraPerformance { static constexpr ::std::uintptr_t rva = 0xD6495A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_StartChimeraPerformance"; using Fn = Fn_m_StartChimeraPerformance; };
    ::System::Void m_StartChimeraPerformance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENCOUNTINGCHIMERAMINIGAME_STARTCHIMERAPERFORMANCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENCOUNTINGCHIMERAMINIGAME_STARTCHIMERAPERFORMANCE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_TryShowNextChimeraPerformance = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_TryShowNextChimeraPerformance { static constexpr ::std::uintptr_t rva = 0xD64A670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TryShowNextChimeraPerformance"; using Fn = Fn_m_TryShowNextChimeraPerformance; };
    ::System::Void m_TryShowNextChimeraPerformance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENCOUNTINGCHIMERAMINIGAME_TRYSHOWNEXTCHIMERAPERFORMANCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENCOUNTINGCHIMERAMINIGAME_TRYSHOWNEXTCHIMERAPERFORMANCE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnChimeraPerformanceFinished = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnChimeraPerformanceFinished { static constexpr ::std::uintptr_t rva = 0xD64B830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnChimeraPerformanceFinished"; using Fn = Fn_m_OnChimeraPerformanceFinished; };
    ::System::Void m_OnChimeraPerformanceFinished(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENCOUNTINGCHIMERAMINIGAME_ONCHIMERAPERFORMANCEFINISHED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENCOUNTINGCHIMERAMINIGAME_ONCHIMERAPERFORMANCEFINISHED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_CreateQuizChimera = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_CreateQuizChimera { static constexpr ::std::uintptr_t rva = 0xD649E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CreateQuizChimera"; using Fn = Fn_m_CreateQuizChimera; };
    ::System::Void m_CreateQuizChimera(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENCOUNTINGCHIMERAMINIGAME_CREATEQUIZCHIMERA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENCOUNTINGCHIMERAMINIGAME_CREATEQUIZCHIMERA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ShowOptions = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ShowOptions { static constexpr ::std::uintptr_t rva = 0xD64B920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ShowOptions"; using Fn = Fn_m_ShowOptions; };
    ::System::Void m_ShowOptions(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENCOUNTINGCHIMERAMINIGAME_SHOWOPTIONS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENCOUNTINGCHIMERAMINIGAME_SHOWOPTIONS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnSucc = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnSucc { static constexpr ::std::uintptr_t rva = 0xD64BB30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnSucc"; using Fn = Fn_m_OnSucc; };
    ::System::Void m_OnSucc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENCOUNTINGCHIMERAMINIGAME_ONSUCC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENCOUNTINGCHIMERAMINIGAME_ONSUCC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnFail = ::System::Void (*)(void*, ::RPG::GameCore::HipplenGameGradeType, const ::MethodInfo*);
    struct Hook_m_OnFail { static constexpr ::std::uintptr_t rva = 0xD64BDF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnFail"; using Fn = Fn_m_OnFail; };
    ::System::Void m_OnFail(::RPG::GameCore::HipplenGameGradeType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENCOUNTINGCHIMERAMINIGAME_ONFAIL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::HipplenGameGradeType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENCOUNTINGCHIMERAMINIGAME_ONFAIL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetGradeType = ::RPG::GameCore::HipplenGameGradeType (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetGradeType { static constexpr ::std::uintptr_t rva = 0xD64BEE0u; static constexpr int slot = 15; static constexpr ::std::string_view name = "_GetGradeType"; using Fn = Fn_m_GetGradeType; };
    ::RPG::GameCore::HipplenGameGradeType m_GetGradeType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENCOUNTINGCHIMERAMINIGAME_GETGRADETYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::HipplenGameGradeType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENCOUNTINGCHIMERAMINIGAME_GETGRADETYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::HipplenGameGradeType CallVirtual_m_GetGradeType() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::HipplenGameGradeType>(reinterpret_cast<::Il2CppObject*>(this), 15);
    }
    using Fn_m_SelectChimeraID = ::System::UInt32 (*)(void*, ::Il2CppArray<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_m_SelectChimeraID { static constexpr ::std::uintptr_t rva = 0xD64BF30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SelectChimeraID"; using Fn = Fn_m_SelectChimeraID; };
    ::System::UInt32 m_SelectChimeraID(::Il2CppArray<::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENCOUNTINGCHIMERAMINIGAME_SELECTCHIMERAID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::Il2CppArray<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENCOUNTINGCHIMERAMINIGAME_SELECTCHIMERAID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_CreateChimeraEntity = ::RPG::GameCore::GameEntity* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_m_CreateChimeraEntity { static constexpr ::std::uintptr_t rva = 0xD64BFD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CreateChimeraEntity"; using Fn = Fn_m_CreateChimeraEntity; };
    ::RPG::GameCore::GameEntity* m_CreateChimeraEntity(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENCOUNTINGCHIMERAMINIGAME_CREATECHIMERAENTITY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntity* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENCOUNTINGCHIMERAMINIGAME_CREATECHIMERAENTITY_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetChimeraEntity = ::RPG::GameCore::GameEntity* (*)(void*, ::System::UInt32, ::System::String*, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_GetChimeraEntity { static constexpr ::std::uintptr_t rva = 0xD64C180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetChimeraEntity"; using Fn = Fn_m_GetChimeraEntity; };
    ::RPG::GameCore::GameEntity* m_GetChimeraEntity(::System::UInt32 a1, ::System::String* a2, ::UnityEngine::Vector3 a3, ::UnityEngine::Quaternion a4, ::System::Boolean a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENCOUNTINGCHIMERAMINIGAME_GETCHIMERAENTITY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntity* (*)(void*, ::System::UInt32, ::System::String*, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENCOUNTINGCHIMERAMINIGAME_GETCHIMERAENTITY_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_m_RecycleChimera = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_m_RecycleChimera { static constexpr ::std::uintptr_t rva = 0xD64C9A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RecycleChimera"; using Fn = Fn_m_RecycleChimera; };
    ::System::Void m_RecycleChimera(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENCOUNTINGCHIMERAMINIGAME_RECYCLECHIMERA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENCOUNTINGCHIMERAMINIGAME_RECYCLECHIMERA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_SetLookAtChimera = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_m_SetLookAtChimera { static constexpr ::std::uintptr_t rva = 0xD64C8D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetLookAtChimera"; using Fn = Fn_m_SetLookAtChimera; };
    ::System::Void m_SetLookAtChimera(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENCOUNTINGCHIMERAMINIGAME_SETLOOKATCHIMERA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENCOUNTINGCHIMERAMINIGAME_SETLOOKATCHIMERA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_CreateOptions = ::Il2CppArray<::System::Int32>* (*)(void*, const ::MethodInfo*);
    struct Hook_m_CreateOptions { static constexpr ::std::uintptr_t rva = 0xD64CBC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CreateOptions"; using Fn = Fn_m_CreateOptions; };
    ::Il2CppArray<::System::Int32>* m_CreateOptions(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENCOUNTINGCHIMERAMINIGAME_CREATEOPTIONS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Int32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENCOUNTINGCHIMERAMINIGAME_CREATEOPTIONS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RefreshHipplenGuessAnswer = ::System::Void (*)(void*, ::Il2CppArray<::System::Int32>*, const ::MethodInfo*);
    struct Hook_m_RefreshHipplenGuessAnswer { static constexpr ::std::uintptr_t rva = 0xD64CF00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RefreshHipplenGuessAnswer"; using Fn = Fn_m_RefreshHipplenGuessAnswer; };
    ::System::Void m_RefreshHipplenGuessAnswer(::Il2CppArray<::System::Int32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENCOUNTINGCHIMERAMINIGAME_REFRESHHIPPLENGUESSANSWER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::Int32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENCOUNTINGCHIMERAMINIGAME_REFRESHHIPPLENGUESSANSWER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetAnswerIndex = ::System::Int32 (*)(void*, ::System::Int32, ::Il2CppArray<::System::Int32>*, const ::MethodInfo*);
    struct Hook_m_GetAnswerIndex { static constexpr ::std::uintptr_t rva = 0xD64D320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetAnswerIndex"; using Fn = Fn_m_GetAnswerIndex; };
    ::System::Int32 m_GetAnswerIndex(::System::Int32 a1, ::Il2CppArray<::System::Int32>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENCOUNTINGCHIMERAMINIGAME_GETANSWERINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::Int32, ::Il2CppArray<::System::Int32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENCOUNTINGCHIMERAMINIGAME_GETANSWERINDEX_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_CheckIsChimeraGotoWork = ::System::Boolean (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_m_CheckIsChimeraGotoWork { static constexpr ::std::uintptr_t rva = 0xD64D3A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CheckIsChimeraGotoWork"; using Fn = Fn_m_CheckIsChimeraGotoWork; };
    ::System::Boolean m_CheckIsChimeraGotoWork(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENCOUNTINGCHIMERAMINIGAME_CHECKISCHIMERAGOTOWORK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENCOUNTINGCHIMERAMINIGAME_CHECKISCHIMERAGOTOWORK_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_UnloadCharacters = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_UnloadCharacters { static constexpr ::std::uintptr_t rva = 0xD64BC20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UnloadCharacters"; using Fn = Fn_m_UnloadCharacters; };
    ::System::Void m_UnloadCharacters(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENCOUNTINGCHIMERAMINIGAME_UNLOADCHARACTERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENCOUNTINGCHIMERAMINIGAME_UNLOADCHARACTERS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Options = ::Il2CppArray<::System::Int32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Options { static constexpr ::std::uintptr_t rva = 0xD64D5C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Options"; using Fn = Fn_get_Options; };
    ::Il2CppArray<::System::Int32>* get_Options(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENCOUNTINGCHIMERAMINIGAME_GET_OPTIONS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Int32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENCOUNTINGCHIMERAMINIGAME_GET_OPTIONS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Options = ::System::Void (*)(void*, ::Il2CppArray<::System::Int32>*, const ::MethodInfo*);
    struct Hook_set_Options { static constexpr ::std::uintptr_t rva = 0xD64D5D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Options"; using Fn = Fn_set_Options; };
    ::System::Void set_Options(::Il2CppArray<::System::Int32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENCOUNTINGCHIMERAMINIGAME_SET_OPTIONS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::Int32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENCOUNTINGCHIMERAMINIGAME_SET_OPTIONS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PerformanceTotalTime = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_PerformanceTotalTime { static constexpr ::std::uintptr_t rva = 0xD64D5E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PerformanceTotalTime"; using Fn = Fn_get_PerformanceTotalTime; };
    ::System::Single get_PerformanceTotalTime(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENCOUNTINGCHIMERAMINIGAME_GET_PERFORMANCETOTALTIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENCOUNTINGCHIMERAMINIGAME_GET_PERFORMANCETOTALTIME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PerformanceTotalTime = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_PerformanceTotalTime { static constexpr ::std::uintptr_t rva = 0xD64D5F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PerformanceTotalTime"; using Fn = Fn_set_PerformanceTotalTime; };
    ::System::Void set_PerformanceTotalTime(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENCOUNTINGCHIMERAMINIGAME_SET_PERFORMANCETOTALTIME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENCOUNTINGCHIMERAMINIGAME_SET_PERFORMANCETOTALTIME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_HipplenGuessAnswerIndex = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_HipplenGuessAnswerIndex { static constexpr ::std::uintptr_t rva = 0xD64D600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HipplenGuessAnswerIndex"; using Fn = Fn_get_HipplenGuessAnswerIndex; };
    ::System::Int32 get_HipplenGuessAnswerIndex(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENCOUNTINGCHIMERAMINIGAME_GET_HIPPLENGUESSANSWERINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENCOUNTINGCHIMERAMINIGAME_GET_HIPPLENGUESSANSWERINDEX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_HipplenGuessAnswerIndex = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_HipplenGuessAnswerIndex { static constexpr ::std::uintptr_t rva = 0xD64D610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_HipplenGuessAnswerIndex"; using Fn = Fn_set_HipplenGuessAnswerIndex; };
    ::System::Void set_HipplenGuessAnswerIndex(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENCOUNTINGCHIMERAMINIGAME_SET_HIPPLENGUESSANSWERINDEX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENCOUNTINGCHIMERAMINIGAME_SET_HIPPLENGUESSANSWERINDEX_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsShowHint = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsShowHint { static constexpr ::std::uintptr_t rva = 0xD64D620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsShowHint"; using Fn = Fn_get_IsShowHint; };
    ::System::Boolean get_IsShowHint(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENCOUNTINGCHIMERAMINIGAME_GET_ISSHOWHINT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENCOUNTINGCHIMERAMINIGAME_GET_ISSHOWHINT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RootAnchorName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RootAnchorName { static constexpr ::std::uintptr_t rva = 0xD64D670u; static constexpr int slot = 17; static constexpr ::std::string_view name = "get_RootAnchorName"; using Fn = Fn_get_RootAnchorName; };
    ::System::String* get_RootAnchorName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENCOUNTINGCHIMERAMINIGAME_GET_ROOTANCHORNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENCOUNTINGCHIMERAMINIGAME_GET_ROOTANCHORNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_RootAnchorName() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 17);
    }
    using Fn_u_u_OnInit_b_u_14_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_OnInit_b_u_14_0 { static constexpr ::std::uintptr_t rva = 0xD64D6E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_OnInit>b__14_0"; using Fn = Fn_u_u_OnInit_b_u_14_0; };
    ::System::Void u_u_OnInit_b_u_14_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENCOUNTINGCHIMERAMINIGAME_ONINIT_B_14_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENCOUNTINGCHIMERAMINIGAME_ONINIT_B_14_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_OnSucc_b_u_24_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_OnSucc_b_u_24_0 { static constexpr ::std::uintptr_t rva = 0xD64D740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_OnSucc>b__24_0"; using Fn = Fn_u_u_OnSucc_b_u_24_0; };
    ::System::Void u_u_OnSucc_b_u_24_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENCOUNTINGCHIMERAMINIGAME_ONSUCC_B_24_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENCOUNTINGCHIMERAMINIGAME_ONSUCC_B_24_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_OnFail_b_u_25_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_OnFail_b_u_25_0 { static constexpr ::std::uintptr_t rva = 0xD64D7B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_OnFail>b__25_0"; using Fn = Fn_u_u_OnFail_b_u_25_0; };
    ::System::Void u_u_OnFail_b_u_25_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENCOUNTINGCHIMERAMINIGAME_ONFAIL_B_25_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENCOUNTINGCHIMERAMINIGAME_ONFAIL_B_25_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HipplenCountingChimeraMiniGame) == 0x118, "HipplenCountingChimeraMiniGame size mismatch");
static_assert(offsetof(HipplenCountingChimeraMiniGame, m_LookAtChimera) == 0x70, "HipplenCountingChimeraMiniGame.m_LookAtChimera offset mismatch");
static_assert(offsetof(HipplenCountingChimeraMiniGame, m_OnChimeraGotoWork) == 0x78, "HipplenCountingChimeraMiniGame.m_OnChimeraGotoWork offset mismatch");
static_assert(offsetof(HipplenCountingChimeraMiniGame, m_Options_k_u_BackingField) == 0x80, "HipplenCountingChimeraMiniGame.m_Options_k_u_BackingField offset mismatch");
static_assert(offsetof(HipplenCountingChimeraMiniGame, m_OnPerformanceTimeChanged) == 0x88, "HipplenCountingChimeraMiniGame.m_OnPerformanceTimeChanged offset mismatch");
static_assert(offsetof(HipplenCountingChimeraMiniGame, m_OnShowOptions) == 0x90, "HipplenCountingChimeraMiniGame.m_OnShowOptions offset mismatch");
static_assert(offsetof(HipplenCountingChimeraMiniGame, m_TimelineAsset) == 0x98, "HipplenCountingChimeraMiniGame.m_TimelineAsset offset mismatch");
static_assert(offsetof(HipplenCountingChimeraMiniGame, m_ConfigRef) == 0xA0, "HipplenCountingChimeraMiniGame.m_ConfigRef offset mismatch");
static_assert(offsetof(HipplenCountingChimeraMiniGame, m_PlayingTrackAssets) == 0xA8, "HipplenCountingChimeraMiniGame.m_PlayingTrackAssets offset mismatch");
static_assert(offsetof(HipplenCountingChimeraMiniGame, m_OnFinish) == 0xB0, "HipplenCountingChimeraMiniGame.m_OnFinish offset mismatch");
static_assert(offsetof(HipplenCountingChimeraMiniGame, m_CharacterList) == 0xB8, "HipplenCountingChimeraMiniGame.m_CharacterList offset mismatch");
static_assert(offsetof(HipplenCountingChimeraMiniGame, m_ChimeraPool) == 0xC0, "HipplenCountingChimeraMiniGame.m_ChimeraPool offset mismatch");
static_assert(offsetof(HipplenCountingChimeraMiniGame, m_FinishAction) == 0xC8, "HipplenCountingChimeraMiniGame.m_FinishAction offset mismatch");
static_assert(offsetof(HipplenCountingChimeraMiniGame, m_Director) == 0xD0, "HipplenCountingChimeraMiniGame.m_Director offset mismatch");
static_assert(offsetof(HipplenCountingChimeraMiniGame, m_QuizChimera) == 0xD8, "HipplenCountingChimeraMiniGame.m_QuizChimera offset mismatch");
static_assert(offsetof(HipplenCountingChimeraMiniGame, m_GradeType) == 0xE0, "HipplenCountingChimeraMiniGame.m_GradeType offset mismatch");
static_assert(offsetof(HipplenCountingChimeraMiniGame, m_State) == 0xE4, "HipplenCountingChimeraMiniGame.m_State offset mismatch");
static_assert(offsetof(HipplenCountingChimeraMiniGame, m_PerformanceRemainTime) == 0xE8, "HipplenCountingChimeraMiniGame.m_PerformanceRemainTime offset mismatch");
static_assert(offsetof(HipplenCountingChimeraMiniGame, m_GuessAnswerType) == 0xEC, "HipplenCountingChimeraMiniGame.m_GuessAnswerType offset mismatch");
static_assert(offsetof(HipplenCountingChimeraMiniGame, m_PerformanceTotalTime_k_u_BackingField) == 0xF0, "HipplenCountingChimeraMiniGame.m_PerformanceTotalTime_k_u_BackingField offset mismatch");
static_assert(offsetof(HipplenCountingChimeraMiniGame, m_CountDown) == 0xF4, "HipplenCountingChimeraMiniGame.m_CountDown offset mismatch");
static_assert(offsetof(HipplenCountingChimeraMiniGame, m_CorrectAnswerIndex) == 0xF8, "HipplenCountingChimeraMiniGame.m_CorrectAnswerIndex offset mismatch");
static_assert(offsetof(HipplenCountingChimeraMiniGame, m_HipplenGuessAnswerIndex_k_u_BackingField) == 0xFC, "HipplenCountingChimeraMiniGame.m_HipplenGuessAnswerIndex_k_u_BackingField offset mismatch");
static_assert(offsetof(HipplenCountingChimeraMiniGame, m_CurWaveIndex) == 0x100, "HipplenCountingChimeraMiniGame.m_CurWaveIndex offset mismatch");
static_assert(offsetof(HipplenCountingChimeraMiniGame, m_ApproximatelyAnswer) == 0x104, "HipplenCountingChimeraMiniGame.m_ApproximatelyAnswer offset mismatch");
static_assert(offsetof(HipplenCountingChimeraMiniGame, m_WorstAnswer) == 0x108, "HipplenCountingChimeraMiniGame.m_WorstAnswer offset mismatch");
static_assert(offsetof(HipplenCountingChimeraMiniGame, m_PlayTime) == 0x10C, "HipplenCountingChimeraMiniGame.m_PlayTime offset mismatch");
static_assert(offsetof(HipplenCountingChimeraMiniGame, m_IsCharacterLoaded) == 0x110, "HipplenCountingChimeraMiniGame.m_IsCharacterLoaded offset mismatch");
static_assert(offsetof(HipplenCountingChimeraMiniGame, m_CorrectAnswer) == 0x114, "HipplenCountingChimeraMiniGame.m_CorrectAnswer offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ActivityHipplen
