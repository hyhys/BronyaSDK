#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_CustomRP_903577/do/DownsampleType.h"
#include "unitysdk/types/RPG_CustomRP_903577/ed/EDeviceGPUType.h"
#include "unitysdk/types/RPG_CustomRP_903577/fl/FlagMask.h"
#include "unitysdk/types/RPG_CustomRP_903577/ge/GeometryShadowQuality.h"
#include "unitysdk/types/RPG_CustomRP_903577/pe/PerObjectShadowResolution.h"
#include "unitysdk/types/RPG_CustomRP_903577/qu/Quality.h"
#include "unitysdk/types/RPG_CustomRP_903577/sh/ShaderQuality.h"
#include "unitysdk/types/RPG_CustomRP_903577/sh/ShadowCascades.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ao/AOCSVersion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/de/DepthCopyFlag.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/sc/ScriptableObject.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/vs/VsmSettings.h"

#define RPG_CUSTOMRP_CRPGRAPHICSSETTINGSDATA_CTOR_OFFSET UNITYSDK_OFFSET(0x1EC10860)
#define RPG_CUSTOMRP_CRPGRAPHICSSETTINGSDATA_ENABLEVSM_OFFSET UNITYSDK_OFFSET(0x1EC106A0)
#define RPG_CUSTOMRP_CRPGRAPHICSSETTINGSDATA_GET_CROWDDENSITYQUALITY_OFFSET UNITYSDK_OFFSET(0x1EC106D0)
#define RPG_CUSTOMRP_CRPGRAPHICSSETTINGSDATA_SET_CROWDDENSITYQUALITY_OFFSET UNITYSDK_OFFSET(0x1EC106E0)
#define RPG_CUSTOMRP_CRPGRAPHICSSETTINGSDATA_GET_PEDESTRIANDENSITYQUALITY_OFFSET UNITYSDK_OFFSET(0x1EC10710)
#define RPG_CUSTOMRP_CRPGRAPHICSSETTINGSDATA_SET_PEDESTRIANDENSITYQUALITY_OFFSET UNITYSDK_OFFSET(0x1EC10720)
#define RPG_CUSTOMRP_CRPGRAPHICSSETTINGSDATA_GET_AUDIENCEDENSITYQUALITY_OFFSET UNITYSDK_OFFSET(0x1EC10750)
#define RPG_CUSTOMRP_CRPGRAPHICSSETTINGSDATA_SET_AUDIENCEDENSITYQUALITY_OFFSET UNITYSDK_OFFSET(0x1EC10760)
#define RPG_CUSTOMRP_CRPGRAPHICSSETTINGSDATA_GET_CURRENTPLATFORMCONFIG_OFFSET UNITYSDK_OFFSET(0x1EC10790)

namespace RPG::CustomRP {
namespace offsets {
struct CRPGraphicsSettingsData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39245u;
    static constexpr ::std::size_t kSize = 0x2A0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DeviceGPUType = 0x18u;
    static constexpr ::std::size_t kField_EnableHDR = 0x1Cu;
    static constexpr ::std::size_t kField_RenderScale = 0x20u;
    static constexpr ::std::size_t kField_MaxRenderScale = 0x24u;
    static constexpr ::std::size_t kField_CaptureScale = 0x28u;
    static constexpr ::std::size_t kField_PPBlitThresthold = 0x2Cu;
    static constexpr ::std::size_t kField_DynamicResolution = 0x30u;
    static constexpr ::std::size_t kField_PostProcess = 0x38u;
    static constexpr ::std::size_t kField_AstraFXSetting = 0x40u;
    static constexpr ::std::size_t kField_LocalLight = 0x48u;
    static constexpr ::std::size_t kField_AOQuality = 0x50u;
    static constexpr ::std::size_t kField_AOUseComputeShader = 0x54u;
    static constexpr ::std::size_t kField_AOComputeShaderVersion = 0x58u;
    static constexpr ::std::size_t kField_EnableAsyncCompute = 0x5Cu;
    static constexpr ::std::size_t kField_EnableCapsuleAO = 0x5Du;
    static constexpr ::std::size_t kField_EnableHiZOC = 0x5Eu;
    static constexpr ::std::size_t kField_HiZUseCS = 0x5Fu;
    static constexpr ::std::size_t kField_MotionVectorDistance = 0x60u;
    static constexpr ::std::size_t kField_OutlineDistance = 0x64u;
    static constexpr ::std::size_t kField_OutlineMinScreenSize = 0x68u;
    static constexpr ::std::size_t kField_OutlineCullUseScreenSize = 0x6Cu;
    static constexpr ::std::size_t kField_EyeHairDistance = 0x70u;
    static constexpr ::std::size_t kField_DecalDistance = 0x74u;
    static constexpr ::std::size_t kField_DecalMinScreenSize = 0x78u;
    static constexpr ::std::size_t kField_DecalCullUseScreenSize = 0x7Cu;
    static constexpr ::std::size_t kField_EnableAmbientTex = 0x7Du;
    static constexpr ::std::size_t kField_EnableHalfAmbientRT = 0x7Eu;
    static constexpr ::std::size_t kField_PrelightingUseDepthCopy = 0x7Fu;
    static constexpr ::std::size_t kField_HalfEnvSize = 0x80u;
    static constexpr ::std::size_t kField_OutlineMotionVector = 0x81u;
    static constexpr ::std::size_t kField_ForwardDepthCopyFlag = 0x84u;
    static constexpr ::std::size_t kField_EnableCustomBackground = 0x88u;
    static constexpr ::std::size_t kField_EnablePlayerFastQuit = 0x89u;
    static constexpr ::std::size_t kField_DisableUIAtlas = 0x8Au;
    static constexpr ::std::size_t kField_minInstanceCountAsyncFill = 0x8Cu;
    static constexpr ::std::size_t kField_PlaneReflectionScale = 0x90u;
    static constexpr ::std::size_t kField_RTDownsampling = 0x94u;
    static constexpr ::std::size_t kField_RTXQuality = 0x98u;
    static constexpr ::std::size_t kField_EnableARMDepthFetchForSoftParticles = 0x9Cu;
    static constexpr ::std::size_t kField_EnableRenderPassSplitInMaliVulkanFollowQuality = 0x9Du;
    static constexpr ::std::size_t kField_DisableMaliWorkaroundWarning = 0x9Eu;
    static constexpr ::std::size_t kField_BlitUseQuadExclusiveInVulkan = 0x9Fu;
    static constexpr ::std::size_t kField_DisableInstancedItemGraphicsJob = 0xA0u;
    static constexpr ::std::size_t kField_EnableInstancedItemCullOnePass = 0xA1u;
    static constexpr ::std::size_t kField_RemoveIRIHizCloseFunc = 0xA2u;
    static constexpr ::std::size_t kField_EnableComputeSkinningBatch = 0xA3u;
    static constexpr ::std::size_t kField_EnableRemoveEmptyIndirectDrawUseOC = 0xA4u;
    static constexpr ::std::size_t kField_TrimVkScratchBuffer = 0xA5u;
    static constexpr ::std::size_t kField_EnableVKBarrierOpt = 0xA6u;
    static constexpr ::std::size_t kField_GlobalEnableShadow = 0xA7u;
    static constexpr ::std::size_t kField_inDoor = 0xA8u;
    static constexpr ::std::size_t kField_CSMBlend = 0xA9u;
    static constexpr ::std::size_t kField_EnableLocalLightShadowCache = 0xAAu;
    static constexpr ::std::size_t kField_CSMBlendRange = 0xACu;
    static constexpr ::std::size_t kField_supportsMainLightShadows = 0xB0u;
    static constexpr ::std::size_t kField_MainLightShadowResolution = 0xB4u;
    static constexpr ::std::size_t kField_ShadowCascades = 0xB8u;
    static constexpr ::std::size_t kField_Cascade2Split = 0xBCu;
    static constexpr ::std::size_t kField_Cascade4Split = 0xC0u;
    static constexpr ::std::size_t kField_ShadowDepthBias = 0xCCu;
    static constexpr ::std::size_t kField_ShadowNormalBias = 0xD0u;
    static constexpr ::std::size_t kField_EnableSoftShadow = 0xD4u;
    static constexpr ::std::size_t kField_ShadowDistance = 0xD8u;
    static constexpr ::std::size_t kField_ShadowNearOffset = 0xDCu;
    static constexpr ::std::size_t kField_ObjectShadowDistance = 0xE0u;
    static constexpr ::std::size_t kField_MaxSceneHeightDiff = 0xE4u;
    static constexpr ::std::size_t kField_MinPosmLightPitchDegree = 0xE8u;
    static constexpr ::std::size_t kField_ShadowSettings = 0xF0u;
    static constexpr ::std::size_t kField_VsmSettings = 0xF8u;
    static constexpr ::std::size_t kField_OnVSMEnableChanged = 0x158u;
    static constexpr ::std::size_t kField_EnableCloudShadow = 0x160u;
    static constexpr ::std::size_t kField_EnablePOSMOverlay = 0x161u;
    static constexpr ::std::size_t kField_EnablePCSSInUI = 0x162u;
    static constexpr ::std::size_t kField_pcssSettings = 0x168u;
    static constexpr ::std::size_t kField_pcssSettingsPOSM = 0x170u;
    static constexpr ::std::size_t kField_EnableSelfShadow = 0x178u;
    static constexpr ::std::size_t kField_EnableFaceHairShadow = 0x179u;
    static constexpr ::std::size_t kField_SelfShadowCount = 0x17Cu;
    static constexpr ::std::size_t kField_SelfShadowResolution = 0x180u;
    static constexpr ::std::size_t kField_supportsAdditionalLightShadows = 0x184u;
    static constexpr ::std::size_t kField_LocalShadowOnlyLightCount = 0x188u;
    static constexpr ::std::size_t kField_LocalShadowOnlyResolution = 0x18Cu;
    static constexpr ::std::size_t kField_AdditionalShadowLightCount = 0x190u;
    static constexpr ::std::size_t kField_AdditionalShadowCacheCount = 0x194u;
    static constexpr ::std::size_t kField_AdditionalShadowResolution = 0x198u;
    static constexpr ::std::size_t kField_MinPerObjectShadowCacheCount = 0x19Cu;
    static constexpr ::std::size_t kField_MaxPerObjectShadowCount = 0x1A0u;
    static constexpr ::std::size_t kField_PerObjectShadowResolution = 0x1A4u;
    static constexpr ::std::size_t kField_MaxRealtimeShadowlightCount = 0x1A8u;
    static constexpr ::std::size_t kField_geometryShadowFadeRatio = 0x1ACu;
    static constexpr ::std::size_t kField_geometryShadowQuality = 0x1B0u;
    static constexpr ::std::size_t kField_ScreenSpaceDistortion = 0x1B4u;
    static constexpr ::std::size_t kField_ScreenSpaceDistortionBufferScale = 0x1B8u;
    static constexpr ::std::size_t kField_envShaderQuality = 0x1BCu;
    static constexpr ::std::size_t kField_LuxSceneGlass = 0x1C0u;
    static constexpr ::std::size_t kField_LuxSceneEmission = 0x1C1u;
    static constexpr ::std::size_t kField_CharForwardEmission = 0x1C2u;
    static constexpr ::std::size_t kField_CharAndroidLowQuality = 0x1C3u;
    static constexpr ::std::size_t kField_CharacterQuality = 0x1C4u;
    static constexpr ::std::size_t kField_HighQualityEffect = 0x1C8u;
    static constexpr ::std::size_t kField_EnableLinearFog = 0x1C9u;
    static constexpr ::std::size_t kField_EnableHeightFog = 0x1CAu;
    static constexpr ::std::size_t kField_EnableEmotionEyeBlink = 0x1CBu;
    static constexpr ::std::size_t kField_OnCrowdQualityChange = 0x1D0u;
    static constexpr ::std::size_t kField__crowdDensityQuality = 0x1D8u;
    static constexpr ::std::size_t kField_OnPedestianQualityChange = 0x1E0u;
    static constexpr ::std::size_t kField__pedestrianDensityQuality = 0x1E8u;
    static constexpr ::std::size_t kField_OnAudienceQualityChange = 0x1F0u;
    static constexpr ::std::size_t kField__audienceDensityQuality = 0x1F8u;
    static constexpr ::std::size_t kField_SkipFrameDelay = 0x1FCu;
    static constexpr ::std::size_t kField_reflectionSettings = 0x200u;
    static constexpr ::std::size_t kField_waterSettings = 0x208u;
    static constexpr ::std::size_t kField_screenColorCopySettings = 0x210u;
    static constexpr ::std::size_t kField_transparentSetting = 0x218u;
    static constexpr ::std::size_t kField_volumetricCloudSettings = 0x220u;
    static constexpr ::std::size_t kField_volumetricFogSettings = 0x228u;
    static constexpr ::std::size_t kField_volumetricCloudSphereSettings = 0x230u;
    static constexpr ::std::size_t kField_volumetricLightSettings = 0x238u;
    static constexpr ::std::size_t kField_globalSDFSettings = 0x240u;
    static constexpr ::std::size_t kField_grassSettings = 0x248u;
    static constexpr ::std::size_t kField_deformationSettings = 0x250u;
    static constexpr ::std::size_t kField_voxelIrradianceCacheSettings = 0x258u;
    static constexpr ::std::size_t kField_adaptiveTessellationSettings = 0x260u;
    static constexpr ::std::size_t kField_dlssSettings = 0x268u;
    static constexpr ::std::size_t kField_enableMetalVrr = 0x270u;
    static constexpr ::std::size_t kField_particleTrailSmoothness = 0x274u;
    static constexpr ::std::size_t kField_iosConfig = 0x278u;
    static constexpr ::std::size_t kField_androidConfig = 0x280u;
    static constexpr ::std::size_t kField_ps5Config = 0x288u;
    static constexpr ::std::size_t kField_pcConfig = 0x290u;
    static constexpr ::std::size_t kField_m_FeatureFlag = 0x298u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EC10860u;
    static constexpr ::std::uintptr_t kRva_EnableVSM = 0x1EC106A0u;
    static constexpr ::std::uintptr_t kRva_get_CrowdDensityQuality = 0x1EC106D0u;
    static constexpr ::std::uintptr_t kRva_set_CrowdDensityQuality = 0x1EC106E0u;
    static constexpr ::std::uintptr_t kRva_get_PedestrianDensityQuality = 0x1EC10710u;
    static constexpr ::std::uintptr_t kRva_set_PedestrianDensityQuality = 0x1EC10720u;
    static constexpr ::std::uintptr_t kRva_get_AudienceDensityQuality = 0x1EC10750u;
    static constexpr ::std::uintptr_t kRva_set_AudienceDensityQuality = 0x1EC10760u;
    static constexpr ::std::uintptr_t kRva_get_CurrentPlatformConfig = 0x1EC10790u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CRPGraphicsSettingsData_TypeDefinitionIndex = 39245u;
#pragma pack(push, 1)
class CRPGraphicsSettingsData : public ::UnityEngine::ScriptableObject {
public:
    using CRPPostProcessSettings = ::RPG::CustomRP::CRPGraphicsSettingsData__CRPPostProcessSettings;
    using AstraFXSettingData = ::RPG::CustomRP::CRPGraphicsSettingsData__AstraFXSettingData;
    using LocalLightLOD = ::RPG::CustomRP::CRPGraphicsSettingsData__LocalLightLOD;
    using LocalLightSettings = ::RPG::CustomRP::CRPGraphicsSettingsData__LocalLightSettings;
    using ClusterLightingSettings = ::RPG::CustomRP::CRPGraphicsSettingsData__ClusterLightingSettings;
    using DynamicResolutionSettings = ::RPG::CustomRP::CRPGraphicsSettingsData__DynamicResolutionSettings;
    using RPDebugSettings = ::RPG::CustomRP::CRPGraphicsSettingsData__RPDebugSettings;
    using VolumetricCloudSettings = ::RPG::CustomRP::CRPGraphicsSettingsData__VolumetricCloudSettings;
    using VolumetricFogSettings = ::RPG::CustomRP::CRPGraphicsSettingsData__VolumetricFogSettings;
    using VolumetricCloudSphereSettings = ::RPG::CustomRP::CRPGraphicsSettingsData__VolumetricCloudSphereSettings;
    using VolumetricLightSettings = ::RPG::CustomRP::CRPGraphicsSettingsData__VolumetricLightSettings;
    using VoxelIrradianceCacheSettings = ::RPG::CustomRP::CRPGraphicsSettingsData__VoxelIrradianceCacheSettings;
    using AdaptiveTessellationSettings = ::RPG::CustomRP::CRPGraphicsSettingsData__AdaptiveTessellationSettings;
    using PcssSettings = ::RPG::CustomRP::CRPGraphicsSettingsData__PcssSettings;
    using GlobalSDFSettings = ::RPG::CustomRP::CRPGraphicsSettingsData__GlobalSDFSettings;
    using GrassSettingCollection = ::RPG::CustomRP::CRPGraphicsSettingsData__GrassSettingCollection;
    using DeformationSettingCollection = ::RPG::CustomRP::CRPGraphicsSettingsData__DeformationSettingCollection;
    using DLSSSettings = ::RPG::CustomRP::CRPGraphicsSettingsData__DLSSSettings;
    ::RPG::CustomRP::EDeviceGPUType DeviceGPUType; // 0x18
    ::System::Boolean EnableHDR; // 0x1C
    ::std::uint8_t _pad_0x1D[0x3];
    ::System::Single RenderScale; // 0x20
    ::System::Single MaxRenderScale; // 0x24
    ::System::Single CaptureScale; // 0x28
    ::System::Single PPBlitThresthold; // 0x2C
    ::RPG::CustomRP::CRPGraphicsSettingsData__DynamicResolutionSettings* DynamicResolution; // 0x30
    ::RPG::CustomRP::CRPGraphicsSettingsData__CRPPostProcessSettings* PostProcess; // 0x38
    ::RPG::CustomRP::CRPGraphicsSettingsData__AstraFXSettingData* AstraFXSetting; // 0x40
    ::RPG::CustomRP::CRPGraphicsSettingsData__LocalLightSettings* LocalLight; // 0x48
    ::RPG::CustomRP::Quality AOQuality; // 0x50
    ::System::Boolean AOUseComputeShader; // 0x54
    ::std::uint8_t _pad_0x55[0x3];
    ::UnityEngine::Rendering::AOCSVersion AOComputeShaderVersion; // 0x58
    ::System::Boolean EnableAsyncCompute; // 0x5C
    ::System::Boolean EnableCapsuleAO; // 0x5D
    ::System::Boolean EnableHiZOC; // 0x5E
    ::System::Boolean HiZUseCS; // 0x5F
    ::System::Single MotionVectorDistance; // 0x60
    ::System::Single OutlineDistance; // 0x64
    ::System::Single OutlineMinScreenSize; // 0x68
    ::System::Boolean OutlineCullUseScreenSize; // 0x6C
    ::std::uint8_t _pad_0x6D[0x3];
    ::System::Single EyeHairDistance; // 0x70
    ::System::Single DecalDistance; // 0x74
    ::System::Single DecalMinScreenSize; // 0x78
    ::System::Boolean DecalCullUseScreenSize; // 0x7C
    ::System::Boolean EnableAmbientTex; // 0x7D
    ::System::Boolean EnableHalfAmbientRT; // 0x7E
    ::System::Boolean PrelightingUseDepthCopy; // 0x7F
    ::System::Boolean HalfEnvSize; // 0x80
    ::System::Boolean OutlineMotionVector; // 0x81
    ::std::uint8_t _pad_0x82[0x2];
    ::UnityEngine::Rendering::DepthCopyFlag ForwardDepthCopyFlag; // 0x84
    ::System::Boolean EnableCustomBackground; // 0x88
    ::System::Boolean EnablePlayerFastQuit; // 0x89
    ::System::Boolean DisableUIAtlas; // 0x8A
    ::std::uint8_t _pad_0x8B[0x1];
    ::System::Int32 minInstanceCountAsyncFill; // 0x8C
    ::System::Single PlaneReflectionScale; // 0x90
    ::RPG::CustomRP::DownsampleType RTDownsampling; // 0x94
    ::RPG::CustomRP::Quality RTXQuality; // 0x98
    ::System::Boolean EnableARMDepthFetchForSoftParticles; // 0x9C
    ::System::Boolean EnableRenderPassSplitInMaliVulkanFollowQuality; // 0x9D
    ::System::Boolean DisableMaliWorkaroundWarning; // 0x9E
    ::System::Boolean BlitUseQuadExclusiveInVulkan; // 0x9F
    ::System::Boolean DisableInstancedItemGraphicsJob; // 0xA0
    ::System::Boolean EnableInstancedItemCullOnePass; // 0xA1
    ::System::Boolean RemoveIRIHizCloseFunc; // 0xA2
    ::System::Boolean EnableComputeSkinningBatch; // 0xA3
    ::System::Boolean EnableRemoveEmptyIndirectDrawUseOC; // 0xA4
    ::System::Boolean TrimVkScratchBuffer; // 0xA5
    ::System::Boolean EnableVKBarrierOpt; // 0xA6
    ::System::Boolean GlobalEnableShadow; // 0xA7
    ::System::Boolean inDoor; // 0xA8
    ::System::Boolean CSMBlend; // 0xA9
    ::System::Boolean EnableLocalLightShadowCache; // 0xAA
    ::std::uint8_t _pad_0xAB[0x1];
    ::System::Single CSMBlendRange; // 0xAC
    ::System::Boolean supportsMainLightShadows; // 0xB0
    ::std::uint8_t _pad_0xB1[0x3];
    ::System::Int32 MainLightShadowResolution; // 0xB4
    ::RPG::CustomRP::ShadowCascades ShadowCascades; // 0xB8
    ::System::Single Cascade2Split; // 0xBC
    ::UnityEngine::Vector3 Cascade4Split; // 0xC0
    ::System::Single ShadowDepthBias; // 0xCC
    ::System::Single ShadowNormalBias; // 0xD0
    ::System::Boolean EnableSoftShadow; // 0xD4
    ::std::uint8_t _pad_0xD5[0x3];
    ::System::Single ShadowDistance; // 0xD8
    ::System::Single ShadowNearOffset; // 0xDC
    ::System::Single ObjectShadowDistance; // 0xE0
    ::System::Single MaxSceneHeightDiff; // 0xE4
    ::System::Single MinPosmLightPitchDegree; // 0xE8
    ::std::uint8_t _pad_0xEC[0x4];
    ::RPG::CustomRP::ShadowSettings* ShadowSettings; // 0xF0
    ::UnityEngine::Rendering::VsmSettings VsmSettings; // 0xF8
    ::Il2CppObject* OnVSMEnableChanged; // 0x158
    ::System::Boolean EnableCloudShadow; // 0x160
    ::System::Boolean EnablePOSMOverlay; // 0x161
    ::System::Boolean EnablePCSSInUI; // 0x162
    ::std::uint8_t _pad_0x163[0x5];
    ::RPG::CustomRP::CRPGraphicsSettingsData__PcssSettings* pcssSettings; // 0x168
    ::RPG::CustomRP::CRPGraphicsSettingsData__PcssSettings* pcssSettingsPOSM; // 0x170
    ::System::Boolean EnableSelfShadow; // 0x178
    ::System::Boolean EnableFaceHairShadow; // 0x179
    ::std::uint8_t _pad_0x17A[0x2];
    ::System::Int32 SelfShadowCount; // 0x17C
    ::System::Int32 SelfShadowResolution; // 0x180
    ::System::Boolean supportsAdditionalLightShadows; // 0x184
    ::std::uint8_t _pad_0x185[0x3];
    ::System::Int32 LocalShadowOnlyLightCount; // 0x188
    ::System::Int32 LocalShadowOnlyResolution; // 0x18C
    ::System::Int32 AdditionalShadowLightCount; // 0x190
    ::System::Int32 AdditionalShadowCacheCount; // 0x194
    ::System::Int32 AdditionalShadowResolution; // 0x198
    ::System::Int32 MinPerObjectShadowCacheCount; // 0x19C
    ::System::Int32 MaxPerObjectShadowCount; // 0x1A0
    ::RPG::CustomRP::PerObjectShadowResolution PerObjectShadowResolution; // 0x1A4
    ::System::Int32 MaxRealtimeShadowlightCount; // 0x1A8
    ::System::Single geometryShadowFadeRatio; // 0x1AC
    ::RPG::CustomRP::GeometryShadowQuality geometryShadowQuality; // 0x1B0
    ::System::Boolean ScreenSpaceDistortion; // 0x1B4
    ::std::uint8_t _pad_0x1B5[0x3];
    ::System::Single ScreenSpaceDistortionBufferScale; // 0x1B8
    ::RPG::CustomRP::ShaderQuality envShaderQuality; // 0x1BC
    ::System::Boolean LuxSceneGlass; // 0x1C0
    ::System::Boolean LuxSceneEmission; // 0x1C1
    ::System::Boolean CharForwardEmission; // 0x1C2
    ::System::Boolean CharAndroidLowQuality; // 0x1C3
    ::RPG::CustomRP::Quality CharacterQuality; // 0x1C4
    ::System::Boolean HighQualityEffect; // 0x1C8
    ::System::Boolean EnableLinearFog; // 0x1C9
    ::System::Boolean EnableHeightFog; // 0x1CA
    ::System::Boolean EnableEmotionEyeBlink; // 0x1CB
    ::std::uint8_t _pad_0x1CC[0x4];
    ::System::Action* OnCrowdQualityChange; // 0x1D0
    ::RPG::CustomRP::Quality _crowdDensityQuality; // 0x1D8
    ::std::uint8_t _pad_0x1DC[0x4];
    ::System::Action* OnPedestianQualityChange; // 0x1E0
    ::RPG::CustomRP::Quality _pedestrianDensityQuality; // 0x1E8
    ::std::uint8_t _pad_0x1EC[0x4];
    ::System::Action* OnAudienceQualityChange; // 0x1F0
    ::RPG::CustomRP::Quality _audienceDensityQuality; // 0x1F8
    ::System::Int32 SkipFrameDelay; // 0x1FC
    ::RPG::CustomRP::ReflectionSetting* reflectionSettings; // 0x200
    ::RPG::CustomRP::WaterSettingsData* waterSettings; // 0x208
    ::RPG::CustomRP::ScreenColorCopySettingsData* screenColorCopySettings; // 0x210
    ::RPG::CustomRP::TransparentSetting* transparentSetting; // 0x218
    ::RPG::CustomRP::CRPGraphicsSettingsData__VolumetricCloudSettings* volumetricCloudSettings; // 0x220
    ::RPG::CustomRP::CRPGraphicsSettingsData__VolumetricFogSettings* volumetricFogSettings; // 0x228
    ::RPG::CustomRP::CRPGraphicsSettingsData__VolumetricCloudSphereSettings* volumetricCloudSphereSettings; // 0x230
    ::RPG::CustomRP::CRPGraphicsSettingsData__VolumetricLightSettings* volumetricLightSettings; // 0x238
    ::RPG::CustomRP::CRPGraphicsSettingsData__GlobalSDFSettings* globalSDFSettings; // 0x240
    ::RPG::CustomRP::CRPGraphicsSettingsData__GrassSettingCollection* grassSettings; // 0x248
    ::RPG::CustomRP::CRPGraphicsSettingsData__DeformationSettingCollection* deformationSettings; // 0x250
    ::RPG::CustomRP::CRPGraphicsSettingsData__VoxelIrradianceCacheSettings* voxelIrradianceCacheSettings; // 0x258
    ::RPG::CustomRP::CRPGraphicsSettingsData__AdaptiveTessellationSettings* adaptiveTessellationSettings; // 0x260
    ::RPG::CustomRP::CRPGraphicsSettingsData__DLSSSettings* dlssSettings; // 0x268
    ::System::Boolean enableMetalVrr; // 0x270
    ::std::uint8_t _pad_0x271[0x3];
    ::System::Int32 particleTrailSmoothness; // 0x274
    ::RPG::CustomRP::CRPGraphicsPlatformConfig* iosConfig; // 0x278
    ::RPG::CustomRP::CRPGraphicsPlatformConfig* androidConfig; // 0x280
    ::RPG::CustomRP::CRPGraphicsPlatformConfig* ps5Config; // 0x288
    ::RPG::CustomRP::CRPGraphicsPlatformConfig* pcConfig; // 0x290
    ::RPG::CustomRP::FlagMask m_FeatureFlag; // 0x298
    ::std::uint8_t _tail_pad_0x29C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EC10860u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CRPGRAPHICSSETTINGSDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CRPGRAPHICSSETTINGSDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EnableVSM = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_EnableVSM { static constexpr ::std::uintptr_t rva = 0x1EC106A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EnableVSM"; using Fn = Fn_EnableVSM; };
    ::System::Void EnableVSM(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CRPGRAPHICSSETTINGSDATA_ENABLEVSM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CRPGRAPHICSSETTINGSDATA_ENABLEVSM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CrowdDensityQuality = ::RPG::CustomRP::Quality (*)(void*, const ::MethodInfo*);
    struct Hook_get_CrowdDensityQuality { static constexpr ::std::uintptr_t rva = 0x1EC106D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CrowdDensityQuality"; using Fn = Fn_get_CrowdDensityQuality; };
    ::RPG::CustomRP::Quality get_CrowdDensityQuality(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CRPGRAPHICSSETTINGSDATA_GET_CROWDDENSITYQUALITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::CustomRP::Quality (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CRPGRAPHICSSETTINGSDATA_GET_CROWDDENSITYQUALITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CrowdDensityQuality = ::System::Void (*)(void*, ::RPG::CustomRP::Quality, const ::MethodInfo*);
    struct Hook_set_CrowdDensityQuality { static constexpr ::std::uintptr_t rva = 0x1EC106E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CrowdDensityQuality"; using Fn = Fn_set_CrowdDensityQuality; };
    ::System::Void set_CrowdDensityQuality(::RPG::CustomRP::Quality a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CRPGRAPHICSSETTINGSDATA_SET_CROWDDENSITYQUALITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::CustomRP::Quality, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CRPGRAPHICSSETTINGSDATA_SET_CROWDDENSITYQUALITY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PedestrianDensityQuality = ::RPG::CustomRP::Quality (*)(void*, const ::MethodInfo*);
    struct Hook_get_PedestrianDensityQuality { static constexpr ::std::uintptr_t rva = 0x1EC10710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PedestrianDensityQuality"; using Fn = Fn_get_PedestrianDensityQuality; };
    ::RPG::CustomRP::Quality get_PedestrianDensityQuality(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CRPGRAPHICSSETTINGSDATA_GET_PEDESTRIANDENSITYQUALITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::CustomRP::Quality (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CRPGRAPHICSSETTINGSDATA_GET_PEDESTRIANDENSITYQUALITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PedestrianDensityQuality = ::System::Void (*)(void*, ::RPG::CustomRP::Quality, const ::MethodInfo*);
    struct Hook_set_PedestrianDensityQuality { static constexpr ::std::uintptr_t rva = 0x1EC10720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PedestrianDensityQuality"; using Fn = Fn_set_PedestrianDensityQuality; };
    ::System::Void set_PedestrianDensityQuality(::RPG::CustomRP::Quality a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CRPGRAPHICSSETTINGSDATA_SET_PEDESTRIANDENSITYQUALITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::CustomRP::Quality, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CRPGRAPHICSSETTINGSDATA_SET_PEDESTRIANDENSITYQUALITY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AudienceDensityQuality = ::RPG::CustomRP::Quality (*)(void*, const ::MethodInfo*);
    struct Hook_get_AudienceDensityQuality { static constexpr ::std::uintptr_t rva = 0x1EC10750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AudienceDensityQuality"; using Fn = Fn_get_AudienceDensityQuality; };
    ::RPG::CustomRP::Quality get_AudienceDensityQuality(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CRPGRAPHICSSETTINGSDATA_GET_AUDIENCEDENSITYQUALITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::CustomRP::Quality (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CRPGRAPHICSSETTINGSDATA_GET_AUDIENCEDENSITYQUALITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AudienceDensityQuality = ::System::Void (*)(void*, ::RPG::CustomRP::Quality, const ::MethodInfo*);
    struct Hook_set_AudienceDensityQuality { static constexpr ::std::uintptr_t rva = 0x1EC10760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AudienceDensityQuality"; using Fn = Fn_set_AudienceDensityQuality; };
    ::System::Void set_AudienceDensityQuality(::RPG::CustomRP::Quality a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CRPGRAPHICSSETTINGSDATA_SET_AUDIENCEDENSITYQUALITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::CustomRP::Quality, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CRPGRAPHICSSETTINGSDATA_SET_AUDIENCEDENSITYQUALITY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CurrentPlatformConfig = ::RPG::CustomRP::CRPGraphicsPlatformConfig* (*)(const ::MethodInfo*);
    struct Hook_get_CurrentPlatformConfig { static constexpr ::std::uintptr_t rva = 0x1EC10790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurrentPlatformConfig"; using Fn = Fn_get_CurrentPlatformConfig; };
    static ::RPG::CustomRP::CRPGraphicsPlatformConfig* get_CurrentPlatformConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CRPGRAPHICSSETTINGSDATA_GET_CURRENTPLATFORMCONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::CustomRP::CRPGraphicsPlatformConfig* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CRPGRAPHICSSETTINGSDATA_GET_CURRENTPLATFORMCONFIG_OFFSET);
        return sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CRPGraphicsSettingsData) == 0x2A0, "CRPGraphicsSettingsData size mismatch");
static_assert(offsetof(CRPGraphicsSettingsData, DeviceGPUType) == 0x18, "CRPGraphicsSettingsData.DeviceGPUType offset mismatch");
static_assert(offsetof(CRPGraphicsSettingsData, EnableHDR) == 0x1C, "CRPGraphicsSettingsData.EnableHDR offset mismatch");
static_assert(offsetof(CRPGraphicsSettingsData, RenderScale) == 0x20, "CRPGraphicsSettingsData.RenderScale offset mismatch");
static_assert(offsetof(CRPGraphicsSettingsData, MaxRenderScale) == 0x24, "CRPGraphicsSettingsData.MaxRenderScale offset mismatch");
static_assert(offsetof(CRPGraphicsSettingsData, CaptureScale) == 0x28, "CRPGraphicsSettingsData.CaptureScale offset mismatch");
static_assert(offsetof(CRPGraphicsSettingsData, PPBlitThresthold) == 0x2C, "CRPGraphicsSettingsData.PPBlitThresthold offset mismatch");
static_assert(offsetof(CRPGraphicsSettingsData, DynamicResolution) == 0x30, "CRPGraphicsSettingsData.DynamicResolution offset mismatch");
static_assert(offsetof(CRPGraphicsSettingsData, PostProcess) == 0x38, "CRPGraphicsSettingsData.PostProcess offset mismatch");
static_assert(offsetof(CRPGraphicsSettingsData, AstraFXSetting) == 0x40, "CRPGraphicsSettingsData.AstraFXSetting offset mismatch");
static_assert(offsetof(CRPGraphicsSettingsData, LocalLight) == 0x48, "CRPGraphicsSettingsData.LocalLight offset mismatch");
static_assert(offsetof(CRPGraphicsSettingsData, AOQuality) == 0x50, "CRPGraphicsSettingsData.AOQuality offset mismatch");
static_assert(offsetof(CRPGraphicsSettingsData, AOUseComputeShader) == 0x54, "CRPGraphicsSettingsData.AOUseComputeShader offset mismatch");
static_assert(offsetof(CRPGraphicsSettingsData, AOComputeShaderVersion) == 0x58, "CRPGraphicsSettingsData.AOComputeShaderVersion offset mismatch");
static_assert(offsetof(CRPGraphicsSettingsData, EnableAsyncCompute) == 0x5C, "CRPGraphicsSettingsData.EnableAsyncCompute offset mismatch");
static_assert(offsetof(CRPGraphicsSettingsData, EnableCapsuleAO) == 0x5D, "CRPGraphicsSettingsData.EnableCapsuleAO offset mismatch");
static_assert(offsetof(CRPGraphicsSettingsData, EnableHiZOC) == 0x5E, "CRPGraphicsSettingsData.EnableHiZOC offset mismatch");
static_assert(offsetof(CRPGraphicsSettingsData, HiZUseCS) == 0x5F, "CRPGraphicsSettingsData.HiZUseCS offset mismatch");
static_assert(offsetof(CRPGraphicsSettingsData, MotionVectorDistance) == 0x60, "CRPGraphicsSettingsData.MotionVectorDistance offset mismatch");
static_assert(offsetof(CRPGraphicsSettingsData, OutlineDistance) == 0x64, "CRPGraphicsSettingsData.OutlineDistance offset mismatch");
static_assert(offsetof(CRPGraphicsSettingsData, OutlineMinScreenSize) == 0x68, "CRPGraphicsSettingsData.OutlineMinScreenSize offset mismatch");
static_assert(offsetof(CRPGraphicsSettingsData, OutlineCullUseScreenSize) == 0x6C, "CRPGraphicsSettingsData.OutlineCullUseScreenSize offset mismatch");
static_assert(offsetof(CRPGraphicsSettingsData, EyeHairDistance) == 0x70, "CRPGraphicsSettingsData.EyeHairDistance offset mismatch");
static_assert(offsetof(CRPGraphicsSettingsData, DecalDistance) == 0x74, "CRPGraphicsSettingsData.DecalDistance offset mismatch");
static_assert(offsetof(CRPGraphicsSettingsData, DecalMinScreenSize) == 0x78, "CRPGraphicsSettingsData.DecalMinScreenSize offset mismatch");
static_assert(offsetof(CRPGraphicsSettingsData, DecalCullUseScreenSize) == 0x7C, "CRPGraphicsSettingsData.DecalCullUseScreenSize offset mismatch");
static_assert(offsetof(CRPGraphicsSettingsData, EnableAmbientTex) == 0x7D, "CRPGraphicsSettingsData.EnableAmbientTex offset mismatch");
static_assert(offsetof(CRPGraphicsSettingsData, EnableHalfAmbientRT) == 0x7E, "CRPGraphicsSettingsData.EnableHalfAmbientRT offset mismatch");
static_assert(offsetof(CRPGraphicsSettingsData, PrelightingUseDepthCopy) == 0x7F, "CRPGraphicsSettingsData.PrelightingUseDepthCopy offset mismatch");
static_assert(offsetof(CRPGraphicsSettingsData, HalfEnvSize) == 0x80, "CRPGraphicsSettingsData.HalfEnvSize offset mismatch");
static_assert(offsetof(CRPGraphicsSettingsData, OutlineMotionVector) == 0x81, "CRPGraphicsSettingsData.OutlineMotionVector offset mismatch");
static_assert(offsetof(CRPGraphicsSettingsData, ForwardDepthCopyFlag) == 0x84, "CRPGraphicsSettingsData.ForwardDepthCopyFlag offset mismatch");
static_assert(offsetof(CRPGraphicsSettingsData, EnableCustomBackground) == 0x88, "CRPGraphicsSettingsData.EnableCustomBackground offset mismatch");
static_assert(offsetof(CRPGraphicsSettingsData, EnablePlayerFastQuit) == 0x89, "CRPGraphicsSettingsData.EnablePlayerFastQuit offset mismatch");
static_assert(offsetof(CRPGraphicsSettingsData, DisableUIAtlas) == 0x8A, "CRPGraphicsSettingsData.DisableUIAtlas offset mismatch");
static_assert(offsetof(CRPGraphicsSettingsData, minInstanceCountAsyncFill) == 0x8C, "CRPGraphicsSettingsData.minInstanceCountAsyncFill offset mismatch");
static_assert(offsetof(CRPGraphicsSettingsData, PlaneReflectionScale) == 0x90, "CRPGraphicsSettingsData.PlaneReflectionScale offset mismatch");
static_assert(offsetof(CRPGraphicsSettingsData, RTDownsampling) == 0x94, "CRPGraphicsSettingsData.RTDownsampling offset mismatch");
static_assert(offsetof(CRPGraphicsSettingsData, RTXQuality) == 0x98, "CRPGraphicsSettingsData.RTXQuality offset mismatch");
static_assert(offsetof(CRPGraphicsSettingsData, EnableARMDepthFetchForSoftParticles) == 0x9C, "CRPGraphicsSettingsData.EnableARMDepthFetchForSoftParticles offset mismatch");
static_assert(offsetof(CRPGraphicsSettingsData, EnableRenderPassSplitInMaliVulkanFollowQuality) == 0x9D, "CRPGraphicsSettingsData.EnableRenderPassSplitInMaliVulkanFollowQuality offset mismatch");
static_assert(offsetof(CRPGraphicsSettingsData, DisableMaliWorkaroundWarning) == 0x9E, "CRPGraphicsSettingsData.DisableMaliWorkaroundWarning offset mismatch");
static_assert(offsetof(CRPGraphicsSettingsData, BlitUseQuadExclusiveInVulkan) == 0x9F, "CRPGraphicsSettingsData.BlitUseQuadExclusiveInVulkan offset mismatch");
static_assert(offsetof(CRPGraphicsSettingsData, DisableInstancedItemGraphicsJob) == 0xA0, "CRPGraphicsSettingsData.DisableInstancedItemGraphicsJob offset mismatch");
static_assert(offsetof(CRPGraphicsSettingsData, EnableInstancedItemCullOnePass) == 0xA1, "CRPGraphicsSettingsData.EnableInstancedItemCullOnePass offset mismatch");
static_assert(offsetof(CRPGraphicsSettingsData, RemoveIRIHizCloseFunc) == 0xA2, "CRPGraphicsSettingsData.RemoveIRIHizCloseFunc offset mismatch");
static_assert(offsetof(CRPGraphicsSettingsData, EnableComputeSkinningBatch) == 0xA3, "CRPGraphicsSettingsData.EnableComputeSkinningBatch offset mismatch");
static_assert(offsetof(CRPGraphicsSettingsData, EnableRemoveEmptyIndirectDrawUseOC) == 0xA4, "CRPGraphicsSettingsData.EnableRemoveEmptyIndirectDrawUseOC offset mismatch");
static_assert(offsetof(CRPGraphicsSettingsData, TrimVkScratchBuffer) == 0xA5, "CRPGraphicsSettingsData.TrimVkScratchBuffer offset mismatch");
static_assert(offsetof(CRPGraphicsSettingsData, EnableVKBarrierOpt) == 0xA6, "CRPGraphicsSettingsData.EnableVKBarrierOpt offset mismatch");
static_assert(offsetof(CRPGraphicsSettingsData, GlobalEnableShadow) == 0xA7, "CRPGraphicsSettingsData.GlobalEnableShadow offset mismatch");
static_assert(offsetof(CRPGraphicsSettingsData, inDoor) == 0xA8, "CRPGraphicsSettingsData.inDoor offset mismatch");
static_assert(offsetof(CRPGraphicsSettingsData, CSMBlend) == 0xA9, "CRPGraphicsSettingsData.CSMBlend offset mismatch");
static_assert(offsetof(CRPGraphicsSettingsData, EnableLocalLightShadowCache) == 0xAA, "CRPGraphicsSettingsData.EnableLocalLightShadowCache offset mismatch");
static_assert(offsetof(CRPGraphicsSettingsData, CSMBlendRange) == 0xAC, "CRPGraphicsSettingsData.CSMBlendRange offset mismatch");
static_assert(offsetof(CRPGraphicsSettingsData, supportsMainLightShadows) == 0xB0, "CRPGraphicsSettingsData.supportsMainLightShadows offset mismatch");
static_assert(offsetof(CRPGraphicsSettingsData, MainLightShadowResolution) == 0xB4, "CRPGraphicsSettingsData.MainLightShadowResolution offset mismatch");
static_assert(offsetof(CRPGraphicsSettingsData, ShadowCascades) == 0xB8, "CRPGraphicsSettingsData.ShadowCascades offset mismatch");
static_assert(offsetof(CRPGraphicsSettingsData, Cascade2Split) == 0xBC, "CRPGraphicsSettingsData.Cascade2Split offset mismatch");
static_assert(offsetof(CRPGraphicsSettingsData, Cascade4Split) == 0xC0, "CRPGraphicsSettingsData.Cascade4Split offset mismatch");
static_assert(offsetof(CRPGraphicsSettingsData, ShadowDepthBias) == 0xCC, "CRPGraphicsSettingsData.ShadowDepthBias offset mismatch");
static_assert(offsetof(CRPGraphicsSettingsData, ShadowNormalBias) == 0xD0, "CRPGraphicsSettingsData.ShadowNormalBias offset mismatch");
static_assert(offsetof(CRPGraphicsSettingsData, EnableSoftShadow) == 0xD4, "CRPGraphicsSettingsData.EnableSoftShadow offset mismatch");
static_assert(offsetof(CRPGraphicsSettingsData, ShadowDistance) == 0xD8, "CRPGraphicsSettingsData.ShadowDistance offset mismatch");
static_assert(offsetof(CRPGraphicsSettingsData, ShadowNearOffset) == 0xDC, "CRPGraphicsSettingsData.ShadowNearOffset offset mismatch");
static_assert(offsetof(CRPGraphicsSettingsData, ObjectShadowDistance) == 0xE0, "CRPGraphicsSettingsData.ObjectShadowDistance offset mismatch");
static_assert(offsetof(CRPGraphicsSettingsData, MaxSceneHeightDiff) == 0xE4, "CRPGraphicsSettingsData.MaxSceneHeightDiff offset mismatch");
static_assert(offsetof(CRPGraphicsSettingsData, MinPosmLightPitchDegree) == 0xE8, "CRPGraphicsSettingsData.MinPosmLightPitchDegree offset mismatch");
static_assert(offsetof(CRPGraphicsSettingsData, ShadowSettings) == 0xF0, "CRPGraphicsSettingsData.ShadowSettings offset mismatch");
static_assert(offsetof(CRPGraphicsSettingsData, VsmSettings) == 0xF8, "CRPGraphicsSettingsData.VsmSettings offset mismatch");
static_assert(offsetof(CRPGraphicsSettingsData, OnVSMEnableChanged) == 0x158, "CRPGraphicsSettingsData.OnVSMEnableChanged offset mismatch");
static_assert(offsetof(CRPGraphicsSettingsData, EnableCloudShadow) == 0x160, "CRPGraphicsSettingsData.EnableCloudShadow offset mismatch");
static_assert(offsetof(CRPGraphicsSettingsData, EnablePOSMOverlay) == 0x161, "CRPGraphicsSettingsData.EnablePOSMOverlay offset mismatch");
static_assert(offsetof(CRPGraphicsSettingsData, EnablePCSSInUI) == 0x162, "CRPGraphicsSettingsData.EnablePCSSInUI offset mismatch");
static_assert(offsetof(CRPGraphicsSettingsData, pcssSettings) == 0x168, "CRPGraphicsSettingsData.pcssSettings offset mismatch");
static_assert(offsetof(CRPGraphicsSettingsData, pcssSettingsPOSM) == 0x170, "CRPGraphicsSettingsData.pcssSettingsPOSM offset mismatch");
static_assert(offsetof(CRPGraphicsSettingsData, EnableSelfShadow) == 0x178, "CRPGraphicsSettingsData.EnableSelfShadow offset mismatch");
static_assert(offsetof(CRPGraphicsSettingsData, EnableFaceHairShadow) == 0x179, "CRPGraphicsSettingsData.EnableFaceHairShadow offset mismatch");
static_assert(offsetof(CRPGraphicsSettingsData, SelfShadowCount) == 0x17C, "CRPGraphicsSettingsData.SelfShadowCount offset mismatch");
static_assert(offsetof(CRPGraphicsSettingsData, SelfShadowResolution) == 0x180, "CRPGraphicsSettingsData.SelfShadowResolution offset mismatch");
static_assert(offsetof(CRPGraphicsSettingsData, supportsAdditionalLightShadows) == 0x184, "CRPGraphicsSettingsData.supportsAdditionalLightShadows offset mismatch");
static_assert(offsetof(CRPGraphicsSettingsData, LocalShadowOnlyLightCount) == 0x188, "CRPGraphicsSettingsData.LocalShadowOnlyLightCount offset mismatch");
static_assert(offsetof(CRPGraphicsSettingsData, LocalShadowOnlyResolution) == 0x18C, "CRPGraphicsSettingsData.LocalShadowOnlyResolution offset mismatch");
static_assert(offsetof(CRPGraphicsSettingsData, AdditionalShadowLightCount) == 0x190, "CRPGraphicsSettingsData.AdditionalShadowLightCount offset mismatch");
static_assert(offsetof(CRPGraphicsSettingsData, AdditionalShadowCacheCount) == 0x194, "CRPGraphicsSettingsData.AdditionalShadowCacheCount offset mismatch");
static_assert(offsetof(CRPGraphicsSettingsData, AdditionalShadowResolution) == 0x198, "CRPGraphicsSettingsData.AdditionalShadowResolution offset mismatch");
static_assert(offsetof(CRPGraphicsSettingsData, MinPerObjectShadowCacheCount) == 0x19C, "CRPGraphicsSettingsData.MinPerObjectShadowCacheCount offset mismatch");
static_assert(offsetof(CRPGraphicsSettingsData, MaxPerObjectShadowCount) == 0x1A0, "CRPGraphicsSettingsData.MaxPerObjectShadowCount offset mismatch");
static_assert(offsetof(CRPGraphicsSettingsData, PerObjectShadowResolution) == 0x1A4, "CRPGraphicsSettingsData.PerObjectShadowResolution offset mismatch");
static_assert(offsetof(CRPGraphicsSettingsData, MaxRealtimeShadowlightCount) == 0x1A8, "CRPGraphicsSettingsData.MaxRealtimeShadowlightCount offset mismatch");
static_assert(offsetof(CRPGraphicsSettingsData, geometryShadowFadeRatio) == 0x1AC, "CRPGraphicsSettingsData.geometryShadowFadeRatio offset mismatch");
static_assert(offsetof(CRPGraphicsSettingsData, geometryShadowQuality) == 0x1B0, "CRPGraphicsSettingsData.geometryShadowQuality offset mismatch");
static_assert(offsetof(CRPGraphicsSettingsData, ScreenSpaceDistortion) == 0x1B4, "CRPGraphicsSettingsData.ScreenSpaceDistortion offset mismatch");
static_assert(offsetof(CRPGraphicsSettingsData, ScreenSpaceDistortionBufferScale) == 0x1B8, "CRPGraphicsSettingsData.ScreenSpaceDistortionBufferScale offset mismatch");
static_assert(offsetof(CRPGraphicsSettingsData, envShaderQuality) == 0x1BC, "CRPGraphicsSettingsData.envShaderQuality offset mismatch");
static_assert(offsetof(CRPGraphicsSettingsData, LuxSceneGlass) == 0x1C0, "CRPGraphicsSettingsData.LuxSceneGlass offset mismatch");
static_assert(offsetof(CRPGraphicsSettingsData, LuxSceneEmission) == 0x1C1, "CRPGraphicsSettingsData.LuxSceneEmission offset mismatch");
static_assert(offsetof(CRPGraphicsSettingsData, CharForwardEmission) == 0x1C2, "CRPGraphicsSettingsData.CharForwardEmission offset mismatch");
static_assert(offsetof(CRPGraphicsSettingsData, CharAndroidLowQuality) == 0x1C3, "CRPGraphicsSettingsData.CharAndroidLowQuality offset mismatch");
static_assert(offsetof(CRPGraphicsSettingsData, CharacterQuality) == 0x1C4, "CRPGraphicsSettingsData.CharacterQuality offset mismatch");
static_assert(offsetof(CRPGraphicsSettingsData, HighQualityEffect) == 0x1C8, "CRPGraphicsSettingsData.HighQualityEffect offset mismatch");
static_assert(offsetof(CRPGraphicsSettingsData, EnableLinearFog) == 0x1C9, "CRPGraphicsSettingsData.EnableLinearFog offset mismatch");
static_assert(offsetof(CRPGraphicsSettingsData, EnableHeightFog) == 0x1CA, "CRPGraphicsSettingsData.EnableHeightFog offset mismatch");
static_assert(offsetof(CRPGraphicsSettingsData, EnableEmotionEyeBlink) == 0x1CB, "CRPGraphicsSettingsData.EnableEmotionEyeBlink offset mismatch");
static_assert(offsetof(CRPGraphicsSettingsData, OnCrowdQualityChange) == 0x1D0, "CRPGraphicsSettingsData.OnCrowdQualityChange offset mismatch");
static_assert(offsetof(CRPGraphicsSettingsData, _crowdDensityQuality) == 0x1D8, "CRPGraphicsSettingsData._crowdDensityQuality offset mismatch");
static_assert(offsetof(CRPGraphicsSettingsData, OnPedestianQualityChange) == 0x1E0, "CRPGraphicsSettingsData.OnPedestianQualityChange offset mismatch");
static_assert(offsetof(CRPGraphicsSettingsData, _pedestrianDensityQuality) == 0x1E8, "CRPGraphicsSettingsData._pedestrianDensityQuality offset mismatch");
static_assert(offsetof(CRPGraphicsSettingsData, OnAudienceQualityChange) == 0x1F0, "CRPGraphicsSettingsData.OnAudienceQualityChange offset mismatch");
static_assert(offsetof(CRPGraphicsSettingsData, _audienceDensityQuality) == 0x1F8, "CRPGraphicsSettingsData._audienceDensityQuality offset mismatch");
static_assert(offsetof(CRPGraphicsSettingsData, SkipFrameDelay) == 0x1FC, "CRPGraphicsSettingsData.SkipFrameDelay offset mismatch");
static_assert(offsetof(CRPGraphicsSettingsData, reflectionSettings) == 0x200, "CRPGraphicsSettingsData.reflectionSettings offset mismatch");
static_assert(offsetof(CRPGraphicsSettingsData, waterSettings) == 0x208, "CRPGraphicsSettingsData.waterSettings offset mismatch");
static_assert(offsetof(CRPGraphicsSettingsData, screenColorCopySettings) == 0x210, "CRPGraphicsSettingsData.screenColorCopySettings offset mismatch");
static_assert(offsetof(CRPGraphicsSettingsData, transparentSetting) == 0x218, "CRPGraphicsSettingsData.transparentSetting offset mismatch");
static_assert(offsetof(CRPGraphicsSettingsData, volumetricCloudSettings) == 0x220, "CRPGraphicsSettingsData.volumetricCloudSettings offset mismatch");
static_assert(offsetof(CRPGraphicsSettingsData, volumetricFogSettings) == 0x228, "CRPGraphicsSettingsData.volumetricFogSettings offset mismatch");
static_assert(offsetof(CRPGraphicsSettingsData, volumetricCloudSphereSettings) == 0x230, "CRPGraphicsSettingsData.volumetricCloudSphereSettings offset mismatch");
static_assert(offsetof(CRPGraphicsSettingsData, volumetricLightSettings) == 0x238, "CRPGraphicsSettingsData.volumetricLightSettings offset mismatch");
static_assert(offsetof(CRPGraphicsSettingsData, globalSDFSettings) == 0x240, "CRPGraphicsSettingsData.globalSDFSettings offset mismatch");
static_assert(offsetof(CRPGraphicsSettingsData, grassSettings) == 0x248, "CRPGraphicsSettingsData.grassSettings offset mismatch");
static_assert(offsetof(CRPGraphicsSettingsData, deformationSettings) == 0x250, "CRPGraphicsSettingsData.deformationSettings offset mismatch");
static_assert(offsetof(CRPGraphicsSettingsData, voxelIrradianceCacheSettings) == 0x258, "CRPGraphicsSettingsData.voxelIrradianceCacheSettings offset mismatch");
static_assert(offsetof(CRPGraphicsSettingsData, adaptiveTessellationSettings) == 0x260, "CRPGraphicsSettingsData.adaptiveTessellationSettings offset mismatch");
static_assert(offsetof(CRPGraphicsSettingsData, dlssSettings) == 0x268, "CRPGraphicsSettingsData.dlssSettings offset mismatch");
static_assert(offsetof(CRPGraphicsSettingsData, enableMetalVrr) == 0x270, "CRPGraphicsSettingsData.enableMetalVrr offset mismatch");
static_assert(offsetof(CRPGraphicsSettingsData, particleTrailSmoothness) == 0x274, "CRPGraphicsSettingsData.particleTrailSmoothness offset mismatch");
static_assert(offsetof(CRPGraphicsSettingsData, iosConfig) == 0x278, "CRPGraphicsSettingsData.iosConfig offset mismatch");
static_assert(offsetof(CRPGraphicsSettingsData, androidConfig) == 0x280, "CRPGraphicsSettingsData.androidConfig offset mismatch");
static_assert(offsetof(CRPGraphicsSettingsData, ps5Config) == 0x288, "CRPGraphicsSettingsData.ps5Config offset mismatch");
static_assert(offsetof(CRPGraphicsSettingsData, pcConfig) == 0x290, "CRPGraphicsSettingsData.pcConfig offset mismatch");
static_assert(offsetof(CRPGraphicsSettingsData, m_FeatureFlag) == 0x298, "CRPGraphicsSettingsData.m_FeatureFlag offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::CustomRP
