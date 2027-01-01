#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/sc/ScriptableObject.h"

#define RPG_CLIENT_PIPELINECAMERAMODULECONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0xEF3B780)

namespace RPG::Client {
namespace offsets {
struct PipelineCameraModuleConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72898u;
    static constexpr ::std::size_t kSize = 0x118u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_InitFOV = 0x18u;
    static constexpr ::std::size_t kField_MeleeSelectDarkAimLerpRatioLeft = 0x1Cu;
    static constexpr ::std::size_t kField_MeleeSelectDarkAimLerpRatioRight = 0x20u;
    static constexpr ::std::size_t kField_RangeSelectDarkAimLerpRatioLeft = 0x24u;
    static constexpr ::std::size_t kField_RangeSelectDarkAimLerpRatioRight = 0x28u;
    static constexpr ::std::size_t kField_DynamicOffsetConfig = 0x30u;
    static constexpr ::std::size_t kField_CutShotAngle = 0x38u;
    static constexpr ::std::size_t kField_BlendRangeList = 0x40u;
    static constexpr ::std::size_t kField_ResultShotAnimOffsetLerpRatio = 0x48u;
    static constexpr ::std::size_t kField_DefaultShotAnimMovementData = 0x50u;
    static constexpr ::std::size_t kField_AmplitudeAttenuationCurve = 0x58u;
    static constexpr ::std::size_t kField_DitherCheckInterval = 0x60u;
    static constexpr ::std::size_t kField_DitherCameraHeight = 0x64u;
    static constexpr ::std::size_t kField_DitherCloseOpen = 0x68u;
    static constexpr ::std::size_t kField_DitherShowDebug = 0x69u;
    static constexpr ::std::size_t kField_DitherPerEntityOpen = 0x6Au;
    static constexpr ::std::size_t kField_DitherPerEntityKneeHeight = 0x6Cu;
    static constexpr ::std::size_t kField_DitherPerEntityChinHeight = 0x70u;
    static constexpr ::std::size_t kField_DitherPerEntityWidth = 0x74u;
    static constexpr ::std::size_t kField_DitherMinDistance = 0x78u;
    static constexpr ::std::size_t kField_DitherMaxDistance = 0x7Cu;
    static constexpr ::std::size_t kField_DitherSectorAngle = 0x80u;
    static constexpr ::std::size_t kField_DitherRayHalfCount = 0x84u;
    static constexpr ::std::size_t kField_DitherEffectDuration = 0x88u;
    static constexpr ::std::size_t kField_DitherRecoveryDuration = 0x8Cu;
    static constexpr ::std::size_t kField_DitherRayMaxLength = 0x90u;
    static constexpr ::std::size_t kField_ADVDitherAlphaMinValue = 0x94u;
    static constexpr ::std::size_t kField_ADVDitherMinDistance = 0x98u;
    static constexpr ::std::size_t kField_ADVDitherMaxDistance = 0x9Cu;
    static constexpr ::std::size_t kField_ZoomVelocity = 0xA0u;
    static constexpr ::std::size_t kField_ZoomMaxDistance = 0xA4u;
    static constexpr ::std::size_t kField_ZoomMinDistance = 0xA8u;
    static constexpr ::std::size_t kField_ZoomVelocityMaze = 0xACu;
    static constexpr ::std::size_t kField_ZoomMaxDistanceMaze = 0xB0u;
    static constexpr ::std::size_t kField_ZoomMinDistanceMaze = 0xB4u;
    static constexpr ::std::size_t kField_NormalPushRatio = 0xB8u;
    static constexpr ::std::size_t kField_CameraRootTransitionLerpRatio = 0xBCu;
    static constexpr ::std::size_t kField_CameraRootTransitionCurve = 0xC0u;
    static constexpr ::std::size_t kField_InitAxisY = 0xC8u;
    static constexpr ::std::size_t kField_InitAxisYMaze = 0xCCu;
    static constexpr ::std::size_t kField_ForbidBattleTransitionMode = 0xD0u;
    static constexpr ::std::size_t kField_LongShot = 0xD8u;
    static constexpr ::std::size_t kField_CloseShot = 0xE0u;
    static constexpr ::std::size_t kField_FrameBlendDelay = 0xE8u;
    static constexpr ::std::size_t kField_FrameBlendWeightStart = 0xECu;
    static constexpr ::std::size_t kField_FrameBlendDuration = 0xF0u;
    static constexpr ::std::size_t kField_MazeToBattleBlendTime = 0xF4u;
    static constexpr ::std::size_t kField_MazeToBattleBlendCurveName = 0xF8u;
    static constexpr ::std::size_t kField_BattleToMazeShotList = 0x100u;
    static constexpr ::std::size_t kField_BlendToFreelookTime = 0x108u;
    static constexpr ::std::size_t kField_BlendToFreelookCurve = 0x110u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEF3B780u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PipelineCameraModuleConfig_TypeDefinitionIndex = 72898u;
#pragma pack(push, 1)
class PipelineCameraModuleConfig : public ::UnityEngine::ScriptableObject {
public:
    ::System::Single InitFOV; // 0x18
    ::System::Single MeleeSelectDarkAimLerpRatioLeft; // 0x1C
    ::System::Single MeleeSelectDarkAimLerpRatioRight; // 0x20
    ::System::Single RangeSelectDarkAimLerpRatioLeft; // 0x24
    ::System::Single RangeSelectDarkAimLerpRatioRight; // 0x28
    ::std::uint8_t _pad_0x2C[0x4];
    ::RPG::Client::CameraDynamicOffset* DynamicOffsetConfig; // 0x30
    ::System::Single CutShotAngle; // 0x38
    ::std::uint8_t _pad_0x3C[0x4];
    ::Il2CppList<::RPG::Client::BlendCurveRange*>* BlendRangeList; // 0x40
    ::System::Single ResultShotAnimOffsetLerpRatio; // 0x48
    ::std::uint8_t _pad_0x4C[0x4];
    ::RPG::Client::ShotAnimMovementData* DefaultShotAnimMovementData; // 0x50
    ::UnityEngine::AnimationCurve* AmplitudeAttenuationCurve; // 0x58
    ::System::Single DitherCheckInterval; // 0x60
    ::System::Single DitherCameraHeight; // 0x64
    ::System::Boolean DitherCloseOpen; // 0x68
    ::System::Boolean DitherShowDebug; // 0x69
    ::System::Boolean DitherPerEntityOpen; // 0x6A
    ::std::uint8_t _pad_0x6B[0x1];
    ::System::Single DitherPerEntityKneeHeight; // 0x6C
    ::System::Single DitherPerEntityChinHeight; // 0x70
    ::System::Single DitherPerEntityWidth; // 0x74
    ::System::Single DitherMinDistance; // 0x78
    ::System::Single DitherMaxDistance; // 0x7C
    ::System::Single DitherSectorAngle; // 0x80
    ::System::Int32 DitherRayHalfCount; // 0x84
    ::System::Single DitherEffectDuration; // 0x88
    ::System::Single DitherRecoveryDuration; // 0x8C
    ::System::Single DitherRayMaxLength; // 0x90
    ::System::Single ADVDitherAlphaMinValue; // 0x94
    ::System::Single ADVDitherMinDistance; // 0x98
    ::System::Single ADVDitherMaxDistance; // 0x9C
    ::System::Single ZoomVelocity; // 0xA0
    ::System::Single ZoomMaxDistance; // 0xA4
    ::System::Single ZoomMinDistance; // 0xA8
    ::System::Single ZoomVelocityMaze; // 0xAC
    ::System::Single ZoomMaxDistanceMaze; // 0xB0
    ::System::Single ZoomMinDistanceMaze; // 0xB4
    ::System::Single NormalPushRatio; // 0xB8
    ::System::Single CameraRootTransitionLerpRatio; // 0xBC
    ::UnityEngine::AnimationCurve* CameraRootTransitionCurve; // 0xC0
    ::System::Single InitAxisY; // 0xC8
    ::System::Single InitAxisYMaze; // 0xCC
    ::System::Boolean ForbidBattleTransitionMode; // 0xD0
    ::std::uint8_t _pad_0xD1[0x7];
    ::BLIHJELFEHM__TransitionShotData* LongShot; // 0xD8
    ::BLIHJELFEHM__TransitionShotData* CloseShot; // 0xE0
    ::System::Single FrameBlendDelay; // 0xE8
    ::System::Single FrameBlendWeightStart; // 0xEC
    ::System::Single FrameBlendDuration; // 0xF0
    ::System::Single MazeToBattleBlendTime; // 0xF4
    ::System::String* MazeToBattleBlendCurveName; // 0xF8
    ::Il2CppList<::RPG::Client::BattleToMazeShotConfig*>* BattleToMazeShotList; // 0x100
    ::System::Single BlendToFreelookTime; // 0x108
    ::std::uint8_t _pad_0x10C[0x4];
    ::System::String* BlendToFreelookCurve; // 0x110
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEF3B780u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIPELINECAMERAMODULECONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIPELINECAMERAMODULECONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PipelineCameraModuleConfig) == 0x118, "PipelineCameraModuleConfig size mismatch");
static_assert(offsetof(PipelineCameraModuleConfig, InitFOV) == 0x18, "PipelineCameraModuleConfig.InitFOV offset mismatch");
static_assert(offsetof(PipelineCameraModuleConfig, MeleeSelectDarkAimLerpRatioLeft) == 0x1C, "PipelineCameraModuleConfig.MeleeSelectDarkAimLerpRatioLeft offset mismatch");
static_assert(offsetof(PipelineCameraModuleConfig, MeleeSelectDarkAimLerpRatioRight) == 0x20, "PipelineCameraModuleConfig.MeleeSelectDarkAimLerpRatioRight offset mismatch");
static_assert(offsetof(PipelineCameraModuleConfig, RangeSelectDarkAimLerpRatioLeft) == 0x24, "PipelineCameraModuleConfig.RangeSelectDarkAimLerpRatioLeft offset mismatch");
static_assert(offsetof(PipelineCameraModuleConfig, RangeSelectDarkAimLerpRatioRight) == 0x28, "PipelineCameraModuleConfig.RangeSelectDarkAimLerpRatioRight offset mismatch");
static_assert(offsetof(PipelineCameraModuleConfig, DynamicOffsetConfig) == 0x30, "PipelineCameraModuleConfig.DynamicOffsetConfig offset mismatch");
static_assert(offsetof(PipelineCameraModuleConfig, CutShotAngle) == 0x38, "PipelineCameraModuleConfig.CutShotAngle offset mismatch");
static_assert(offsetof(PipelineCameraModuleConfig, BlendRangeList) == 0x40, "PipelineCameraModuleConfig.BlendRangeList offset mismatch");
static_assert(offsetof(PipelineCameraModuleConfig, ResultShotAnimOffsetLerpRatio) == 0x48, "PipelineCameraModuleConfig.ResultShotAnimOffsetLerpRatio offset mismatch");
static_assert(offsetof(PipelineCameraModuleConfig, DefaultShotAnimMovementData) == 0x50, "PipelineCameraModuleConfig.DefaultShotAnimMovementData offset mismatch");
static_assert(offsetof(PipelineCameraModuleConfig, AmplitudeAttenuationCurve) == 0x58, "PipelineCameraModuleConfig.AmplitudeAttenuationCurve offset mismatch");
static_assert(offsetof(PipelineCameraModuleConfig, DitherCheckInterval) == 0x60, "PipelineCameraModuleConfig.DitherCheckInterval offset mismatch");
static_assert(offsetof(PipelineCameraModuleConfig, DitherCameraHeight) == 0x64, "PipelineCameraModuleConfig.DitherCameraHeight offset mismatch");
static_assert(offsetof(PipelineCameraModuleConfig, DitherCloseOpen) == 0x68, "PipelineCameraModuleConfig.DitherCloseOpen offset mismatch");
static_assert(offsetof(PipelineCameraModuleConfig, DitherShowDebug) == 0x69, "PipelineCameraModuleConfig.DitherShowDebug offset mismatch");
static_assert(offsetof(PipelineCameraModuleConfig, DitherPerEntityOpen) == 0x6A, "PipelineCameraModuleConfig.DitherPerEntityOpen offset mismatch");
static_assert(offsetof(PipelineCameraModuleConfig, DitherPerEntityKneeHeight) == 0x6C, "PipelineCameraModuleConfig.DitherPerEntityKneeHeight offset mismatch");
static_assert(offsetof(PipelineCameraModuleConfig, DitherPerEntityChinHeight) == 0x70, "PipelineCameraModuleConfig.DitherPerEntityChinHeight offset mismatch");
static_assert(offsetof(PipelineCameraModuleConfig, DitherPerEntityWidth) == 0x74, "PipelineCameraModuleConfig.DitherPerEntityWidth offset mismatch");
static_assert(offsetof(PipelineCameraModuleConfig, DitherMinDistance) == 0x78, "PipelineCameraModuleConfig.DitherMinDistance offset mismatch");
static_assert(offsetof(PipelineCameraModuleConfig, DitherMaxDistance) == 0x7C, "PipelineCameraModuleConfig.DitherMaxDistance offset mismatch");
static_assert(offsetof(PipelineCameraModuleConfig, DitherSectorAngle) == 0x80, "PipelineCameraModuleConfig.DitherSectorAngle offset mismatch");
static_assert(offsetof(PipelineCameraModuleConfig, DitherRayHalfCount) == 0x84, "PipelineCameraModuleConfig.DitherRayHalfCount offset mismatch");
static_assert(offsetof(PipelineCameraModuleConfig, DitherEffectDuration) == 0x88, "PipelineCameraModuleConfig.DitherEffectDuration offset mismatch");
static_assert(offsetof(PipelineCameraModuleConfig, DitherRecoveryDuration) == 0x8C, "PipelineCameraModuleConfig.DitherRecoveryDuration offset mismatch");
static_assert(offsetof(PipelineCameraModuleConfig, DitherRayMaxLength) == 0x90, "PipelineCameraModuleConfig.DitherRayMaxLength offset mismatch");
static_assert(offsetof(PipelineCameraModuleConfig, ADVDitherAlphaMinValue) == 0x94, "PipelineCameraModuleConfig.ADVDitherAlphaMinValue offset mismatch");
static_assert(offsetof(PipelineCameraModuleConfig, ADVDitherMinDistance) == 0x98, "PipelineCameraModuleConfig.ADVDitherMinDistance offset mismatch");
static_assert(offsetof(PipelineCameraModuleConfig, ADVDitherMaxDistance) == 0x9C, "PipelineCameraModuleConfig.ADVDitherMaxDistance offset mismatch");
static_assert(offsetof(PipelineCameraModuleConfig, ZoomVelocity) == 0xA0, "PipelineCameraModuleConfig.ZoomVelocity offset mismatch");
static_assert(offsetof(PipelineCameraModuleConfig, ZoomMaxDistance) == 0xA4, "PipelineCameraModuleConfig.ZoomMaxDistance offset mismatch");
static_assert(offsetof(PipelineCameraModuleConfig, ZoomMinDistance) == 0xA8, "PipelineCameraModuleConfig.ZoomMinDistance offset mismatch");
static_assert(offsetof(PipelineCameraModuleConfig, ZoomVelocityMaze) == 0xAC, "PipelineCameraModuleConfig.ZoomVelocityMaze offset mismatch");
static_assert(offsetof(PipelineCameraModuleConfig, ZoomMaxDistanceMaze) == 0xB0, "PipelineCameraModuleConfig.ZoomMaxDistanceMaze offset mismatch");
static_assert(offsetof(PipelineCameraModuleConfig, ZoomMinDistanceMaze) == 0xB4, "PipelineCameraModuleConfig.ZoomMinDistanceMaze offset mismatch");
static_assert(offsetof(PipelineCameraModuleConfig, NormalPushRatio) == 0xB8, "PipelineCameraModuleConfig.NormalPushRatio offset mismatch");
static_assert(offsetof(PipelineCameraModuleConfig, CameraRootTransitionLerpRatio) == 0xBC, "PipelineCameraModuleConfig.CameraRootTransitionLerpRatio offset mismatch");
static_assert(offsetof(PipelineCameraModuleConfig, CameraRootTransitionCurve) == 0xC0, "PipelineCameraModuleConfig.CameraRootTransitionCurve offset mismatch");
static_assert(offsetof(PipelineCameraModuleConfig, InitAxisY) == 0xC8, "PipelineCameraModuleConfig.InitAxisY offset mismatch");
static_assert(offsetof(PipelineCameraModuleConfig, InitAxisYMaze) == 0xCC, "PipelineCameraModuleConfig.InitAxisYMaze offset mismatch");
static_assert(offsetof(PipelineCameraModuleConfig, ForbidBattleTransitionMode) == 0xD0, "PipelineCameraModuleConfig.ForbidBattleTransitionMode offset mismatch");
static_assert(offsetof(PipelineCameraModuleConfig, LongShot) == 0xD8, "PipelineCameraModuleConfig.LongShot offset mismatch");
static_assert(offsetof(PipelineCameraModuleConfig, CloseShot) == 0xE0, "PipelineCameraModuleConfig.CloseShot offset mismatch");
static_assert(offsetof(PipelineCameraModuleConfig, FrameBlendDelay) == 0xE8, "PipelineCameraModuleConfig.FrameBlendDelay offset mismatch");
static_assert(offsetof(PipelineCameraModuleConfig, FrameBlendWeightStart) == 0xEC, "PipelineCameraModuleConfig.FrameBlendWeightStart offset mismatch");
static_assert(offsetof(PipelineCameraModuleConfig, FrameBlendDuration) == 0xF0, "PipelineCameraModuleConfig.FrameBlendDuration offset mismatch");
static_assert(offsetof(PipelineCameraModuleConfig, MazeToBattleBlendTime) == 0xF4, "PipelineCameraModuleConfig.MazeToBattleBlendTime offset mismatch");
static_assert(offsetof(PipelineCameraModuleConfig, MazeToBattleBlendCurveName) == 0xF8, "PipelineCameraModuleConfig.MazeToBattleBlendCurveName offset mismatch");
static_assert(offsetof(PipelineCameraModuleConfig, BattleToMazeShotList) == 0x100, "PipelineCameraModuleConfig.BattleToMazeShotList offset mismatch");
static_assert(offsetof(PipelineCameraModuleConfig, BlendToFreelookTime) == 0x108, "PipelineCameraModuleConfig.BlendToFreelookTime offset mismatch");
static_assert(offsetof(PipelineCameraModuleConfig, BlendToFreelookCurve) == 0x110, "PipelineCameraModuleConfig.BlendToFreelookCurve offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
