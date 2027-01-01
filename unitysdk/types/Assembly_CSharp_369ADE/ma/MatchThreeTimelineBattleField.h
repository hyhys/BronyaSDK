#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ma/Matrix4x4.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ra/Ray.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_LITTLEGAME_MATCHTHREETIMELINEBATTLEFIELD_CTOR_OFFSET UNITYSDK_OFFSET(0xE8A2340)
#define RPG_CLIENT_LITTLEGAME_MATCHTHREETIMELINEBATTLEFIELD_CCTOR_OFFSET UNITYSDK_OFFSET(0xE8A2360)
#define RPG_CLIENT_LITTLEGAME_MATCHTHREETIMELINEBATTLEFIELD_PLAY_OFFSET UNITYSDK_OFFSET(0xE89F050)
#define RPG_CLIENT_LITTLEGAME_MATCHTHREETIMELINEBATTLEFIELD_PAUSE_OFFSET UNITYSDK_OFFSET(0xE89F250)
#define RPG_CLIENT_LITTLEGAME_MATCHTHREETIMELINEBATTLEFIELD_RESUME_OFFSET UNITYSDK_OFFSET(0xE89F320)
#define RPG_CLIENT_LITTLEGAME_MATCHTHREETIMELINEBATTLEFIELD_RESET_OFFSET UNITYSDK_OFFSET(0xE89F3F0)
#define RPG_CLIENT_LITTLEGAME_MATCHTHREETIMELINEBATTLEFIELD_STOP_OFFSET UNITYSDK_OFFSET(0xE89F190)
#define RPG_CLIENT_LITTLEGAME_MATCHTHREETIMELINEBATTLEFIELD_ISFINISH_OFFSET UNITYSDK_OFFSET(0xE89F6A0)
#define RPG_CLIENT_LITTLEGAME_MATCHTHREETIMELINEBATTLEFIELD_PLAYTOEND_OFFSET UNITYSDK_OFFSET(0xE89F750)
#define RPG_CLIENT_LITTLEGAME_MATCHTHREETIMELINEBATTLEFIELD_SETFIGHTERBODYMATERIAL_OFFSET UNITYSDK_OFFSET(0xE89F7C0)
#define RPG_CLIENT_LITTLEGAME_MATCHTHREETIMELINEBATTLEFIELD_SETFIGHTERFACEMATERIAL_OFFSET UNITYSDK_OFFSET(0xE89F830)
#define RPG_CLIENT_LITTLEGAME_MATCHTHREETIMELINEBATTLEFIELD_SETDEPLOYPOSITION_OFFSET UNITYSDK_OFFSET(0xE89F8A0)
#define RPG_CLIENT_LITTLEGAME_MATCHTHREETIMELINEBATTLEFIELD_SETFIGHTEREMO_OFFSET UNITYSDK_OFFSET(0xE89F930)
#define RPG_CLIENT_LITTLEGAME_MATCHTHREETIMELINEBATTLEFIELD_SETFIGHTERSCALE_OFFSET UNITYSDK_OFFSET(0xE89F5A0)
#define RPG_CLIENT_LITTLEGAME_MATCHTHREETIMELINEBATTLEFIELD_MANUALUPDATE_OFFSET UNITYSDK_OFFSET(0xE89F640)
#define RPG_CLIENT_LITTLEGAME_MATCHTHREETIMELINEBATTLEFIELD_APPLYGROWUPAUDIO_OFFSET UNITYSDK_OFFSET(0xE89FC40)
#define RPG_CLIENT_LITTLEGAME_MATCHTHREETIMELINEBATTLEFIELD_SETBIRDADAPTIVEPOSITIONS_OFFSET UNITYSDK_OFFSET(0xE89EDD0)
#define RPG_CLIENT_LITTLEGAME_MATCHTHREETIMELINEBATTLEFIELD_BINDUIPAGE_OFFSET UNITYSDK_OFFSET(0xE89EC70)
#define RPG_CLIENT_LITTLEGAME_MATCHTHREETIMELINEBATTLEFIELD_SETUPBACKGROUNDBYLEVEL_OFFSET UNITYSDK_OFFSET(0xE8A05A0)
#define RPG_CLIENT_LITTLEGAME_MATCHTHREETIMELINEBATTLEFIELD_SETUPBACKGROUNDBYROUND_OFFSET UNITYSDK_OFFSET(0xE8A06F0)
#define RPG_CLIENT_LITTLEGAME_MATCHTHREETIMELINEBATTLEFIELD_AWAKE_OFFSET UNITYSDK_OFFSET(0xE8A07A0)
#define RPG_CLIENT_LITTLEGAME_MATCHTHREETIMELINEBATTLEFIELD_UPDATE_OFFSET UNITYSDK_OFFSET(0xE8A0B40)
#define RPG_CLIENT_LITTLEGAME_MATCHTHREETIMELINEBATTLEFIELD_INITFOV_OFFSET UNITYSDK_OFFSET(0xE8A0AA0)
#define RPG_CLIENT_LITTLEGAME_MATCHTHREETIMELINEBATTLEFIELD_DEACTIVATEALLTIMELINES_OFFSET UNITYSDK_OFFSET(0xE8A0A20)
#define RPG_CLIENT_LITTLEGAME_MATCHTHREETIMELINEBATTLEFIELD_COMPUTEWORLDTOCAMERAMATRIXGL_OFFSET UNITYSDK_OFFSET(0xE8A1270)
#define RPG_CLIENT_LITTLEGAME_MATCHTHREETIMELINEBATTLEFIELD_FITBIRDPOSITIONS_OFFSET UNITYSDK_OFFSET(0xE89FDF0)
#define RPG_CLIENT_LITTLEGAME_MATCHTHREETIMELINEBATTLEFIELD_BINDUIPAGE_OFFSET_2 UNITYSDK_OFFSET(0xE89FFC0)
#define RPG_CLIENT_LITTLEGAME_MATCHTHREETIMELINEBATTLEFIELD_COMPUTEADAPTIVEPOSITION_OFFSET UNITYSDK_OFFSET(0xE8A1600)
#define RPG_CLIENT_LITTLEGAME_MATCHTHREETIMELINEBATTLEFIELD_WORLDTOSCREENPOINT_OFFSET UNITYSDK_OFFSET(0xE8A1A00)
#define RPG_CLIENT_LITTLEGAME_MATCHTHREETIMELINEBATTLEFIELD_UIPOSITIONTOSCREENPOINT_OFFSET UNITYSDK_OFFSET(0xE8A1410)
#define RPG_CLIENT_LITTLEGAME_MATCHTHREETIMELINEBATTLEFIELD_SCREENTORAY_OFFSET UNITYSDK_OFFSET(0xE8A1BA0)
#define RPG_CLIENT_LITTLEGAME_MATCHTHREETIMELINEBATTLEFIELD_WORLDTOPROJECTION_OFFSET UNITYSDK_OFFSET(0xE8A1F20)
#define RPG_CLIENT_LITTLEGAME_MATCHTHREETIMELINEBATTLEFIELD_PROJECTIONMATRIX_OFFSET UNITYSDK_OFFSET(0xE8A2090)
#define RPG_CLIENT_LITTLEGAME_MATCHTHREETIMELINEBATTLEFIELD_UPDATEFITPOSITIONS_OFFSET UNITYSDK_OFFSET(0xE89FA10)
#define RPG_CLIENT_LITTLEGAME_MATCHTHREETIMELINEBATTLEFIELD_SETFOV_OFFSET UNITYSDK_OFFSET(0xE8A22C0)
#define RPG_CLIENT_LITTLEGAME_MATCHTHREETIMELINEBATTLEFIELD_INITBATTLESHOWFOV_OFFSET UNITYSDK_OFFSET(0xE8A1050)
#define RPG_CLIENT_LITTLEGAME_MATCHTHREETIMELINEBATTLEFIELD_UPDATEFOV_OFFSET UNITYSDK_OFFSET(0xE8A0B90)

namespace RPG::Client::LittleGame {
namespace offsets {
struct MatchThreeTimelineBattleField_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80132u;
    static constexpr ::std::size_t kSize = 0xE8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BackGrounds = 0x18u;
    static constexpr ::std::size_t kField_WinDirector = 0x20u;
    static constexpr ::std::size_t kField_LoseDirector = 0x28u;
    static constexpr ::std::size_t kField_TieDirector = 0x30u;
    static constexpr ::std::size_t kField_FadeinDirector = 0x38u;
    static constexpr ::std::size_t kField_SelfFighterArt = 0x40u;
    static constexpr ::std::size_t kField_EnemyFighterArt = 0x48u;
    static constexpr ::std::size_t kField_SelfDeployPoint = 0x50u;
    static constexpr ::std::size_t kField_EnemyDeployPoint = 0x58u;
    static constexpr ::std::size_t kField_SourceCamera = 0x60u;
    static constexpr ::std::size_t kField_VCam = 0x68u;
    static constexpr ::std::size_t kField_CamDeploy = 0x70u;
    static constexpr ::std::size_t kField_BackGroundRoot = 0x78u;
    static constexpr ::std::size_t kField_ScaleChangeCurve = 0x80u;
    static constexpr ::std::size_t kField_FighterGrowUpAudioEvent = 0x88u;
    static constexpr ::std::size_t kField_FighterGrowUpAudioEventForGhostBird = 0x90u;
    static constexpr ::std::size_t kField_FovNormal = 0x98u;
    static constexpr ::std::size_t kField_Fov43 = 0x9Cu;
    static constexpr ::std::size_t kField_FovDeployFactor = 0xA0u;
    static constexpr ::std::size_t kField_FovToBattleShowAlpha = 0xA4u;
    static constexpr ::std::size_t kField_CamToBattleShowAlpha = 0xA8u;
    static constexpr ::std::size_t kField_m_CurrentDirector = 0xB0u;
    static constexpr ::std::size_t kField_m_SelfFighter = 0xB8u;
    static constexpr ::std::size_t kField_m_EnemyFighter = 0xC0u;
    static constexpr ::std::size_t kField_m_BirdAdaptivePositions = 0xC8u;
    static constexpr ::std::size_t kField_m_LastAdaptivePositions = 0xD0u;
    static constexpr ::std::size_t kField_m_BattleShowCamFov = 0xD8u;
    static constexpr ::std::size_t kField_m_DeployCamFov = 0xDCu;
    static constexpr ::std::size_t kField_m_OriginCamDeployToBackGroundDistance = 0xE0u;
    static constexpr ::std::uint32_t kStatic_m_Round2BackGroudID = 0x44660u;
    static constexpr ::std::uint32_t kStatic_m_LevelID2BackGroundID = 0x44668u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE8A2340u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xE8A2360u;
    static constexpr ::std::uintptr_t kRva_Play = 0xE89F050u;
    static constexpr ::std::uintptr_t kRva_Pause = 0xE89F250u;
    static constexpr ::std::uintptr_t kRva_Resume = 0xE89F320u;
    static constexpr ::std::uintptr_t kRva_Reset = 0xE89F3F0u;
    static constexpr ::std::uintptr_t kRva_Stop = 0xE89F190u;
    static constexpr ::std::uintptr_t kRva_IsFinish = 0xE89F6A0u;
    static constexpr ::std::uintptr_t kRva_PlayToEnd = 0xE89F750u;
    static constexpr ::std::uintptr_t kRva_SetFighterBodyMaterial = 0xE89F7C0u;
    static constexpr ::std::uintptr_t kRva_SetFighterFaceMaterial = 0xE89F830u;
    static constexpr ::std::uintptr_t kRva_SetDeployPosition = 0xE89F8A0u;
    static constexpr ::std::uintptr_t kRva_SetFighterEmo = 0xE89F930u;
    static constexpr ::std::uintptr_t kRva_SetFighterScale = 0xE89F5A0u;
    static constexpr ::std::uintptr_t kRva_ManualUpdate = 0xE89F640u;
    static constexpr ::std::uintptr_t kRva_ApplyGrowUpAudio = 0xE89FC40u;
    static constexpr ::std::uintptr_t kRva_SetBirdAdaptivePositions = 0xE89EDD0u;
    static constexpr ::std::uintptr_t kRva_BindUIPage = 0xE89EC70u;
    static constexpr ::std::uintptr_t kRva_SetupBackGroundByLevel = 0xE8A05A0u;
    static constexpr ::std::uintptr_t kRva_SetupBackGroundByRound = 0xE8A06F0u;
    static constexpr ::std::uintptr_t kRva_Awake = 0xE8A07A0u;
    static constexpr ::std::uintptr_t kRva_Update = 0xE8A0B40u;
    static constexpr ::std::uintptr_t kRva_m_InitFov = 0xE8A0AA0u;
    static constexpr ::std::uintptr_t kRva_m_DeactivateAllTimelines = 0xE8A0A20u;
    static constexpr ::std::uintptr_t kRva_m_ComputeWorldToCameraMatrixGL = 0xE8A1270u;
    static constexpr ::std::uintptr_t kRva_m_FitBirdPositions = 0xE89FDF0u;
    static constexpr ::std::uintptr_t kRva_m_BindUIPage = 0xE89FFC0u;
    static constexpr ::std::uintptr_t kRva_m_ComputeAdaptivePosition = 0xE8A1600u;
    static constexpr ::std::uintptr_t kRva_m_WorldToScreenPoint = 0xE8A1A00u;
    static constexpr ::std::uintptr_t kRva_m_UIPositionToScreenPoint = 0xE8A1410u;
    static constexpr ::std::uintptr_t kRva_m_ScreenToRay = 0xE8A1BA0u;
    static constexpr ::std::uintptr_t kRva_m_WorldToProjection = 0xE8A1F20u;
    static constexpr ::std::uintptr_t kRva_m_ProjectionMatrix = 0xE8A2090u;
    static constexpr ::std::uintptr_t kRva_m_UpdateFitPositions = 0xE89FA10u;
    static constexpr ::std::uintptr_t kRva_m_SetFov = 0xE8A22C0u;
    static constexpr ::std::uintptr_t kRva_m_InitBattleShowFov = 0xE8A1050u;
    static constexpr ::std::uintptr_t kRva_m_UpdateFov = 0xE8A0B90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MatchThreeTimelineBattleField_TypeDefinitionIndex = 80132u;
#pragma pack(push, 1)
class MatchThreeTimelineBattleField : public ::UnityEngine::MonoBehaviour {
public:
    using MatchThreeTimelineType = ::RPG::Client::LittleGame::MatchThreeTimelineBattleField__MatchThreeTimelineType;
    ::Il2CppArray<::UnityEngine::Transform*>* BackGrounds; // 0x18
    ::UnityEngine::Playables::PlayableDirector* WinDirector; // 0x20
    ::UnityEngine::Playables::PlayableDirector* LoseDirector; // 0x28
    ::UnityEngine::Playables::PlayableDirector* TieDirector; // 0x30
    ::UnityEngine::Playables::PlayableDirector* FadeinDirector; // 0x38
    ::UnityEngine::Transform* SelfFighterArt; // 0x40
    ::UnityEngine::Transform* EnemyFighterArt; // 0x48
    ::UnityEngine::Transform* SelfDeployPoint; // 0x50
    ::UnityEngine::Transform* EnemyDeployPoint; // 0x58
    ::UnityEngine::Camera* SourceCamera; // 0x60
    ::Cinemachine::CinemachineVirtualCamera* VCam; // 0x68
    ::UnityEngine::Transform* CamDeploy; // 0x70
    ::UnityEngine::Transform* BackGroundRoot; // 0x78
    ::UnityEngine::AnimationCurve* ScaleChangeCurve; // 0x80
    ::System::String* FighterGrowUpAudioEvent; // 0x88
    ::System::String* FighterGrowUpAudioEventForGhostBird; // 0x90
    ::System::Single FovNormal; // 0x98
    ::System::Single Fov43; // 0x9C
    ::System::Single FovDeployFactor; // 0xA0
    ::System::Single FovToBattleShowAlpha; // 0xA4
    ::System::Single CamToBattleShowAlpha; // 0xA8
    ::std::uint8_t _pad_0xAC[0x4];
    ::UnityEngine::Playables::PlayableDirector* m_CurrentDirector; // 0xB0
    ::RPG::Client::LittleGame::MatchThreeFighter* m_SelfFighter; // 0xB8
    ::RPG::Client::LittleGame::MatchThreeFighter* m_EnemyFighter; // 0xC0
    ::Il2CppArray<::UnityEngine::RectTransform*>* m_BirdAdaptivePositions; // 0xC8
    ::Il2CppArray<::UnityEngine::Vector3>* m_LastAdaptivePositions; // 0xD0
    ::System::Single m_BattleShowCamFov; // 0xD8
    ::System::Single m_DeployCamFov; // 0xDC
    ::System::Single m_OriginCamDeployToBackGroundDistance; // 0xE0
    ::std::uint8_t _tail_pad_0xE4[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppDictionary<::System::UInt32, ::System::UInt32>** StaticGet_m_Round2BackGroudID() noexcept {
        return reinterpret_cast<::Il2CppDictionary<::System::UInt32, ::System::UInt32>**>(::Il2CppClass::GetStaticFieldFromIndex(MatchThreeTimelineBattleField_TypeDefinitionIndex, 0x44660u));
    }
    [[nodiscard]] static ::Il2CppDictionary<::System::UInt32, ::System::UInt32>** StaticGet_m_LevelID2BackGroundID() noexcept {
        return reinterpret_cast<::Il2CppDictionary<::System::UInt32, ::System::UInt32>**>(::Il2CppClass::GetStaticFieldFromIndex(MatchThreeTimelineBattleField_TypeDefinitionIndex, 0x44668u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE8A2340u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_MATCHTHREETIMELINEBATTLEFIELD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_MATCHTHREETIMELINEBATTLEFIELD_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xE8A2360u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_MATCHTHREETIMELINEBATTLEFIELD_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_MATCHTHREETIMELINEBATTLEFIELD_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Play = ::System::Void (*)(void*, ::RPG::Client::LittleGame::MatchThreeTimelineBattleField__MatchThreeTimelineType, const ::MethodInfo*);
    struct Hook_Play { static constexpr ::std::uintptr_t rva = 0xE89F050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Play"; using Fn = Fn_Play; };
    ::System::Void Play(::RPG::Client::LittleGame::MatchThreeTimelineBattleField__MatchThreeTimelineType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_MATCHTHREETIMELINEBATTLEFIELD_PLAY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LittleGame::MatchThreeTimelineBattleField__MatchThreeTimelineType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_MATCHTHREETIMELINEBATTLEFIELD_PLAY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Pause = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Pause { static constexpr ::std::uintptr_t rva = 0xE89F250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Pause"; using Fn = Fn_Pause; };
    ::System::Void Pause(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_MATCHTHREETIMELINEBATTLEFIELD_PAUSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_MATCHTHREETIMELINEBATTLEFIELD_PAUSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Resume = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Resume { static constexpr ::std::uintptr_t rva = 0xE89F320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Resume"; using Fn = Fn_Resume; };
    ::System::Void Resume(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_MATCHTHREETIMELINEBATTLEFIELD_RESUME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_MATCHTHREETIMELINEBATTLEFIELD_RESUME_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Reset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Reset { static constexpr ::std::uintptr_t rva = 0xE89F3F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Reset"; using Fn = Fn_Reset; };
    ::System::Void Reset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_MATCHTHREETIMELINEBATTLEFIELD_RESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_MATCHTHREETIMELINEBATTLEFIELD_RESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Stop = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Stop { static constexpr ::std::uintptr_t rva = 0xE89F190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Stop"; using Fn = Fn_Stop; };
    ::System::Void Stop(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_MATCHTHREETIMELINEBATTLEFIELD_STOP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_MATCHTHREETIMELINEBATTLEFIELD_STOP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IsFinish = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsFinish { static constexpr ::std::uintptr_t rva = 0xE89F6A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsFinish"; using Fn = Fn_IsFinish; };
    ::System::Boolean IsFinish(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_MATCHTHREETIMELINEBATTLEFIELD_ISFINISH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_MATCHTHREETIMELINEBATTLEFIELD_ISFINISH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_PlayToEnd = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PlayToEnd { static constexpr ::std::uintptr_t rva = 0xE89F750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PlayToEnd"; using Fn = Fn_PlayToEnd; };
    ::System::Void PlayToEnd(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_MATCHTHREETIMELINEBATTLEFIELD_PLAYTOEND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_MATCHTHREETIMELINEBATTLEFIELD_PLAYTOEND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetFighterBodyMaterial = ::System::Void (*)(void*, ::System::UInt32, ::UnityEngine::Material*, const ::MethodInfo*);
    struct Hook_SetFighterBodyMaterial { static constexpr ::std::uintptr_t rva = 0xE89F7C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetFighterBodyMaterial"; using Fn = Fn_SetFighterBodyMaterial; };
    ::System::Void SetFighterBodyMaterial(::System::UInt32 a1, ::UnityEngine::Material* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_MATCHTHREETIMELINEBATTLEFIELD_SETFIGHTERBODYMATERIAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::UnityEngine::Material*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_MATCHTHREETIMELINEBATTLEFIELD_SETFIGHTERBODYMATERIAL_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetFighterFaceMaterial = ::System::Void (*)(void*, ::System::UInt32, ::UnityEngine::Material*, const ::MethodInfo*);
    struct Hook_SetFighterFaceMaterial { static constexpr ::std::uintptr_t rva = 0xE89F830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetFighterFaceMaterial"; using Fn = Fn_SetFighterFaceMaterial; };
    ::System::Void SetFighterFaceMaterial(::System::UInt32 a1, ::UnityEngine::Material* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_MATCHTHREETIMELINEBATTLEFIELD_SETFIGHTERFACEMATERIAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::UnityEngine::Material*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_MATCHTHREETIMELINEBATTLEFIELD_SETFIGHTERFACEMATERIAL_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetDeployPosition = ::System::Void (*)(void*, ::System::UInt32, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_SetDeployPosition { static constexpr ::std::uintptr_t rva = 0xE89F8A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetDeployPosition"; using Fn = Fn_SetDeployPosition; };
    ::System::Void SetDeployPosition(::System::UInt32 a1, ::UnityEngine::Vector3 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_MATCHTHREETIMELINEBATTLEFIELD_SETDEPLOYPOSITION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_MATCHTHREETIMELINEBATTLEFIELD_SETDEPLOYPOSITION_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetFighterEmo = ::System::Void (*)(void*, ::System::UInt32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_SetFighterEmo { static constexpr ::std::uintptr_t rva = 0xE89F930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetFighterEmo"; using Fn = Fn_SetFighterEmo; };
    ::System::Void SetFighterEmo(::System::UInt32 a1, ::System::Int32 a2, ::System::Int32 a3, ::System::Int32 a4, ::System::Int32 a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_MATCHTHREETIMELINEBATTLEFIELD_SETFIGHTEREMO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_MATCHTHREETIMELINEBATTLEFIELD_SETFIGHTEREMO_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_SetFighterScale = ::System::Void (*)(void*, ::System::UInt32, ::System::Single, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetFighterScale { static constexpr ::std::uintptr_t rva = 0xE89F5A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetFighterScale"; using Fn = Fn_SetFighterScale; };
    ::System::Void SetFighterScale(::System::UInt32 a1, ::System::Single a2, ::System::Boolean a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_MATCHTHREETIMELINEBATTLEFIELD_SETFIGHTERSCALE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::Single, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_MATCHTHREETIMELINEBATTLEFIELD_SETFIGHTERSCALE_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_ManualUpdate = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_ManualUpdate { static constexpr ::std::uintptr_t rva = 0xE89F640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ManualUpdate"; using Fn = Fn_ManualUpdate; };
    ::System::Void ManualUpdate(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_MATCHTHREETIMELINEBATTLEFIELD_MANUALUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_MATCHTHREETIMELINEBATTLEFIELD_MANUALUPDATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ApplyGrowUpAudio = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_ApplyGrowUpAudio { static constexpr ::std::uintptr_t rva = 0xE89FC40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ApplyGrowUpAudio"; using Fn = Fn_ApplyGrowUpAudio; };
    ::System::Void ApplyGrowUpAudio(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_MATCHTHREETIMELINEBATTLEFIELD_APPLYGROWUPAUDIO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_MATCHTHREETIMELINEBATTLEFIELD_APPLYGROWUPAUDIO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetBirdAdaptivePositions = ::System::Void (*)(void*, ::Il2CppArray<::UnityEngine::RectTransform*>*, const ::MethodInfo*);
    struct Hook_SetBirdAdaptivePositions { static constexpr ::std::uintptr_t rva = 0xE89EDD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetBirdAdaptivePositions"; using Fn = Fn_SetBirdAdaptivePositions; };
    ::System::Void SetBirdAdaptivePositions(::Il2CppArray<::UnityEngine::RectTransform*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_MATCHTHREETIMELINEBATTLEFIELD_SETBIRDADAPTIVEPOSITIONS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::UnityEngine::RectTransform*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_MATCHTHREETIMELINEBATTLEFIELD_SETBIRDADAPTIVEPOSITIONS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BindUIPage = ::System::Void (*)(void*, ::UnityEngine::Animator*, const ::MethodInfo*);
    struct Hook_BindUIPage { static constexpr ::std::uintptr_t rva = 0xE89EC70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BindUIPage"; using Fn = Fn_BindUIPage; };
    ::System::Void BindUIPage(::UnityEngine::Animator* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_MATCHTHREETIMELINEBATTLEFIELD_BINDUIPAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Animator*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_MATCHTHREETIMELINEBATTLEFIELD_BINDUIPAGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetupBackGroundByLevel = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_SetupBackGroundByLevel { static constexpr ::std::uintptr_t rva = 0xE8A05A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetupBackGroundByLevel"; using Fn = Fn_SetupBackGroundByLevel; };
    ::System::Void SetupBackGroundByLevel(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_MATCHTHREETIMELINEBATTLEFIELD_SETUPBACKGROUNDBYLEVEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_MATCHTHREETIMELINEBATTLEFIELD_SETUPBACKGROUNDBYLEVEL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetupBackGroundByRound = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_SetupBackGroundByRound { static constexpr ::std::uintptr_t rva = 0xE8A06F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetupBackGroundByRound"; using Fn = Fn_SetupBackGroundByRound; };
    ::System::Void SetupBackGroundByRound(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_MATCHTHREETIMELINEBATTLEFIELD_SETUPBACKGROUNDBYROUND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_MATCHTHREETIMELINEBATTLEFIELD_SETUPBACKGROUNDBYROUND_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0xE8A07A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_MATCHTHREETIMELINEBATTLEFIELD_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_MATCHTHREETIMELINEBATTLEFIELD_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0xE8A0B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_MATCHTHREETIMELINEBATTLEFIELD_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_MATCHTHREETIMELINEBATTLEFIELD_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_InitFov = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitFov { static constexpr ::std::uintptr_t rva = 0xE8A0AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitFov"; using Fn = Fn_m_InitFov; };
    ::System::Void m_InitFov(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_MATCHTHREETIMELINEBATTLEFIELD_INITFOV_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_MATCHTHREETIMELINEBATTLEFIELD_INITFOV_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_DeactivateAllTimelines = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_DeactivateAllTimelines { static constexpr ::std::uintptr_t rva = 0xE8A0A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_DeactivateAllTimelines"; using Fn = Fn_m_DeactivateAllTimelines; };
    ::System::Void m_DeactivateAllTimelines(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_MATCHTHREETIMELINEBATTLEFIELD_DEACTIVATEALLTIMELINES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_MATCHTHREETIMELINEBATTLEFIELD_DEACTIVATEALLTIMELINES_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ComputeWorldToCameraMatrixGL = ::UnityEngine::Matrix4x4 (*)(void*, ::UnityEngine::Matrix4x4, const ::MethodInfo*);
    struct Hook_m_ComputeWorldToCameraMatrixGL { static constexpr ::std::uintptr_t rva = 0xE8A1270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ComputeWorldToCameraMatrixGL"; using Fn = Fn_m_ComputeWorldToCameraMatrixGL; };
    ::UnityEngine::Matrix4x4 m_ComputeWorldToCameraMatrixGL(::UnityEngine::Matrix4x4 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_MATCHTHREETIMELINEBATTLEFIELD_COMPUTEWORLDTOCAMERAMATRIXGL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Matrix4x4 (*)(void*, ::UnityEngine::Matrix4x4, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_MATCHTHREETIMELINEBATTLEFIELD_COMPUTEWORLDTOCAMERAMATRIXGL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_FitBirdPositions = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_FitBirdPositions { static constexpr ::std::uintptr_t rva = 0xE89FDF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_FitBirdPositions"; using Fn = Fn_m_FitBirdPositions; };
    ::System::Void m_FitBirdPositions(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_MATCHTHREETIMELINEBATTLEFIELD_FITBIRDPOSITIONS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_MATCHTHREETIMELINEBATTLEFIELD_FITBIRDPOSITIONS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_BindUIPage = ::System::Void (*)(void*, ::UnityEngine::Playables::PlayableDirector*, ::UnityEngine::Animator*, const ::MethodInfo*);
    struct Hook_m_BindUIPage { static constexpr ::std::uintptr_t rva = 0xE89FFC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_BindUIPage"; using Fn = Fn_m_BindUIPage; };
    ::System::Void m_BindUIPage(::UnityEngine::Playables::PlayableDirector* a1, ::UnityEngine::Animator* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_MATCHTHREETIMELINEBATTLEFIELD_BINDUIPAGE_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Playables::PlayableDirector*, ::UnityEngine::Animator*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_MATCHTHREETIMELINEBATTLEFIELD_BINDUIPAGE_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_ComputeAdaptivePosition = ::UnityEngine::Vector3 (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook_m_ComputeAdaptivePosition { static constexpr ::std::uintptr_t rva = 0xE8A1600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ComputeAdaptivePosition"; using Fn = Fn_m_ComputeAdaptivePosition; };
    ::UnityEngine::Vector3 m_ComputeAdaptivePosition(::UnityEngine::Vector3 a1, ::UnityEngine::Vector2 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_MATCHTHREETIMELINEBATTLEFIELD_COMPUTEADAPTIVEPOSITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_MATCHTHREETIMELINEBATTLEFIELD_COMPUTEADAPTIVEPOSITION_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_WorldToScreenPoint = ::UnityEngine::Vector3 (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_m_WorldToScreenPoint { static constexpr ::std::uintptr_t rva = 0xE8A1A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_WorldToScreenPoint"; using Fn = Fn_m_WorldToScreenPoint; };
    ::UnityEngine::Vector3 m_WorldToScreenPoint(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_MATCHTHREETIMELINEBATTLEFIELD_WORLDTOSCREENPOINT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_MATCHTHREETIMELINEBATTLEFIELD_WORLDTOSCREENPOINT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_UIPositionToScreenPoint = ::UnityEngine::Vector3 (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_m_UIPositionToScreenPoint { static constexpr ::std::uintptr_t rva = 0xE8A1410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UIPositionToScreenPoint"; using Fn = Fn_m_UIPositionToScreenPoint; };
    ::UnityEngine::Vector3 m_UIPositionToScreenPoint(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_MATCHTHREETIMELINEBATTLEFIELD_UIPOSITIONTOSCREENPOINT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_MATCHTHREETIMELINEBATTLEFIELD_UIPOSITIONTOSCREENPOINT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_ScreenToRay = ::UnityEngine::Ray (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_m_ScreenToRay { static constexpr ::std::uintptr_t rva = 0xE8A1BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ScreenToRay"; using Fn = Fn_m_ScreenToRay; };
    ::UnityEngine::Ray m_ScreenToRay(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_MATCHTHREETIMELINEBATTLEFIELD_SCREENTORAY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Ray (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_MATCHTHREETIMELINEBATTLEFIELD_SCREENTORAY_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_WorldToProjection = ::UnityEngine::Matrix4x4 (*)(void*, const ::MethodInfo*);
    struct Hook_m_WorldToProjection { static constexpr ::std::uintptr_t rva = 0xE8A1F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_WorldToProjection"; using Fn = Fn_m_WorldToProjection; };
    ::UnityEngine::Matrix4x4 m_WorldToProjection(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_MATCHTHREETIMELINEBATTLEFIELD_WORLDTOPROJECTION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Matrix4x4 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_MATCHTHREETIMELINEBATTLEFIELD_WORLDTOPROJECTION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ProjectionMatrix = ::UnityEngine::Matrix4x4 (*)(void*, const ::MethodInfo*);
    struct Hook_m_ProjectionMatrix { static constexpr ::std::uintptr_t rva = 0xE8A2090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ProjectionMatrix"; using Fn = Fn_m_ProjectionMatrix; };
    ::UnityEngine::Matrix4x4 m_ProjectionMatrix(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_MATCHTHREETIMELINEBATTLEFIELD_PROJECTIONMATRIX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Matrix4x4 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_MATCHTHREETIMELINEBATTLEFIELD_PROJECTIONMATRIX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_UpdateFitPositions = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_UpdateFitPositions { static constexpr ::std::uintptr_t rva = 0xE89FA10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UpdateFitPositions"; using Fn = Fn_m_UpdateFitPositions; };
    ::System::Void m_UpdateFitPositions(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_MATCHTHREETIMELINEBATTLEFIELD_UPDATEFITPOSITIONS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_MATCHTHREETIMELINEBATTLEFIELD_UPDATEFITPOSITIONS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SetFov = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_m_SetFov { static constexpr ::std::uintptr_t rva = 0xE8A22C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetFov"; using Fn = Fn_m_SetFov; };
    ::System::Void m_SetFov(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_MATCHTHREETIMELINEBATTLEFIELD_SETFOV_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_MATCHTHREETIMELINEBATTLEFIELD_SETFOV_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_InitBattleShowFov = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_m_InitBattleShowFov { static constexpr ::std::uintptr_t rva = 0xE8A1050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitBattleShowFov"; using Fn = Fn_m_InitBattleShowFov; };
    ::System::Void m_InitBattleShowFov(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_MATCHTHREETIMELINEBATTLEFIELD_INITBATTLESHOWFOV_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_MATCHTHREETIMELINEBATTLEFIELD_INITBATTLESHOWFOV_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_UpdateFov = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_UpdateFov { static constexpr ::std::uintptr_t rva = 0xE8A0B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UpdateFov"; using Fn = Fn_m_UpdateFov; };
    ::System::Void m_UpdateFov(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_MATCHTHREETIMELINEBATTLEFIELD_UPDATEFOV_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_MATCHTHREETIMELINEBATTLEFIELD_UPDATEFOV_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MatchThreeTimelineBattleField) == 0xE8, "MatchThreeTimelineBattleField size mismatch");
static_assert(offsetof(MatchThreeTimelineBattleField, BackGrounds) == 0x18, "MatchThreeTimelineBattleField.BackGrounds offset mismatch");
static_assert(offsetof(MatchThreeTimelineBattleField, WinDirector) == 0x20, "MatchThreeTimelineBattleField.WinDirector offset mismatch");
static_assert(offsetof(MatchThreeTimelineBattleField, LoseDirector) == 0x28, "MatchThreeTimelineBattleField.LoseDirector offset mismatch");
static_assert(offsetof(MatchThreeTimelineBattleField, TieDirector) == 0x30, "MatchThreeTimelineBattleField.TieDirector offset mismatch");
static_assert(offsetof(MatchThreeTimelineBattleField, FadeinDirector) == 0x38, "MatchThreeTimelineBattleField.FadeinDirector offset mismatch");
static_assert(offsetof(MatchThreeTimelineBattleField, SelfFighterArt) == 0x40, "MatchThreeTimelineBattleField.SelfFighterArt offset mismatch");
static_assert(offsetof(MatchThreeTimelineBattleField, EnemyFighterArt) == 0x48, "MatchThreeTimelineBattleField.EnemyFighterArt offset mismatch");
static_assert(offsetof(MatchThreeTimelineBattleField, SelfDeployPoint) == 0x50, "MatchThreeTimelineBattleField.SelfDeployPoint offset mismatch");
static_assert(offsetof(MatchThreeTimelineBattleField, EnemyDeployPoint) == 0x58, "MatchThreeTimelineBattleField.EnemyDeployPoint offset mismatch");
static_assert(offsetof(MatchThreeTimelineBattleField, SourceCamera) == 0x60, "MatchThreeTimelineBattleField.SourceCamera offset mismatch");
static_assert(offsetof(MatchThreeTimelineBattleField, VCam) == 0x68, "MatchThreeTimelineBattleField.VCam offset mismatch");
static_assert(offsetof(MatchThreeTimelineBattleField, CamDeploy) == 0x70, "MatchThreeTimelineBattleField.CamDeploy offset mismatch");
static_assert(offsetof(MatchThreeTimelineBattleField, BackGroundRoot) == 0x78, "MatchThreeTimelineBattleField.BackGroundRoot offset mismatch");
static_assert(offsetof(MatchThreeTimelineBattleField, ScaleChangeCurve) == 0x80, "MatchThreeTimelineBattleField.ScaleChangeCurve offset mismatch");
static_assert(offsetof(MatchThreeTimelineBattleField, FighterGrowUpAudioEvent) == 0x88, "MatchThreeTimelineBattleField.FighterGrowUpAudioEvent offset mismatch");
static_assert(offsetof(MatchThreeTimelineBattleField, FighterGrowUpAudioEventForGhostBird) == 0x90, "MatchThreeTimelineBattleField.FighterGrowUpAudioEventForGhostBird offset mismatch");
static_assert(offsetof(MatchThreeTimelineBattleField, FovNormal) == 0x98, "MatchThreeTimelineBattleField.FovNormal offset mismatch");
static_assert(offsetof(MatchThreeTimelineBattleField, Fov43) == 0x9C, "MatchThreeTimelineBattleField.Fov43 offset mismatch");
static_assert(offsetof(MatchThreeTimelineBattleField, FovDeployFactor) == 0xA0, "MatchThreeTimelineBattleField.FovDeployFactor offset mismatch");
static_assert(offsetof(MatchThreeTimelineBattleField, FovToBattleShowAlpha) == 0xA4, "MatchThreeTimelineBattleField.FovToBattleShowAlpha offset mismatch");
static_assert(offsetof(MatchThreeTimelineBattleField, CamToBattleShowAlpha) == 0xA8, "MatchThreeTimelineBattleField.CamToBattleShowAlpha offset mismatch");
static_assert(offsetof(MatchThreeTimelineBattleField, m_CurrentDirector) == 0xB0, "MatchThreeTimelineBattleField.m_CurrentDirector offset mismatch");
static_assert(offsetof(MatchThreeTimelineBattleField, m_SelfFighter) == 0xB8, "MatchThreeTimelineBattleField.m_SelfFighter offset mismatch");
static_assert(offsetof(MatchThreeTimelineBattleField, m_EnemyFighter) == 0xC0, "MatchThreeTimelineBattleField.m_EnemyFighter offset mismatch");
static_assert(offsetof(MatchThreeTimelineBattleField, m_BirdAdaptivePositions) == 0xC8, "MatchThreeTimelineBattleField.m_BirdAdaptivePositions offset mismatch");
static_assert(offsetof(MatchThreeTimelineBattleField, m_LastAdaptivePositions) == 0xD0, "MatchThreeTimelineBattleField.m_LastAdaptivePositions offset mismatch");
static_assert(offsetof(MatchThreeTimelineBattleField, m_BattleShowCamFov) == 0xD8, "MatchThreeTimelineBattleField.m_BattleShowCamFov offset mismatch");
static_assert(offsetof(MatchThreeTimelineBattleField, m_DeployCamFov) == 0xDC, "MatchThreeTimelineBattleField.m_DeployCamFov offset mismatch");
static_assert(offsetof(MatchThreeTimelineBattleField, m_OriginCamDeployToBackGroundDistance) == 0xE0, "MatchThreeTimelineBattleField.m_OriginCamDeployToBackGroundDistance offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::LittleGame
