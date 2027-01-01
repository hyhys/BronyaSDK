#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/pu/PuzzleBoardBase.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/wo/WolfBroGunPlayPuzzleBoard__ScoreRankConfig.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/wo/WolfBroGunPlayResult.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/gu/GunPlayModeType.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"

#define RPG_CLIENT_WOLFBROGUNPLAYPUZZLEBOARD_CTOR_OFFSET UNITYSDK_OFFSET(0xF925650)
#define RPG_CLIENT_WOLFBROGUNPLAYPUZZLEBOARD_GET_INSTANCE_OFFSET UNITYSDK_OFFSET(0xF91DB70)
#define RPG_CLIENT_WOLFBROGUNPLAYPUZZLEBOARD_SET_INSTANCE_OFFSET UNITYSDK_OFFSET(0xF91DB80)
#define RPG_CLIENT_WOLFBROGUNPLAYPUZZLEBOARD_ONENABLE_OFFSET UNITYSDK_OFFSET(0xF91DB90)
#define RPG_CLIENT_WOLFBROGUNPLAYPUZZLEBOARD_ONDISABLE_OFFSET UNITYSDK_OFFSET(0xF91DBE0)
#define RPG_CLIENT_WOLFBROGUNPLAYPUZZLEBOARD_ONDRAWGIZMOSSELECTED_OFFSET UNITYSDK_OFFSET(0xF91DC70)
#define RPG_CLIENT_WOLFBROGUNPLAYPUZZLEBOARD_INITPUZZLE_OFFSET UNITYSDK_OFFSET(0xF91DD50)
#define RPG_CLIENT_WOLFBROGUNPLAYPUZZLEBOARD_STARTPUZZLE_OFFSET UNITYSDK_OFFSET(0xF91E780)
#define RPG_CLIENT_WOLFBROGUNPLAYPUZZLEBOARD_TICKPUZZLE_OFFSET UNITYSDK_OFFSET(0xF91F7B0)
#define RPG_CLIENT_WOLFBROGUNPLAYPUZZLEBOARD_TICK_OFFSET UNITYSDK_OFFSET(0xF91FC00)
#define RPG_CLIENT_WOLFBROGUNPLAYPUZZLEBOARD_DISPOSE_OFFSET UNITYSDK_OFFSET(0xF9229A0)
#define RPG_CLIENT_WOLFBROGUNPLAYPUZZLEBOARD_SETUPTIMELINEENABLE_OFFSET UNITYSDK_OFFSET(0xF923260)
#define RPG_CLIENT_WOLFBROGUNPLAYPUZZLEBOARD_ENABLEBULLETTIME_OFFSET UNITYSDK_OFFSET(0xF9233A0)
#define RPG_CLIENT_WOLFBROGUNPLAYPUZZLEBOARD_DISABLEBULLETTIME_OFFSET UNITYSDK_OFFSET(0xF922D40)
#define RPG_CLIENT_WOLFBROGUNPLAYPUZZLEBOARD_ADDSCORE_OFFSET UNITYSDK_OFFSET(0xF9240A0)
#define RPG_CLIENT_WOLFBROGUNPLAYPUZZLEBOARD_DELSCORE_OFFSET UNITYSDK_OFFSET(0xF9241D0)
#define RPG_CLIENT_WOLFBROGUNPLAYPUZZLEBOARD_MODIFYENERGY_OFFSET UNITYSDK_OFFSET(0xF91EDC0)
#define RPG_CLIENT_WOLFBROGUNPLAYPUZZLEBOARD_SETUPSTARTMODE_OFFSET UNITYSDK_OFFSET(0xF924300)
#define RPG_CLIENT_WOLFBROGUNPLAYPUZZLEBOARD_CONTROLWOLFBROPLAYER_OFFSET UNITYSDK_OFFSET(0xF91E400)
#define RPG_CLIENT_WOLFBROGUNPLAYPUZZLEBOARD_EVALUATESCORE_OFFSET UNITYSDK_OFFSET(0xF9207B0)
#define RPG_CLIENT_WOLFBROGUNPLAYPUZZLEBOARD_EVALUATEDELSCORE_OFFSET UNITYSDK_OFFSET(0xF921010)
#define RPG_CLIENT_WOLFBROGUNPLAYPUZZLEBOARD_EVALUATECOUNTDOWNSCORE_OFFSET UNITYSDK_OFFSET(0xF921310)
#define RPG_CLIENT_WOLFBROGUNPLAYPUZZLEBOARD_REGISTEREVENT_OFFSET UNITYSDK_OFFSET(0xF91E1E0)
#define RPG_CLIENT_WOLFBROGUNPLAYPUZZLEBOARD_UNREGISTEREVENT_OFFSET UNITYSDK_OFFSET(0xF923040)
#define RPG_CLIENT_WOLFBROGUNPLAYPUZZLEBOARD_ONCLICKSHOOT_OFFSET UNITYSDK_OFFSET(0xF924400)
#define RPG_CLIENT_WOLFBROGUNPLAYPUZZLEBOARD_ONCLICKSKILL_OFFSET UNITYSDK_OFFSET(0xF9244D0)
#define RPG_CLIENT_WOLFBROGUNPLAYPUZZLEBOARD_ONPAUSEGAME_OFFSET UNITYSDK_OFFSET(0xF924560)
#define RPG_CLIENT_WOLFBROGUNPLAYPUZZLEBOARD_ONPLAYGAME_OFFSET UNITYSDK_OFFSET(0xF924680)
#define RPG_CLIENT_WOLFBROGUNPLAYPUZZLEBOARD_ONREPLAYGAME_OFFSET UNITYSDK_OFFSET(0xF9247A0)
#define RPG_CLIENT_WOLFBROGUNPLAYPUZZLEBOARD_ONEXITGAME_OFFSET UNITYSDK_OFFSET(0xF9248F0)
#define RPG_CLIENT_WOLFBROGUNPLAYPUZZLEBOARD_ISSUCCESS_OFFSET UNITYSDK_OFFSET(0xF924B20)
#define RPG_CLIENT_WOLFBROGUNPLAYPUZZLEBOARD_ISSUCCESS_OFFSET_2 UNITYSDK_OFFSET(0xF921550)
#define RPG_CLIENT_WOLFBROGUNPLAYPUZZLEBOARD_TRIGGERFINISHQUEST_OFFSET UNITYSDK_OFFSET(0xF921600)
#define RPG_CLIENT_WOLFBROGUNPLAYPUZZLEBOARD_TRIGGERBULLETTIMEKILLQUEST_OFFSET UNITYSDK_OFFSET(0xF923EE0)
#define RPG_CLIENT_WOLFBROGUNPLAYPUZZLEBOARD_REPORTGAMEPLAYSTARTUP_OFFSET UNITYSDK_OFFSET(0xF91EF50)
#define RPG_CLIENT_WOLFBROGUNPLAYPUZZLEBOARD_REPORTGAMEPLAYFINISH_OFFSET UNITYSDK_OFFSET(0xF921740)
#define RPG_CLIENT_WOLFBROGUNPLAYPUZZLEBOARD_REPORTGAMEPLAYUSESKILL_OFFSET UNITYSDK_OFFSET(0xF9236E0)
#define RPG_CLIENT_WOLFBROGUNPLAYPUZZLEBOARD_BUILDGAMEPLAYINFO_OFFSET UNITYSDK_OFFSET(0xF924D90)
#define RPG_CLIENT_WOLFBROGUNPLAYPUZZLEBOARD_BUILDARRAYINFO_OFFSET UNITYSDK_OFFSET(0xF925220)
#define RPG_CLIENT_WOLFBROGUNPLAYPUZZLEBOARD_GETTARGETSCORE_OFFSET UNITYSDK_OFFSET(0xF924B80)
#define RPG_CLIENT_WOLFBROGUNPLAYPUZZLEBOARD_GET_MAINROADMAPNAME_OFFSET UNITYSDK_OFFSET(0xF925490)
#define RPG_CLIENT_WOLFBROGUNPLAYPUZZLEBOARD_GET_SCORE_OFFSET UNITYSDK_OFFSET(0xF920760)
#define RPG_CLIENT_WOLFBROGUNPLAYPUZZLEBOARD_GET_PLAYERCONTROLLER_OFFSET UNITYSDK_OFFSET(0xF9254A0)
#define RPG_CLIENT_WOLFBROGUNPLAYPUZZLEBOARD_GET_PLAYER_OFFSET UNITYSDK_OFFSET(0xF9254B0)
#define RPG_CLIENT_WOLFBROGUNPLAYPUZZLEBOARD_GET_SERIALNUMBER_OFFSET UNITYSDK_OFFSET(0xF925510)
#define RPG_CLIENT_WOLFBROGUNPLAYPUZZLEBOARD_SET_SERIALNUMBER_OFFSET UNITYSDK_OFFSET(0xF925520)
#define RPG_CLIENT_WOLFBROGUNPLAYPUZZLEBOARD_GET_REALSCORE_OFFSET UNITYSDK_OFFSET(0xF9243B0)
#define RPG_CLIENT_WOLFBROGUNPLAYPUZZLEBOARD_SET_REALSCORE_OFFSET UNITYSDK_OFFSET(0xF91F740)
#define RPG_CLIENT_WOLFBROGUNPLAYPUZZLEBOARD_RESETSCORE_OFFSET UNITYSDK_OFFSET(0xF925530)

namespace RPG::Client {
namespace offsets {
struct WolfBroGunPlayPuzzleBoard_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71899u;
    static constexpr ::std::size_t kSize = 0x1E0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GunLevel = 0x48u;
    static constexpr ::std::size_t kField_GunMode = 0x4Cu;
    static constexpr ::std::size_t kField_customString_ReplayGame = 0x50u;
    static constexpr ::std::size_t kField_customString_ExitGame = 0x58u;
    static constexpr ::std::size_t kField_customString_FinishGame = 0x60u;
    static constexpr ::std::size_t kField_customString_EnterBulletTime = 0x68u;
    static constexpr ::std::size_t kField_customString_ExitBulletTime = 0x70u;
    static constexpr ::std::size_t kField_customString_SkillLowPower = 0x78u;
    static constexpr ::std::size_t kField_areaOriginTransform = 0x80u;
    static constexpr ::std::size_t kField_areaRowCount = 0x88u;
    static constexpr ::std::size_t kField_areaColumnCount = 0x8Cu;
    static constexpr ::std::size_t kField_areaRowDistance = 0x90u;
    static constexpr ::std::size_t kField_areaColumnDistance = 0x94u;
    static constexpr ::std::size_t kField_roadMapConfig = 0x98u;
    static constexpr ::std::size_t kField_timeline = 0xA0u;
    static constexpr ::std::size_t kField_timelineAllFinishedDelayTime = 0xA8u;
    static constexpr ::std::size_t kField_playerOriginTransform = 0xB0u;
    static constexpr ::std::size_t kField_projectile = 0xB8u;
    static constexpr ::std::size_t kField_energy = 0xC0u;
    static constexpr ::std::size_t kField_scoreRankConfig = 0xC4u;
    static constexpr ::std::size_t kField_countdownScore = 0xD8u;
    static constexpr ::std::size_t kField_scoreUIScaleRange = 0xDCu;
    static constexpr ::std::size_t kField_minMultipleKills = 0xE4u;
    static constexpr ::std::size_t kField_multipleKillsBonus = 0xE8u;
    static constexpr ::std::size_t kField_bulletTimeScale = 0xECu;
    static constexpr ::std::size_t kField_targetBulletTimeScale = 0xF0u;
    static constexpr ::std::size_t kField_bulletLineAttachPoint = 0xF8u;
    static constexpr ::std::size_t kField_bulletLinePrefab = 0x100u;
    static constexpr ::std::size_t kField_bulletPointPrefab = 0x108u;
    static constexpr ::std::size_t kField_m_SourceMotionVectorDistance = 0x110u;
    static constexpr ::std::size_t kField_m_SerialNumber = 0x114u;
    static constexpr ::std::size_t kField_m_RealPlayTimer = 0x118u;
    static constexpr ::std::size_t kField_m_EnterType = 0x11Cu;
    static constexpr ::std::size_t kField_m_ReportInfoMap = 0x120u;
    static constexpr ::std::size_t kField_m_AddScoreReason = 0x128u;
    static constexpr ::std::size_t kField_m_DeductScoreReason = 0x130u;
    static constexpr ::std::size_t kField_m_EndLess = 0x138u;
    static constexpr ::std::size_t kField_m_Modifier = 0x140u;
    static constexpr ::std::size_t kField_m_Paused = 0x148u;
    static constexpr ::std::size_t kField_m_TimeScale = 0x14Cu;
    static constexpr ::std::size_t kField_m_WaitTimeScale = 0x150u;
    static constexpr ::std::size_t kField_m_TimeScaleChangeFrame = 0x154u;
    static constexpr ::std::size_t kField_m_Result = 0x158u;
    static constexpr ::std::size_t kField_m_ThisFrameScores = 0x190u;
    static constexpr ::std::size_t kField_m_ThisFrameDelScores = 0x198u;
    static constexpr ::std::size_t kField_m_RoadMap = 0x1A0u;
    static constexpr ::std::size_t kField_m_Entity = 0x1A8u;
    static constexpr ::std::size_t kField_m_CustomData = 0x1B0u;
    static constexpr ::std::size_t kField_m_PlayController = 0x1B8u;
    static constexpr ::std::size_t kField_m_BulletTime = 0x1C0u;
    static constexpr ::std::size_t kField_m_EnterBulletTimeKillCount = 0x1C4u;
    static constexpr ::std::size_t kField_m_EnterBulletTimeCount = 0x1C8u;
    static constexpr ::std::size_t kField_m_EnterBulletTimeEnergy = 0x1CCu;
    static constexpr ::std::size_t kField_m_BulletTimeAddScore = 0x1D0u;
    static constexpr ::std::size_t kField_m_BulletTimeDelScore = 0x1D4u;
    static constexpr ::std::size_t kField_m_CachedScore = 0x1D8u;
    static constexpr ::std::uint32_t kStatic_m_Instance_k_u_BackingField = 0x2A960u;
    static constexpr ::std::uint32_t kStatic_m_REPLAY_SAVE_DATA = 0x8D30u;
    static constexpr ::std::uint32_t kStatic_m_REPLAY_MODE = 0x8D34u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF925650u;
    static constexpr ::std::uintptr_t kRva_get_Instance = 0xF91DB70u;
    static constexpr ::std::uintptr_t kRva_set_Instance = 0xF91DB80u;
    static constexpr ::std::uintptr_t kRva_OnEnable = 0xF91DB90u;
    static constexpr ::std::uintptr_t kRva_OnDisable = 0xF91DBE0u;
    static constexpr ::std::uintptr_t kRva_OnDrawGizmosSelected = 0xF91DC70u;
    static constexpr ::std::uintptr_t kRva_InitPuzzle = 0xF91DD50u;
    static constexpr int kSlot_InitPuzzle = 5;
    static constexpr ::std::uintptr_t kRva_StartPuzzle = 0xF91E780u;
    static constexpr int kSlot_StartPuzzle = 7;
    static constexpr ::std::uintptr_t kRva_TickPuzzle = 0xF91F7B0u;
    static constexpr int kSlot_TickPuzzle = 9;
    static constexpr ::std::uintptr_t kRva_Tick = 0xF91FC00u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xF9229A0u;
    static constexpr int kSlot_Dispose = 16;
    static constexpr ::std::uintptr_t kRva_SetupTimelineEnable = 0xF923260u;
    static constexpr ::std::uintptr_t kRva_EnableBulletTime = 0xF9233A0u;
    static constexpr ::std::uintptr_t kRva_DisableBulletTime = 0xF922D40u;
    static constexpr ::std::uintptr_t kRva_AddScore = 0xF9240A0u;
    static constexpr ::std::uintptr_t kRva_DelScore = 0xF9241D0u;
    static constexpr ::std::uintptr_t kRva_ModifyEnergy = 0xF91EDC0u;
    static constexpr ::std::uintptr_t kRva_SetupStartMode = 0xF924300u;
    static constexpr ::std::uintptr_t kRva_ControlWolfBroPlayer = 0xF91E400u;
    static constexpr ::std::uintptr_t kRva_EvaluateScore = 0xF9207B0u;
    static constexpr ::std::uintptr_t kRva_EvaluateDelScore = 0xF921010u;
    static constexpr ::std::uintptr_t kRva_EvaluateCountdownScore = 0xF921310u;
    static constexpr ::std::uintptr_t kRva_RegisterEvent = 0xF91E1E0u;
    static constexpr ::std::uintptr_t kRva_UnRegisterEvent = 0xF923040u;
    static constexpr ::std::uintptr_t kRva_m_OnClickShoot = 0xF924400u;
    static constexpr ::std::uintptr_t kRva_m_OnClickSkill = 0xF9244D0u;
    static constexpr ::std::uintptr_t kRva_m_OnPauseGame = 0xF924560u;
    static constexpr ::std::uintptr_t kRva_m_OnPlayGame = 0xF924680u;
    static constexpr ::std::uintptr_t kRva_m_OnReplayGame = 0xF9247A0u;
    static constexpr ::std::uintptr_t kRva_m_OnExitGame = 0xF9248F0u;
    static constexpr ::std::uintptr_t kRva_IsSuccess = 0xF924B20u;
    static constexpr ::std::uintptr_t kRva_IsSuccess_2 = 0xF921550u;
    static constexpr ::std::uintptr_t kRva_TriggerFinishQuest = 0xF921600u;
    static constexpr ::std::uintptr_t kRva_TriggerBulletTimeKillQuest = 0xF923EE0u;
    static constexpr ::std::uintptr_t kRva_ReportGamePlayStartup = 0xF91EF50u;
    static constexpr ::std::uintptr_t kRva_ReportGamePlayFinish = 0xF921740u;
    static constexpr ::std::uintptr_t kRva_ReportGamePlayUseSkill = 0xF9236E0u;
    static constexpr ::std::uintptr_t kRva_BuildGamePlayInfo = 0xF924D90u;
    static constexpr ::std::uintptr_t kRva_BuildArrayInfo = 0xF925220u;
    static constexpr ::std::uintptr_t kRva_GetTargetScore = 0xF924B80u;
    static constexpr ::std::uintptr_t kRva_get_MainRoadMapName = 0xF925490u;
    static constexpr ::std::uintptr_t kRva_get_Score = 0xF920760u;
    static constexpr ::std::uintptr_t kRva_get_PlayerController = 0xF9254A0u;
    static constexpr ::std::uintptr_t kRva_get_Player = 0xF9254B0u;
    static constexpr ::std::uintptr_t kRva_get_SerialNumber = 0xF925510u;
    static constexpr ::std::uintptr_t kRva_set_SerialNumber = 0xF925520u;
    static constexpr ::std::uintptr_t kRva_get_u_RealScore = 0xF9243B0u;
    static constexpr ::std::uintptr_t kRva_set_u_RealScore = 0xF91F740u;
    static constexpr ::std::uintptr_t kRva_ResetScore = 0xF925530u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t WolfBroGunPlayPuzzleBoard_TypeDefinitionIndex = 71899u;
#pragma pack(push, 1)
class WolfBroGunPlayPuzzleBoard : public ::RPG::Client::Prop::PuzzleBoardBase {
public:
    using ReplaySaveData = ::RPG::Client::WolfBroGunPlayPuzzleBoard__ReplaySaveData;
    using RoadTimeline = ::RPG::Client::WolfBroGunPlayPuzzleBoard__RoadTimeline;
    using ScoreRankConfig = ::RPG::Client::WolfBroGunPlayPuzzleBoard__ScoreRankConfig;
    ::System::UInt32 GunLevel; // 0x48
    ::RPG::GameCore::GunPlayModeType GunMode; // 0x4C
    ::System::String* customString_ReplayGame; // 0x50
    ::System::String* customString_ExitGame; // 0x58
    ::System::String* customString_FinishGame; // 0x60
    ::System::String* customString_EnterBulletTime; // 0x68
    ::System::String* customString_ExitBulletTime; // 0x70
    ::System::String* customString_SkillLowPower; // 0x78
    ::UnityEngine::Transform* areaOriginTransform; // 0x80
    ::System::Int32 areaRowCount; // 0x88
    ::System::Int32 areaColumnCount; // 0x8C
    ::System::Single areaRowDistance; // 0x90
    ::System::Single areaColumnDistance; // 0x94
    ::RPG::Client::WolfBroGunPlayRoadMapConfig* roadMapConfig; // 0x98
    ::Il2CppArray<::RPG::Client::WolfBroGunPlayPuzzleBoard__RoadTimeline>* timeline; // 0xA0
    ::System::Single timelineAllFinishedDelayTime; // 0xA8
    ::std::uint8_t _pad_0xAC[0x4];
    ::UnityEngine::Transform* playerOriginTransform; // 0xB0
    ::RPG::Client::WolfBroGunPlayerProjectile* projectile; // 0xB8
    ::System::Single energy; // 0xC0
    ::RPG::Client::WolfBroGunPlayPuzzleBoard__ScoreRankConfig scoreRankConfig; // 0xC4
    ::System::Single countdownScore; // 0xD8
    ::UnityEngine::Vector2 scoreUIScaleRange; // 0xDC
    ::System::Int32 minMultipleKills; // 0xE4
    ::System::Single multipleKillsBonus; // 0xE8
    ::System::Single bulletTimeScale; // 0xEC
    ::System::Single targetBulletTimeScale; // 0xF0
    ::std::uint8_t _pad_0xF4[0x4];
    ::System::String* bulletLineAttachPoint; // 0xF8
    ::RPG::Client::MonoWolfBroBulletLine* bulletLinePrefab; // 0x100
    ::RPG::Client::MonoWolfBroBulletPoint* bulletPointPrefab; // 0x108
    ::System::Single m_SourceMotionVectorDistance; // 0x110
    ::System::UInt32 m_SerialNumber; // 0x114
    ::System::Single m_RealPlayTimer; // 0x118
    ::System::UInt32 m_EnterType; // 0x11C
    ::Il2CppDictionary<::System::String*, ::System::String*>* m_ReportInfoMap; // 0x120
    ::Il2CppArray<::System::Single>* m_AddScoreReason; // 0x128
    ::Il2CppArray<::System::Single>* m_DeductScoreReason; // 0x130
    ::RPG::Client::WolfBroGunPlayEndLess* m_EndLess; // 0x138
    ::FMFOFIDGMMP* m_Modifier; // 0x140
    ::System::Boolean m_Paused; // 0x148
    ::std::uint8_t _pad_0x149[0x3];
    ::System::Single m_TimeScale; // 0x14C
    ::System::Single m_WaitTimeScale; // 0x150
    ::System::Int32 m_TimeScaleChangeFrame; // 0x154
    ::RPG::Client::WolfBroGunPlayResult m_Result; // 0x158
    ::std::uint8_t _pad_0x18C[0x4];
    ::Il2CppList<::Il2CppObject*>* m_ThisFrameScores; // 0x190
    ::Il2CppList<::Il2CppObject*>* m_ThisFrameDelScores; // 0x198
    ::FICJADOJGMF* m_RoadMap; // 0x1A0
    ::RPG::GameCore::GameEntity* m_Entity; // 0x1A8
    ::RPG::Client::MonoWolfBroCustomData* m_CustomData; // 0x1B0
    ::GDAFPBKAMGI* m_PlayController; // 0x1B8
    ::System::Boolean m_BulletTime; // 0x1C0
    ::std::uint8_t _pad_0x1C1[0x3];
    ::System::Int32 m_EnterBulletTimeKillCount; // 0x1C4
    ::System::Int32 m_EnterBulletTimeCount; // 0x1C8
    ::System::Single m_EnterBulletTimeEnergy; // 0x1CC
    ::System::Single m_BulletTimeAddScore; // 0x1D0
    ::System::Single m_BulletTimeDelScore; // 0x1D4
    ::System::UInt32 m_CachedScore; // 0x1D8
    ::std::uint8_t _tail_pad_0x1DC[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::RPG::Client::WolfBroGunPlayPuzzleBoard** StaticGet_m_Instance_k_u_BackingField() noexcept {
        return reinterpret_cast<::RPG::Client::WolfBroGunPlayPuzzleBoard**>(::Il2CppClass::GetStaticFieldFromIndex(WolfBroGunPlayPuzzleBoard_TypeDefinitionIndex, 0x2A960u));
    }
    [[nodiscard]] static ::RPG::Client::WolfBroGunPlayPuzzleBoard__ReplaySaveData* StaticGet_m_REPLAY_SAVE_DATA() noexcept {
        return reinterpret_cast<::RPG::Client::WolfBroGunPlayPuzzleBoard__ReplaySaveData*>(::Il2CppClass::GetStaticFieldFromIndex(WolfBroGunPlayPuzzleBoard_TypeDefinitionIndex, 0x8D30u));
    }
    [[nodiscard]] static ::System::UInt32* StaticGet_m_REPLAY_MODE() noexcept {
        return reinterpret_cast<::System::UInt32*>(::Il2CppClass::GetStaticFieldFromIndex(WolfBroGunPlayPuzzleBoard_TypeDefinitionIndex, 0x8D34u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF925650u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_WOLFBROGUNPLAYPUZZLEBOARD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_WOLFBROGUNPLAYPUZZLEBOARD_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Instance = ::RPG::Client::WolfBroGunPlayPuzzleBoard* (*)(const ::MethodInfo*);
    struct Hook_get_Instance { static constexpr ::std::uintptr_t rva = 0xF91DB70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Instance"; using Fn = Fn_get_Instance; };
    static ::RPG::Client::WolfBroGunPlayPuzzleBoard* get_Instance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_WOLFBROGUNPLAYPUZZLEBOARD_GET_INSTANCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::WolfBroGunPlayPuzzleBoard* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_WOLFBROGUNPLAYPUZZLEBOARD_GET_INSTANCE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_set_Instance = ::System::Void (*)(::RPG::Client::WolfBroGunPlayPuzzleBoard*, const ::MethodInfo*);
    struct Hook_set_Instance { static constexpr ::std::uintptr_t rva = 0xF91DB80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Instance"; using Fn = Fn_set_Instance; };
    static ::System::Void set_Instance(::RPG::Client::WolfBroGunPlayPuzzleBoard* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_WOLFBROGUNPLAYPUZZLEBOARD_SET_INSTANCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::Client::WolfBroGunPlayPuzzleBoard*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_WOLFBROGUNPLAYPUZZLEBOARD_SET_INSTANCE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_OnEnable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnable { static constexpr ::std::uintptr_t rva = 0xF91DB90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnEnable"; using Fn = Fn_OnEnable; };
    ::System::Void OnEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_WOLFBROGUNPLAYPUZZLEBOARD_ONENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_WOLFBROGUNPLAYPUZZLEBOARD_ONENABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDisable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDisable { static constexpr ::std::uintptr_t rva = 0xF91DBE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDisable"; using Fn = Fn_OnDisable; };
    ::System::Void OnDisable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_WOLFBROGUNPLAYPUZZLEBOARD_ONDISABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_WOLFBROGUNPLAYPUZZLEBOARD_ONDISABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDrawGizmosSelected = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDrawGizmosSelected { static constexpr ::std::uintptr_t rva = 0xF91DC70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDrawGizmosSelected"; using Fn = Fn_OnDrawGizmosSelected; };
    ::System::Void OnDrawGizmosSelected(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_WOLFBROGUNPLAYPUZZLEBOARD_ONDRAWGIZMOSSELECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_WOLFBROGUNPLAYPUZZLEBOARD_ONDRAWGIZMOSSELECTED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_InitPuzzle = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::PropInitPuzzle*, const ::MethodInfo*);
    struct Hook_InitPuzzle { static constexpr ::std::uintptr_t rva = 0xF91DD50u; static constexpr int slot = 5; static constexpr ::std::string_view name = "InitPuzzle"; using Fn = Fn_InitPuzzle; };
    ::System::Void InitPuzzle(::RPG::GameCore::GameEntity* a1, ::RPG::GameCore::TaskContext* a2, ::RPG::GameCore::PropInitPuzzle* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_WOLFBROGUNPLAYPUZZLEBOARD_INITPUZZLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::PropInitPuzzle*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_WOLFBROGUNPLAYPUZZLEBOARD_INITPUZZLE_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_InitPuzzle(::RPG::GameCore::GameEntity* a1, ::RPG::GameCore::TaskContext* a2, ::RPG::GameCore::PropInitPuzzle* a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1, a2, a3);
    }
    using Fn_StartPuzzle = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_StartPuzzle { static constexpr ::std::uintptr_t rva = 0xF91E780u; static constexpr int slot = 7; static constexpr ::std::string_view name = "StartPuzzle"; using Fn = Fn_StartPuzzle; };
    ::System::Void StartPuzzle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_WOLFBROGUNPLAYPUZZLEBOARD_STARTPUZZLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_WOLFBROGUNPLAYPUZZLEBOARD_STARTPUZZLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_StartPuzzle() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_TickPuzzle = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_TickPuzzle { static constexpr ::std::uintptr_t rva = 0xF91F7B0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "TickPuzzle"; using Fn = Fn_TickPuzzle; };
    ::System::Void TickPuzzle(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_WOLFBROGUNPLAYPUZZLEBOARD_TICKPUZZLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_WOLFBROGUNPLAYPUZZLEBOARD_TICKPUZZLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_TickPuzzle(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xF91FC00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_WOLFBROGUNPLAYPUZZLEBOARD_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_WOLFBROGUNPLAYPUZZLEBOARD_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xF9229A0u; static constexpr int slot = 16; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_WOLFBROGUNPLAYPUZZLEBOARD_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_WOLFBROGUNPLAYPUZZLEBOARD_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 16);
    }
    using Fn_SetupTimelineEnable = ::System::Void (*)(void*, ::System::String*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetupTimelineEnable { static constexpr ::std::uintptr_t rva = 0xF923260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetupTimelineEnable"; using Fn = Fn_SetupTimelineEnable; };
    ::System::Void SetupTimelineEnable(::System::String* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_WOLFBROGUNPLAYPUZZLEBOARD_SETUPTIMELINEENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_WOLFBROGUNPLAYPUZZLEBOARD_SETUPTIMELINEENABLE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_EnableBulletTime = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_EnableBulletTime { static constexpr ::std::uintptr_t rva = 0xF9233A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EnableBulletTime"; using Fn = Fn_EnableBulletTime; };
    ::System::Void EnableBulletTime(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_WOLFBROGUNPLAYPUZZLEBOARD_ENABLEBULLETTIME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_WOLFBROGUNPLAYPUZZLEBOARD_ENABLEBULLETTIME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DisableBulletTime = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DisableBulletTime { static constexpr ::std::uintptr_t rva = 0xF922D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DisableBulletTime"; using Fn = Fn_DisableBulletTime; };
    ::System::Void DisableBulletTime(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_WOLFBROGUNPLAYPUZZLEBOARD_DISABLEBULLETTIME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_WOLFBROGUNPLAYPUZZLEBOARD_DISABLEBULLETTIME_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AddScore = ::System::Void (*)(void*, ::RPG::Client::WolfBroGunPlayTarget*, ::System::Single, const ::MethodInfo*);
    struct Hook_AddScore { static constexpr ::std::uintptr_t rva = 0xF9240A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddScore"; using Fn = Fn_AddScore; };
    ::System::Void AddScore(::RPG::Client::WolfBroGunPlayTarget* a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_WOLFBROGUNPLAYPUZZLEBOARD_ADDSCORE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::WolfBroGunPlayTarget*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_WOLFBROGUNPLAYPUZZLEBOARD_ADDSCORE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_DelScore = ::System::Void (*)(void*, ::RPG::Client::WolfBroGunTargetProjectile*, ::System::Single, const ::MethodInfo*);
    struct Hook_DelScore { static constexpr ::std::uintptr_t rva = 0xF9241D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DelScore"; using Fn = Fn_DelScore; };
    ::System::Void DelScore(::RPG::Client::WolfBroGunTargetProjectile* a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_WOLFBROGUNPLAYPUZZLEBOARD_DELSCORE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::WolfBroGunTargetProjectile*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_WOLFBROGUNPLAYPUZZLEBOARD_DELSCORE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ModifyEnergy = ::System::Void (*)(void*, ::System::Single, ::System::Boolean, const ::MethodInfo*);
    struct Hook_ModifyEnergy { static constexpr ::std::uintptr_t rva = 0xF91EDC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ModifyEnergy"; using Fn = Fn_ModifyEnergy; };
    ::System::Void ModifyEnergy(::System::Single a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_WOLFBROGUNPLAYPUZZLEBOARD_MODIFYENERGY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_WOLFBROGUNPLAYPUZZLEBOARD_MODIFYENERGY_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetupStartMode = ::System::Void (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_SetupStartMode { static constexpr ::std::uintptr_t rva = 0xF924300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetupStartMode"; using Fn = Fn_SetupStartMode; };
    static ::System::Void SetupStartMode(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_WOLFBROGUNPLAYPUZZLEBOARD_SETUPSTARTMODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_WOLFBROGUNPLAYPUZZLEBOARD_SETUPSTARTMODE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_ControlWolfBroPlayer = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_ControlWolfBroPlayer { static constexpr ::std::uintptr_t rva = 0xF91E400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ControlWolfBroPlayer"; using Fn = Fn_ControlWolfBroPlayer; };
    ::System::Void ControlWolfBroPlayer(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_WOLFBROGUNPLAYPUZZLEBOARD_CONTROLWOLFBROPLAYER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_WOLFBROGUNPLAYPUZZLEBOARD_CONTROLWOLFBROPLAYER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EvaluateScore = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EvaluateScore { static constexpr ::std::uintptr_t rva = 0xF9207B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EvaluateScore"; using Fn = Fn_EvaluateScore; };
    ::System::Void EvaluateScore(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_WOLFBROGUNPLAYPUZZLEBOARD_EVALUATESCORE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_WOLFBROGUNPLAYPUZZLEBOARD_EVALUATESCORE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EvaluateDelScore = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EvaluateDelScore { static constexpr ::std::uintptr_t rva = 0xF921010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EvaluateDelScore"; using Fn = Fn_EvaluateDelScore; };
    ::System::Void EvaluateDelScore(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_WOLFBROGUNPLAYPUZZLEBOARD_EVALUATEDELSCORE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_WOLFBROGUNPLAYPUZZLEBOARD_EVALUATEDELSCORE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EvaluateCountdownScore = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EvaluateCountdownScore { static constexpr ::std::uintptr_t rva = 0xF921310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EvaluateCountdownScore"; using Fn = Fn_EvaluateCountdownScore; };
    ::System::Void EvaluateCountdownScore(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_WOLFBROGUNPLAYPUZZLEBOARD_EVALUATECOUNTDOWNSCORE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_WOLFBROGUNPLAYPUZZLEBOARD_EVALUATECOUNTDOWNSCORE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_RegisterEvent = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RegisterEvent { static constexpr ::std::uintptr_t rva = 0xF91E1E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RegisterEvent"; using Fn = Fn_RegisterEvent; };
    ::System::Void RegisterEvent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_WOLFBROGUNPLAYPUZZLEBOARD_REGISTEREVENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_WOLFBROGUNPLAYPUZZLEBOARD_REGISTEREVENT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UnRegisterEvent = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UnRegisterEvent { static constexpr ::std::uintptr_t rva = 0xF923040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UnRegisterEvent"; using Fn = Fn_UnRegisterEvent; };
    ::System::Void UnRegisterEvent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_WOLFBROGUNPLAYPUZZLEBOARD_UNREGISTEREVENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_WOLFBROGUNPLAYPUZZLEBOARD_UNREGISTEREVENT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnClickShoot = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnClickShoot { static constexpr ::std::uintptr_t rva = 0xF924400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnClickShoot"; using Fn = Fn_m_OnClickShoot; };
    ::System::Void m_OnClickShoot(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_WOLFBROGUNPLAYPUZZLEBOARD_ONCLICKSHOOT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_WOLFBROGUNPLAYPUZZLEBOARD_ONCLICKSHOOT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnClickSkill = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnClickSkill { static constexpr ::std::uintptr_t rva = 0xF9244D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnClickSkill"; using Fn = Fn_m_OnClickSkill; };
    ::System::Void m_OnClickSkill(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_WOLFBROGUNPLAYPUZZLEBOARD_ONCLICKSKILL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_WOLFBROGUNPLAYPUZZLEBOARD_ONCLICKSKILL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnPauseGame = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnPauseGame { static constexpr ::std::uintptr_t rva = 0xF924560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnPauseGame"; using Fn = Fn_m_OnPauseGame; };
    ::System::Void m_OnPauseGame(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_WOLFBROGUNPLAYPUZZLEBOARD_ONPAUSEGAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_WOLFBROGUNPLAYPUZZLEBOARD_ONPAUSEGAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnPlayGame = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnPlayGame { static constexpr ::std::uintptr_t rva = 0xF924680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnPlayGame"; using Fn = Fn_m_OnPlayGame; };
    ::System::Void m_OnPlayGame(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_WOLFBROGUNPLAYPUZZLEBOARD_ONPLAYGAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_WOLFBROGUNPLAYPUZZLEBOARD_ONPLAYGAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnReplayGame = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnReplayGame { static constexpr ::std::uintptr_t rva = 0xF9247A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnReplayGame"; using Fn = Fn_m_OnReplayGame; };
    ::System::Void m_OnReplayGame(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_WOLFBROGUNPLAYPUZZLEBOARD_ONREPLAYGAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_WOLFBROGUNPLAYPUZZLEBOARD_ONREPLAYGAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnExitGame = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnExitGame { static constexpr ::std::uintptr_t rva = 0xF9248F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnExitGame"; using Fn = Fn_m_OnExitGame; };
    ::System::Void m_OnExitGame(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_WOLFBROGUNPLAYPUZZLEBOARD_ONEXITGAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_WOLFBROGUNPLAYPUZZLEBOARD_ONEXITGAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsSuccess = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_IsSuccess { static constexpr ::std::uintptr_t rva = 0xF924B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsSuccess"; using Fn = Fn_IsSuccess; };
    ::System::Boolean IsSuccess(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_WOLFBROGUNPLAYPUZZLEBOARD_ISSUCCESS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_WOLFBROGUNPLAYPUZZLEBOARD_ISSUCCESS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsSuccess_2 = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsSuccess_2 { static constexpr ::std::uintptr_t rva = 0xF921550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsSuccess"; using Fn = Fn_IsSuccess_2; };
    ::System::Boolean IsSuccess_2(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_WOLFBROGUNPLAYPUZZLEBOARD_ISSUCCESS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_WOLFBROGUNPLAYPUZZLEBOARD_ISSUCCESS_OFFSET_2);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_TriggerFinishQuest = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_TriggerFinishQuest { static constexpr ::std::uintptr_t rva = 0xF921600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TriggerFinishQuest"; using Fn = Fn_TriggerFinishQuest; };
    ::System::Void TriggerFinishQuest(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_WOLFBROGUNPLAYPUZZLEBOARD_TRIGGERFINISHQUEST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_WOLFBROGUNPLAYPUZZLEBOARD_TRIGGERFINISHQUEST_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_TriggerBulletTimeKillQuest = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_TriggerBulletTimeKillQuest { static constexpr ::std::uintptr_t rva = 0xF923EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TriggerBulletTimeKillQuest"; using Fn = Fn_TriggerBulletTimeKillQuest; };
    ::System::Void TriggerBulletTimeKillQuest(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_WOLFBROGUNPLAYPUZZLEBOARD_TRIGGERBULLETTIMEKILLQUEST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_WOLFBROGUNPLAYPUZZLEBOARD_TRIGGERBULLETTIMEKILLQUEST_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ReportGamePlayStartup = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ReportGamePlayStartup { static constexpr ::std::uintptr_t rva = 0xF91EF50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReportGamePlayStartup"; using Fn = Fn_ReportGamePlayStartup; };
    ::System::Void ReportGamePlayStartup(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_WOLFBROGUNPLAYPUZZLEBOARD_REPORTGAMEPLAYSTARTUP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_WOLFBROGUNPLAYPUZZLEBOARD_REPORTGAMEPLAYSTARTUP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ReportGamePlayFinish = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_ReportGamePlayFinish { static constexpr ::std::uintptr_t rva = 0xF921740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReportGamePlayFinish"; using Fn = Fn_ReportGamePlayFinish; };
    ::System::Void ReportGamePlayFinish(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_WOLFBROGUNPLAYPUZZLEBOARD_REPORTGAMEPLAYFINISH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_WOLFBROGUNPLAYPUZZLEBOARD_REPORTGAMEPLAYFINISH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ReportGamePlayUseSkill = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ReportGamePlayUseSkill { static constexpr ::std::uintptr_t rva = 0xF9236E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReportGamePlayUseSkill"; using Fn = Fn_ReportGamePlayUseSkill; };
    ::System::Void ReportGamePlayUseSkill(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_WOLFBROGUNPLAYPUZZLEBOARD_REPORTGAMEPLAYUSESKILL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_WOLFBROGUNPLAYPUZZLEBOARD_REPORTGAMEPLAYUSESKILL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BuildGamePlayInfo = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BuildGamePlayInfo { static constexpr ::std::uintptr_t rva = 0xF924D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BuildGamePlayInfo"; using Fn = Fn_BuildGamePlayInfo; };
    ::System::Void BuildGamePlayInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_WOLFBROGUNPLAYPUZZLEBOARD_BUILDGAMEPLAYINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_WOLFBROGUNPLAYPUZZLEBOARD_BUILDGAMEPLAYINFO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BuildArrayInfo = ::System::String* (*)(::Il2CppArray<::System::Single>*, const ::MethodInfo*);
    struct Hook_BuildArrayInfo { static constexpr ::std::uintptr_t rva = 0xF925220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BuildArrayInfo"; using Fn = Fn_BuildArrayInfo; };
    static ::System::String* BuildArrayInfo(::Il2CppArray<::System::Single>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_WOLFBROGUNPLAYPUZZLEBOARD_BUILDARRAYINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::Il2CppArray<::System::Single>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_WOLFBROGUNPLAYPUZZLEBOARD_BUILDARRAYINFO_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetTargetScore = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetTargetScore { static constexpr ::std::uintptr_t rva = 0xF924B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTargetScore"; using Fn = Fn_GetTargetScore; };
    ::System::UInt32 GetTargetScore(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_WOLFBROGUNPLAYPUZZLEBOARD_GETTARGETSCORE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_WOLFBROGUNPLAYPUZZLEBOARD_GETTARGETSCORE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MainRoadMapName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MainRoadMapName { static constexpr ::std::uintptr_t rva = 0xF925490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MainRoadMapName"; using Fn = Fn_get_MainRoadMapName; };
    ::System::String* get_MainRoadMapName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_WOLFBROGUNPLAYPUZZLEBOARD_GET_MAINROADMAPNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_WOLFBROGUNPLAYPUZZLEBOARD_GET_MAINROADMAPNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Score = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_Score { static constexpr ::std::uintptr_t rva = 0xF920760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Score"; using Fn = Fn_get_Score; };
    ::System::Single get_Score(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_WOLFBROGUNPLAYPUZZLEBOARD_GET_SCORE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_WOLFBROGUNPLAYPUZZLEBOARD_GET_SCORE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_PlayerController = ::GDAFPBKAMGI* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PlayerController { static constexpr ::std::uintptr_t rva = 0xF9254A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PlayerController"; using Fn = Fn_get_PlayerController; };
    ::GDAFPBKAMGI* get_PlayerController(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_WOLFBROGUNPLAYPUZZLEBOARD_GET_PLAYERCONTROLLER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::GDAFPBKAMGI* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_WOLFBROGUNPLAYPUZZLEBOARD_GET_PLAYERCONTROLLER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Player = ::RPG::GameCore::GameEntity* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Player { static constexpr ::std::uintptr_t rva = 0xF9254B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Player"; using Fn = Fn_get_Player; };
    ::RPG::GameCore::GameEntity* get_Player(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_WOLFBROGUNPLAYPUZZLEBOARD_GET_PLAYER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntity* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_WOLFBROGUNPLAYPUZZLEBOARD_GET_PLAYER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SerialNumber = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_SerialNumber { static constexpr ::std::uintptr_t rva = 0xF925510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SerialNumber"; using Fn = Fn_get_SerialNumber; };
    ::System::UInt32 get_SerialNumber(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_WOLFBROGUNPLAYPUZZLEBOARD_GET_SERIALNUMBER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_WOLFBROGUNPLAYPUZZLEBOARD_GET_SERIALNUMBER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SerialNumber = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_SerialNumber { static constexpr ::std::uintptr_t rva = 0xF925520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SerialNumber"; using Fn = Fn_set_SerialNumber; };
    ::System::Void set_SerialNumber(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_WOLFBROGUNPLAYPUZZLEBOARD_SET_SERIALNUMBER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_WOLFBROGUNPLAYPUZZLEBOARD_SET_SERIALNUMBER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_u_RealScore = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_RealScore { static constexpr ::std::uintptr_t rva = 0xF9243B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__RealScore"; using Fn = Fn_get_u_RealScore; };
    ::System::Single get_u_RealScore(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_WOLFBROGUNPLAYPUZZLEBOARD_GET_REALSCORE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_WOLFBROGUNPLAYPUZZLEBOARD_GET_REALSCORE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_u_RealScore = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_u_RealScore { static constexpr ::std::uintptr_t rva = 0xF91F740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set__RealScore"; using Fn = Fn_set_u_RealScore; };
    ::System::Void set_u_RealScore(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_WOLFBROGUNPLAYPUZZLEBOARD_SET_REALSCORE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_WOLFBROGUNPLAYPUZZLEBOARD_SET_REALSCORE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ResetScore = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ResetScore { static constexpr ::std::uintptr_t rva = 0xF925530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ResetScore"; using Fn = Fn_ResetScore; };
    ::System::Void ResetScore(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_WOLFBROGUNPLAYPUZZLEBOARD_RESETSCORE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_WOLFBROGUNPLAYPUZZLEBOARD_RESETSCORE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(WolfBroGunPlayPuzzleBoard) == 0x1E0, "WolfBroGunPlayPuzzleBoard size mismatch");
static_assert(offsetof(WolfBroGunPlayPuzzleBoard, GunLevel) == 0x48, "WolfBroGunPlayPuzzleBoard.GunLevel offset mismatch");
static_assert(offsetof(WolfBroGunPlayPuzzleBoard, GunMode) == 0x4C, "WolfBroGunPlayPuzzleBoard.GunMode offset mismatch");
static_assert(offsetof(WolfBroGunPlayPuzzleBoard, customString_ReplayGame) == 0x50, "WolfBroGunPlayPuzzleBoard.customString_ReplayGame offset mismatch");
static_assert(offsetof(WolfBroGunPlayPuzzleBoard, customString_ExitGame) == 0x58, "WolfBroGunPlayPuzzleBoard.customString_ExitGame offset mismatch");
static_assert(offsetof(WolfBroGunPlayPuzzleBoard, customString_FinishGame) == 0x60, "WolfBroGunPlayPuzzleBoard.customString_FinishGame offset mismatch");
static_assert(offsetof(WolfBroGunPlayPuzzleBoard, customString_EnterBulletTime) == 0x68, "WolfBroGunPlayPuzzleBoard.customString_EnterBulletTime offset mismatch");
static_assert(offsetof(WolfBroGunPlayPuzzleBoard, customString_ExitBulletTime) == 0x70, "WolfBroGunPlayPuzzleBoard.customString_ExitBulletTime offset mismatch");
static_assert(offsetof(WolfBroGunPlayPuzzleBoard, customString_SkillLowPower) == 0x78, "WolfBroGunPlayPuzzleBoard.customString_SkillLowPower offset mismatch");
static_assert(offsetof(WolfBroGunPlayPuzzleBoard, areaOriginTransform) == 0x80, "WolfBroGunPlayPuzzleBoard.areaOriginTransform offset mismatch");
static_assert(offsetof(WolfBroGunPlayPuzzleBoard, areaRowCount) == 0x88, "WolfBroGunPlayPuzzleBoard.areaRowCount offset mismatch");
static_assert(offsetof(WolfBroGunPlayPuzzleBoard, areaColumnCount) == 0x8C, "WolfBroGunPlayPuzzleBoard.areaColumnCount offset mismatch");
static_assert(offsetof(WolfBroGunPlayPuzzleBoard, areaRowDistance) == 0x90, "WolfBroGunPlayPuzzleBoard.areaRowDistance offset mismatch");
static_assert(offsetof(WolfBroGunPlayPuzzleBoard, areaColumnDistance) == 0x94, "WolfBroGunPlayPuzzleBoard.areaColumnDistance offset mismatch");
static_assert(offsetof(WolfBroGunPlayPuzzleBoard, roadMapConfig) == 0x98, "WolfBroGunPlayPuzzleBoard.roadMapConfig offset mismatch");
static_assert(offsetof(WolfBroGunPlayPuzzleBoard, timeline) == 0xA0, "WolfBroGunPlayPuzzleBoard.timeline offset mismatch");
static_assert(offsetof(WolfBroGunPlayPuzzleBoard, timelineAllFinishedDelayTime) == 0xA8, "WolfBroGunPlayPuzzleBoard.timelineAllFinishedDelayTime offset mismatch");
static_assert(offsetof(WolfBroGunPlayPuzzleBoard, playerOriginTransform) == 0xB0, "WolfBroGunPlayPuzzleBoard.playerOriginTransform offset mismatch");
static_assert(offsetof(WolfBroGunPlayPuzzleBoard, projectile) == 0xB8, "WolfBroGunPlayPuzzleBoard.projectile offset mismatch");
static_assert(offsetof(WolfBroGunPlayPuzzleBoard, energy) == 0xC0, "WolfBroGunPlayPuzzleBoard.energy offset mismatch");
static_assert(offsetof(WolfBroGunPlayPuzzleBoard, scoreRankConfig) == 0xC4, "WolfBroGunPlayPuzzleBoard.scoreRankConfig offset mismatch");
static_assert(offsetof(WolfBroGunPlayPuzzleBoard, countdownScore) == 0xD8, "WolfBroGunPlayPuzzleBoard.countdownScore offset mismatch");
static_assert(offsetof(WolfBroGunPlayPuzzleBoard, scoreUIScaleRange) == 0xDC, "WolfBroGunPlayPuzzleBoard.scoreUIScaleRange offset mismatch");
static_assert(offsetof(WolfBroGunPlayPuzzleBoard, minMultipleKills) == 0xE4, "WolfBroGunPlayPuzzleBoard.minMultipleKills offset mismatch");
static_assert(offsetof(WolfBroGunPlayPuzzleBoard, multipleKillsBonus) == 0xE8, "WolfBroGunPlayPuzzleBoard.multipleKillsBonus offset mismatch");
static_assert(offsetof(WolfBroGunPlayPuzzleBoard, bulletTimeScale) == 0xEC, "WolfBroGunPlayPuzzleBoard.bulletTimeScale offset mismatch");
static_assert(offsetof(WolfBroGunPlayPuzzleBoard, targetBulletTimeScale) == 0xF0, "WolfBroGunPlayPuzzleBoard.targetBulletTimeScale offset mismatch");
static_assert(offsetof(WolfBroGunPlayPuzzleBoard, bulletLineAttachPoint) == 0xF8, "WolfBroGunPlayPuzzleBoard.bulletLineAttachPoint offset mismatch");
static_assert(offsetof(WolfBroGunPlayPuzzleBoard, bulletLinePrefab) == 0x100, "WolfBroGunPlayPuzzleBoard.bulletLinePrefab offset mismatch");
static_assert(offsetof(WolfBroGunPlayPuzzleBoard, bulletPointPrefab) == 0x108, "WolfBroGunPlayPuzzleBoard.bulletPointPrefab offset mismatch");
static_assert(offsetof(WolfBroGunPlayPuzzleBoard, m_SourceMotionVectorDistance) == 0x110, "WolfBroGunPlayPuzzleBoard.m_SourceMotionVectorDistance offset mismatch");
static_assert(offsetof(WolfBroGunPlayPuzzleBoard, m_SerialNumber) == 0x114, "WolfBroGunPlayPuzzleBoard.m_SerialNumber offset mismatch");
static_assert(offsetof(WolfBroGunPlayPuzzleBoard, m_RealPlayTimer) == 0x118, "WolfBroGunPlayPuzzleBoard.m_RealPlayTimer offset mismatch");
static_assert(offsetof(WolfBroGunPlayPuzzleBoard, m_EnterType) == 0x11C, "WolfBroGunPlayPuzzleBoard.m_EnterType offset mismatch");
static_assert(offsetof(WolfBroGunPlayPuzzleBoard, m_ReportInfoMap) == 0x120, "WolfBroGunPlayPuzzleBoard.m_ReportInfoMap offset mismatch");
static_assert(offsetof(WolfBroGunPlayPuzzleBoard, m_AddScoreReason) == 0x128, "WolfBroGunPlayPuzzleBoard.m_AddScoreReason offset mismatch");
static_assert(offsetof(WolfBroGunPlayPuzzleBoard, m_DeductScoreReason) == 0x130, "WolfBroGunPlayPuzzleBoard.m_DeductScoreReason offset mismatch");
static_assert(offsetof(WolfBroGunPlayPuzzleBoard, m_EndLess) == 0x138, "WolfBroGunPlayPuzzleBoard.m_EndLess offset mismatch");
static_assert(offsetof(WolfBroGunPlayPuzzleBoard, m_Modifier) == 0x140, "WolfBroGunPlayPuzzleBoard.m_Modifier offset mismatch");
static_assert(offsetof(WolfBroGunPlayPuzzleBoard, m_Paused) == 0x148, "WolfBroGunPlayPuzzleBoard.m_Paused offset mismatch");
static_assert(offsetof(WolfBroGunPlayPuzzleBoard, m_TimeScale) == 0x14C, "WolfBroGunPlayPuzzleBoard.m_TimeScale offset mismatch");
static_assert(offsetof(WolfBroGunPlayPuzzleBoard, m_WaitTimeScale) == 0x150, "WolfBroGunPlayPuzzleBoard.m_WaitTimeScale offset mismatch");
static_assert(offsetof(WolfBroGunPlayPuzzleBoard, m_TimeScaleChangeFrame) == 0x154, "WolfBroGunPlayPuzzleBoard.m_TimeScaleChangeFrame offset mismatch");
static_assert(offsetof(WolfBroGunPlayPuzzleBoard, m_Result) == 0x158, "WolfBroGunPlayPuzzleBoard.m_Result offset mismatch");
static_assert(offsetof(WolfBroGunPlayPuzzleBoard, m_ThisFrameScores) == 0x190, "WolfBroGunPlayPuzzleBoard.m_ThisFrameScores offset mismatch");
static_assert(offsetof(WolfBroGunPlayPuzzleBoard, m_ThisFrameDelScores) == 0x198, "WolfBroGunPlayPuzzleBoard.m_ThisFrameDelScores offset mismatch");
static_assert(offsetof(WolfBroGunPlayPuzzleBoard, m_RoadMap) == 0x1A0, "WolfBroGunPlayPuzzleBoard.m_RoadMap offset mismatch");
static_assert(offsetof(WolfBroGunPlayPuzzleBoard, m_Entity) == 0x1A8, "WolfBroGunPlayPuzzleBoard.m_Entity offset mismatch");
static_assert(offsetof(WolfBroGunPlayPuzzleBoard, m_CustomData) == 0x1B0, "WolfBroGunPlayPuzzleBoard.m_CustomData offset mismatch");
static_assert(offsetof(WolfBroGunPlayPuzzleBoard, m_PlayController) == 0x1B8, "WolfBroGunPlayPuzzleBoard.m_PlayController offset mismatch");
static_assert(offsetof(WolfBroGunPlayPuzzleBoard, m_BulletTime) == 0x1C0, "WolfBroGunPlayPuzzleBoard.m_BulletTime offset mismatch");
static_assert(offsetof(WolfBroGunPlayPuzzleBoard, m_EnterBulletTimeKillCount) == 0x1C4, "WolfBroGunPlayPuzzleBoard.m_EnterBulletTimeKillCount offset mismatch");
static_assert(offsetof(WolfBroGunPlayPuzzleBoard, m_EnterBulletTimeCount) == 0x1C8, "WolfBroGunPlayPuzzleBoard.m_EnterBulletTimeCount offset mismatch");
static_assert(offsetof(WolfBroGunPlayPuzzleBoard, m_EnterBulletTimeEnergy) == 0x1CC, "WolfBroGunPlayPuzzleBoard.m_EnterBulletTimeEnergy offset mismatch");
static_assert(offsetof(WolfBroGunPlayPuzzleBoard, m_BulletTimeAddScore) == 0x1D0, "WolfBroGunPlayPuzzleBoard.m_BulletTimeAddScore offset mismatch");
static_assert(offsetof(WolfBroGunPlayPuzzleBoard, m_BulletTimeDelScore) == 0x1D4, "WolfBroGunPlayPuzzleBoard.m_BulletTimeDelScore offset mismatch");
static_assert(offsetof(WolfBroGunPlayPuzzleBoard, m_CachedScore) == 0x1D8, "WolfBroGunPlayPuzzleBoard.m_CachedScore offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
