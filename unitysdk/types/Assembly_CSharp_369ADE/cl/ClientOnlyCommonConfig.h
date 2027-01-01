#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/sc/ScriptableObject.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_CLIENTONLYCOMMONCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0xDE15AF0)
#define RPG_CLIENT_CLIENTONLYCOMMONCONFIG_INITCONFIGALL_OFFSET UNITYSDK_OFFSET(0xDE13A30)
#define RPG_CLIENT_CLIENTONLYCOMMONCONFIG_SAVEPLAYERPREFSCONFIG_OFFSET UNITYSDK_OFFSET(0xDE14CA0)
#define RPG_CLIENT_CLIENTONLYCOMMONCONFIG_INITCURVECONFIGALL_OFFSET UNITYSDK_OFFSET(0xDE13AA0)
#define RPG_CLIENT_CLIENTONLYCOMMONCONFIG_INITPLAYERPREFSCONFIG_OFFSET UNITYSDK_OFFSET(0xDE14C50)
#define RPG_CLIENT_CLIENTONLYCOMMONCONFIG_INITCAMERACONFIG_OFFSET UNITYSDK_OFFSET(0xDE14FD0)
#define RPG_CLIENT_CLIENTONLYCOMMONCONFIG_INITGAMEPADCONFIG_OFFSET UNITYSDK_OFFSET(0xDE15230)
#define RPG_CLIENT_CLIENTONLYCOMMONCONFIG_GET_CAMERAROTATIONSPEEDRATIOFORPC_OFFSET UNITYSDK_OFFSET(0xDE12F70)
#define RPG_CLIENT_CLIENTONLYCOMMONCONFIG_GET_CAMERAROTATIONSPEEDRATIOFORPHONE_OFFSET UNITYSDK_OFFSET(0xDE12F00)
#define RPG_CLIENT_CLIENTONLYCOMMONCONFIG_GET_CAMERAROTATIONSPEEDRATIOFORCONTROLLER_OFFSET UNITYSDK_OFFSET(0xDE12E90)
#define RPG_CLIENT_CLIENTONLYCOMMONCONFIG_GET_CAMERAROTATIONSPEEDRATIOGEARSETTING_OFFSET UNITYSDK_OFFSET(0xDE14F50)
#define RPG_CLIENT_CLIENTONLYCOMMONCONFIG_SET_CAMERAROTATIONSPEEDRATIOGEARSETTING_OFFSET UNITYSDK_OFFSET(0xDE15520)
#define RPG_CLIENT_CLIENTONLYCOMMONCONFIG_GET_CAMERAROTATIONSPEEDRATIOGEARSETTINGFORCONTROLLER_OFFSET UNITYSDK_OFFSET(0xDE15820)
#define RPG_CLIENT_CLIENTONLYCOMMONCONFIG_SET_CAMERAROTATIONSPEEDRATIOGEARSETTINGFORCONTROLLER_OFFSET UNITYSDK_OFFSET(0xDE156F0)
#define RPG_CLIENT_CLIENTONLYCOMMONCONFIG_GET_ZOOMSPEEDRATIOGEARSETTING_OFFSET UNITYSDK_OFFSET(0xDE14ED0)
#define RPG_CLIENT_CLIENTONLYCOMMONCONFIG_SET_ZOOMSPEEDRATIOGEARSETTING_OFFSET UNITYSDK_OFFSET(0xDE15400)
#define RPG_CLIENT_CLIENTONLYCOMMONCONFIG_GET_ZOOMSPEEDRATIOGEARSETTINGFORCONTROLLER_OFFSET UNITYSDK_OFFSET(0xDE15830)
#define RPG_CLIENT_CLIENTONLYCOMMONCONFIG_SET_ZOOMSPEEDRATIOGEARSETTINGFORCONTROLLER_OFFSET UNITYSDK_OFFSET(0xDE15640)
#define RPG_CLIENT_CLIENTONLYCOMMONCONFIG_GET_GAMEPADVIBRATIONINTENSITY_OFFSET UNITYSDK_OFFSET(0xDE15840)
#define RPG_CLIENT_CLIENTONLYCOMMONCONFIG_SET_GAMEPADVIBRATIONINTENSITY_OFFSET UNITYSDK_OFFSET(0xDE15790)
#define RPG_CLIENT_CLIENTONLYCOMMONCONFIG_TRYGETBODYFOOTSCALE_OFFSET UNITYSDK_OFFSET(0xDE15850)

namespace RPG::Client {
namespace offsets {
struct ClientOnlyCommonConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62438u;
    static constexpr ::std::size_t kSize = 0x268u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EnvSystemDefaultProfilePath = 0x18u;
    static constexpr ::std::size_t kField_MainLightOffsetPresets = 0x20u;
    static constexpr ::std::size_t kField_BlendCurveList = 0x28u;
    static constexpr ::std::size_t kField_TimeSlowCurveList = 0x30u;
    static constexpr ::std::size_t kField_ControllerDpi = 0x38u;
    static constexpr ::std::size_t kField_DefaultShakeTime = 0x3Cu;
    static constexpr ::std::size_t kField_Amplitude = 0x40u;
    static constexpr ::std::size_t kField_Direction = 0x44u;
    static constexpr ::std::size_t kField_HitTimeSlowCurve = 0x50u;
    static constexpr ::std::size_t kField_ChooseShake_Curve = 0x58u;
    static constexpr ::std::size_t kField_ChooseShake_DefaultDistance = 0x60u;
    static constexpr ::std::size_t kField_ChooseShake_DefaultAmplitude = 0x64u;
    static constexpr ::std::size_t kField_ChooseShake_IsMainCamOrtho = 0x68u;
    static constexpr ::std::size_t kField_IsCovertDragDir = 0x69u;
    static constexpr ::std::size_t kField_DragMinDistanceForChangeTarget = 0x6Cu;
    static constexpr ::std::size_t kField_DragMaxDistanceForChangeTarget = 0x70u;
    static constexpr ::std::size_t kField_DragMinDistanceForChangeTargetRow = 0x74u;
    static constexpr ::std::size_t kField_DragMaxDistanceForChangeTargetRow = 0x78u;
    static constexpr ::std::size_t kField_DragDistanceScaleCurve = 0x80u;
    static constexpr ::std::size_t kField_DragDistanceScaleCurveXMax = 0x88u;
    static constexpr ::std::size_t kField_DragDistanceScaleCurveByTargetCount = 0x90u;
    static constexpr ::std::size_t kField_DragFlashDistanceMagnification = 0x98u;
    static constexpr ::std::size_t kField_DragFlashMaxTime = 0x9Cu;
    static constexpr ::std::size_t kField_SpeedUpRatio = 0xA0u;
    static constexpr ::std::size_t kField_DisableTurnPageEffect = 0xA4u;
    static constexpr ::std::size_t kField_DelayCloseFrameCaptureUIDuration = 0xA8u;
    static constexpr ::std::size_t kField_FrameCaptureFadeDuration = 0xACu;
    static constexpr ::std::size_t kField_AutoDelayCloseFrameCaptureUIDuration = 0xB0u;
    static constexpr ::std::size_t kField_AutoFrameCaptureFadeDuration = 0xB4u;
    static constexpr ::std::size_t kField_HitTimeSlowCurveList = 0xB8u;
    static constexpr ::std::size_t kField_StoryBlendCurveList = 0xC0u;
    static constexpr ::std::size_t kField_StoryCameraLookAtShiftCurveList = 0xC8u;
    static constexpr ::std::size_t kField_StoryDollyPointAnimCurveList = 0xD0u;
    static constexpr ::std::size_t kField_StoryDollyPointSoftSelectCurveList = 0xD8u;
    static constexpr ::std::size_t kField_StoryLookAtCurveList = 0xE0u;
    static constexpr ::std::size_t kField_StoryLookAtAdditiveCurveList = 0xE8u;
    static constexpr ::std::size_t kField_StoryLookAtTileCurveList = 0xF0u;
    static constexpr ::std::size_t kField_StorySteerCurveList = 0xF8u;
    static constexpr ::std::size_t kField_StoryMoveSequenceConfig = 0x100u;
    static constexpr ::std::size_t kField_StoryDollyTrackCurveList = 0x108u;
    static constexpr ::std::size_t kField_StoryBodyControlIKCurveList = 0x110u;
    static constexpr ::std::size_t kField_BattleDefaultSceneName = 0x118u;
    static constexpr ::std::size_t kField_UseStackCamera = 0x120u;
    static constexpr ::std::size_t kField_ZoomSpeedRatio = 0x124u;
    static constexpr ::std::size_t kField_ZoomSpeedRatioForPC = 0x128u;
    static constexpr ::std::size_t kField_ZoomSpeedRatioForController = 0x12Cu;
    static constexpr ::std::size_t kField_CameraRotationSpeedRatioScale = 0x130u;
    static constexpr ::std::size_t kField_m_CameraRotationSpeedRatioForPC = 0x134u;
    static constexpr ::std::size_t kField_m_CameraRotationSpeedRatioForPhone = 0x13Cu;
    static constexpr ::std::size_t kField_m_CameraRotationSpeedRatioForController = 0x144u;
    static constexpr ::std::size_t kField_m_CameraRotationSpeedRatioGearForPC = 0x14Cu;
    static constexpr ::std::size_t kField_m_CameraRotationSpeedRatioGearForPhone = 0x150u;
    static constexpr ::std::size_t kField__cameraRotationSpeedRatioGearForController = 0x154u;
    static constexpr ::std::size_t kField_m_ZoomSpeedRatioGear = 0x158u;
    static constexpr ::std::size_t kField_m_ZoomSpeedRatioGearForPC = 0x15Cu;
    static constexpr ::std::size_t kField_m_ZoomSpeedRatioGearForController = 0x160u;
    static constexpr ::std::size_t kField_m_GamepadVibrationIntensity = 0x164u;
    static constexpr ::std::size_t kField_ForbidDynamicOffsetInUltraSkill = 0x168u;
    static constexpr ::std::size_t kField_UseTurnBackAnim = 0x169u;
    static constexpr ::std::size_t kField_CharacterTiltConfig = 0x170u;
    static constexpr ::std::size_t kField_CharacterRootMotionBakedConfig = 0x178u;
    static constexpr ::std::size_t kField_NpcEyeConfig = 0x180u;
    static constexpr ::std::size_t kField_CharacterWaterInteractSpeedToRadiusCurve = 0x188u;
    static constexpr ::std::size_t kField_CharacterModelFloatingCurveList = 0x190u;
    static constexpr ::std::size_t kField_BodyFootScaleList = 0x198u;
    static constexpr ::std::size_t kField_m_BodyFootScaleCache = 0x1A0u;
    static constexpr ::std::size_t kField_m_BodyFootScaleCacheCount = 0x1A8u;
    static constexpr ::std::size_t kField_CameraSpeedChangeCurve = 0x1B0u;
    static constexpr ::std::size_t kField_ADVCableAttachPointName = 0x1B8u;
    static constexpr ::std::size_t kField_ADVCableConfigPrefabPath = 0x1C0u;
    static constexpr ::std::size_t kField_ADVMovementStepToGroundCurve = 0x1C8u;
    static constexpr ::std::size_t kField_ADVMovementStepToGroundSpeciallyCurveList = 0x1D0u;
    static constexpr ::std::size_t kField_ADVMovementForwardGroundNormalWeightCurve = 0x1D8u;
    static constexpr ::std::size_t kField_RadialBlurCurveList = 0x1E0u;
    static constexpr ::std::size_t kField_ColorGradingCurveList = 0x1E8u;
    static constexpr ::std::size_t kField_WalkingEffectCurveList = 0x1F0u;
    static constexpr ::std::size_t kField_TransitionCurveList = 0x1F8u;
    static constexpr ::std::size_t kField_ADVMapRotationSmoothTime = 0x200u;
    static constexpr ::std::size_t kField_ADVMapRotationDampingSmoothTime = 0x204u;
    static constexpr ::std::size_t kField_HitShakeAmplitude = 0x208u;
    static constexpr ::std::size_t kField_HitShakeDuration = 0x20Cu;
    static constexpr ::std::size_t kField_HitShakeCurve = 0x210u;
    static constexpr ::std::size_t kField_BlendRecoverState = 0x218u;
    static constexpr ::std::size_t kField_FollowRadiusAdd = 0x220u;
    static constexpr ::std::size_t kField_AnchorOffsetAdd = 0x224u;
    static constexpr ::std::size_t kField_RecoverBlend = 0x230u;
    static constexpr ::std::size_t kField_TimelineClampYOffsetThreshold = 0x238u;
    static constexpr ::std::size_t kField_CustomHitShakeCurves = 0x240u;
    static constexpr ::std::size_t kField_BodyLookAtWeightCurve = 0x248u;
    static constexpr ::std::size_t kField_FootIKStepUpRotationRatioCurve = 0x250u;
    static constexpr ::std::size_t kField_springBoneCommonConfig = 0x258u;
    static constexpr ::std::size_t kField_VideoVolumePsCurve = 0x260u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDE15AF0u;
    static constexpr ::std::uintptr_t kRva_InitConfigAll = 0xDE13A30u;
    static constexpr ::std::uintptr_t kRva_SavePlayerPrefsConfig = 0xDE14CA0u;
    static constexpr ::std::uintptr_t kRva_m_InitCurveConfigAll = 0xDE13AA0u;
    static constexpr ::std::uintptr_t kRva_m_InitPlayerPrefsConfig = 0xDE14C50u;
    static constexpr ::std::uintptr_t kRva_m_InitCameraConfig = 0xDE14FD0u;
    static constexpr ::std::uintptr_t kRva_m_InitGamepadConfig = 0xDE15230u;
    static constexpr ::std::uintptr_t kRva_get_CameraRotationSpeedRatioForPC = 0xDE12F70u;
    static constexpr ::std::uintptr_t kRva_get_CameraRotationSpeedRatioForPhone = 0xDE12F00u;
    static constexpr ::std::uintptr_t kRva_get_CameraRotationSpeedRatioForController = 0xDE12E90u;
    static constexpr ::std::uintptr_t kRva_get_CameraRotationSpeedRatioGearSetting = 0xDE14F50u;
    static constexpr ::std::uintptr_t kRva_set_CameraRotationSpeedRatioGearSetting = 0xDE15520u;
    static constexpr ::std::uintptr_t kRva_get_CameraRotationSpeedRatioGearSettingForController = 0xDE15820u;
    static constexpr ::std::uintptr_t kRva_set_CameraRotationSpeedRatioGearSettingForController = 0xDE156F0u;
    static constexpr ::std::uintptr_t kRva_get_ZoomSpeedRatioGearSetting = 0xDE14ED0u;
    static constexpr ::std::uintptr_t kRva_set_ZoomSpeedRatioGearSetting = 0xDE15400u;
    static constexpr ::std::uintptr_t kRva_get_ZoomSpeedRatioGearSettingForController = 0xDE15830u;
    static constexpr ::std::uintptr_t kRva_set_ZoomSpeedRatioGearSettingForController = 0xDE15640u;
    static constexpr ::std::uintptr_t kRva_get_GamepadVibrationIntensity = 0xDE15840u;
    static constexpr ::std::uintptr_t kRva_set_GamepadVibrationIntensity = 0xDE15790u;
    static constexpr ::std::uintptr_t kRva_TryGetBodyFootScale = 0xDE15850u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ClientOnlyCommonConfig_TypeDefinitionIndex = 62438u;
#pragma pack(push, 1)
class ClientOnlyCommonConfig : public ::UnityEngine::ScriptableObject {
public:
    using MainLightOffsetItem = ::RPG::Client::ClientOnlyCommonConfig__MainLightOffsetItem;
    using BodyFootScaleItem = ::RPG::Client::ClientOnlyCommonConfig__BodyFootScaleItem;
    ::System::String* EnvSystemDefaultProfilePath; // 0x18
    ::Il2CppList<::RPG::Client::ClientOnlyCommonConfig__MainLightOffsetItem*>* MainLightOffsetPresets; // 0x20
    ::Il2CppList<::RPG::Client::CameraBlendCurve*>* BlendCurveList; // 0x28
    ::Il2CppList<::RPG::Client::NamedCurve*>* TimeSlowCurveList; // 0x30
    ::System::Single ControllerDpi; // 0x38
    ::System::Single DefaultShakeTime; // 0x3C
    ::System::Single Amplitude; // 0x40
    ::UnityEngine::Vector3 Direction; // 0x44
    ::UnityEngine::AnimationCurve* HitTimeSlowCurve; // 0x50
    ::UnityEngine::AnimationCurve* ChooseShake_Curve; // 0x58
    ::System::Single ChooseShake_DefaultDistance; // 0x60
    ::System::Single ChooseShake_DefaultAmplitude; // 0x64
    ::System::Boolean ChooseShake_IsMainCamOrtho; // 0x68
    ::System::Boolean IsCovertDragDir; // 0x69
    ::std::uint8_t _pad_0x6A[0x2];
    ::System::Single DragMinDistanceForChangeTarget; // 0x6C
    ::System::Single DragMaxDistanceForChangeTarget; // 0x70
    ::System::Single DragMinDistanceForChangeTargetRow; // 0x74
    ::System::Single DragMaxDistanceForChangeTargetRow; // 0x78
    ::std::uint8_t _pad_0x7C[0x4];
    ::UnityEngine::AnimationCurve* DragDistanceScaleCurve; // 0x80
    ::System::Single DragDistanceScaleCurveXMax; // 0x88
    ::std::uint8_t _pad_0x8C[0x4];
    ::UnityEngine::AnimationCurve* DragDistanceScaleCurveByTargetCount; // 0x90
    ::System::Single DragFlashDistanceMagnification; // 0x98
    ::System::Single DragFlashMaxTime; // 0x9C
    ::System::Single SpeedUpRatio; // 0xA0
    ::System::Boolean DisableTurnPageEffect; // 0xA4
    ::std::uint8_t _pad_0xA5[0x3];
    ::System::Single DelayCloseFrameCaptureUIDuration; // 0xA8
    ::System::Single FrameCaptureFadeDuration; // 0xAC
    ::System::Single AutoDelayCloseFrameCaptureUIDuration; // 0xB0
    ::System::Single AutoFrameCaptureFadeDuration; // 0xB4
    ::Il2CppList<::RPG::Client::NamedCurve*>* HitTimeSlowCurveList; // 0xB8
    ::Il2CppList<::RPG::Client::CameraBlendCurve*>* StoryBlendCurveList; // 0xC0
    ::Il2CppList<::RPG::Client::NamedCurve*>* StoryCameraLookAtShiftCurveList; // 0xC8
    ::Il2CppList<::RPG::Client::NamedCurve*>* StoryDollyPointAnimCurveList; // 0xD0
    ::Il2CppList<::RPG::Client::NamedCurve*>* StoryDollyPointSoftSelectCurveList; // 0xD8
    ::Il2CppList<::RPG::Client::NamedCurve*>* StoryLookAtCurveList; // 0xE0
    ::Il2CppList<::RPG::Client::NamedCurve*>* StoryLookAtAdditiveCurveList; // 0xE8
    ::Il2CppList<::RPG::Client::NamedCurve*>* StoryLookAtTileCurveList; // 0xF0
    ::Il2CppList<::RPG::Client::NamedCurve*>* StorySteerCurveList; // 0xF8
    ::RPGTools::Timeline::CharacterStoryMove::CharacterStoryMoveSequenceConfig* StoryMoveSequenceConfig; // 0x100
    ::Il2CppList<::RPG::Client::NamedCurve*>* StoryDollyTrackCurveList; // 0x108
    ::Il2CppList<::RPG::Client::NamedCurve*>* StoryBodyControlIKCurveList; // 0x110
    ::System::String* BattleDefaultSceneName; // 0x118
    ::System::Boolean UseStackCamera; // 0x120
    ::std::uint8_t _pad_0x121[0x3];
    ::System::Single ZoomSpeedRatio; // 0x124
    ::System::Single ZoomSpeedRatioForPC; // 0x128
    ::System::Single ZoomSpeedRatioForController; // 0x12C
    ::System::Single CameraRotationSpeedRatioScale; // 0x130
    ::UnityEngine::Vector2 m_CameraRotationSpeedRatioForPC; // 0x134
    ::UnityEngine::Vector2 m_CameraRotationSpeedRatioForPhone; // 0x13C
    ::UnityEngine::Vector2 m_CameraRotationSpeedRatioForController; // 0x144
    ::System::Int32 m_CameraRotationSpeedRatioGearForPC; // 0x14C
    ::System::Int32 m_CameraRotationSpeedRatioGearForPhone; // 0x150
    ::System::Int32 _cameraRotationSpeedRatioGearForController; // 0x154
    ::System::Int32 m_ZoomSpeedRatioGear; // 0x158
    ::System::Int32 m_ZoomSpeedRatioGearForPC; // 0x15C
    ::System::Int32 m_ZoomSpeedRatioGearForController; // 0x160
    ::System::UInt32 m_GamepadVibrationIntensity; // 0x164
    ::System::Boolean ForbidDynamicOffsetInUltraSkill; // 0x168
    ::System::Boolean UseTurnBackAnim; // 0x169
    ::std::uint8_t _pad_0x16A[0x6];
    ::RPG::Client::TiltCommonConfig* CharacterTiltConfig; // 0x170
    ::RPG::Client::RootMotionBakedConfig* CharacterRootMotionBakedConfig; // 0x178
    ::RPG::Client::NpcEyeConfig* NpcEyeConfig; // 0x180
    ::RPG::Client::NamedCurve* CharacterWaterInteractSpeedToRadiusCurve; // 0x188
    ::Il2CppList<::RPG::Client::NamedCurve*>* CharacterModelFloatingCurveList; // 0x190
    ::Il2CppList<::RPG::Client::ClientOnlyCommonConfig__BodyFootScaleItem*>* BodyFootScaleList; // 0x198
    ::Il2CppDictionary<::RPG::GameCore::BodySize, ::RPG::MVector3>* m_BodyFootScaleCache; // 0x1A0
    ::System::Int32 m_BodyFootScaleCacheCount; // 0x1A8
    ::std::uint8_t _pad_0x1AC[0x4];
    ::UnityEngine::AnimationCurve* CameraSpeedChangeCurve; // 0x1B0
    ::System::String* ADVCableAttachPointName; // 0x1B8
    ::System::String* ADVCableConfigPrefabPath; // 0x1C0
    ::RPG::Client::NamedCurve* ADVMovementStepToGroundCurve; // 0x1C8
    ::Il2CppList<::RPG::Client::NamedCurve*>* ADVMovementStepToGroundSpeciallyCurveList; // 0x1D0
    ::RPG::Client::NamedCurve* ADVMovementForwardGroundNormalWeightCurve; // 0x1D8
    ::Il2CppList<::RPG::Client::NamedCurve*>* RadialBlurCurveList; // 0x1E0
    ::Il2CppList<::RPG::Client::NamedCurve*>* ColorGradingCurveList; // 0x1E8
    ::Il2CppList<::RPG::Client::NamedCurve*>* WalkingEffectCurveList; // 0x1F0
    ::Il2CppList<::RPG::Client::NamedCurve*>* TransitionCurveList; // 0x1F8
    ::System::Single ADVMapRotationSmoothTime; // 0x200
    ::System::Single ADVMapRotationDampingSmoothTime; // 0x204
    ::System::Single HitShakeAmplitude; // 0x208
    ::System::Single HitShakeDuration; // 0x20C
    ::UnityEngine::AnimationCurve* HitShakeCurve; // 0x210
    ::Il2CppList<::RPG::GameCore::VCameraState>* BlendRecoverState; // 0x218
    ::System::Single FollowRadiusAdd; // 0x220
    ::UnityEngine::Vector3 AnchorOffsetAdd; // 0x224
    ::RPG::GameCore::VCameraBlend* RecoverBlend; // 0x230
    ::System::Single TimelineClampYOffsetThreshold; // 0x238
    ::std::uint8_t _pad_0x23C[0x4];
    ::Il2CppList<::RPG::Client::NamedCurve*>* CustomHitShakeCurves; // 0x240
    ::UnityEngine::AnimationCurve* BodyLookAtWeightCurve; // 0x248
    ::UnityEngine::AnimationCurve* FootIKStepUpRotationRatioCurve; // 0x250
    ::RPG::Client::SpringBoneCommonConfig* springBoneCommonConfig; // 0x258
    ::UnityEngine::AnimationCurve* VideoVolumePsCurve; // 0x260
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDE15AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLIENTONLYCOMMONCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLIENTONLYCOMMONCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_InitConfigAll = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_InitConfigAll { static constexpr ::std::uintptr_t rva = 0xDE13A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InitConfigAll"; using Fn = Fn_InitConfigAll; };
    ::System::Void InitConfigAll(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLIENTONLYCOMMONCONFIG_INITCONFIGALL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLIENTONLYCOMMONCONFIG_INITCONFIGALL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SavePlayerPrefsConfig = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SavePlayerPrefsConfig { static constexpr ::std::uintptr_t rva = 0xDE14CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SavePlayerPrefsConfig"; using Fn = Fn_SavePlayerPrefsConfig; };
    ::System::Void SavePlayerPrefsConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLIENTONLYCOMMONCONFIG_SAVEPLAYERPREFSCONFIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLIENTONLYCOMMONCONFIG_SAVEPLAYERPREFSCONFIG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_InitCurveConfigAll = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitCurveConfigAll { static constexpr ::std::uintptr_t rva = 0xDE13AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitCurveConfigAll"; using Fn = Fn_m_InitCurveConfigAll; };
    ::System::Void m_InitCurveConfigAll(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLIENTONLYCOMMONCONFIG_INITCURVECONFIGALL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLIENTONLYCOMMONCONFIG_INITCURVECONFIGALL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_InitPlayerPrefsConfig = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitPlayerPrefsConfig { static constexpr ::std::uintptr_t rva = 0xDE14C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitPlayerPrefsConfig"; using Fn = Fn_m_InitPlayerPrefsConfig; };
    ::System::Void m_InitPlayerPrefsConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLIENTONLYCOMMONCONFIG_INITPLAYERPREFSCONFIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLIENTONLYCOMMONCONFIG_INITPLAYERPREFSCONFIG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_InitCameraConfig = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitCameraConfig { static constexpr ::std::uintptr_t rva = 0xDE14FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitCameraConfig"; using Fn = Fn_m_InitCameraConfig; };
    ::System::Void m_InitCameraConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLIENTONLYCOMMONCONFIG_INITCAMERACONFIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLIENTONLYCOMMONCONFIG_INITCAMERACONFIG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_InitGamepadConfig = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitGamepadConfig { static constexpr ::std::uintptr_t rva = 0xDE15230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitGamepadConfig"; using Fn = Fn_m_InitGamepadConfig; };
    ::System::Void m_InitGamepadConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLIENTONLYCOMMONCONFIG_INITGAMEPADCONFIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLIENTONLYCOMMONCONFIG_INITGAMEPADCONFIG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CameraRotationSpeedRatioForPC = ::UnityEngine::Vector2 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CameraRotationSpeedRatioForPC { static constexpr ::std::uintptr_t rva = 0xDE12F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CameraRotationSpeedRatioForPC"; using Fn = Fn_get_CameraRotationSpeedRatioForPC; };
    ::UnityEngine::Vector2 get_CameraRotationSpeedRatioForPC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLIENTONLYCOMMONCONFIG_GET_CAMERAROTATIONSPEEDRATIOFORPC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLIENTONLYCOMMONCONFIG_GET_CAMERAROTATIONSPEEDRATIOFORPC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CameraRotationSpeedRatioForPhone = ::UnityEngine::Vector2 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CameraRotationSpeedRatioForPhone { static constexpr ::std::uintptr_t rva = 0xDE12F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CameraRotationSpeedRatioForPhone"; using Fn = Fn_get_CameraRotationSpeedRatioForPhone; };
    ::UnityEngine::Vector2 get_CameraRotationSpeedRatioForPhone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLIENTONLYCOMMONCONFIG_GET_CAMERAROTATIONSPEEDRATIOFORPHONE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLIENTONLYCOMMONCONFIG_GET_CAMERAROTATIONSPEEDRATIOFORPHONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CameraRotationSpeedRatioForController = ::UnityEngine::Vector2 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CameraRotationSpeedRatioForController { static constexpr ::std::uintptr_t rva = 0xDE12E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CameraRotationSpeedRatioForController"; using Fn = Fn_get_CameraRotationSpeedRatioForController; };
    ::UnityEngine::Vector2 get_CameraRotationSpeedRatioForController(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLIENTONLYCOMMONCONFIG_GET_CAMERAROTATIONSPEEDRATIOFORCONTROLLER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLIENTONLYCOMMONCONFIG_GET_CAMERAROTATIONSPEEDRATIOFORCONTROLLER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CameraRotationSpeedRatioGearSetting = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CameraRotationSpeedRatioGearSetting { static constexpr ::std::uintptr_t rva = 0xDE14F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CameraRotationSpeedRatioGearSetting"; using Fn = Fn_get_CameraRotationSpeedRatioGearSetting; };
    ::System::Int32 get_CameraRotationSpeedRatioGearSetting(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLIENTONLYCOMMONCONFIG_GET_CAMERAROTATIONSPEEDRATIOGEARSETTING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLIENTONLYCOMMONCONFIG_GET_CAMERAROTATIONSPEEDRATIOGEARSETTING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CameraRotationSpeedRatioGearSetting = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_CameraRotationSpeedRatioGearSetting { static constexpr ::std::uintptr_t rva = 0xDE15520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CameraRotationSpeedRatioGearSetting"; using Fn = Fn_set_CameraRotationSpeedRatioGearSetting; };
    ::System::Void set_CameraRotationSpeedRatioGearSetting(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLIENTONLYCOMMONCONFIG_SET_CAMERAROTATIONSPEEDRATIOGEARSETTING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLIENTONLYCOMMONCONFIG_SET_CAMERAROTATIONSPEEDRATIOGEARSETTING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CameraRotationSpeedRatioGearSettingForController = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CameraRotationSpeedRatioGearSettingForController { static constexpr ::std::uintptr_t rva = 0xDE15820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CameraRotationSpeedRatioGearSettingForController"; using Fn = Fn_get_CameraRotationSpeedRatioGearSettingForController; };
    ::System::Int32 get_CameraRotationSpeedRatioGearSettingForController(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLIENTONLYCOMMONCONFIG_GET_CAMERAROTATIONSPEEDRATIOGEARSETTINGFORCONTROLLER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLIENTONLYCOMMONCONFIG_GET_CAMERAROTATIONSPEEDRATIOGEARSETTINGFORCONTROLLER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CameraRotationSpeedRatioGearSettingForController = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_CameraRotationSpeedRatioGearSettingForController { static constexpr ::std::uintptr_t rva = 0xDE156F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CameraRotationSpeedRatioGearSettingForController"; using Fn = Fn_set_CameraRotationSpeedRatioGearSettingForController; };
    ::System::Void set_CameraRotationSpeedRatioGearSettingForController(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLIENTONLYCOMMONCONFIG_SET_CAMERAROTATIONSPEEDRATIOGEARSETTINGFORCONTROLLER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLIENTONLYCOMMONCONFIG_SET_CAMERAROTATIONSPEEDRATIOGEARSETTINGFORCONTROLLER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ZoomSpeedRatioGearSetting = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ZoomSpeedRatioGearSetting { static constexpr ::std::uintptr_t rva = 0xDE14ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ZoomSpeedRatioGearSetting"; using Fn = Fn_get_ZoomSpeedRatioGearSetting; };
    ::System::Int32 get_ZoomSpeedRatioGearSetting(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLIENTONLYCOMMONCONFIG_GET_ZOOMSPEEDRATIOGEARSETTING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLIENTONLYCOMMONCONFIG_GET_ZOOMSPEEDRATIOGEARSETTING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ZoomSpeedRatioGearSetting = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_ZoomSpeedRatioGearSetting { static constexpr ::std::uintptr_t rva = 0xDE15400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ZoomSpeedRatioGearSetting"; using Fn = Fn_set_ZoomSpeedRatioGearSetting; };
    ::System::Void set_ZoomSpeedRatioGearSetting(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLIENTONLYCOMMONCONFIG_SET_ZOOMSPEEDRATIOGEARSETTING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLIENTONLYCOMMONCONFIG_SET_ZOOMSPEEDRATIOGEARSETTING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ZoomSpeedRatioGearSettingForController = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ZoomSpeedRatioGearSettingForController { static constexpr ::std::uintptr_t rva = 0xDE15830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ZoomSpeedRatioGearSettingForController"; using Fn = Fn_get_ZoomSpeedRatioGearSettingForController; };
    ::System::Int32 get_ZoomSpeedRatioGearSettingForController(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLIENTONLYCOMMONCONFIG_GET_ZOOMSPEEDRATIOGEARSETTINGFORCONTROLLER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLIENTONLYCOMMONCONFIG_GET_ZOOMSPEEDRATIOGEARSETTINGFORCONTROLLER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ZoomSpeedRatioGearSettingForController = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_ZoomSpeedRatioGearSettingForController { static constexpr ::std::uintptr_t rva = 0xDE15640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ZoomSpeedRatioGearSettingForController"; using Fn = Fn_set_ZoomSpeedRatioGearSettingForController; };
    ::System::Void set_ZoomSpeedRatioGearSettingForController(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLIENTONLYCOMMONCONFIG_SET_ZOOMSPEEDRATIOGEARSETTINGFORCONTROLLER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLIENTONLYCOMMONCONFIG_SET_ZOOMSPEEDRATIOGEARSETTINGFORCONTROLLER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_GamepadVibrationIntensity = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_GamepadVibrationIntensity { static constexpr ::std::uintptr_t rva = 0xDE15840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GamepadVibrationIntensity"; using Fn = Fn_get_GamepadVibrationIntensity; };
    ::System::UInt32 get_GamepadVibrationIntensity(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLIENTONLYCOMMONCONFIG_GET_GAMEPADVIBRATIONINTENSITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLIENTONLYCOMMONCONFIG_GET_GAMEPADVIBRATIONINTENSITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_GamepadVibrationIntensity = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_GamepadVibrationIntensity { static constexpr ::std::uintptr_t rva = 0xDE15790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_GamepadVibrationIntensity"; using Fn = Fn_set_GamepadVibrationIntensity; };
    ::System::Void set_GamepadVibrationIntensity(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLIENTONLYCOMMONCONFIG_SET_GAMEPADVIBRATIONINTENSITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLIENTONLYCOMMONCONFIG_SET_GAMEPADVIBRATIONINTENSITY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_TryGetBodyFootScale = ::System::Boolean (*)(void*, ::RPG::GameCore::BodySize, ::RPG::MVector3*, const ::MethodInfo*);
    struct Hook_TryGetBodyFootScale { static constexpr ::std::uintptr_t rva = 0xDE15850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryGetBodyFootScale"; using Fn = Fn_TryGetBodyFootScale; };
    ::System::Boolean TryGetBodyFootScale(::RPG::GameCore::BodySize a1, ::RPG::MVector3* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLIENTONLYCOMMONCONFIG_TRYGETBODYFOOTSCALE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::BodySize, ::RPG::MVector3*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLIENTONLYCOMMONCONFIG_TRYGETBODYFOOTSCALE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ClientOnlyCommonConfig) == 0x268, "ClientOnlyCommonConfig size mismatch");
static_assert(offsetof(ClientOnlyCommonConfig, EnvSystemDefaultProfilePath) == 0x18, "ClientOnlyCommonConfig.EnvSystemDefaultProfilePath offset mismatch");
static_assert(offsetof(ClientOnlyCommonConfig, MainLightOffsetPresets) == 0x20, "ClientOnlyCommonConfig.MainLightOffsetPresets offset mismatch");
static_assert(offsetof(ClientOnlyCommonConfig, BlendCurveList) == 0x28, "ClientOnlyCommonConfig.BlendCurveList offset mismatch");
static_assert(offsetof(ClientOnlyCommonConfig, TimeSlowCurveList) == 0x30, "ClientOnlyCommonConfig.TimeSlowCurveList offset mismatch");
static_assert(offsetof(ClientOnlyCommonConfig, ControllerDpi) == 0x38, "ClientOnlyCommonConfig.ControllerDpi offset mismatch");
static_assert(offsetof(ClientOnlyCommonConfig, DefaultShakeTime) == 0x3C, "ClientOnlyCommonConfig.DefaultShakeTime offset mismatch");
static_assert(offsetof(ClientOnlyCommonConfig, Amplitude) == 0x40, "ClientOnlyCommonConfig.Amplitude offset mismatch");
static_assert(offsetof(ClientOnlyCommonConfig, Direction) == 0x44, "ClientOnlyCommonConfig.Direction offset mismatch");
static_assert(offsetof(ClientOnlyCommonConfig, HitTimeSlowCurve) == 0x50, "ClientOnlyCommonConfig.HitTimeSlowCurve offset mismatch");
static_assert(offsetof(ClientOnlyCommonConfig, ChooseShake_Curve) == 0x58, "ClientOnlyCommonConfig.ChooseShake_Curve offset mismatch");
static_assert(offsetof(ClientOnlyCommonConfig, ChooseShake_DefaultDistance) == 0x60, "ClientOnlyCommonConfig.ChooseShake_DefaultDistance offset mismatch");
static_assert(offsetof(ClientOnlyCommonConfig, ChooseShake_DefaultAmplitude) == 0x64, "ClientOnlyCommonConfig.ChooseShake_DefaultAmplitude offset mismatch");
static_assert(offsetof(ClientOnlyCommonConfig, ChooseShake_IsMainCamOrtho) == 0x68, "ClientOnlyCommonConfig.ChooseShake_IsMainCamOrtho offset mismatch");
static_assert(offsetof(ClientOnlyCommonConfig, IsCovertDragDir) == 0x69, "ClientOnlyCommonConfig.IsCovertDragDir offset mismatch");
static_assert(offsetof(ClientOnlyCommonConfig, DragMinDistanceForChangeTarget) == 0x6C, "ClientOnlyCommonConfig.DragMinDistanceForChangeTarget offset mismatch");
static_assert(offsetof(ClientOnlyCommonConfig, DragMaxDistanceForChangeTarget) == 0x70, "ClientOnlyCommonConfig.DragMaxDistanceForChangeTarget offset mismatch");
static_assert(offsetof(ClientOnlyCommonConfig, DragMinDistanceForChangeTargetRow) == 0x74, "ClientOnlyCommonConfig.DragMinDistanceForChangeTargetRow offset mismatch");
static_assert(offsetof(ClientOnlyCommonConfig, DragMaxDistanceForChangeTargetRow) == 0x78, "ClientOnlyCommonConfig.DragMaxDistanceForChangeTargetRow offset mismatch");
static_assert(offsetof(ClientOnlyCommonConfig, DragDistanceScaleCurve) == 0x80, "ClientOnlyCommonConfig.DragDistanceScaleCurve offset mismatch");
static_assert(offsetof(ClientOnlyCommonConfig, DragDistanceScaleCurveXMax) == 0x88, "ClientOnlyCommonConfig.DragDistanceScaleCurveXMax offset mismatch");
static_assert(offsetof(ClientOnlyCommonConfig, DragDistanceScaleCurveByTargetCount) == 0x90, "ClientOnlyCommonConfig.DragDistanceScaleCurveByTargetCount offset mismatch");
static_assert(offsetof(ClientOnlyCommonConfig, DragFlashDistanceMagnification) == 0x98, "ClientOnlyCommonConfig.DragFlashDistanceMagnification offset mismatch");
static_assert(offsetof(ClientOnlyCommonConfig, DragFlashMaxTime) == 0x9C, "ClientOnlyCommonConfig.DragFlashMaxTime offset mismatch");
static_assert(offsetof(ClientOnlyCommonConfig, SpeedUpRatio) == 0xA0, "ClientOnlyCommonConfig.SpeedUpRatio offset mismatch");
static_assert(offsetof(ClientOnlyCommonConfig, DisableTurnPageEffect) == 0xA4, "ClientOnlyCommonConfig.DisableTurnPageEffect offset mismatch");
static_assert(offsetof(ClientOnlyCommonConfig, DelayCloseFrameCaptureUIDuration) == 0xA8, "ClientOnlyCommonConfig.DelayCloseFrameCaptureUIDuration offset mismatch");
static_assert(offsetof(ClientOnlyCommonConfig, FrameCaptureFadeDuration) == 0xAC, "ClientOnlyCommonConfig.FrameCaptureFadeDuration offset mismatch");
static_assert(offsetof(ClientOnlyCommonConfig, AutoDelayCloseFrameCaptureUIDuration) == 0xB0, "ClientOnlyCommonConfig.AutoDelayCloseFrameCaptureUIDuration offset mismatch");
static_assert(offsetof(ClientOnlyCommonConfig, AutoFrameCaptureFadeDuration) == 0xB4, "ClientOnlyCommonConfig.AutoFrameCaptureFadeDuration offset mismatch");
static_assert(offsetof(ClientOnlyCommonConfig, HitTimeSlowCurveList) == 0xB8, "ClientOnlyCommonConfig.HitTimeSlowCurveList offset mismatch");
static_assert(offsetof(ClientOnlyCommonConfig, StoryBlendCurveList) == 0xC0, "ClientOnlyCommonConfig.StoryBlendCurveList offset mismatch");
static_assert(offsetof(ClientOnlyCommonConfig, StoryCameraLookAtShiftCurveList) == 0xC8, "ClientOnlyCommonConfig.StoryCameraLookAtShiftCurveList offset mismatch");
static_assert(offsetof(ClientOnlyCommonConfig, StoryDollyPointAnimCurveList) == 0xD0, "ClientOnlyCommonConfig.StoryDollyPointAnimCurveList offset mismatch");
static_assert(offsetof(ClientOnlyCommonConfig, StoryDollyPointSoftSelectCurveList) == 0xD8, "ClientOnlyCommonConfig.StoryDollyPointSoftSelectCurveList offset mismatch");
static_assert(offsetof(ClientOnlyCommonConfig, StoryLookAtCurveList) == 0xE0, "ClientOnlyCommonConfig.StoryLookAtCurveList offset mismatch");
static_assert(offsetof(ClientOnlyCommonConfig, StoryLookAtAdditiveCurveList) == 0xE8, "ClientOnlyCommonConfig.StoryLookAtAdditiveCurveList offset mismatch");
static_assert(offsetof(ClientOnlyCommonConfig, StoryLookAtTileCurveList) == 0xF0, "ClientOnlyCommonConfig.StoryLookAtTileCurveList offset mismatch");
static_assert(offsetof(ClientOnlyCommonConfig, StorySteerCurveList) == 0xF8, "ClientOnlyCommonConfig.StorySteerCurveList offset mismatch");
static_assert(offsetof(ClientOnlyCommonConfig, StoryMoveSequenceConfig) == 0x100, "ClientOnlyCommonConfig.StoryMoveSequenceConfig offset mismatch");
static_assert(offsetof(ClientOnlyCommonConfig, StoryDollyTrackCurveList) == 0x108, "ClientOnlyCommonConfig.StoryDollyTrackCurveList offset mismatch");
static_assert(offsetof(ClientOnlyCommonConfig, StoryBodyControlIKCurveList) == 0x110, "ClientOnlyCommonConfig.StoryBodyControlIKCurveList offset mismatch");
static_assert(offsetof(ClientOnlyCommonConfig, BattleDefaultSceneName) == 0x118, "ClientOnlyCommonConfig.BattleDefaultSceneName offset mismatch");
static_assert(offsetof(ClientOnlyCommonConfig, UseStackCamera) == 0x120, "ClientOnlyCommonConfig.UseStackCamera offset mismatch");
static_assert(offsetof(ClientOnlyCommonConfig, ZoomSpeedRatio) == 0x124, "ClientOnlyCommonConfig.ZoomSpeedRatio offset mismatch");
static_assert(offsetof(ClientOnlyCommonConfig, ZoomSpeedRatioForPC) == 0x128, "ClientOnlyCommonConfig.ZoomSpeedRatioForPC offset mismatch");
static_assert(offsetof(ClientOnlyCommonConfig, ZoomSpeedRatioForController) == 0x12C, "ClientOnlyCommonConfig.ZoomSpeedRatioForController offset mismatch");
static_assert(offsetof(ClientOnlyCommonConfig, CameraRotationSpeedRatioScale) == 0x130, "ClientOnlyCommonConfig.CameraRotationSpeedRatioScale offset mismatch");
static_assert(offsetof(ClientOnlyCommonConfig, m_CameraRotationSpeedRatioForPC) == 0x134, "ClientOnlyCommonConfig.m_CameraRotationSpeedRatioForPC offset mismatch");
static_assert(offsetof(ClientOnlyCommonConfig, m_CameraRotationSpeedRatioForPhone) == 0x13C, "ClientOnlyCommonConfig.m_CameraRotationSpeedRatioForPhone offset mismatch");
static_assert(offsetof(ClientOnlyCommonConfig, m_CameraRotationSpeedRatioForController) == 0x144, "ClientOnlyCommonConfig.m_CameraRotationSpeedRatioForController offset mismatch");
static_assert(offsetof(ClientOnlyCommonConfig, m_CameraRotationSpeedRatioGearForPC) == 0x14C, "ClientOnlyCommonConfig.m_CameraRotationSpeedRatioGearForPC offset mismatch");
static_assert(offsetof(ClientOnlyCommonConfig, m_CameraRotationSpeedRatioGearForPhone) == 0x150, "ClientOnlyCommonConfig.m_CameraRotationSpeedRatioGearForPhone offset mismatch");
static_assert(offsetof(ClientOnlyCommonConfig, _cameraRotationSpeedRatioGearForController) == 0x154, "ClientOnlyCommonConfig._cameraRotationSpeedRatioGearForController offset mismatch");
static_assert(offsetof(ClientOnlyCommonConfig, m_ZoomSpeedRatioGear) == 0x158, "ClientOnlyCommonConfig.m_ZoomSpeedRatioGear offset mismatch");
static_assert(offsetof(ClientOnlyCommonConfig, m_ZoomSpeedRatioGearForPC) == 0x15C, "ClientOnlyCommonConfig.m_ZoomSpeedRatioGearForPC offset mismatch");
static_assert(offsetof(ClientOnlyCommonConfig, m_ZoomSpeedRatioGearForController) == 0x160, "ClientOnlyCommonConfig.m_ZoomSpeedRatioGearForController offset mismatch");
static_assert(offsetof(ClientOnlyCommonConfig, m_GamepadVibrationIntensity) == 0x164, "ClientOnlyCommonConfig.m_GamepadVibrationIntensity offset mismatch");
static_assert(offsetof(ClientOnlyCommonConfig, ForbidDynamicOffsetInUltraSkill) == 0x168, "ClientOnlyCommonConfig.ForbidDynamicOffsetInUltraSkill offset mismatch");
static_assert(offsetof(ClientOnlyCommonConfig, UseTurnBackAnim) == 0x169, "ClientOnlyCommonConfig.UseTurnBackAnim offset mismatch");
static_assert(offsetof(ClientOnlyCommonConfig, CharacterTiltConfig) == 0x170, "ClientOnlyCommonConfig.CharacterTiltConfig offset mismatch");
static_assert(offsetof(ClientOnlyCommonConfig, CharacterRootMotionBakedConfig) == 0x178, "ClientOnlyCommonConfig.CharacterRootMotionBakedConfig offset mismatch");
static_assert(offsetof(ClientOnlyCommonConfig, NpcEyeConfig) == 0x180, "ClientOnlyCommonConfig.NpcEyeConfig offset mismatch");
static_assert(offsetof(ClientOnlyCommonConfig, CharacterWaterInteractSpeedToRadiusCurve) == 0x188, "ClientOnlyCommonConfig.CharacterWaterInteractSpeedToRadiusCurve offset mismatch");
static_assert(offsetof(ClientOnlyCommonConfig, CharacterModelFloatingCurveList) == 0x190, "ClientOnlyCommonConfig.CharacterModelFloatingCurveList offset mismatch");
static_assert(offsetof(ClientOnlyCommonConfig, BodyFootScaleList) == 0x198, "ClientOnlyCommonConfig.BodyFootScaleList offset mismatch");
static_assert(offsetof(ClientOnlyCommonConfig, m_BodyFootScaleCache) == 0x1A0, "ClientOnlyCommonConfig.m_BodyFootScaleCache offset mismatch");
static_assert(offsetof(ClientOnlyCommonConfig, m_BodyFootScaleCacheCount) == 0x1A8, "ClientOnlyCommonConfig.m_BodyFootScaleCacheCount offset mismatch");
static_assert(offsetof(ClientOnlyCommonConfig, CameraSpeedChangeCurve) == 0x1B0, "ClientOnlyCommonConfig.CameraSpeedChangeCurve offset mismatch");
static_assert(offsetof(ClientOnlyCommonConfig, ADVCableAttachPointName) == 0x1B8, "ClientOnlyCommonConfig.ADVCableAttachPointName offset mismatch");
static_assert(offsetof(ClientOnlyCommonConfig, ADVCableConfigPrefabPath) == 0x1C0, "ClientOnlyCommonConfig.ADVCableConfigPrefabPath offset mismatch");
static_assert(offsetof(ClientOnlyCommonConfig, ADVMovementStepToGroundCurve) == 0x1C8, "ClientOnlyCommonConfig.ADVMovementStepToGroundCurve offset mismatch");
static_assert(offsetof(ClientOnlyCommonConfig, ADVMovementStepToGroundSpeciallyCurveList) == 0x1D0, "ClientOnlyCommonConfig.ADVMovementStepToGroundSpeciallyCurveList offset mismatch");
static_assert(offsetof(ClientOnlyCommonConfig, ADVMovementForwardGroundNormalWeightCurve) == 0x1D8, "ClientOnlyCommonConfig.ADVMovementForwardGroundNormalWeightCurve offset mismatch");
static_assert(offsetof(ClientOnlyCommonConfig, RadialBlurCurveList) == 0x1E0, "ClientOnlyCommonConfig.RadialBlurCurveList offset mismatch");
static_assert(offsetof(ClientOnlyCommonConfig, ColorGradingCurveList) == 0x1E8, "ClientOnlyCommonConfig.ColorGradingCurveList offset mismatch");
static_assert(offsetof(ClientOnlyCommonConfig, WalkingEffectCurveList) == 0x1F0, "ClientOnlyCommonConfig.WalkingEffectCurveList offset mismatch");
static_assert(offsetof(ClientOnlyCommonConfig, TransitionCurveList) == 0x1F8, "ClientOnlyCommonConfig.TransitionCurveList offset mismatch");
static_assert(offsetof(ClientOnlyCommonConfig, ADVMapRotationSmoothTime) == 0x200, "ClientOnlyCommonConfig.ADVMapRotationSmoothTime offset mismatch");
static_assert(offsetof(ClientOnlyCommonConfig, ADVMapRotationDampingSmoothTime) == 0x204, "ClientOnlyCommonConfig.ADVMapRotationDampingSmoothTime offset mismatch");
static_assert(offsetof(ClientOnlyCommonConfig, HitShakeAmplitude) == 0x208, "ClientOnlyCommonConfig.HitShakeAmplitude offset mismatch");
static_assert(offsetof(ClientOnlyCommonConfig, HitShakeDuration) == 0x20C, "ClientOnlyCommonConfig.HitShakeDuration offset mismatch");
static_assert(offsetof(ClientOnlyCommonConfig, HitShakeCurve) == 0x210, "ClientOnlyCommonConfig.HitShakeCurve offset mismatch");
static_assert(offsetof(ClientOnlyCommonConfig, BlendRecoverState) == 0x218, "ClientOnlyCommonConfig.BlendRecoverState offset mismatch");
static_assert(offsetof(ClientOnlyCommonConfig, FollowRadiusAdd) == 0x220, "ClientOnlyCommonConfig.FollowRadiusAdd offset mismatch");
static_assert(offsetof(ClientOnlyCommonConfig, AnchorOffsetAdd) == 0x224, "ClientOnlyCommonConfig.AnchorOffsetAdd offset mismatch");
static_assert(offsetof(ClientOnlyCommonConfig, RecoverBlend) == 0x230, "ClientOnlyCommonConfig.RecoverBlend offset mismatch");
static_assert(offsetof(ClientOnlyCommonConfig, TimelineClampYOffsetThreshold) == 0x238, "ClientOnlyCommonConfig.TimelineClampYOffsetThreshold offset mismatch");
static_assert(offsetof(ClientOnlyCommonConfig, CustomHitShakeCurves) == 0x240, "ClientOnlyCommonConfig.CustomHitShakeCurves offset mismatch");
static_assert(offsetof(ClientOnlyCommonConfig, BodyLookAtWeightCurve) == 0x248, "ClientOnlyCommonConfig.BodyLookAtWeightCurve offset mismatch");
static_assert(offsetof(ClientOnlyCommonConfig, FootIKStepUpRotationRatioCurve) == 0x250, "ClientOnlyCommonConfig.FootIKStepUpRotationRatioCurve offset mismatch");
static_assert(offsetof(ClientOnlyCommonConfig, springBoneCommonConfig) == 0x258, "ClientOnlyCommonConfig.springBoneCommonConfig offset mismatch");
static_assert(offsetof(ClientOnlyCommonConfig, VideoVolumePsCurve) == 0x260, "ClientOnlyCommonConfig.VideoVolumePsCurve offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
