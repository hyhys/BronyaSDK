#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/sc/ScriptableObject.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector4.h"

#define RPG_CLIENT_ERAFLIPPERCOMMONCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0xE173D70)

namespace RPG::Client {
namespace offsets {
struct EraFlipperCommonConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62948u;
    static constexpr ::std::size_t kSize = 0x120u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PartialDevicePropIDList = 0x18u;
    static constexpr ::std::size_t kField_EntityAttachPointName = 0x20u;
    static constexpr ::std::size_t kField_StagePropIDList = 0x28u;
    static constexpr ::std::size_t kField_ProxyEffectPropList = 0x30u;
    static constexpr ::std::size_t kField_FadeInOutPropList = 0x38u;
    static constexpr ::std::size_t kField_DynamicPropPropList = 0x40u;
    static constexpr ::std::size_t kField_StateListenerPropList = 0x48u;
    static constexpr ::std::size_t kField_FadeInTime = 0x50u;
    static constexpr ::std::size_t kField_FadeOutTime = 0x54u;
    static constexpr ::std::size_t kField_NpcHideEffect = 0x58u;
    static constexpr ::std::size_t kField_NpcShowEffect = 0x60u;
    static constexpr ::std::size_t kField_NpcMonsterHideEffect = 0x68u;
    static constexpr ::std::size_t kField_NpcMonsterShowEffect = 0x70u;
    static constexpr ::std::size_t kField_HighLightEffect = 0x78u;
    static constexpr ::std::size_t kField_MuteHighLightPropList = 0x80u;
    static constexpr ::std::size_t kField_RotateRingAttachPointName = 0x88u;
    static constexpr ::std::size_t kField_LightConeAttachPointName = 0x90u;
    static constexpr ::std::size_t kField_RotateRingAngularSpeed = 0x98u;
    static constexpr ::std::size_t kField_FollowStateSwitchBlendTime = 0x9Cu;
    static constexpr ::std::size_t kField_RotateCurve = 0xA0u;
    static constexpr ::std::size_t kField_LightTurnBlendTime = 0xA8u;
    static constexpr ::std::size_t kField_LightVolumeTriggerExtendSize = 0xACu;
    static constexpr ::std::size_t kField_LightVolumePositionAudioEvents = 0xB0u;
    static constexpr ::std::size_t kField_LightVolumeExitAudioEvents = 0xB8u;
    static constexpr ::std::size_t kField_BrightEdgeIntensity = 0xC0u;
    static constexpr ::std::size_t kField_BrightEdgeTransitTime = 0xC4u;
    static constexpr ::std::size_t kField_DarkEdgeIntensity = 0xC8u;
    static constexpr ::std::size_t kField_DarkEdgeTransitTime = 0xCCu;
    static constexpr ::std::size_t kField_EdgeNoiseTillingXYZ_Intensity = 0xD0u;
    static constexpr ::std::size_t kField_EdgeNoiseMap = 0xE0u;
    static constexpr ::std::size_t kField_FollowSmoothTime = 0xE8u;
    static constexpr ::std::size_t kField_FollowMaxSpeed = 0xECu;
    static constexpr ::std::size_t kField_AchievementBreakThroughEdgeDis = 0xF0u;
    static constexpr ::std::size_t kField_FollowAttachEffectPointName = 0xF8u;
    static constexpr ::std::size_t kField_FollowAttachEffect = 0x100u;
    static constexpr ::std::size_t kField_FlipPerformDelayTime = 0x108u;
    static constexpr ::std::size_t kField_RangeScaleSmoothTime = 0x10Cu;
    static constexpr ::std::size_t kField_RangeScaleMaxSpeed = 0x110u;
    static constexpr ::std::size_t kField_RangeEdgeSmoothTime = 0x114u;
    static constexpr ::std::size_t kField_RangeEdgeMaxSpeed = 0x118u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE173D70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EraFlipperCommonConfig_TypeDefinitionIndex = 62948u;
#pragma pack(push, 1)
class EraFlipperCommonConfig : public ::UnityEngine::ScriptableObject {
public:
    ::Il2CppList<::System::UInt32>* PartialDevicePropIDList; // 0x18
    ::System::String* EntityAttachPointName; // 0x20
    ::Il2CppList<::System::UInt32>* StagePropIDList; // 0x28
    ::Il2CppList<::RPG::Client::ProxyEffectProp*>* ProxyEffectPropList; // 0x30
    ::Il2CppList<::System::UInt32>* FadeInOutPropList; // 0x38
    ::Il2CppList<::System::UInt32>* DynamicPropPropList; // 0x40
    ::Il2CppList<::System::UInt32>* StateListenerPropList; // 0x48
    ::System::Single FadeInTime; // 0x50
    ::System::Single FadeOutTime; // 0x54
    ::System::String* NpcHideEffect; // 0x58
    ::System::String* NpcShowEffect; // 0x60
    ::System::String* NpcMonsterHideEffect; // 0x68
    ::System::String* NpcMonsterShowEffect; // 0x70
    ::System::String* HighLightEffect; // 0x78
    ::Il2CppList<::System::UInt32>* MuteHighLightPropList; // 0x80
    ::System::String* RotateRingAttachPointName; // 0x88
    ::System::String* LightConeAttachPointName; // 0x90
    ::System::Single RotateRingAngularSpeed; // 0x98
    ::System::Single FollowStateSwitchBlendTime; // 0x9C
    ::UnityEngine::AnimationCurve* RotateCurve; // 0xA0
    ::System::Single LightTurnBlendTime; // 0xA8
    ::System::Single LightVolumeTriggerExtendSize; // 0xAC
    ::Il2CppList<::RPG::Client::GeneralAudioItem*>* LightVolumePositionAudioEvents; // 0xB0
    ::Il2CppList<::RPG::Client::GeneralAudioItem*>* LightVolumeExitAudioEvents; // 0xB8
    ::System::Single BrightEdgeIntensity; // 0xC0
    ::System::Single BrightEdgeTransitTime; // 0xC4
    ::System::Single DarkEdgeIntensity; // 0xC8
    ::System::Single DarkEdgeTransitTime; // 0xCC
    ::UnityEngine::Vector4 EdgeNoiseTillingXYZ_Intensity; // 0xD0
    ::UnityEngine::Texture2D* EdgeNoiseMap; // 0xE0
    ::System::Single FollowSmoothTime; // 0xE8
    ::System::Single FollowMaxSpeed; // 0xEC
    ::System::Single AchievementBreakThroughEdgeDis; // 0xF0
    ::std::uint8_t _pad_0xF4[0x4];
    ::System::String* FollowAttachEffectPointName; // 0xF8
    ::System::String* FollowAttachEffect; // 0x100
    ::System::Single FlipPerformDelayTime; // 0x108
    ::System::Single RangeScaleSmoothTime; // 0x10C
    ::System::Single RangeScaleMaxSpeed; // 0x110
    ::System::Single RangeEdgeSmoothTime; // 0x114
    ::System::Single RangeEdgeMaxSpeed; // 0x118
    ::std::uint8_t _tail_pad_0x11C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE173D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ERAFLIPPERCOMMONCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ERAFLIPPERCOMMONCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EraFlipperCommonConfig) == 0x120, "EraFlipperCommonConfig size mismatch");
static_assert(offsetof(EraFlipperCommonConfig, PartialDevicePropIDList) == 0x18, "EraFlipperCommonConfig.PartialDevicePropIDList offset mismatch");
static_assert(offsetof(EraFlipperCommonConfig, EntityAttachPointName) == 0x20, "EraFlipperCommonConfig.EntityAttachPointName offset mismatch");
static_assert(offsetof(EraFlipperCommonConfig, StagePropIDList) == 0x28, "EraFlipperCommonConfig.StagePropIDList offset mismatch");
static_assert(offsetof(EraFlipperCommonConfig, ProxyEffectPropList) == 0x30, "EraFlipperCommonConfig.ProxyEffectPropList offset mismatch");
static_assert(offsetof(EraFlipperCommonConfig, FadeInOutPropList) == 0x38, "EraFlipperCommonConfig.FadeInOutPropList offset mismatch");
static_assert(offsetof(EraFlipperCommonConfig, DynamicPropPropList) == 0x40, "EraFlipperCommonConfig.DynamicPropPropList offset mismatch");
static_assert(offsetof(EraFlipperCommonConfig, StateListenerPropList) == 0x48, "EraFlipperCommonConfig.StateListenerPropList offset mismatch");
static_assert(offsetof(EraFlipperCommonConfig, FadeInTime) == 0x50, "EraFlipperCommonConfig.FadeInTime offset mismatch");
static_assert(offsetof(EraFlipperCommonConfig, FadeOutTime) == 0x54, "EraFlipperCommonConfig.FadeOutTime offset mismatch");
static_assert(offsetof(EraFlipperCommonConfig, NpcHideEffect) == 0x58, "EraFlipperCommonConfig.NpcHideEffect offset mismatch");
static_assert(offsetof(EraFlipperCommonConfig, NpcShowEffect) == 0x60, "EraFlipperCommonConfig.NpcShowEffect offset mismatch");
static_assert(offsetof(EraFlipperCommonConfig, NpcMonsterHideEffect) == 0x68, "EraFlipperCommonConfig.NpcMonsterHideEffect offset mismatch");
static_assert(offsetof(EraFlipperCommonConfig, NpcMonsterShowEffect) == 0x70, "EraFlipperCommonConfig.NpcMonsterShowEffect offset mismatch");
static_assert(offsetof(EraFlipperCommonConfig, HighLightEffect) == 0x78, "EraFlipperCommonConfig.HighLightEffect offset mismatch");
static_assert(offsetof(EraFlipperCommonConfig, MuteHighLightPropList) == 0x80, "EraFlipperCommonConfig.MuteHighLightPropList offset mismatch");
static_assert(offsetof(EraFlipperCommonConfig, RotateRingAttachPointName) == 0x88, "EraFlipperCommonConfig.RotateRingAttachPointName offset mismatch");
static_assert(offsetof(EraFlipperCommonConfig, LightConeAttachPointName) == 0x90, "EraFlipperCommonConfig.LightConeAttachPointName offset mismatch");
static_assert(offsetof(EraFlipperCommonConfig, RotateRingAngularSpeed) == 0x98, "EraFlipperCommonConfig.RotateRingAngularSpeed offset mismatch");
static_assert(offsetof(EraFlipperCommonConfig, FollowStateSwitchBlendTime) == 0x9C, "EraFlipperCommonConfig.FollowStateSwitchBlendTime offset mismatch");
static_assert(offsetof(EraFlipperCommonConfig, RotateCurve) == 0xA0, "EraFlipperCommonConfig.RotateCurve offset mismatch");
static_assert(offsetof(EraFlipperCommonConfig, LightTurnBlendTime) == 0xA8, "EraFlipperCommonConfig.LightTurnBlendTime offset mismatch");
static_assert(offsetof(EraFlipperCommonConfig, LightVolumeTriggerExtendSize) == 0xAC, "EraFlipperCommonConfig.LightVolumeTriggerExtendSize offset mismatch");
static_assert(offsetof(EraFlipperCommonConfig, LightVolumePositionAudioEvents) == 0xB0, "EraFlipperCommonConfig.LightVolumePositionAudioEvents offset mismatch");
static_assert(offsetof(EraFlipperCommonConfig, LightVolumeExitAudioEvents) == 0xB8, "EraFlipperCommonConfig.LightVolumeExitAudioEvents offset mismatch");
static_assert(offsetof(EraFlipperCommonConfig, BrightEdgeIntensity) == 0xC0, "EraFlipperCommonConfig.BrightEdgeIntensity offset mismatch");
static_assert(offsetof(EraFlipperCommonConfig, BrightEdgeTransitTime) == 0xC4, "EraFlipperCommonConfig.BrightEdgeTransitTime offset mismatch");
static_assert(offsetof(EraFlipperCommonConfig, DarkEdgeIntensity) == 0xC8, "EraFlipperCommonConfig.DarkEdgeIntensity offset mismatch");
static_assert(offsetof(EraFlipperCommonConfig, DarkEdgeTransitTime) == 0xCC, "EraFlipperCommonConfig.DarkEdgeTransitTime offset mismatch");
static_assert(offsetof(EraFlipperCommonConfig, EdgeNoiseTillingXYZ_Intensity) == 0xD0, "EraFlipperCommonConfig.EdgeNoiseTillingXYZ_Intensity offset mismatch");
static_assert(offsetof(EraFlipperCommonConfig, EdgeNoiseMap) == 0xE0, "EraFlipperCommonConfig.EdgeNoiseMap offset mismatch");
static_assert(offsetof(EraFlipperCommonConfig, FollowSmoothTime) == 0xE8, "EraFlipperCommonConfig.FollowSmoothTime offset mismatch");
static_assert(offsetof(EraFlipperCommonConfig, FollowMaxSpeed) == 0xEC, "EraFlipperCommonConfig.FollowMaxSpeed offset mismatch");
static_assert(offsetof(EraFlipperCommonConfig, AchievementBreakThroughEdgeDis) == 0xF0, "EraFlipperCommonConfig.AchievementBreakThroughEdgeDis offset mismatch");
static_assert(offsetof(EraFlipperCommonConfig, FollowAttachEffectPointName) == 0xF8, "EraFlipperCommonConfig.FollowAttachEffectPointName offset mismatch");
static_assert(offsetof(EraFlipperCommonConfig, FollowAttachEffect) == 0x100, "EraFlipperCommonConfig.FollowAttachEffect offset mismatch");
static_assert(offsetof(EraFlipperCommonConfig, FlipPerformDelayTime) == 0x108, "EraFlipperCommonConfig.FlipPerformDelayTime offset mismatch");
static_assert(offsetof(EraFlipperCommonConfig, RangeScaleSmoothTime) == 0x10C, "EraFlipperCommonConfig.RangeScaleSmoothTime offset mismatch");
static_assert(offsetof(EraFlipperCommonConfig, RangeScaleMaxSpeed) == 0x110, "EraFlipperCommonConfig.RangeScaleMaxSpeed offset mismatch");
static_assert(offsetof(EraFlipperCommonConfig, RangeEdgeSmoothTime) == 0x114, "EraFlipperCommonConfig.RangeEdgeSmoothTime offset mismatch");
static_assert(offsetof(EraFlipperCommonConfig, RangeEdgeMaxSpeed) == 0x118, "EraFlipperCommonConfig.RangeEdgeMaxSpeed offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
