#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ba/BakedSettings.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/cr/CRPShadowFilterMode.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/gr/GraphicsFormat.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pc/PcssSettings.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/se/SelfShadowSettings.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector4.h"

namespace UnityEngine::Rendering {
namespace offsets {
struct ShadowRuntimeSettings_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4898u;
    static constexpr ::std::size_t kSize = 0x190u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_isStoryMode = 0x0u;
    static constexpr ::std::size_t kField_m_enableShadowCache = 0x1u;
    static constexpr ::std::size_t kField_m_debugForceDisableShadowCache = 0x2u;
    static constexpr ::std::size_t kField_m_storyCharacterCount = 0x4u;
    static constexpr ::std::size_t kField_m_localPlayerGO = 0x8u;
    static constexpr ::std::size_t kField_m_enableCSMBlend = 0x10u;
    static constexpr ::std::size_t kField_m_mainShadowEnable = 0x11u;
    static constexpr ::std::size_t kField_m_csmTextureArray = 0x12u;
    static constexpr ::std::size_t kField_m_csmCascadeCount = 0x14u;
    static constexpr ::std::size_t kField_m_csmShadowResolution = 0x18u;
    static constexpr ::std::size_t kField_m_csmSplitPrecent = 0x1Cu;
    static constexpr ::std::size_t kField_m_shadowNearOffset = 0x28u;
    static constexpr ::std::size_t kField_m_shadowFilterMode = 0x2Cu;
    static constexpr ::std::size_t kField_m_csmBlendRange = 0x30u;
    static constexpr ::std::size_t kField_m_shadowDistance = 0x34u;
    static constexpr ::std::size_t kField_m_ShadowDepthBias = 0x38u;
    static constexpr ::std::size_t kField_m_ShadowNormalBias = 0x3Cu;
    static constexpr ::std::size_t kField_m_enableFOVStable = 0x40u;
    static constexpr ::std::size_t kField_m_maxFOVDiff = 0x44u;
    static constexpr ::std::size_t kField_m_enableIndoorPOSMFallbackShadow = 0x48u;
    static constexpr ::std::size_t kField_m_enableOutDoorPOSMFallbackShadow = 0x49u;
    static constexpr ::std::size_t kField_m_enableIndoorCharacterShadow = 0x4Au;
    static constexpr ::std::size_t kField_m_pcssSettings = 0x4Cu;
    static constexpr ::std::size_t kField_m_pcssSettingsPOSM = 0x94u;
    static constexpr ::std::size_t kField_m_maxPOSMUpdCount = 0xDCu;
    static constexpr ::std::size_t kField_m_enablePerObjectShadow = 0xE0u;
    static constexpr ::std::size_t kField_m_isUnlimitShadowCount = 0xE1u;
    static constexpr ::std::size_t kField_m_maxPerObjectShadowCount = 0xE4u;
    static constexpr ::std::size_t kField_m_maxLocalPerObjectShadowCount = 0xE8u;
    static constexpr ::std::size_t kField_m_minPOSMCacheCount = 0xECu;
    static constexpr ::std::size_t kField_m_posmSlotResolution = 0xF0u;
    static constexpr ::std::size_t kField_m_posmShadowRange = 0xF4u;
    static constexpr ::std::size_t kField_m_enablePOSMOverlay = 0xF8u;
    static constexpr ::std::size_t kField_m_posmHighQulityRange = 0xFCu;
    static constexpr ::std::size_t kField_m_posmShadowVolumeExt = 0x100u;
    static constexpr ::std::size_t kField_m_posmCullingBoundsScale = 0x104u;
    static constexpr ::std::size_t kField_m_shadowmapDepth32 = 0x108u;
    static constexpr ::std::size_t kField_m_useReverseZBuffer = 0x109u;
    static constexpr ::std::size_t kField_m_enableCheckDetachable = 0x10Au;
    static constexpr ::std::size_t kField_m_shadowmapFormat = 0x10Cu;
    static constexpr ::std::size_t kField_m_supportsSoftShadows = 0x110u;
    static constexpr ::std::size_t kField_m_forceShadowPointSampling = 0x111u;
    static constexpr ::std::size_t kField_m_supportsBoxFilterForShadows = 0x112u;
    static constexpr ::std::size_t kField_m_shadowCascadeBlendCullingFactor = 0x114u;
    static constexpr ::std::size_t kField_m_maxShadowOnlyLightCount = 0x118u;
    static constexpr ::std::size_t kField_m_maxAdditionalLightCount = 0x11Cu;
    static constexpr ::std::size_t kField_m_additionalShadowResolution = 0x120u;
    static constexpr ::std::size_t kField_m_maxCachedAdditionalLightCount = 0x124u;
    static constexpr ::std::size_t kField_m_maxRealtimeShadowLightCount = 0x128u;
    static constexpr ::std::size_t kField_m_realtimeShadowLightSlotResolution = 0x12Cu;
    static constexpr ::std::size_t kField_m_enableLocalLightShadow = 0x130u;
    static constexpr ::std::size_t kField_m_shadowOnlyShadowSlotResolution = 0x134u;
    static constexpr ::std::size_t kField_m_shadowOnlyLightUpdateFreq = 0x138u;
    static constexpr ::std::size_t kField_m_additionalLightUpdateFreq = 0x13Cu;
    static constexpr ::std::size_t kField_m_enableLightCollisionCache = 0x140u;
    static constexpr ::std::size_t kField_m_onePassShadowOnlyResolve = 0x141u;
    static constexpr ::std::size_t kField_m_indoorShadowDirty = 0x142u;
    static constexpr ::std::size_t kField_m_CSMDepthValid = 0x143u;
    static constexpr ::std::size_t kField_m_cameraChangedVersion = 0x144u;
    static constexpr ::std::size_t kField_m_rangeCut = 0x148u;
    static constexpr ::std::size_t kField_m_lightRangeCut = 0x14Cu;
    static constexpr ::std::size_t kField_m_enableShadowVolumeCulling = 0x150u;
    static constexpr ::std::size_t kField_m_maxHeightDiff = 0x154u;
    static constexpr ::std::size_t kField_m_minPitchDegree = 0x158u;
    static constexpr ::std::size_t kField_m_splitExtents = 0x15Cu;
    static constexpr ::std::size_t kField_m_bakedSettings = 0x16Cu;
    static constexpr ::std::size_t kField_m_enableProbeBlend = 0x17Cu;
    static constexpr ::std::size_t kField_m_selfShadowSettings = 0x180u;
    static constexpr ::std::size_t kField_m_enableShadow = 0x18Cu;
    static constexpr ::std::size_t kField_m_inDoor = 0x18Du;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ShadowRuntimeSettings_TypeDefinitionIndex = 4898u;
#pragma pack(push, 1)
struct ShadowRuntimeSettings {
    ::System::Boolean m_isStoryMode; // 0x0
    ::System::Boolean m_enableShadowCache; // 0x1
    ::System::Boolean m_debugForceDisableShadowCache; // 0x2
    ::std::uint8_t _pad_0x3[0x1];
    ::System::Int32 m_storyCharacterCount; // 0x4
    ::UnityEngine::GameObject* m_localPlayerGO; // 0x8
    ::System::Boolean m_enableCSMBlend; // 0x10
    ::System::Boolean m_mainShadowEnable; // 0x11
    ::System::Boolean m_csmTextureArray; // 0x12
    ::std::uint8_t _pad_0x13[0x1];
    ::System::Int32 m_csmCascadeCount; // 0x14
    ::System::Int32 m_csmShadowResolution; // 0x18
    ::UnityEngine::Vector3 m_csmSplitPrecent; // 0x1C
    ::System::Single m_shadowNearOffset; // 0x28
    ::UnityEngine::Rendering::CRPShadowFilterMode m_shadowFilterMode; // 0x2C
    ::System::Single m_csmBlendRange; // 0x30
    ::System::Single m_shadowDistance; // 0x34
    ::System::Single m_ShadowDepthBias; // 0x38
    ::System::Single m_ShadowNormalBias; // 0x3C
    ::System::Boolean m_enableFOVStable; // 0x40
    ::std::uint8_t _pad_0x41[0x3];
    ::System::Single m_maxFOVDiff; // 0x44
    ::System::Boolean m_enableIndoorPOSMFallbackShadow; // 0x48
    ::System::Boolean m_enableOutDoorPOSMFallbackShadow; // 0x49
    ::System::Boolean m_enableIndoorCharacterShadow; // 0x4A
    ::std::uint8_t _pad_0x4B[0x1];
    ::UnityEngine::Rendering::PcssSettings m_pcssSettings; // 0x4C
    ::UnityEngine::Rendering::PcssSettings m_pcssSettingsPOSM; // 0x94
    ::System::Int32 m_maxPOSMUpdCount; // 0xDC
    ::System::Boolean m_enablePerObjectShadow; // 0xE0
    ::System::Boolean m_isUnlimitShadowCount; // 0xE1
    ::std::uint8_t _pad_0xE2[0x2];
    ::System::Int32 m_maxPerObjectShadowCount; // 0xE4
    ::System::Int32 m_maxLocalPerObjectShadowCount; // 0xE8
    ::System::Int32 m_minPOSMCacheCount; // 0xEC
    ::System::Int32 m_posmSlotResolution; // 0xF0
    ::System::Single m_posmShadowRange; // 0xF4
    ::System::Boolean m_enablePOSMOverlay; // 0xF8
    ::std::uint8_t _pad_0xF9[0x3];
    ::System::Single m_posmHighQulityRange; // 0xFC
    ::System::Single m_posmShadowVolumeExt; // 0x100
    ::System::Single m_posmCullingBoundsScale; // 0x104
    ::System::Boolean m_shadowmapDepth32; // 0x108
    ::System::Boolean m_useReverseZBuffer; // 0x109
    ::System::Boolean m_enableCheckDetachable; // 0x10A
    ::std::uint8_t _pad_0x10B[0x1];
    ::UnityEngine::Experimental::Rendering::GraphicsFormat m_shadowmapFormat; // 0x10C
    ::System::Boolean m_supportsSoftShadows; // 0x110
    ::System::Boolean m_forceShadowPointSampling; // 0x111
    ::System::Boolean m_supportsBoxFilterForShadows; // 0x112
    ::std::uint8_t _pad_0x113[0x1];
    ::System::Single m_shadowCascadeBlendCullingFactor; // 0x114
    ::System::Int32 m_maxShadowOnlyLightCount; // 0x118
    ::System::Int32 m_maxAdditionalLightCount; // 0x11C
    ::System::Int32 m_additionalShadowResolution; // 0x120
    ::System::Int32 m_maxCachedAdditionalLightCount; // 0x124
    ::System::Int32 m_maxRealtimeShadowLightCount; // 0x128
    ::System::Int32 m_realtimeShadowLightSlotResolution; // 0x12C
    ::System::Boolean m_enableLocalLightShadow; // 0x130
    ::std::uint8_t _pad_0x131[0x3];
    ::System::Int32 m_shadowOnlyShadowSlotResolution; // 0x134
    ::System::Int32 m_shadowOnlyLightUpdateFreq; // 0x138
    ::System::Int32 m_additionalLightUpdateFreq; // 0x13C
    ::System::Boolean m_enableLightCollisionCache; // 0x140
    ::System::Boolean m_onePassShadowOnlyResolve; // 0x141
    ::System::Boolean m_indoorShadowDirty; // 0x142
    ::System::Boolean m_CSMDepthValid; // 0x143
    ::System::Int32 m_cameraChangedVersion; // 0x144
    ::System::Single m_rangeCut; // 0x148
    ::System::Single m_lightRangeCut; // 0x14C
    ::System::Boolean m_enableShadowVolumeCulling; // 0x150
    ::std::uint8_t _pad_0x151[0x3];
    ::System::Single m_maxHeightDiff; // 0x154
    ::System::Single m_minPitchDegree; // 0x158
    ::UnityEngine::Vector4 m_splitExtents; // 0x15C
    ::UnityEngine::Rendering::BakedSettings m_bakedSettings; // 0x16C
    ::System::Boolean m_enableProbeBlend; // 0x17C
    ::std::uint8_t _pad_0x17D[0x3];
    ::UnityEngine::Rendering::SelfShadowSettings m_selfShadowSettings; // 0x180
    ::System::Boolean m_enableShadow; // 0x18C
    ::System::Boolean m_inDoor; // 0x18D
    ::std::uint8_t _tail_pad_0x18E[0x2];
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ShadowRuntimeSettings) == 0x190, "ShadowRuntimeSettings size mismatch");
static_assert(offsetof(ShadowRuntimeSettings, m_isStoryMode) == 0x0, "ShadowRuntimeSettings.m_isStoryMode offset mismatch");
static_assert(offsetof(ShadowRuntimeSettings, m_enableShadowCache) == 0x1, "ShadowRuntimeSettings.m_enableShadowCache offset mismatch");
static_assert(offsetof(ShadowRuntimeSettings, m_debugForceDisableShadowCache) == 0x2, "ShadowRuntimeSettings.m_debugForceDisableShadowCache offset mismatch");
static_assert(offsetof(ShadowRuntimeSettings, m_storyCharacterCount) == 0x4, "ShadowRuntimeSettings.m_storyCharacterCount offset mismatch");
static_assert(offsetof(ShadowRuntimeSettings, m_localPlayerGO) == 0x8, "ShadowRuntimeSettings.m_localPlayerGO offset mismatch");
static_assert(offsetof(ShadowRuntimeSettings, m_enableCSMBlend) == 0x10, "ShadowRuntimeSettings.m_enableCSMBlend offset mismatch");
static_assert(offsetof(ShadowRuntimeSettings, m_mainShadowEnable) == 0x11, "ShadowRuntimeSettings.m_mainShadowEnable offset mismatch");
static_assert(offsetof(ShadowRuntimeSettings, m_csmTextureArray) == 0x12, "ShadowRuntimeSettings.m_csmTextureArray offset mismatch");
static_assert(offsetof(ShadowRuntimeSettings, m_csmCascadeCount) == 0x14, "ShadowRuntimeSettings.m_csmCascadeCount offset mismatch");
static_assert(offsetof(ShadowRuntimeSettings, m_csmShadowResolution) == 0x18, "ShadowRuntimeSettings.m_csmShadowResolution offset mismatch");
static_assert(offsetof(ShadowRuntimeSettings, m_csmSplitPrecent) == 0x1C, "ShadowRuntimeSettings.m_csmSplitPrecent offset mismatch");
static_assert(offsetof(ShadowRuntimeSettings, m_shadowNearOffset) == 0x28, "ShadowRuntimeSettings.m_shadowNearOffset offset mismatch");
static_assert(offsetof(ShadowRuntimeSettings, m_shadowFilterMode) == 0x2C, "ShadowRuntimeSettings.m_shadowFilterMode offset mismatch");
static_assert(offsetof(ShadowRuntimeSettings, m_csmBlendRange) == 0x30, "ShadowRuntimeSettings.m_csmBlendRange offset mismatch");
static_assert(offsetof(ShadowRuntimeSettings, m_shadowDistance) == 0x34, "ShadowRuntimeSettings.m_shadowDistance offset mismatch");
static_assert(offsetof(ShadowRuntimeSettings, m_ShadowDepthBias) == 0x38, "ShadowRuntimeSettings.m_ShadowDepthBias offset mismatch");
static_assert(offsetof(ShadowRuntimeSettings, m_ShadowNormalBias) == 0x3C, "ShadowRuntimeSettings.m_ShadowNormalBias offset mismatch");
static_assert(offsetof(ShadowRuntimeSettings, m_enableFOVStable) == 0x40, "ShadowRuntimeSettings.m_enableFOVStable offset mismatch");
static_assert(offsetof(ShadowRuntimeSettings, m_maxFOVDiff) == 0x44, "ShadowRuntimeSettings.m_maxFOVDiff offset mismatch");
static_assert(offsetof(ShadowRuntimeSettings, m_enableIndoorPOSMFallbackShadow) == 0x48, "ShadowRuntimeSettings.m_enableIndoorPOSMFallbackShadow offset mismatch");
static_assert(offsetof(ShadowRuntimeSettings, m_enableOutDoorPOSMFallbackShadow) == 0x49, "ShadowRuntimeSettings.m_enableOutDoorPOSMFallbackShadow offset mismatch");
static_assert(offsetof(ShadowRuntimeSettings, m_enableIndoorCharacterShadow) == 0x4A, "ShadowRuntimeSettings.m_enableIndoorCharacterShadow offset mismatch");
static_assert(offsetof(ShadowRuntimeSettings, m_pcssSettings) == 0x4C, "ShadowRuntimeSettings.m_pcssSettings offset mismatch");
static_assert(offsetof(ShadowRuntimeSettings, m_pcssSettingsPOSM) == 0x94, "ShadowRuntimeSettings.m_pcssSettingsPOSM offset mismatch");
static_assert(offsetof(ShadowRuntimeSettings, m_maxPOSMUpdCount) == 0xDC, "ShadowRuntimeSettings.m_maxPOSMUpdCount offset mismatch");
static_assert(offsetof(ShadowRuntimeSettings, m_enablePerObjectShadow) == 0xE0, "ShadowRuntimeSettings.m_enablePerObjectShadow offset mismatch");
static_assert(offsetof(ShadowRuntimeSettings, m_isUnlimitShadowCount) == 0xE1, "ShadowRuntimeSettings.m_isUnlimitShadowCount offset mismatch");
static_assert(offsetof(ShadowRuntimeSettings, m_maxPerObjectShadowCount) == 0xE4, "ShadowRuntimeSettings.m_maxPerObjectShadowCount offset mismatch");
static_assert(offsetof(ShadowRuntimeSettings, m_maxLocalPerObjectShadowCount) == 0xE8, "ShadowRuntimeSettings.m_maxLocalPerObjectShadowCount offset mismatch");
static_assert(offsetof(ShadowRuntimeSettings, m_minPOSMCacheCount) == 0xEC, "ShadowRuntimeSettings.m_minPOSMCacheCount offset mismatch");
static_assert(offsetof(ShadowRuntimeSettings, m_posmSlotResolution) == 0xF0, "ShadowRuntimeSettings.m_posmSlotResolution offset mismatch");
static_assert(offsetof(ShadowRuntimeSettings, m_posmShadowRange) == 0xF4, "ShadowRuntimeSettings.m_posmShadowRange offset mismatch");
static_assert(offsetof(ShadowRuntimeSettings, m_enablePOSMOverlay) == 0xF8, "ShadowRuntimeSettings.m_enablePOSMOverlay offset mismatch");
static_assert(offsetof(ShadowRuntimeSettings, m_posmHighQulityRange) == 0xFC, "ShadowRuntimeSettings.m_posmHighQulityRange offset mismatch");
static_assert(offsetof(ShadowRuntimeSettings, m_posmShadowVolumeExt) == 0x100, "ShadowRuntimeSettings.m_posmShadowVolumeExt offset mismatch");
static_assert(offsetof(ShadowRuntimeSettings, m_posmCullingBoundsScale) == 0x104, "ShadowRuntimeSettings.m_posmCullingBoundsScale offset mismatch");
static_assert(offsetof(ShadowRuntimeSettings, m_shadowmapDepth32) == 0x108, "ShadowRuntimeSettings.m_shadowmapDepth32 offset mismatch");
static_assert(offsetof(ShadowRuntimeSettings, m_useReverseZBuffer) == 0x109, "ShadowRuntimeSettings.m_useReverseZBuffer offset mismatch");
static_assert(offsetof(ShadowRuntimeSettings, m_enableCheckDetachable) == 0x10A, "ShadowRuntimeSettings.m_enableCheckDetachable offset mismatch");
static_assert(offsetof(ShadowRuntimeSettings, m_shadowmapFormat) == 0x10C, "ShadowRuntimeSettings.m_shadowmapFormat offset mismatch");
static_assert(offsetof(ShadowRuntimeSettings, m_supportsSoftShadows) == 0x110, "ShadowRuntimeSettings.m_supportsSoftShadows offset mismatch");
static_assert(offsetof(ShadowRuntimeSettings, m_forceShadowPointSampling) == 0x111, "ShadowRuntimeSettings.m_forceShadowPointSampling offset mismatch");
static_assert(offsetof(ShadowRuntimeSettings, m_supportsBoxFilterForShadows) == 0x112, "ShadowRuntimeSettings.m_supportsBoxFilterForShadows offset mismatch");
static_assert(offsetof(ShadowRuntimeSettings, m_shadowCascadeBlendCullingFactor) == 0x114, "ShadowRuntimeSettings.m_shadowCascadeBlendCullingFactor offset mismatch");
static_assert(offsetof(ShadowRuntimeSettings, m_maxShadowOnlyLightCount) == 0x118, "ShadowRuntimeSettings.m_maxShadowOnlyLightCount offset mismatch");
static_assert(offsetof(ShadowRuntimeSettings, m_maxAdditionalLightCount) == 0x11C, "ShadowRuntimeSettings.m_maxAdditionalLightCount offset mismatch");
static_assert(offsetof(ShadowRuntimeSettings, m_additionalShadowResolution) == 0x120, "ShadowRuntimeSettings.m_additionalShadowResolution offset mismatch");
static_assert(offsetof(ShadowRuntimeSettings, m_maxCachedAdditionalLightCount) == 0x124, "ShadowRuntimeSettings.m_maxCachedAdditionalLightCount offset mismatch");
static_assert(offsetof(ShadowRuntimeSettings, m_maxRealtimeShadowLightCount) == 0x128, "ShadowRuntimeSettings.m_maxRealtimeShadowLightCount offset mismatch");
static_assert(offsetof(ShadowRuntimeSettings, m_realtimeShadowLightSlotResolution) == 0x12C, "ShadowRuntimeSettings.m_realtimeShadowLightSlotResolution offset mismatch");
static_assert(offsetof(ShadowRuntimeSettings, m_enableLocalLightShadow) == 0x130, "ShadowRuntimeSettings.m_enableLocalLightShadow offset mismatch");
static_assert(offsetof(ShadowRuntimeSettings, m_shadowOnlyShadowSlotResolution) == 0x134, "ShadowRuntimeSettings.m_shadowOnlyShadowSlotResolution offset mismatch");
static_assert(offsetof(ShadowRuntimeSettings, m_shadowOnlyLightUpdateFreq) == 0x138, "ShadowRuntimeSettings.m_shadowOnlyLightUpdateFreq offset mismatch");
static_assert(offsetof(ShadowRuntimeSettings, m_additionalLightUpdateFreq) == 0x13C, "ShadowRuntimeSettings.m_additionalLightUpdateFreq offset mismatch");
static_assert(offsetof(ShadowRuntimeSettings, m_enableLightCollisionCache) == 0x140, "ShadowRuntimeSettings.m_enableLightCollisionCache offset mismatch");
static_assert(offsetof(ShadowRuntimeSettings, m_onePassShadowOnlyResolve) == 0x141, "ShadowRuntimeSettings.m_onePassShadowOnlyResolve offset mismatch");
static_assert(offsetof(ShadowRuntimeSettings, m_indoorShadowDirty) == 0x142, "ShadowRuntimeSettings.m_indoorShadowDirty offset mismatch");
static_assert(offsetof(ShadowRuntimeSettings, m_CSMDepthValid) == 0x143, "ShadowRuntimeSettings.m_CSMDepthValid offset mismatch");
static_assert(offsetof(ShadowRuntimeSettings, m_cameraChangedVersion) == 0x144, "ShadowRuntimeSettings.m_cameraChangedVersion offset mismatch");
static_assert(offsetof(ShadowRuntimeSettings, m_rangeCut) == 0x148, "ShadowRuntimeSettings.m_rangeCut offset mismatch");
static_assert(offsetof(ShadowRuntimeSettings, m_lightRangeCut) == 0x14C, "ShadowRuntimeSettings.m_lightRangeCut offset mismatch");
static_assert(offsetof(ShadowRuntimeSettings, m_enableShadowVolumeCulling) == 0x150, "ShadowRuntimeSettings.m_enableShadowVolumeCulling offset mismatch");
static_assert(offsetof(ShadowRuntimeSettings, m_maxHeightDiff) == 0x154, "ShadowRuntimeSettings.m_maxHeightDiff offset mismatch");
static_assert(offsetof(ShadowRuntimeSettings, m_minPitchDegree) == 0x158, "ShadowRuntimeSettings.m_minPitchDegree offset mismatch");
static_assert(offsetof(ShadowRuntimeSettings, m_splitExtents) == 0x15C, "ShadowRuntimeSettings.m_splitExtents offset mismatch");
static_assert(offsetof(ShadowRuntimeSettings, m_bakedSettings) == 0x16C, "ShadowRuntimeSettings.m_bakedSettings offset mismatch");
static_assert(offsetof(ShadowRuntimeSettings, m_enableProbeBlend) == 0x17C, "ShadowRuntimeSettings.m_enableProbeBlend offset mismatch");
static_assert(offsetof(ShadowRuntimeSettings, m_selfShadowSettings) == 0x180, "ShadowRuntimeSettings.m_selfShadowSettings offset mismatch");
static_assert(offsetof(ShadowRuntimeSettings, m_enableShadow) == 0x18C, "ShadowRuntimeSettings.m_enableShadow offset mismatch");
static_assert(offsetof(ShadowRuntimeSettings, m_inDoor) == 0x18D, "ShadowRuntimeSettings.m_inDoor offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Rendering
