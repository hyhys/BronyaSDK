#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/fi/FiveDimJumpType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/li/LittleGameEntityMoveConfig.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector2.h"

#define RPG_GAMECORE_FIVEDIMMOVECONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F76B190)
#define RPG_GAMECORE_FIVEDIMMOVECONFIG_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F76B080)
#define RPG_GAMECORE_FIVEDIMMOVECONFIG_FROMBINARYIMPL_OFFSET UNITYSDK_OFFSET(0x1F76B270)

namespace RPG::GameCore {
namespace offsets {
struct FiveDimMoveConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17441u;
    static constexpr ::std::size_t kSize = 0x2C0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MoveInputHorizontalAngle = 0x10u;
    static constexpr ::std::size_t kField_MoveInputDeadZone = 0x14u;
    static constexpr ::std::size_t kField_InWallInputDeadZone = 0x18u;
    static constexpr ::std::size_t kField_OutWallInputDeadZone = 0x1Cu;
    static constexpr ::std::size_t kField_FixedJoystickInputZone = 0x20u;
    static constexpr ::std::size_t kField_FiveDimFluteClickZone = 0x24u;
    static constexpr ::std::size_t kField_FiveDimSkillClickZone = 0x28u;
    static constexpr ::std::size_t kField_FiveDimJumpClickZone = 0x2Cu;
    static constexpr ::std::size_t kField_FiveDimJumpClickPosition = 0x30u;
    static constexpr ::std::size_t kField_InWallReverseInputCD = 0x38u;
    static constexpr ::std::size_t kField_OutWallReverseInputCD = 0x3Cu;
    static constexpr ::std::size_t kField_UnstablePropTag = 0x40u;
    static constexpr ::std::size_t kField_UnslidablePropTag = 0x48u;
    static constexpr ::std::size_t kField_AnimMovePropTag = 0x50u;
    static constexpr ::std::size_t kField_CapsuleRadius = 0x58u;
    static constexpr ::std::size_t kField_CapsuleHeight = 0x5Cu;
    static constexpr ::std::size_t kField_CapsuleCrouchHeight = 0x60u;
    static constexpr ::std::size_t kField_MaxSpeed = 0x64u;
    static constexpr ::std::size_t kField_AccDuration = 0x68u;
    static constexpr ::std::size_t kField_BrakeDuration = 0x6Cu;
    static constexpr ::std::size_t kField_MaxBrakeMultiplier = 0x70u;
    static constexpr ::std::size_t kField_InvincibleMaxSpeedMultiplier = 0x74u;
    static constexpr ::std::size_t kField_BrakeEffectMaxBrakeDuration = 0x78u;
    static constexpr ::std::size_t kField_BrakeEffectMinMoveDuration = 0x7Cu;
    static constexpr ::std::size_t kField_AirAccDuration = 0x80u;
    static constexpr ::std::size_t kField_AirBrakeDuration = 0x84u;
    static constexpr ::std::size_t kField_JumpHeight = 0x88u;
    static constexpr ::std::size_t kField_JumpDuration = 0x8Cu;
    static constexpr ::std::size_t kField_JumpCoolDown = 0x90u;
    static constexpr ::std::size_t kField_FallGravityMultiplier = 0x94u;
    static constexpr ::std::size_t kField_MaxFallSpeed = 0x98u;
    static constexpr ::std::size_t kField_MaxFallSpeedGravityLine = 0x9Cu;
    static constexpr ::std::size_t kField_MinFallSpeedGravityLine = 0xA0u;
    static constexpr ::std::size_t kField_CoyoteLastJumpTime = 0xA4u;
    static constexpr ::std::size_t kField_CoyoteLastGroundedTime = 0xA8u;
    static constexpr ::std::size_t kField_RoofPushExtraThreshold = 0xACu;
    static constexpr ::std::size_t kField_MusicFallBaseSpeed = 0xB0u;
    static constexpr ::std::size_t kField_MusicFallMaxAdditionSpeed = 0xB4u;
    static constexpr ::std::size_t kField_MusicFallDecayAccDuration = 0xB8u;
    static constexpr ::std::size_t kField_MusicFallAirAccDuration = 0xBCu;
    static constexpr ::std::size_t kField_MusicFallBrakeAccDuration = 0xC0u;
    static constexpr ::std::size_t kField_MusicJumpToleranceDuration = 0xC4u;
    static constexpr ::std::size_t kField_MusicJumpHeight = 0xC8u;
    static constexpr ::std::size_t kField_MusicAirJumpHeight = 0xCCu;
    static constexpr ::std::size_t kField_DoubleJumpHeight = 0xD0u;
    static constexpr ::std::size_t kField_DoubleJumpCutExemptHeight = 0xD4u;
    static constexpr ::std::size_t kField_DoubleJumpCutDuration = 0xD8u;
    static constexpr ::std::size_t kField_JumpCutExemptHeight = 0xDCu;
    static constexpr ::std::size_t kField_JumpCutDuration = 0xE0u;
    static constexpr ::std::size_t kField_PeakThreshold = 0xE4u;
    static constexpr ::std::size_t kField_PeakExtraDuration = 0xE8u;
    static constexpr ::std::size_t kField_PeakAccMultiplier = 0xECu;
    static constexpr ::std::size_t kField_PeakMaxSpeedMultiplier = 0xF0u;
    static constexpr ::std::size_t kField_JumpPeakEnableType = 0xF4u;
    static constexpr ::std::size_t kField_SummonJumpHeight = 0xF8u;
    static constexpr ::std::size_t kField_DashBasicConfig = 0x100u;
    static constexpr ::std::size_t kField_DashSpeedLerpCurve = 0x108u;
    static constexpr ::std::size_t kField_DashSpeedLerpDuration = 0x110u;
    static constexpr ::std::size_t kField_DashHoldThreshold = 0x114u;
    static constexpr ::std::size_t kField_CoyoteLastDashTime = 0x118u;
    static constexpr ::std::size_t kField_LongPressRadiusRatio = 0x11Cu;
    static constexpr ::std::size_t kField_DashHoldFovDelta = 0x120u;
    static constexpr ::std::size_t kField_DashHoldFovChangeDampTime = 0x124u;
    static constexpr ::std::size_t kField_DashCameraShakeTemplate = 0x128u;
    static constexpr ::std::size_t kField_DashAdjustmentAngle = 0x130u;
    static constexpr ::std::size_t kField_DashLongPressMoveOffset = 0x134u;
    static constexpr ::std::size_t kField_DashLongPressMoveDuration = 0x138u;
    static constexpr ::std::size_t kField_DashAimNoMoveShowArrowDelay = 0x13Cu;
    static constexpr ::std::size_t kField_DashToFallAnimMaintainTime = 0x140u;
    static constexpr ::std::size_t kField_DashContactInternalEvent = 0x148u;
    static constexpr ::std::size_t kField_DashSpikeExtendMaxDist = 0x150u;
    static constexpr ::std::size_t kField_DashPassableEntityTags = 0x158u;
    static constexpr ::std::size_t kField_DashRotateModelPath = 0x160u;
    static constexpr ::std::size_t kField_DashRotateResetDuration = 0x168u;
    static constexpr ::std::size_t kField_DashRotateResetCurve = 0x170u;
    static constexpr ::std::size_t kField_DashRotateExtraAngle = 0x178u;
    static constexpr ::std::size_t kField_DashPushVelocityMax = 0x17Cu;
    static constexpr ::std::size_t kField_DashPushVelocityMin = 0x180u;
    static constexpr ::std::size_t kField_DashPushNormalDirVelocity = 0x184u;
    static constexpr ::std::size_t kField_DashPushGravityMultiplier = 0x188u;
    static constexpr ::std::size_t kField_DashPushRotateSpeed = 0x18Cu;
    static constexpr ::std::size_t kField_DashPushReflectRayLength = 0x190u;
    static constexpr ::std::size_t kField_DashHitGlobalTimeSlow = 0x194u;
    static constexpr ::std::size_t kField_DashHitGlobalTimeSlowDuration = 0x198u;
    static constexpr ::std::size_t kField_DashHitTimeSlowDecayInterval = 0x19Cu;
    static constexpr ::std::size_t kField_DashHitTimeSlowDecayFactors = 0x1A0u;
    static constexpr ::std::size_t kField_DashHitEffectPath = 0x1A8u;
    static constexpr ::std::size_t kField_HeavyLandingSpeedThreshold = 0x1B0u;
    static constexpr ::std::size_t kField_HeavyLandingDuration = 0x1B4u;
    static constexpr ::std::size_t kField_MediumLandingDuration = 0x1B8u;
    static constexpr ::std::size_t kField_TurnDampingTime = 0x1BCu;
    static constexpr ::std::size_t kField_WallJumpTurnSpeed = 0x1C0u;
    static constexpr ::std::size_t kField_ZAxisDampingTime = 0x1C4u;
    static constexpr ::std::size_t kField_QueryWallOffset = 0x1C8u;
    static constexpr ::std::size_t kField_QueryWallMinHeight = 0x1CCu;
    static constexpr ::std::size_t kField_QueryUnstableWallInterval = 0x1D0u;
    static constexpr ::std::size_t kField_WallSlideSpeedMultiplier = 0x1D4u;
    static constexpr ::std::size_t kField_WallSlideAccDuration = 0x1D8u;
    static constexpr ::std::size_t kField_WallJumpHeight = 0x1DCu;
    static constexpr ::std::size_t kField_WallJumpUpwardHeight = 0x1E0u;
    static constexpr ::std::size_t kField_WallJumpSpeedMultiplier = 0x1E4u;
    static constexpr ::std::size_t kField_WallJumpSpeedLerpCurve = 0x1E8u;
    static constexpr ::std::size_t kField_WallJumpSpeedLerpDuration = 0x1F0u;
    static constexpr ::std::size_t kField_WallJumpCutExemptHeight = 0x1F4u;
    static constexpr ::std::size_t kField_WallJumpCutDuration = 0x1F8u;
    static constexpr ::std::size_t kField_WallJumpUpwardCutExemptHeight = 0x1FCu;
    static constexpr ::std::size_t kField_WallJumpUpwardCutDuration = 0x200u;
    static constexpr ::std::size_t kField_LedgeHeight = 0x204u;
    static constexpr ::std::size_t kField_LedgeFlipHeight = 0x208u;
    static constexpr ::std::size_t kField_LedgeFlipDuration = 0x20Cu;
    static constexpr ::std::size_t kField_ConveyorHorizontalSpeed = 0x210u;
    static constexpr ::std::size_t kField_ConveyorVerticalSpeed = 0x214u;
    static constexpr ::std::size_t kField_ConveyorFlipHeight = 0x218u;
    static constexpr ::std::size_t kField_ConveyorFlipDuration = 0x21Cu;
    static constexpr ::std::size_t kField_ClimbSpeed = 0x220u;
    static constexpr ::std::size_t kField_LadderFlipHeight = 0x224u;
    static constexpr ::std::size_t kField_LadderFlipDuration = 0x228u;
    static constexpr ::std::size_t kField_LadderJumpHeight = 0x22Cu;
    static constexpr ::std::size_t kField_LadderJumpCutExemptHeight = 0x230u;
    static constexpr ::std::size_t kField_LadderJumpCutDuration = 0x234u;
    static constexpr ::std::size_t kField_TrampolineJumpHeight = 0x238u;
    static constexpr ::std::size_t kField_TrampolineMusicJumpHeight = 0x23Cu;
    static constexpr ::std::size_t kField_GameLoadingFadeInDuration = 0x240u;
    static constexpr ::std::size_t kField_PipePortalInWaitDuration = 0x244u;
    static constexpr ::std::size_t kField_PipePortalOutWaitDuration = 0x248u;
    static constexpr ::std::size_t kField_PipePortalSpeedMultiplier = 0x24Cu;
    static constexpr ::std::size_t kField_PortalInWaitDuration = 0x250u;
    static constexpr ::std::size_t kField_PortalOutWaitDuration = 0x254u;
    static constexpr ::std::size_t kField_TeleportShowAvatarDelay = 0x258u;
    static constexpr ::std::size_t kField_PassGravityRingJumpCoolDown = 0x25Cu;
    static constexpr ::std::size_t kField_GravityRingCameraDampX = 0x260u;
    static constexpr ::std::size_t kField_GravityRingCameraDampY = 0x264u;
    static constexpr ::std::size_t kField_BeatBackHeight = 0x268u;
    static constexpr ::std::size_t kField_BeatBackSpeedMultiplier = 0x26Cu;
    static constexpr ::std::size_t kField_BeatBackSpeedLerpCurve = 0x270u;
    static constexpr ::std::size_t kField_BeatBackSpeedLerpDuration = 0x278u;
    static constexpr ::std::size_t kField_BeatBackClearJumpEnergy = 0x27Cu;
    static constexpr ::std::size_t kField_BeatBackInvulnerableDuration = 0x280u;
    static constexpr ::std::size_t kField_MusicFallBeatBackDuration = 0x284u;
    static constexpr ::std::size_t kField_MascotBeatBackMultiplier = 0x288u;
    static constexpr ::std::size_t kField_StuckInFallStateDuration = 0x28Cu;
    static constexpr ::std::size_t kField_StuckInCollisionDuration = 0x290u;
    static constexpr ::std::size_t kField_ResetWaitDuration = 0x294u;
    static constexpr ::std::size_t kField_ResetShowAvatarDelay = 0x298u;
    static constexpr ::std::size_t kField_ResetInvulnerableDuration = 0x29Cu;
    static constexpr ::std::size_t kField_ResetMuteControlDuration = 0x2A0u;
    static constexpr ::std::size_t kField_ResetPointNumber = 0x2A4u;
    static constexpr ::std::size_t kField_ResetPointUpdateInterval = 0x2A8u;
    static constexpr ::std::size_t kField_ResetPointTolerance = 0x2ACu;
    static constexpr ::std::size_t kField_BakeUnitLengthList = 0x2B0u;
    static constexpr ::std::size_t kField_BakedConfigs = 0x2B8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F76B190u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F76B080u;
    static constexpr ::std::uintptr_t kRva_FromBinaryImpl = 0x1F76B270u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FiveDimMoveConfig_TypeDefinitionIndex = 17441u;
#pragma pack(push, 1)
class FiveDimMoveConfig : public ::RPG::GameCore::LittleGameEntityMoveConfig {
public:
    ::System::Single MoveInputHorizontalAngle; // 0x10
    ::System::Single MoveInputDeadZone; // 0x14
    ::System::Single InWallInputDeadZone; // 0x18
    ::System::Single OutWallInputDeadZone; // 0x1C
    ::System::Single FixedJoystickInputZone; // 0x20
    ::System::Single FiveDimFluteClickZone; // 0x24
    ::System::Single FiveDimSkillClickZone; // 0x28
    ::System::Single FiveDimJumpClickZone; // 0x2C
    ::RPG::MVector2 FiveDimJumpClickPosition; // 0x30
    ::System::Single InWallReverseInputCD; // 0x38
    ::System::Single OutWallReverseInputCD; // 0x3C
    ::RPG::GameCore::HoyoTagContainer* UnstablePropTag; // 0x40
    ::RPG::GameCore::HoyoTagContainer* UnslidablePropTag; // 0x48
    ::RPG::GameCore::HoyoTagContainer* AnimMovePropTag; // 0x50
    ::System::Single CapsuleRadius; // 0x58
    ::System::Single CapsuleHeight; // 0x5C
    ::System::Single CapsuleCrouchHeight; // 0x60
    ::System::Single MaxSpeed; // 0x64
    ::System::Single AccDuration; // 0x68
    ::System::Single BrakeDuration; // 0x6C
    ::System::Single MaxBrakeMultiplier; // 0x70
    ::System::Single InvincibleMaxSpeedMultiplier; // 0x74
    ::System::Single BrakeEffectMaxBrakeDuration; // 0x78
    ::System::Single BrakeEffectMinMoveDuration; // 0x7C
    ::System::Single AirAccDuration; // 0x80
    ::System::Single AirBrakeDuration; // 0x84
    ::System::Single JumpHeight; // 0x88
    ::System::Single JumpDuration; // 0x8C
    ::System::Single JumpCoolDown; // 0x90
    ::System::Single FallGravityMultiplier; // 0x94
    ::System::Single MaxFallSpeed; // 0x98
    ::System::Single MaxFallSpeedGravityLine; // 0x9C
    ::System::Single MinFallSpeedGravityLine; // 0xA0
    ::System::Single CoyoteLastJumpTime; // 0xA4
    ::System::Single CoyoteLastGroundedTime; // 0xA8
    ::System::Single RoofPushExtraThreshold; // 0xAC
    ::System::Single MusicFallBaseSpeed; // 0xB0
    ::System::Single MusicFallMaxAdditionSpeed; // 0xB4
    ::System::Single MusicFallDecayAccDuration; // 0xB8
    ::System::Single MusicFallAirAccDuration; // 0xBC
    ::System::Single MusicFallBrakeAccDuration; // 0xC0
    ::System::Single MusicJumpToleranceDuration; // 0xC4
    ::System::Single MusicJumpHeight; // 0xC8
    ::System::Single MusicAirJumpHeight; // 0xCC
    ::System::Single DoubleJumpHeight; // 0xD0
    ::System::Single DoubleJumpCutExemptHeight; // 0xD4
    ::System::Single DoubleJumpCutDuration; // 0xD8
    ::System::Single JumpCutExemptHeight; // 0xDC
    ::System::Single JumpCutDuration; // 0xE0
    ::System::Single PeakThreshold; // 0xE4
    ::System::Single PeakExtraDuration; // 0xE8
    ::System::Single PeakAccMultiplier; // 0xEC
    ::System::Single PeakMaxSpeedMultiplier; // 0xF0
    ::RPG::GameCore::FiveDimJumpType JumpPeakEnableType; // 0xF4
    ::System::Single SummonJumpHeight; // 0xF8
    ::std::uint8_t _pad_0xFC[0x4];
    ::RPG::GameCore::FiveDimDashBasicConfig* DashBasicConfig; // 0x100
    ::RPG::GameCore::FloatCurve* DashSpeedLerpCurve; // 0x108
    ::System::Single DashSpeedLerpDuration; // 0x110
    ::System::Single DashHoldThreshold; // 0x114
    ::System::Single CoyoteLastDashTime; // 0x118
    ::System::Single LongPressRadiusRatio; // 0x11C
    ::System::Single DashHoldFovDelta; // 0x120
    ::System::Single DashHoldFovChangeDampTime; // 0x124
    ::System::String* DashCameraShakeTemplate; // 0x128
    ::System::Single DashAdjustmentAngle; // 0x130
    ::System::Single DashLongPressMoveOffset; // 0x134
    ::System::Single DashLongPressMoveDuration; // 0x138
    ::System::Single DashAimNoMoveShowArrowDelay; // 0x13C
    ::System::Single DashToFallAnimMaintainTime; // 0x140
    ::std::uint8_t _pad_0x144[0x4];
    ::System::String* DashContactInternalEvent; // 0x148
    ::System::Single DashSpikeExtendMaxDist; // 0x150
    ::std::uint8_t _pad_0x154[0x4];
    ::RPG::GameCore::HoyoTagContainer* DashPassableEntityTags; // 0x158
    ::System::String* DashRotateModelPath; // 0x160
    ::System::Single DashRotateResetDuration; // 0x168
    ::std::uint8_t _pad_0x16C[0x4];
    ::RPG::GameCore::FloatCurve* DashRotateResetCurve; // 0x170
    ::System::Single DashRotateExtraAngle; // 0x178
    ::System::Single DashPushVelocityMax; // 0x17C
    ::System::Single DashPushVelocityMin; // 0x180
    ::System::Single DashPushNormalDirVelocity; // 0x184
    ::System::Single DashPushGravityMultiplier; // 0x188
    ::System::Single DashPushRotateSpeed; // 0x18C
    ::System::Single DashPushReflectRayLength; // 0x190
    ::System::Single DashHitGlobalTimeSlow; // 0x194
    ::System::Single DashHitGlobalTimeSlowDuration; // 0x198
    ::System::Single DashHitTimeSlowDecayInterval; // 0x19C
    ::Il2CppArray<::System::Single>* DashHitTimeSlowDecayFactors; // 0x1A0
    ::System::String* DashHitEffectPath; // 0x1A8
    ::System::Single HeavyLandingSpeedThreshold; // 0x1B0
    ::System::Single HeavyLandingDuration; // 0x1B4
    ::System::Single MediumLandingDuration; // 0x1B8
    ::System::Single TurnDampingTime; // 0x1BC
    ::System::Single WallJumpTurnSpeed; // 0x1C0
    ::System::Single ZAxisDampingTime; // 0x1C4
    ::System::Single QueryWallOffset; // 0x1C8
    ::System::Single QueryWallMinHeight; // 0x1CC
    ::System::Single QueryUnstableWallInterval; // 0x1D0
    ::System::Single WallSlideSpeedMultiplier; // 0x1D4
    ::System::Single WallSlideAccDuration; // 0x1D8
    ::System::Single WallJumpHeight; // 0x1DC
    ::System::Single WallJumpUpwardHeight; // 0x1E0
    ::System::Single WallJumpSpeedMultiplier; // 0x1E4
    ::RPG::GameCore::FloatCurve* WallJumpSpeedLerpCurve; // 0x1E8
    ::System::Single WallJumpSpeedLerpDuration; // 0x1F0
    ::System::Single WallJumpCutExemptHeight; // 0x1F4
    ::System::Single WallJumpCutDuration; // 0x1F8
    ::System::Single WallJumpUpwardCutExemptHeight; // 0x1FC
    ::System::Single WallJumpUpwardCutDuration; // 0x200
    ::System::Single LedgeHeight; // 0x204
    ::System::Single LedgeFlipHeight; // 0x208
    ::System::Single LedgeFlipDuration; // 0x20C
    ::System::Single ConveyorHorizontalSpeed; // 0x210
    ::System::Single ConveyorVerticalSpeed; // 0x214
    ::System::Single ConveyorFlipHeight; // 0x218
    ::System::Single ConveyorFlipDuration; // 0x21C
    ::System::Single ClimbSpeed; // 0x220
    ::System::Single LadderFlipHeight; // 0x224
    ::System::Single LadderFlipDuration; // 0x228
    ::System::Single LadderJumpHeight; // 0x22C
    ::System::Single LadderJumpCutExemptHeight; // 0x230
    ::System::Single LadderJumpCutDuration; // 0x234
    ::System::Single TrampolineJumpHeight; // 0x238
    ::System::Single TrampolineMusicJumpHeight; // 0x23C
    ::System::Single GameLoadingFadeInDuration; // 0x240
    ::System::Single PipePortalInWaitDuration; // 0x244
    ::System::Single PipePortalOutWaitDuration; // 0x248
    ::System::Single PipePortalSpeedMultiplier; // 0x24C
    ::System::Single PortalInWaitDuration; // 0x250
    ::System::Single PortalOutWaitDuration; // 0x254
    ::System::Single TeleportShowAvatarDelay; // 0x258
    ::System::Single PassGravityRingJumpCoolDown; // 0x25C
    ::System::Single GravityRingCameraDampX; // 0x260
    ::System::Single GravityRingCameraDampY; // 0x264
    ::System::Single BeatBackHeight; // 0x268
    ::System::Single BeatBackSpeedMultiplier; // 0x26C
    ::RPG::GameCore::FloatCurve* BeatBackSpeedLerpCurve; // 0x270
    ::System::Single BeatBackSpeedLerpDuration; // 0x278
    ::System::Boolean BeatBackClearJumpEnergy; // 0x27C
    ::std::uint8_t _pad_0x27D[0x3];
    ::System::Single BeatBackInvulnerableDuration; // 0x280
    ::System::Single MusicFallBeatBackDuration; // 0x284
    ::System::Single MascotBeatBackMultiplier; // 0x288
    ::System::Single StuckInFallStateDuration; // 0x28C
    ::System::Single StuckInCollisionDuration; // 0x290
    ::System::Single ResetWaitDuration; // 0x294
    ::System::Single ResetShowAvatarDelay; // 0x298
    ::System::Single ResetInvulnerableDuration; // 0x29C
    ::System::Single ResetMuteControlDuration; // 0x2A0
    ::System::Int32 ResetPointNumber; // 0x2A4
    ::System::Single ResetPointUpdateInterval; // 0x2A8
    ::System::Single ResetPointTolerance; // 0x2AC
    ::Il2CppArray<::System::Single>* BakeUnitLengthList; // 0x2B0
    ::Il2CppArray<::RPG::GameCore::FiveDimMoveBakedConfig*>* BakedConfigs; // 0x2B8
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F76B190u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIVEDIMMOVECONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIVEDIMMOVECONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimMoveConfig**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F76B080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::FiveDimMoveConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIVEDIMMOVECONFIG_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimMoveConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIVEDIMMOVECONFIG_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_FromBinaryImpl = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimMoveConfig*, const ::MethodInfo*);
    struct Hook_FromBinaryImpl { static constexpr ::std::uintptr_t rva = 0x1F76B270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinaryImpl"; using Fn = Fn_FromBinaryImpl; };
    static ::System::Void FromBinaryImpl(::FCOEMCEDLNL* a1, ::RPG::GameCore::FiveDimMoveConfig* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIVEDIMMOVECONFIG_FROMBINARYIMPL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimMoveConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIVEDIMMOVECONFIG_FROMBINARYIMPL_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FiveDimMoveConfig) == 0x2C0, "FiveDimMoveConfig size mismatch");
static_assert(offsetof(FiveDimMoveConfig, MoveInputHorizontalAngle) == 0x10, "FiveDimMoveConfig.MoveInputHorizontalAngle offset mismatch");
static_assert(offsetof(FiveDimMoveConfig, MoveInputDeadZone) == 0x14, "FiveDimMoveConfig.MoveInputDeadZone offset mismatch");
static_assert(offsetof(FiveDimMoveConfig, InWallInputDeadZone) == 0x18, "FiveDimMoveConfig.InWallInputDeadZone offset mismatch");
static_assert(offsetof(FiveDimMoveConfig, OutWallInputDeadZone) == 0x1C, "FiveDimMoveConfig.OutWallInputDeadZone offset mismatch");
static_assert(offsetof(FiveDimMoveConfig, FixedJoystickInputZone) == 0x20, "FiveDimMoveConfig.FixedJoystickInputZone offset mismatch");
static_assert(offsetof(FiveDimMoveConfig, FiveDimFluteClickZone) == 0x24, "FiveDimMoveConfig.FiveDimFluteClickZone offset mismatch");
static_assert(offsetof(FiveDimMoveConfig, FiveDimSkillClickZone) == 0x28, "FiveDimMoveConfig.FiveDimSkillClickZone offset mismatch");
static_assert(offsetof(FiveDimMoveConfig, FiveDimJumpClickZone) == 0x2C, "FiveDimMoveConfig.FiveDimJumpClickZone offset mismatch");
static_assert(offsetof(FiveDimMoveConfig, FiveDimJumpClickPosition) == 0x30, "FiveDimMoveConfig.FiveDimJumpClickPosition offset mismatch");
static_assert(offsetof(FiveDimMoveConfig, InWallReverseInputCD) == 0x38, "FiveDimMoveConfig.InWallReverseInputCD offset mismatch");
static_assert(offsetof(FiveDimMoveConfig, OutWallReverseInputCD) == 0x3C, "FiveDimMoveConfig.OutWallReverseInputCD offset mismatch");
static_assert(offsetof(FiveDimMoveConfig, UnstablePropTag) == 0x40, "FiveDimMoveConfig.UnstablePropTag offset mismatch");
static_assert(offsetof(FiveDimMoveConfig, UnslidablePropTag) == 0x48, "FiveDimMoveConfig.UnslidablePropTag offset mismatch");
static_assert(offsetof(FiveDimMoveConfig, AnimMovePropTag) == 0x50, "FiveDimMoveConfig.AnimMovePropTag offset mismatch");
static_assert(offsetof(FiveDimMoveConfig, CapsuleRadius) == 0x58, "FiveDimMoveConfig.CapsuleRadius offset mismatch");
static_assert(offsetof(FiveDimMoveConfig, CapsuleHeight) == 0x5C, "FiveDimMoveConfig.CapsuleHeight offset mismatch");
static_assert(offsetof(FiveDimMoveConfig, CapsuleCrouchHeight) == 0x60, "FiveDimMoveConfig.CapsuleCrouchHeight offset mismatch");
static_assert(offsetof(FiveDimMoveConfig, MaxSpeed) == 0x64, "FiveDimMoveConfig.MaxSpeed offset mismatch");
static_assert(offsetof(FiveDimMoveConfig, AccDuration) == 0x68, "FiveDimMoveConfig.AccDuration offset mismatch");
static_assert(offsetof(FiveDimMoveConfig, BrakeDuration) == 0x6C, "FiveDimMoveConfig.BrakeDuration offset mismatch");
static_assert(offsetof(FiveDimMoveConfig, MaxBrakeMultiplier) == 0x70, "FiveDimMoveConfig.MaxBrakeMultiplier offset mismatch");
static_assert(offsetof(FiveDimMoveConfig, InvincibleMaxSpeedMultiplier) == 0x74, "FiveDimMoveConfig.InvincibleMaxSpeedMultiplier offset mismatch");
static_assert(offsetof(FiveDimMoveConfig, BrakeEffectMaxBrakeDuration) == 0x78, "FiveDimMoveConfig.BrakeEffectMaxBrakeDuration offset mismatch");
static_assert(offsetof(FiveDimMoveConfig, BrakeEffectMinMoveDuration) == 0x7C, "FiveDimMoveConfig.BrakeEffectMinMoveDuration offset mismatch");
static_assert(offsetof(FiveDimMoveConfig, AirAccDuration) == 0x80, "FiveDimMoveConfig.AirAccDuration offset mismatch");
static_assert(offsetof(FiveDimMoveConfig, AirBrakeDuration) == 0x84, "FiveDimMoveConfig.AirBrakeDuration offset mismatch");
static_assert(offsetof(FiveDimMoveConfig, JumpHeight) == 0x88, "FiveDimMoveConfig.JumpHeight offset mismatch");
static_assert(offsetof(FiveDimMoveConfig, JumpDuration) == 0x8C, "FiveDimMoveConfig.JumpDuration offset mismatch");
static_assert(offsetof(FiveDimMoveConfig, JumpCoolDown) == 0x90, "FiveDimMoveConfig.JumpCoolDown offset mismatch");
static_assert(offsetof(FiveDimMoveConfig, FallGravityMultiplier) == 0x94, "FiveDimMoveConfig.FallGravityMultiplier offset mismatch");
static_assert(offsetof(FiveDimMoveConfig, MaxFallSpeed) == 0x98, "FiveDimMoveConfig.MaxFallSpeed offset mismatch");
static_assert(offsetof(FiveDimMoveConfig, MaxFallSpeedGravityLine) == 0x9C, "FiveDimMoveConfig.MaxFallSpeedGravityLine offset mismatch");
static_assert(offsetof(FiveDimMoveConfig, MinFallSpeedGravityLine) == 0xA0, "FiveDimMoveConfig.MinFallSpeedGravityLine offset mismatch");
static_assert(offsetof(FiveDimMoveConfig, CoyoteLastJumpTime) == 0xA4, "FiveDimMoveConfig.CoyoteLastJumpTime offset mismatch");
static_assert(offsetof(FiveDimMoveConfig, CoyoteLastGroundedTime) == 0xA8, "FiveDimMoveConfig.CoyoteLastGroundedTime offset mismatch");
static_assert(offsetof(FiveDimMoveConfig, RoofPushExtraThreshold) == 0xAC, "FiveDimMoveConfig.RoofPushExtraThreshold offset mismatch");
static_assert(offsetof(FiveDimMoveConfig, MusicFallBaseSpeed) == 0xB0, "FiveDimMoveConfig.MusicFallBaseSpeed offset mismatch");
static_assert(offsetof(FiveDimMoveConfig, MusicFallMaxAdditionSpeed) == 0xB4, "FiveDimMoveConfig.MusicFallMaxAdditionSpeed offset mismatch");
static_assert(offsetof(FiveDimMoveConfig, MusicFallDecayAccDuration) == 0xB8, "FiveDimMoveConfig.MusicFallDecayAccDuration offset mismatch");
static_assert(offsetof(FiveDimMoveConfig, MusicFallAirAccDuration) == 0xBC, "FiveDimMoveConfig.MusicFallAirAccDuration offset mismatch");
static_assert(offsetof(FiveDimMoveConfig, MusicFallBrakeAccDuration) == 0xC0, "FiveDimMoveConfig.MusicFallBrakeAccDuration offset mismatch");
static_assert(offsetof(FiveDimMoveConfig, MusicJumpToleranceDuration) == 0xC4, "FiveDimMoveConfig.MusicJumpToleranceDuration offset mismatch");
static_assert(offsetof(FiveDimMoveConfig, MusicJumpHeight) == 0xC8, "FiveDimMoveConfig.MusicJumpHeight offset mismatch");
static_assert(offsetof(FiveDimMoveConfig, MusicAirJumpHeight) == 0xCC, "FiveDimMoveConfig.MusicAirJumpHeight offset mismatch");
static_assert(offsetof(FiveDimMoveConfig, DoubleJumpHeight) == 0xD0, "FiveDimMoveConfig.DoubleJumpHeight offset mismatch");
static_assert(offsetof(FiveDimMoveConfig, DoubleJumpCutExemptHeight) == 0xD4, "FiveDimMoveConfig.DoubleJumpCutExemptHeight offset mismatch");
static_assert(offsetof(FiveDimMoveConfig, DoubleJumpCutDuration) == 0xD8, "FiveDimMoveConfig.DoubleJumpCutDuration offset mismatch");
static_assert(offsetof(FiveDimMoveConfig, JumpCutExemptHeight) == 0xDC, "FiveDimMoveConfig.JumpCutExemptHeight offset mismatch");
static_assert(offsetof(FiveDimMoveConfig, JumpCutDuration) == 0xE0, "FiveDimMoveConfig.JumpCutDuration offset mismatch");
static_assert(offsetof(FiveDimMoveConfig, PeakThreshold) == 0xE4, "FiveDimMoveConfig.PeakThreshold offset mismatch");
static_assert(offsetof(FiveDimMoveConfig, PeakExtraDuration) == 0xE8, "FiveDimMoveConfig.PeakExtraDuration offset mismatch");
static_assert(offsetof(FiveDimMoveConfig, PeakAccMultiplier) == 0xEC, "FiveDimMoveConfig.PeakAccMultiplier offset mismatch");
static_assert(offsetof(FiveDimMoveConfig, PeakMaxSpeedMultiplier) == 0xF0, "FiveDimMoveConfig.PeakMaxSpeedMultiplier offset mismatch");
static_assert(offsetof(FiveDimMoveConfig, JumpPeakEnableType) == 0xF4, "FiveDimMoveConfig.JumpPeakEnableType offset mismatch");
static_assert(offsetof(FiveDimMoveConfig, SummonJumpHeight) == 0xF8, "FiveDimMoveConfig.SummonJumpHeight offset mismatch");
static_assert(offsetof(FiveDimMoveConfig, DashBasicConfig) == 0x100, "FiveDimMoveConfig.DashBasicConfig offset mismatch");
static_assert(offsetof(FiveDimMoveConfig, DashSpeedLerpCurve) == 0x108, "FiveDimMoveConfig.DashSpeedLerpCurve offset mismatch");
static_assert(offsetof(FiveDimMoveConfig, DashSpeedLerpDuration) == 0x110, "FiveDimMoveConfig.DashSpeedLerpDuration offset mismatch");
static_assert(offsetof(FiveDimMoveConfig, DashHoldThreshold) == 0x114, "FiveDimMoveConfig.DashHoldThreshold offset mismatch");
static_assert(offsetof(FiveDimMoveConfig, CoyoteLastDashTime) == 0x118, "FiveDimMoveConfig.CoyoteLastDashTime offset mismatch");
static_assert(offsetof(FiveDimMoveConfig, LongPressRadiusRatio) == 0x11C, "FiveDimMoveConfig.LongPressRadiusRatio offset mismatch");
static_assert(offsetof(FiveDimMoveConfig, DashHoldFovDelta) == 0x120, "FiveDimMoveConfig.DashHoldFovDelta offset mismatch");
static_assert(offsetof(FiveDimMoveConfig, DashHoldFovChangeDampTime) == 0x124, "FiveDimMoveConfig.DashHoldFovChangeDampTime offset mismatch");
static_assert(offsetof(FiveDimMoveConfig, DashCameraShakeTemplate) == 0x128, "FiveDimMoveConfig.DashCameraShakeTemplate offset mismatch");
static_assert(offsetof(FiveDimMoveConfig, DashAdjustmentAngle) == 0x130, "FiveDimMoveConfig.DashAdjustmentAngle offset mismatch");
static_assert(offsetof(FiveDimMoveConfig, DashLongPressMoveOffset) == 0x134, "FiveDimMoveConfig.DashLongPressMoveOffset offset mismatch");
static_assert(offsetof(FiveDimMoveConfig, DashLongPressMoveDuration) == 0x138, "FiveDimMoveConfig.DashLongPressMoveDuration offset mismatch");
static_assert(offsetof(FiveDimMoveConfig, DashAimNoMoveShowArrowDelay) == 0x13C, "FiveDimMoveConfig.DashAimNoMoveShowArrowDelay offset mismatch");
static_assert(offsetof(FiveDimMoveConfig, DashToFallAnimMaintainTime) == 0x140, "FiveDimMoveConfig.DashToFallAnimMaintainTime offset mismatch");
static_assert(offsetof(FiveDimMoveConfig, DashContactInternalEvent) == 0x148, "FiveDimMoveConfig.DashContactInternalEvent offset mismatch");
static_assert(offsetof(FiveDimMoveConfig, DashSpikeExtendMaxDist) == 0x150, "FiveDimMoveConfig.DashSpikeExtendMaxDist offset mismatch");
static_assert(offsetof(FiveDimMoveConfig, DashPassableEntityTags) == 0x158, "FiveDimMoveConfig.DashPassableEntityTags offset mismatch");
static_assert(offsetof(FiveDimMoveConfig, DashRotateModelPath) == 0x160, "FiveDimMoveConfig.DashRotateModelPath offset mismatch");
static_assert(offsetof(FiveDimMoveConfig, DashRotateResetDuration) == 0x168, "FiveDimMoveConfig.DashRotateResetDuration offset mismatch");
static_assert(offsetof(FiveDimMoveConfig, DashRotateResetCurve) == 0x170, "FiveDimMoveConfig.DashRotateResetCurve offset mismatch");
static_assert(offsetof(FiveDimMoveConfig, DashRotateExtraAngle) == 0x178, "FiveDimMoveConfig.DashRotateExtraAngle offset mismatch");
static_assert(offsetof(FiveDimMoveConfig, DashPushVelocityMax) == 0x17C, "FiveDimMoveConfig.DashPushVelocityMax offset mismatch");
static_assert(offsetof(FiveDimMoveConfig, DashPushVelocityMin) == 0x180, "FiveDimMoveConfig.DashPushVelocityMin offset mismatch");
static_assert(offsetof(FiveDimMoveConfig, DashPushNormalDirVelocity) == 0x184, "FiveDimMoveConfig.DashPushNormalDirVelocity offset mismatch");
static_assert(offsetof(FiveDimMoveConfig, DashPushGravityMultiplier) == 0x188, "FiveDimMoveConfig.DashPushGravityMultiplier offset mismatch");
static_assert(offsetof(FiveDimMoveConfig, DashPushRotateSpeed) == 0x18C, "FiveDimMoveConfig.DashPushRotateSpeed offset mismatch");
static_assert(offsetof(FiveDimMoveConfig, DashPushReflectRayLength) == 0x190, "FiveDimMoveConfig.DashPushReflectRayLength offset mismatch");
static_assert(offsetof(FiveDimMoveConfig, DashHitGlobalTimeSlow) == 0x194, "FiveDimMoveConfig.DashHitGlobalTimeSlow offset mismatch");
static_assert(offsetof(FiveDimMoveConfig, DashHitGlobalTimeSlowDuration) == 0x198, "FiveDimMoveConfig.DashHitGlobalTimeSlowDuration offset mismatch");
static_assert(offsetof(FiveDimMoveConfig, DashHitTimeSlowDecayInterval) == 0x19C, "FiveDimMoveConfig.DashHitTimeSlowDecayInterval offset mismatch");
static_assert(offsetof(FiveDimMoveConfig, DashHitTimeSlowDecayFactors) == 0x1A0, "FiveDimMoveConfig.DashHitTimeSlowDecayFactors offset mismatch");
static_assert(offsetof(FiveDimMoveConfig, DashHitEffectPath) == 0x1A8, "FiveDimMoveConfig.DashHitEffectPath offset mismatch");
static_assert(offsetof(FiveDimMoveConfig, HeavyLandingSpeedThreshold) == 0x1B0, "FiveDimMoveConfig.HeavyLandingSpeedThreshold offset mismatch");
static_assert(offsetof(FiveDimMoveConfig, HeavyLandingDuration) == 0x1B4, "FiveDimMoveConfig.HeavyLandingDuration offset mismatch");
static_assert(offsetof(FiveDimMoveConfig, MediumLandingDuration) == 0x1B8, "FiveDimMoveConfig.MediumLandingDuration offset mismatch");
static_assert(offsetof(FiveDimMoveConfig, TurnDampingTime) == 0x1BC, "FiveDimMoveConfig.TurnDampingTime offset mismatch");
static_assert(offsetof(FiveDimMoveConfig, WallJumpTurnSpeed) == 0x1C0, "FiveDimMoveConfig.WallJumpTurnSpeed offset mismatch");
static_assert(offsetof(FiveDimMoveConfig, ZAxisDampingTime) == 0x1C4, "FiveDimMoveConfig.ZAxisDampingTime offset mismatch");
static_assert(offsetof(FiveDimMoveConfig, QueryWallOffset) == 0x1C8, "FiveDimMoveConfig.QueryWallOffset offset mismatch");
static_assert(offsetof(FiveDimMoveConfig, QueryWallMinHeight) == 0x1CC, "FiveDimMoveConfig.QueryWallMinHeight offset mismatch");
static_assert(offsetof(FiveDimMoveConfig, QueryUnstableWallInterval) == 0x1D0, "FiveDimMoveConfig.QueryUnstableWallInterval offset mismatch");
static_assert(offsetof(FiveDimMoveConfig, WallSlideSpeedMultiplier) == 0x1D4, "FiveDimMoveConfig.WallSlideSpeedMultiplier offset mismatch");
static_assert(offsetof(FiveDimMoveConfig, WallSlideAccDuration) == 0x1D8, "FiveDimMoveConfig.WallSlideAccDuration offset mismatch");
static_assert(offsetof(FiveDimMoveConfig, WallJumpHeight) == 0x1DC, "FiveDimMoveConfig.WallJumpHeight offset mismatch");
static_assert(offsetof(FiveDimMoveConfig, WallJumpUpwardHeight) == 0x1E0, "FiveDimMoveConfig.WallJumpUpwardHeight offset mismatch");
static_assert(offsetof(FiveDimMoveConfig, WallJumpSpeedMultiplier) == 0x1E4, "FiveDimMoveConfig.WallJumpSpeedMultiplier offset mismatch");
static_assert(offsetof(FiveDimMoveConfig, WallJumpSpeedLerpCurve) == 0x1E8, "FiveDimMoveConfig.WallJumpSpeedLerpCurve offset mismatch");
static_assert(offsetof(FiveDimMoveConfig, WallJumpSpeedLerpDuration) == 0x1F0, "FiveDimMoveConfig.WallJumpSpeedLerpDuration offset mismatch");
static_assert(offsetof(FiveDimMoveConfig, WallJumpCutExemptHeight) == 0x1F4, "FiveDimMoveConfig.WallJumpCutExemptHeight offset mismatch");
static_assert(offsetof(FiveDimMoveConfig, WallJumpCutDuration) == 0x1F8, "FiveDimMoveConfig.WallJumpCutDuration offset mismatch");
static_assert(offsetof(FiveDimMoveConfig, WallJumpUpwardCutExemptHeight) == 0x1FC, "FiveDimMoveConfig.WallJumpUpwardCutExemptHeight offset mismatch");
static_assert(offsetof(FiveDimMoveConfig, WallJumpUpwardCutDuration) == 0x200, "FiveDimMoveConfig.WallJumpUpwardCutDuration offset mismatch");
static_assert(offsetof(FiveDimMoveConfig, LedgeHeight) == 0x204, "FiveDimMoveConfig.LedgeHeight offset mismatch");
static_assert(offsetof(FiveDimMoveConfig, LedgeFlipHeight) == 0x208, "FiveDimMoveConfig.LedgeFlipHeight offset mismatch");
static_assert(offsetof(FiveDimMoveConfig, LedgeFlipDuration) == 0x20C, "FiveDimMoveConfig.LedgeFlipDuration offset mismatch");
static_assert(offsetof(FiveDimMoveConfig, ConveyorHorizontalSpeed) == 0x210, "FiveDimMoveConfig.ConveyorHorizontalSpeed offset mismatch");
static_assert(offsetof(FiveDimMoveConfig, ConveyorVerticalSpeed) == 0x214, "FiveDimMoveConfig.ConveyorVerticalSpeed offset mismatch");
static_assert(offsetof(FiveDimMoveConfig, ConveyorFlipHeight) == 0x218, "FiveDimMoveConfig.ConveyorFlipHeight offset mismatch");
static_assert(offsetof(FiveDimMoveConfig, ConveyorFlipDuration) == 0x21C, "FiveDimMoveConfig.ConveyorFlipDuration offset mismatch");
static_assert(offsetof(FiveDimMoveConfig, ClimbSpeed) == 0x220, "FiveDimMoveConfig.ClimbSpeed offset mismatch");
static_assert(offsetof(FiveDimMoveConfig, LadderFlipHeight) == 0x224, "FiveDimMoveConfig.LadderFlipHeight offset mismatch");
static_assert(offsetof(FiveDimMoveConfig, LadderFlipDuration) == 0x228, "FiveDimMoveConfig.LadderFlipDuration offset mismatch");
static_assert(offsetof(FiveDimMoveConfig, LadderJumpHeight) == 0x22C, "FiveDimMoveConfig.LadderJumpHeight offset mismatch");
static_assert(offsetof(FiveDimMoveConfig, LadderJumpCutExemptHeight) == 0x230, "FiveDimMoveConfig.LadderJumpCutExemptHeight offset mismatch");
static_assert(offsetof(FiveDimMoveConfig, LadderJumpCutDuration) == 0x234, "FiveDimMoveConfig.LadderJumpCutDuration offset mismatch");
static_assert(offsetof(FiveDimMoveConfig, TrampolineJumpHeight) == 0x238, "FiveDimMoveConfig.TrampolineJumpHeight offset mismatch");
static_assert(offsetof(FiveDimMoveConfig, TrampolineMusicJumpHeight) == 0x23C, "FiveDimMoveConfig.TrampolineMusicJumpHeight offset mismatch");
static_assert(offsetof(FiveDimMoveConfig, GameLoadingFadeInDuration) == 0x240, "FiveDimMoveConfig.GameLoadingFadeInDuration offset mismatch");
static_assert(offsetof(FiveDimMoveConfig, PipePortalInWaitDuration) == 0x244, "FiveDimMoveConfig.PipePortalInWaitDuration offset mismatch");
static_assert(offsetof(FiveDimMoveConfig, PipePortalOutWaitDuration) == 0x248, "FiveDimMoveConfig.PipePortalOutWaitDuration offset mismatch");
static_assert(offsetof(FiveDimMoveConfig, PipePortalSpeedMultiplier) == 0x24C, "FiveDimMoveConfig.PipePortalSpeedMultiplier offset mismatch");
static_assert(offsetof(FiveDimMoveConfig, PortalInWaitDuration) == 0x250, "FiveDimMoveConfig.PortalInWaitDuration offset mismatch");
static_assert(offsetof(FiveDimMoveConfig, PortalOutWaitDuration) == 0x254, "FiveDimMoveConfig.PortalOutWaitDuration offset mismatch");
static_assert(offsetof(FiveDimMoveConfig, TeleportShowAvatarDelay) == 0x258, "FiveDimMoveConfig.TeleportShowAvatarDelay offset mismatch");
static_assert(offsetof(FiveDimMoveConfig, PassGravityRingJumpCoolDown) == 0x25C, "FiveDimMoveConfig.PassGravityRingJumpCoolDown offset mismatch");
static_assert(offsetof(FiveDimMoveConfig, GravityRingCameraDampX) == 0x260, "FiveDimMoveConfig.GravityRingCameraDampX offset mismatch");
static_assert(offsetof(FiveDimMoveConfig, GravityRingCameraDampY) == 0x264, "FiveDimMoveConfig.GravityRingCameraDampY offset mismatch");
static_assert(offsetof(FiveDimMoveConfig, BeatBackHeight) == 0x268, "FiveDimMoveConfig.BeatBackHeight offset mismatch");
static_assert(offsetof(FiveDimMoveConfig, BeatBackSpeedMultiplier) == 0x26C, "FiveDimMoveConfig.BeatBackSpeedMultiplier offset mismatch");
static_assert(offsetof(FiveDimMoveConfig, BeatBackSpeedLerpCurve) == 0x270, "FiveDimMoveConfig.BeatBackSpeedLerpCurve offset mismatch");
static_assert(offsetof(FiveDimMoveConfig, BeatBackSpeedLerpDuration) == 0x278, "FiveDimMoveConfig.BeatBackSpeedLerpDuration offset mismatch");
static_assert(offsetof(FiveDimMoveConfig, BeatBackClearJumpEnergy) == 0x27C, "FiveDimMoveConfig.BeatBackClearJumpEnergy offset mismatch");
static_assert(offsetof(FiveDimMoveConfig, BeatBackInvulnerableDuration) == 0x280, "FiveDimMoveConfig.BeatBackInvulnerableDuration offset mismatch");
static_assert(offsetof(FiveDimMoveConfig, MusicFallBeatBackDuration) == 0x284, "FiveDimMoveConfig.MusicFallBeatBackDuration offset mismatch");
static_assert(offsetof(FiveDimMoveConfig, MascotBeatBackMultiplier) == 0x288, "FiveDimMoveConfig.MascotBeatBackMultiplier offset mismatch");
static_assert(offsetof(FiveDimMoveConfig, StuckInFallStateDuration) == 0x28C, "FiveDimMoveConfig.StuckInFallStateDuration offset mismatch");
static_assert(offsetof(FiveDimMoveConfig, StuckInCollisionDuration) == 0x290, "FiveDimMoveConfig.StuckInCollisionDuration offset mismatch");
static_assert(offsetof(FiveDimMoveConfig, ResetWaitDuration) == 0x294, "FiveDimMoveConfig.ResetWaitDuration offset mismatch");
static_assert(offsetof(FiveDimMoveConfig, ResetShowAvatarDelay) == 0x298, "FiveDimMoveConfig.ResetShowAvatarDelay offset mismatch");
static_assert(offsetof(FiveDimMoveConfig, ResetInvulnerableDuration) == 0x29C, "FiveDimMoveConfig.ResetInvulnerableDuration offset mismatch");
static_assert(offsetof(FiveDimMoveConfig, ResetMuteControlDuration) == 0x2A0, "FiveDimMoveConfig.ResetMuteControlDuration offset mismatch");
static_assert(offsetof(FiveDimMoveConfig, ResetPointNumber) == 0x2A4, "FiveDimMoveConfig.ResetPointNumber offset mismatch");
static_assert(offsetof(FiveDimMoveConfig, ResetPointUpdateInterval) == 0x2A8, "FiveDimMoveConfig.ResetPointUpdateInterval offset mismatch");
static_assert(offsetof(FiveDimMoveConfig, ResetPointTolerance) == 0x2AC, "FiveDimMoveConfig.ResetPointTolerance offset mismatch");
static_assert(offsetof(FiveDimMoveConfig, BakeUnitLengthList) == 0x2B0, "FiveDimMoveConfig.BakeUnitLengthList offset mismatch");
static_assert(offsetof(FiveDimMoveConfig, BakedConfigs) == 0x2B8, "FiveDimMoveConfig.BakedConfigs offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
