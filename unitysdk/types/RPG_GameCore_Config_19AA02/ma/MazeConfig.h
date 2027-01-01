#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_MAZECONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F929CF0)
#define RPG_GAMECORE_MAZECONFIG_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F929180)

namespace RPG::GameCore {
namespace offsets {
struct MazeConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 18414u;
    static constexpr ::std::size_t kSize = 0x118u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PlayerLockRange = 0x10u;
    static constexpr ::std::size_t kField_BattleAffectRange = 0x18u;
    static constexpr ::std::size_t kField_MazeBattleTransition = 0x20u;
    static constexpr ::std::size_t kField_MazeBattleTransitionClient = 0x28u;
    static constexpr ::std::size_t kField_MazeCharacterMove = 0x30u;
    static constexpr ::std::size_t kField_CharacterTeleport = 0x38u;
    static constexpr ::std::size_t kField_IsOpenPlayerRush = 0x40u;
    static constexpr ::std::size_t kField_BuffUICountDown = 0x44u;
    static constexpr ::std::size_t kField_UnstableToStepOnPropTypes = 0x48u;
    static constexpr ::std::size_t kField_UnableToInteractPropTypesInDanger = 0x50u;
    static constexpr ::std::size_t kField_IsShowSKillPanelInTown = 0x58u;
    static constexpr ::std::size_t kField_MazePlayerMapZoneScale = 0x5Cu;
    static constexpr ::std::size_t kField_MazePlayerMapZoneScaleInRunning = 0x60u;
    static constexpr ::std::size_t kField_MazePlayerMapZoneScaleRecoverSpeed = 0x64u;
    static constexpr ::std::size_t kField_MazePlayerMapZoneScaleInRunningRecoverSpeed = 0x68u;
    static constexpr ::std::size_t kField_Pedestrian = 0x70u;
    static constexpr ::std::size_t kField_MonsterWarningConfig = 0x78u;
    static constexpr ::std::size_t kField_WeakPointParaByMonsterRank = 0x80u;
    static constexpr ::std::size_t kField_WeakPointDisplayCount = 0x88u;
    static constexpr ::std::size_t kField_TeamDataRefreshDelayAfterEnterMaze = 0x8Cu;
    static constexpr ::std::size_t kField_MazeMPRecoverDelayAfterBattle = 0x90u;
    static constexpr ::std::size_t kField_MazeMPRecoverEffectPath = 0x98u;
    static constexpr ::std::size_t kField_MazeHPRecoverEffectPath = 0xA0u;
    static constexpr ::std::size_t kField_SpecialVisionStencilRefList = 0xA8u;
    static constexpr ::std::size_t kField_SpecialVisionAutoCloseInterval = 0xB0u;
    static constexpr ::std::size_t kField_TransitionPerformTimeoutMax = 0xB4u;
    static constexpr ::std::size_t kField_ShowAreaBlackList = 0xB8u;
    static constexpr ::std::size_t kField_OnPlayerStageByStory = 0xC0u;
    static constexpr ::std::size_t kField_OnStageInheritExcludeStates = 0xC8u;
    static constexpr ::std::size_t kField_AdventureBehaviorConfigs = 0xD0u;
    static constexpr ::std::size_t kField_MazeDragCameraConfig = 0xD8u;
    static constexpr ::std::size_t kField_MazeDrag3CCameraConfig = 0xE0u;
    static constexpr ::std::size_t kField_AdventureMaxSpeed = 0xE8u;
    static constexpr ::std::size_t kField_ResetMonsterConfig = 0xF0u;
    static constexpr ::std::size_t kField_MaxMovementSpeed = 0xF8u;
    static constexpr ::std::size_t kField_TeleportCheckPoints = 0x100u;
    static constexpr ::std::size_t kField_TryFixBattleAreaSwitchStuck1 = 0x108u;
    static constexpr ::std::size_t kField_TryFixBattleAreaSwitchStuck2 = 0x109u;
    static constexpr ::std::size_t kField_MazeBuffUIRefreshAll = 0x10Au;
    static constexpr ::std::size_t kField_GroupCommonConfig = 0x110u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F929CF0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F929180u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MazeConfig_TypeDefinitionIndex = 18414u;
#pragma pack(push, 1)
class MazeConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::RPG::GameCore::PlayerLockRangeConfig* PlayerLockRange; // 0x10
    ::RPG::GameCore::BattleAffectRangeConfig* BattleAffectRange; // 0x18
    ::RPG::GameCore::MazeBattleTransitionConfig* MazeBattleTransition; // 0x20
    ::RPG::GameCore::MazeBattleTransitionClientConfig* MazeBattleTransitionClient; // 0x28
    ::RPG::GameCore::MazeCharacterMoveConfig* MazeCharacterMove; // 0x30
    ::RPG::GameCore::MazeCharacterTeleportConfig* CharacterTeleport; // 0x38
    ::System::Boolean IsOpenPlayerRush; // 0x40
    ::std::uint8_t _pad_0x41[0x3];
    ::System::Single BuffUICountDown; // 0x44
    ::Il2CppArray<::RPG::GameCore::PropType>* UnstableToStepOnPropTypes; // 0x48
    ::Il2CppArray<::RPG::GameCore::PropType>* UnableToInteractPropTypesInDanger; // 0x50
    ::System::Boolean IsShowSKillPanelInTown; // 0x58
    ::std::uint8_t _pad_0x59[0x3];
    ::System::Single MazePlayerMapZoneScale; // 0x5C
    ::System::Single MazePlayerMapZoneScaleInRunning; // 0x60
    ::System::Single MazePlayerMapZoneScaleRecoverSpeed; // 0x64
    ::System::Single MazePlayerMapZoneScaleInRunningRecoverSpeed; // 0x68
    ::std::uint8_t _pad_0x6C[0x4];
    ::RPG::GameCore::PedestrianConfig* Pedestrian; // 0x70
    ::RPG::GameCore::NPCMonsterWarningConfigClass* MonsterWarningConfig; // 0x78
    ::Il2CppArray<::System::Single>* WeakPointParaByMonsterRank; // 0x80
    ::System::UInt32 WeakPointDisplayCount; // 0x88
    ::System::Single TeamDataRefreshDelayAfterEnterMaze; // 0x8C
    ::System::Single MazeMPRecoverDelayAfterBattle; // 0x90
    ::std::uint8_t _pad_0x94[0x4];
    ::System::String* MazeMPRecoverEffectPath; // 0x98
    ::System::String* MazeHPRecoverEffectPath; // 0xA0
    ::Il2CppArray<::System::UInt32>* SpecialVisionStencilRefList; // 0xA8
    ::System::Single SpecialVisionAutoCloseInterval; // 0xB0
    ::System::Single TransitionPerformTimeoutMax; // 0xB4
    ::Il2CppArray<::RPG::GameCore::GameModeType>* ShowAreaBlackList; // 0xB8
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* OnPlayerStageByStory; // 0xC0
    ::Il2CppArray<::System::String*>* OnStageInheritExcludeStates; // 0xC8
    ::Il2CppDictionary<::RPG::GameCore::AdventureModifierBehaviorFlag, ::RPG::GameCore::AdventureBehaviorConfig*>* AdventureBehaviorConfigs; // 0xD0
    ::RPG::GameCore::MazeDragCameraConfig* MazeDragCameraConfig; // 0xD8
    ::RPG::GameCore::MazeFreelookDragCameraConfig* MazeDrag3CCameraConfig; // 0xE0
    ::System::Single AdventureMaxSpeed; // 0xE8
    ::std::uint8_t _pad_0xEC[0x4];
    ::RPG::GameCore::MazeResetMonsterConfig* ResetMonsterConfig; // 0xF0
    ::System::Single MaxMovementSpeed; // 0xF8
    ::std::uint8_t _pad_0xFC[0x4];
    ::Il2CppArray<::RPG::MVector2>* TeleportCheckPoints; // 0x100
    ::System::Boolean TryFixBattleAreaSwitchStuck1; // 0x108
    ::System::Boolean TryFixBattleAreaSwitchStuck2; // 0x109
    ::System::Boolean MazeBuffUIRefreshAll; // 0x10A
    ::std::uint8_t _pad_0x10B[0x5];
    ::RPG::GameCore::HoyoGroupCommonConfig* GroupCommonConfig; // 0x110
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F929CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MAZECONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MAZECONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MazeConfig**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F929180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::MazeConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MAZECONFIG_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MazeConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MAZECONFIG_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MazeConfig) == 0x118, "MazeConfig size mismatch");
static_assert(offsetof(MazeConfig, PlayerLockRange) == 0x10, "MazeConfig.PlayerLockRange offset mismatch");
static_assert(offsetof(MazeConfig, BattleAffectRange) == 0x18, "MazeConfig.BattleAffectRange offset mismatch");
static_assert(offsetof(MazeConfig, MazeBattleTransition) == 0x20, "MazeConfig.MazeBattleTransition offset mismatch");
static_assert(offsetof(MazeConfig, MazeBattleTransitionClient) == 0x28, "MazeConfig.MazeBattleTransitionClient offset mismatch");
static_assert(offsetof(MazeConfig, MazeCharacterMove) == 0x30, "MazeConfig.MazeCharacterMove offset mismatch");
static_assert(offsetof(MazeConfig, CharacterTeleport) == 0x38, "MazeConfig.CharacterTeleport offset mismatch");
static_assert(offsetof(MazeConfig, IsOpenPlayerRush) == 0x40, "MazeConfig.IsOpenPlayerRush offset mismatch");
static_assert(offsetof(MazeConfig, BuffUICountDown) == 0x44, "MazeConfig.BuffUICountDown offset mismatch");
static_assert(offsetof(MazeConfig, UnstableToStepOnPropTypes) == 0x48, "MazeConfig.UnstableToStepOnPropTypes offset mismatch");
static_assert(offsetof(MazeConfig, UnableToInteractPropTypesInDanger) == 0x50, "MazeConfig.UnableToInteractPropTypesInDanger offset mismatch");
static_assert(offsetof(MazeConfig, IsShowSKillPanelInTown) == 0x58, "MazeConfig.IsShowSKillPanelInTown offset mismatch");
static_assert(offsetof(MazeConfig, MazePlayerMapZoneScale) == 0x5C, "MazeConfig.MazePlayerMapZoneScale offset mismatch");
static_assert(offsetof(MazeConfig, MazePlayerMapZoneScaleInRunning) == 0x60, "MazeConfig.MazePlayerMapZoneScaleInRunning offset mismatch");
static_assert(offsetof(MazeConfig, MazePlayerMapZoneScaleRecoverSpeed) == 0x64, "MazeConfig.MazePlayerMapZoneScaleRecoverSpeed offset mismatch");
static_assert(offsetof(MazeConfig, MazePlayerMapZoneScaleInRunningRecoverSpeed) == 0x68, "MazeConfig.MazePlayerMapZoneScaleInRunningRecoverSpeed offset mismatch");
static_assert(offsetof(MazeConfig, Pedestrian) == 0x70, "MazeConfig.Pedestrian offset mismatch");
static_assert(offsetof(MazeConfig, MonsterWarningConfig) == 0x78, "MazeConfig.MonsterWarningConfig offset mismatch");
static_assert(offsetof(MazeConfig, WeakPointParaByMonsterRank) == 0x80, "MazeConfig.WeakPointParaByMonsterRank offset mismatch");
static_assert(offsetof(MazeConfig, WeakPointDisplayCount) == 0x88, "MazeConfig.WeakPointDisplayCount offset mismatch");
static_assert(offsetof(MazeConfig, TeamDataRefreshDelayAfterEnterMaze) == 0x8C, "MazeConfig.TeamDataRefreshDelayAfterEnterMaze offset mismatch");
static_assert(offsetof(MazeConfig, MazeMPRecoverDelayAfterBattle) == 0x90, "MazeConfig.MazeMPRecoverDelayAfterBattle offset mismatch");
static_assert(offsetof(MazeConfig, MazeMPRecoverEffectPath) == 0x98, "MazeConfig.MazeMPRecoverEffectPath offset mismatch");
static_assert(offsetof(MazeConfig, MazeHPRecoverEffectPath) == 0xA0, "MazeConfig.MazeHPRecoverEffectPath offset mismatch");
static_assert(offsetof(MazeConfig, SpecialVisionStencilRefList) == 0xA8, "MazeConfig.SpecialVisionStencilRefList offset mismatch");
static_assert(offsetof(MazeConfig, SpecialVisionAutoCloseInterval) == 0xB0, "MazeConfig.SpecialVisionAutoCloseInterval offset mismatch");
static_assert(offsetof(MazeConfig, TransitionPerformTimeoutMax) == 0xB4, "MazeConfig.TransitionPerformTimeoutMax offset mismatch");
static_assert(offsetof(MazeConfig, ShowAreaBlackList) == 0xB8, "MazeConfig.ShowAreaBlackList offset mismatch");
static_assert(offsetof(MazeConfig, OnPlayerStageByStory) == 0xC0, "MazeConfig.OnPlayerStageByStory offset mismatch");
static_assert(offsetof(MazeConfig, OnStageInheritExcludeStates) == 0xC8, "MazeConfig.OnStageInheritExcludeStates offset mismatch");
static_assert(offsetof(MazeConfig, AdventureBehaviorConfigs) == 0xD0, "MazeConfig.AdventureBehaviorConfigs offset mismatch");
static_assert(offsetof(MazeConfig, MazeDragCameraConfig) == 0xD8, "MazeConfig.MazeDragCameraConfig offset mismatch");
static_assert(offsetof(MazeConfig, MazeDrag3CCameraConfig) == 0xE0, "MazeConfig.MazeDrag3CCameraConfig offset mismatch");
static_assert(offsetof(MazeConfig, AdventureMaxSpeed) == 0xE8, "MazeConfig.AdventureMaxSpeed offset mismatch");
static_assert(offsetof(MazeConfig, ResetMonsterConfig) == 0xF0, "MazeConfig.ResetMonsterConfig offset mismatch");
static_assert(offsetof(MazeConfig, MaxMovementSpeed) == 0xF8, "MazeConfig.MaxMovementSpeed offset mismatch");
static_assert(offsetof(MazeConfig, TeleportCheckPoints) == 0x100, "MazeConfig.TeleportCheckPoints offset mismatch");
static_assert(offsetof(MazeConfig, TryFixBattleAreaSwitchStuck1) == 0x108, "MazeConfig.TryFixBattleAreaSwitchStuck1 offset mismatch");
static_assert(offsetof(MazeConfig, TryFixBattleAreaSwitchStuck2) == 0x109, "MazeConfig.TryFixBattleAreaSwitchStuck2 offset mismatch");
static_assert(offsetof(MazeConfig, MazeBuffUIRefreshAll) == 0x10A, "MazeConfig.MazeBuffUIRefreshAll offset mismatch");
static_assert(offsetof(MazeConfig, GroupCommonConfig) == 0x110, "MazeConfig.GroupCommonConfig offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
