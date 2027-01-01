#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ad/AdaptiveTessellationSettings.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/am/AmbientVolumneData.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ao/AOSetting.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/as/AstraFXSettings.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/cl/ClusterLightingSettings.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/Color.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/de/DepthCopyFlag.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/dl/DLSSData.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/gl/GlobalSDFSettings.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/gr/GraphicsFormat.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/li/LightLodConfig.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/of/OffScreenUISettings.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ss/SSGISettings.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ss/SSRSettings.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ta/TAASettings.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ui/UIBlurSettings.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector4.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/vo/VolumetricCloudSettings.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/vo/VolumetricCloudSphereSettings.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/vo/VolumetricFogSettings.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/vo/VolumetricLightSettings.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/vo/VoxelIrradianceCacheSettings.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/wa/WaterSettings.h"

namespace UnityEngine::Rendering {
namespace offsets {
struct CRPipelineAsset_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4871u;
    static constexpr ::std::size_t kSize = 0x648u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_RenderPathIndex = 0x0u;
    static constexpr ::std::size_t kField_HdrFormat = 0x4u;
    static constexpr ::std::size_t kField_HdrGBufferAFormat = 0x8u;
    static constexpr ::std::size_t kField_HdrGBufferBFormat = 0xCu;
    static constexpr ::std::size_t kField_HdrGBufferCFormat = 0x10u;
    static constexpr ::std::size_t kField_IndoorSceneLightColor = 0x14u;
    static constexpr ::std::size_t kField_CharacterDitherCounter = 0x24u;
    static constexpr ::std::size_t kField_EnvShaderQuality = 0x28u;
    static constexpr ::std::size_t kField_MaxLightCountForEngine = 0x2Cu;
    static constexpr ::std::size_t kField_MaxLightCountForScript = 0x30u;
    static constexpr ::std::size_t kField_LightTransFadeDuration = 0x34u;
    static constexpr ::std::size_t kField_GlobalUseAO = 0x38u;
    static constexpr ::std::size_t kField_IgnoreMainLightLimit = 0x3Cu;
    static constexpr ::std::size_t kField_DownsampleType = 0x40u;
    static constexpr ::std::size_t kField_LightLevel = 0x44u;
    static constexpr ::std::size_t kField_LightLevelV2 = 0x48u;
    static constexpr ::std::size_t kField_ProbeRenderMode = 0x4Cu;
    static constexpr ::std::size_t kField_GlobalProbeDistance = 0x50u;
    static constexpr ::std::size_t kField_ObjectLightAffectDist = 0x54u;
    static constexpr ::std::size_t kField_LightAffectID = 0x58u;
    static constexpr ::std::size_t kField_DisableLocalMainLight = 0x5Cu;
    static constexpr ::std::size_t kField_Lod0 = 0x60u;
    static constexpr ::std::size_t kField_LodFar = 0x6Cu;
    static constexpr ::std::size_t kField_Lod0ToFar = 0x78u;
    static constexpr ::std::size_t kField_LodCull = 0x84u;
    static constexpr ::std::size_t kField_MotionVectorsRLM = 0x90u;
    static constexpr ::std::size_t kField_ReflectorCasterRLM = 0x94u;
    static constexpr ::std::size_t kField_ReflectorRLM = 0x98u;
    static constexpr ::std::size_t kField_RefractorRLM = 0x9Cu;
    static constexpr ::std::size_t kField_SSRReflactorRLM = 0xA0u;
    static constexpr ::std::size_t kField_AddDepthRLM = 0xA4u;
    static constexpr ::std::size_t kField_PreDapthRLM = 0xA8u;
    static constexpr ::std::size_t kField_OpaquePreDapthRLM = 0xACu;
    static constexpr ::std::size_t kField_TransparentPreDapthRLM = 0xB0u;
    static constexpr ::std::size_t kField_AvatarEffectPropExRLM = 0xB4u;
    static constexpr ::std::size_t kField_OpaqueEnableRLM = 0xB8u;
    static constexpr ::std::size_t kField_PreDepthAlphaTestRLM = 0xBCu;
    static constexpr ::std::size_t kField_VCMeshMaskRLM = 0xC0u;
    static constexpr ::std::size_t kField_UILayer1 = 0xC4u;
    static constexpr ::std::size_t kField_UILayer2 = 0xC8u;
    static constexpr ::std::size_t kField_UILayer3 = 0xCCu;
    static constexpr ::std::size_t kField_DisableShadowDitherKeyword = 0xD0u;
    static constexpr ::std::size_t kField_OuterGlowEnable = 0xD4u;
    static constexpr ::std::size_t kField_OuterGlowColor = 0xD8u;
    static constexpr ::std::size_t kField_OuterGlowParams = 0xE8u;
    static constexpr ::std::size_t kField_MaxAspectRatio = 0xF8u;
    static constexpr ::std::size_t kField_MinAspectRatio = 0xFCu;
    static constexpr ::std::size_t kField_SphereMesh = 0x100u;
    static constexpr ::std::size_t kField_SpotMesh = 0x104u;
    static constexpr ::std::size_t kField_HalfSphereMesh = 0x108u;
    static constexpr ::std::size_t kField_DepthCopyMaterial = 0x10Cu;
    static constexpr ::std::size_t kField_DeferLightingMaterial = 0x110u;
    static constexpr ::std::size_t kField_StencilLightingMaterial = 0x114u;
    static constexpr ::std::size_t kField_AreaLightingMaterial = 0x118u;
    static constexpr ::std::size_t kField_BlitMaterial = 0x11Cu;
    static constexpr ::std::size_t kField_ShadowDepthMaterial = 0x120u;
    static constexpr ::std::size_t kField_ReflectionProbeMaterial = 0x124u;
    static constexpr ::std::size_t kField_AmbientTexMaterial = 0x128u;
    static constexpr ::std::size_t kField_SamplingMaterial = 0x12Cu;
    static constexpr ::std::size_t kField_CameraMVMaterial = 0x130u;
    static constexpr ::std::size_t kField_ObjectMVMaterial = 0x134u;
    static constexpr ::std::size_t kField_FrameBlendingMaterial = 0x138u;
    static constexpr ::std::size_t kField_TAAMaterial = 0x13Cu;
    static constexpr ::std::size_t kField_SMAAMaterial = 0x140u;
    static constexpr ::std::size_t kField_OuterGlowMaterial = 0x144u;
    static constexpr ::std::size_t kField_ScreenSpaceShadowMaskMaterial = 0x148u;
    static constexpr ::std::size_t kField_ScreenSpaceShadowMaskPCSSMaterial = 0x14Cu;
    static constexpr ::std::size_t kField_AOMaterial = 0x150u;
    static constexpr ::std::size_t kField_UIPostProcessMaterial = 0x154u;
    static constexpr ::std::size_t kField_ViewportMaskMaterial = 0x158u;
    static constexpr ::std::size_t kField_HiZMaterial = 0x15Cu;
    static constexpr ::std::size_t kField_PerObjectShadowProbeMaterial = 0x160u;
    static constexpr ::std::size_t kField_SSRMaterial = 0x164u;
    static constexpr ::std::size_t kField_VolumetricCloudMaterial = 0x168u;
    static constexpr ::std::size_t kField_VolumetricCloudSphereCombineMaterial = 0x16Cu;
    static constexpr ::std::size_t kField_FluidForceSourceRenderMaterial = 0x170u;
    static constexpr ::std::size_t kField_ClearBackgroundDepthMaterial = 0x174u;
    static constexpr ::std::size_t kField_VolumetricLightMaterial = 0x178u;
    static constexpr ::std::size_t kField_VolumetricFogShadowLightingMaterial = 0x17Cu;
    static constexpr ::std::size_t kField_VolumetricFogCS = 0x180u;
    static constexpr ::std::size_t kField_SSAOCS = 0x184u;
    static constexpr ::std::size_t kField_LightCullingCS = 0x188u;
    static constexpr ::std::size_t kField_GrassGPUDrivenCS = 0x18Cu;
    static constexpr ::std::size_t kField_DeformationMaterial = 0x190u;
    static constexpr ::std::size_t kField_DeformationCS = 0x194u;
    static constexpr ::std::size_t kField_FluidSimulation2DCS = 0x198u;
    static constexpr ::std::size_t kField_AdaptiveTessellationCS = 0x19Cu;
    static constexpr ::std::size_t kField_ShadowmapCompressCS = 0x1A0u;
    static constexpr ::std::size_t kField_ShadowmapDecompressCS = 0x1A4u;
    static constexpr ::std::size_t kField_ShadowmapDecompressPS = 0x1A8u;
    static constexpr ::std::size_t kField_ShadowFilterCS = 0x1ACu;
    static constexpr ::std::size_t kField_HiZCS = 0x1B0u;
    static constexpr ::std::size_t kField_DecalMaterial = 0x1B4u;
    static constexpr ::std::size_t kField_FrameCapturePPCS = 0x1B8u;
    static constexpr ::std::size_t kField_InstancedItemCullCS = 0x1BCu;
    static constexpr ::std::size_t kField_InstancedItemCullClusterCS = 0x1C0u;
    static constexpr ::std::size_t kField_FogEmissionBakeVolumeInjectMaterial = 0x1C4u;
    static constexpr ::std::size_t kField_GlobalSDFUpdateCS = 0x1C8u;
    static constexpr ::std::size_t kField_IrradianceCacheMaterial = 0x1CCu;
    static constexpr ::std::size_t kField_SSGIMaterial = 0x1D0u;
    static constexpr ::std::size_t kField_GPUSceneCS = 0x1D4u;
    static constexpr ::std::size_t kField_GPUSceneUpdateCS = 0x1D8u;
    static constexpr ::std::size_t kField_GeometryShadowMaterial = 0x1DCu;
    static constexpr ::std::size_t kField_OcclusionQueryMaterial = 0x1E0u;
    static constexpr ::std::size_t kField_SSGICS = 0x1E4u;
    static constexpr ::std::size_t kField_GPUParticlesManagementCS = 0x1E8u;
    static constexpr ::std::size_t kField_GPUParticlesSortingCS = 0x1ECu;
    static constexpr ::std::size_t kField_BatchAnimationCS = 0x1F0u;
    static constexpr ::std::size_t kField_SDFTraceEmitterUtilsCS = 0x1F4u;
    static constexpr ::std::size_t kField_SDFTraceSSRFilterCS = 0x1F8u;
    static constexpr ::std::size_t kField_SDFTraceBVHCS = 0x1FCu;
    static constexpr ::std::size_t kField_SDFTraceSDFTracingCS = 0x200u;
    static constexpr ::std::size_t kField_SDFTraceRelightingCS = 0x204u;
    static constexpr ::std::size_t kField_EnvWindZoneSimCS = 0x208u;
    static constexpr ::std::size_t kField_PipelineValidation = 0x20Cu;
    static constexpr ::std::size_t kField_AOJitterTex = 0x210u;
    static constexpr ::std::size_t kField_LtcTex1 = 0x214u;
    static constexpr ::std::size_t kField_LtcTex2 = 0x218u;
    static constexpr ::std::size_t kField_LtcTex3 = 0x21Cu;
    static constexpr ::std::size_t kField_DeformationNoiseTex = 0x220u;
    static constexpr ::std::size_t kField_SMAAAreaTexture = 0x224u;
    static constexpr ::std::size_t kField_SMAASearchTexture = 0x228u;
    static constexpr ::std::size_t kField_BlueNoiseTex3D = 0x22Cu;
    static constexpr ::std::size_t kField_zWritePropId = 0x230u;
    static constexpr ::std::size_t kField_hasDepthFetchPropId = 0x234u;
    static constexpr ::std::size_t kField_aoSetting = 0x238u;
    static constexpr ::std::size_t kField_taaSettings = 0x274u;
    static constexpr ::std::size_t kField_uiBlurSettings = 0x28Cu;
    static constexpr ::std::size_t kField_offScreenUISettings = 0x368u;
    static constexpr ::std::size_t kField_ssrSettings = 0x380u;
    static constexpr ::std::size_t kField_ssgiSettings = 0x3B4u;
    static constexpr ::std::size_t kField_waterSettings = 0x414u;
    static constexpr ::std::size_t kField_volumetricCloudSettings = 0x42Cu;
    static constexpr ::std::size_t kField_volumetricFogSettings = 0x444u;
    static constexpr ::std::size_t kField_volumetricCloudSphereSettings = 0x504u;
    static constexpr ::std::size_t kField_volumetricLightSettings = 0x518u;
    static constexpr ::std::size_t kField_globalSDFSettings = 0x528u;
    static constexpr ::std::size_t kField_ambientData = 0x534u;
    static constexpr ::std::size_t kField_clusterSettings = 0x5A4u;
    static constexpr ::std::size_t kField_voxelIrradianceCacheSettings = 0x5C4u;
    static constexpr ::std::size_t kField_adaptiveTessellationSettings = 0x5D4u;
    static constexpr ::std::size_t kField_astraFXSettings = 0x5E0u;
    static constexpr ::std::size_t kField_dlssData = 0x5E8u;
    static constexpr ::std::size_t kField_forwardDepthCopyFlag = 0x618u;
    static constexpr ::std::size_t kField_minInstanceCountAsyncFill = 0x61Cu;
    static constexpr ::std::size_t kField_geometryShadowFadeRatio = 0x620u;
    static constexpr ::std::size_t kField_geometryShadowQuality = 0x624u;
    static constexpr ::std::size_t kField_defaultSplitScreenStencilMask = 0x628u;
    static constexpr ::std::size_t kField_enableMetalVrr = 0x629u;
    static constexpr ::std::size_t kField_shouldSkipDrawWhenLoading = 0x62Au;
    static constexpr ::std::size_t kField_skipFrameDelay = 0x62Cu;
    static constexpr ::std::size_t kField_particleTrailSmoothness = 0x630u;
    static constexpr ::std::size_t kField_m_Flag = 0x638u;
    static constexpr ::std::size_t kField_m_GPUDrivenFlag = 0x640u;
    static constexpr ::std::size_t kField_m_PlatformFlag = 0x644u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CRPipelineAsset_TypeDefinitionIndex = 4871u;
#pragma pack(push, 1)
struct CRPipelineAsset {
    ::System::Int32 RenderPathIndex; // 0x0
    ::UnityEngine::Experimental::Rendering::GraphicsFormat HdrFormat; // 0x4
    ::UnityEngine::Experimental::Rendering::GraphicsFormat HdrGBufferAFormat; // 0x8
    ::UnityEngine::Experimental::Rendering::GraphicsFormat HdrGBufferBFormat; // 0xC
    ::UnityEngine::Experimental::Rendering::GraphicsFormat HdrGBufferCFormat; // 0x10
    ::UnityEngine::Color IndoorSceneLightColor; // 0x14
    ::System::Int32 CharacterDitherCounter; // 0x24
    ::System::Int32 EnvShaderQuality; // 0x28
    ::System::Int32 MaxLightCountForEngine; // 0x2C
    ::System::Int32 MaxLightCountForScript; // 0x30
    ::System::Single LightTransFadeDuration; // 0x34
    ::System::Boolean GlobalUseAO; // 0x38
    ::std::uint8_t _pad_0x39[0x3];
    ::System::Single IgnoreMainLightLimit; // 0x3C
    ::System::Int32 DownsampleType; // 0x40
    ::System::Int32 LightLevel; // 0x44
    ::System::Int32 LightLevelV2; // 0x48
    ::System::Int32 ProbeRenderMode; // 0x4C
    ::System::Single GlobalProbeDistance; // 0x50
    ::System::Single ObjectLightAffectDist; // 0x54
    ::System::Int32 LightAffectID; // 0x58
    ::System::Int32 DisableLocalMainLight; // 0x5C
    ::UnityEngine::Rendering::LightLodConfig Lod0; // 0x60
    ::UnityEngine::Rendering::LightLodConfig LodFar; // 0x6C
    ::UnityEngine::Rendering::LightLodConfig Lod0ToFar; // 0x78
    ::UnityEngine::Rendering::LightLodConfig LodCull; // 0x84
    ::System::UInt32 MotionVectorsRLM; // 0x90
    ::System::UInt32 ReflectorCasterRLM; // 0x94
    ::System::UInt32 ReflectorRLM; // 0x98
    ::System::UInt32 RefractorRLM; // 0x9C
    ::System::UInt32 SSRReflactorRLM; // 0xA0
    ::System::UInt32 AddDepthRLM; // 0xA4
    ::System::UInt32 PreDapthRLM; // 0xA8
    ::System::UInt32 OpaquePreDapthRLM; // 0xAC
    ::System::UInt32 TransparentPreDapthRLM; // 0xB0
    ::System::UInt32 AvatarEffectPropExRLM; // 0xB4
    ::System::UInt32 OpaqueEnableRLM; // 0xB8
    ::System::UInt32 PreDepthAlphaTestRLM; // 0xBC
    ::System::UInt32 VCMeshMaskRLM; // 0xC0
    ::System::Int32 UILayer1; // 0xC4
    ::System::Int32 UILayer2; // 0xC8
    ::System::Int32 UILayer3; // 0xCC
    ::System::Int32 DisableShadowDitherKeyword; // 0xD0
    ::System::Boolean OuterGlowEnable; // 0xD4
    ::std::uint8_t _pad_0xD5[0x3];
    ::UnityEngine::Vector4 OuterGlowColor; // 0xD8
    ::UnityEngine::Vector4 OuterGlowParams; // 0xE8
    ::System::Single MaxAspectRatio; // 0xF8
    ::System::Single MinAspectRatio; // 0xFC
    ::System::Int32 SphereMesh; // 0x100
    ::System::Int32 SpotMesh; // 0x104
    ::System::Int32 HalfSphereMesh; // 0x108
    ::System::Int32 DepthCopyMaterial; // 0x10C
    ::System::Int32 DeferLightingMaterial; // 0x110
    ::System::Int32 StencilLightingMaterial; // 0x114
    ::System::Int32 AreaLightingMaterial; // 0x118
    ::System::Int32 BlitMaterial; // 0x11C
    ::System::Int32 ShadowDepthMaterial; // 0x120
    ::System::Int32 ReflectionProbeMaterial; // 0x124
    ::System::Int32 AmbientTexMaterial; // 0x128
    ::System::Int32 SamplingMaterial; // 0x12C
    ::System::Int32 CameraMVMaterial; // 0x130
    ::System::Int32 ObjectMVMaterial; // 0x134
    ::System::Int32 FrameBlendingMaterial; // 0x138
    ::System::Int32 TAAMaterial; // 0x13C
    ::System::Int32 SMAAMaterial; // 0x140
    ::System::Int32 OuterGlowMaterial; // 0x144
    ::System::Int32 ScreenSpaceShadowMaskMaterial; // 0x148
    ::System::Int32 ScreenSpaceShadowMaskPCSSMaterial; // 0x14C
    ::System::Int32 AOMaterial; // 0x150
    ::System::Int32 UIPostProcessMaterial; // 0x154
    ::System::Int32 ViewportMaskMaterial; // 0x158
    ::System::Int32 HiZMaterial; // 0x15C
    ::System::Int32 PerObjectShadowProbeMaterial; // 0x160
    ::System::Int32 SSRMaterial; // 0x164
    ::System::Int32 VolumetricCloudMaterial; // 0x168
    ::System::Int32 VolumetricCloudSphereCombineMaterial; // 0x16C
    ::System::Int32 FluidForceSourceRenderMaterial; // 0x170
    ::System::Int32 ClearBackgroundDepthMaterial; // 0x174
    ::System::Int32 VolumetricLightMaterial; // 0x178
    ::System::Int32 VolumetricFogShadowLightingMaterial; // 0x17C
    ::System::Int32 VolumetricFogCS; // 0x180
    ::System::Int32 SSAOCS; // 0x184
    ::System::Int32 LightCullingCS; // 0x188
    ::System::Int32 GrassGPUDrivenCS; // 0x18C
    ::System::Int32 DeformationMaterial; // 0x190
    ::System::Int32 DeformationCS; // 0x194
    ::System::Int32 FluidSimulation2DCS; // 0x198
    ::System::Int32 AdaptiveTessellationCS; // 0x19C
    ::System::Int32 ShadowmapCompressCS; // 0x1A0
    ::System::Int32 ShadowmapDecompressCS; // 0x1A4
    ::System::Int32 ShadowmapDecompressPS; // 0x1A8
    ::System::Int32 ShadowFilterCS; // 0x1AC
    ::System::Int32 HiZCS; // 0x1B0
    ::System::Int32 DecalMaterial; // 0x1B4
    ::System::Int32 FrameCapturePPCS; // 0x1B8
    ::System::Int32 InstancedItemCullCS; // 0x1BC
    ::System::Int32 InstancedItemCullClusterCS; // 0x1C0
    ::System::Int32 FogEmissionBakeVolumeInjectMaterial; // 0x1C4
    ::System::Int32 GlobalSDFUpdateCS; // 0x1C8
    ::System::Int32 IrradianceCacheMaterial; // 0x1CC
    ::System::Int32 SSGIMaterial; // 0x1D0
    ::System::Int32 GPUSceneCS; // 0x1D4
    ::System::Int32 GPUSceneUpdateCS; // 0x1D8
    ::System::Int32 GeometryShadowMaterial; // 0x1DC
    ::System::Int32 OcclusionQueryMaterial; // 0x1E0
    ::System::Int32 SSGICS; // 0x1E4
    ::System::Int32 GPUParticlesManagementCS; // 0x1E8
    ::System::Int32 GPUParticlesSortingCS; // 0x1EC
    ::System::Int32 BatchAnimationCS; // 0x1F0
    ::System::Int32 SDFTraceEmitterUtilsCS; // 0x1F4
    ::System::Int32 SDFTraceSSRFilterCS; // 0x1F8
    ::System::Int32 SDFTraceBVHCS; // 0x1FC
    ::System::Int32 SDFTraceSDFTracingCS; // 0x200
    ::System::Int32 SDFTraceRelightingCS; // 0x204
    ::System::Int32 EnvWindZoneSimCS; // 0x208
    ::System::Int32 PipelineValidation; // 0x20C
    ::System::Int32 AOJitterTex; // 0x210
    ::System::Int32 LtcTex1; // 0x214
    ::System::Int32 LtcTex2; // 0x218
    ::System::Int32 LtcTex3; // 0x21C
    ::System::Int32 DeformationNoiseTex; // 0x220
    ::System::Int32 SMAAAreaTexture; // 0x224
    ::System::Int32 SMAASearchTexture; // 0x228
    ::System::Int32 BlueNoiseTex3D; // 0x22C
    ::System::Int32 zWritePropId; // 0x230
    ::System::Int32 hasDepthFetchPropId; // 0x234
    ::UnityEngine::Rendering::AOSetting aoSetting; // 0x238
    ::UnityEngine::Rendering::TAASettings taaSettings; // 0x274
    ::UnityEngine::Rendering::UIBlurSettings uiBlurSettings; // 0x28C
    ::UnityEngine::Rendering::OffScreenUISettings offScreenUISettings; // 0x368
    ::UnityEngine::Rendering::SSRSettings ssrSettings; // 0x380
    ::UnityEngine::Rendering::SSGISettings ssgiSettings; // 0x3B4
    ::UnityEngine::Rendering::WaterSettings waterSettings; // 0x414
    ::UnityEngine::Rendering::VolumetricCloudSettings volumetricCloudSettings; // 0x42C
    ::UnityEngine::Rendering::VolumetricFogSettings volumetricFogSettings; // 0x444
    ::UnityEngine::Rendering::VolumetricCloudSphereSettings volumetricCloudSphereSettings; // 0x504
    ::UnityEngine::Rendering::VolumetricLightSettings volumetricLightSettings; // 0x518
    ::UnityEngine::Rendering::GlobalSDFSettings globalSDFSettings; // 0x528
    ::UnityEngine::Rendering::AmbientVolumneData ambientData; // 0x534
    ::UnityEngine::Rendering::ClusterLightingSettings clusterSettings; // 0x5A4
    ::UnityEngine::Rendering::VoxelIrradianceCacheSettings voxelIrradianceCacheSettings; // 0x5C4
    ::UnityEngine::Rendering::AdaptiveTessellationSettings adaptiveTessellationSettings; // 0x5D4
    ::UnityEngine::Rendering::AstraFXSettings astraFXSettings; // 0x5E0
    ::std::uint8_t _pad_0x5E2[0x6];
    ::UnityEngine::Rendering::DLSSData dlssData; // 0x5E8
    ::UnityEngine::Rendering::DepthCopyFlag forwardDepthCopyFlag; // 0x618
    ::System::Int32 minInstanceCountAsyncFill; // 0x61C
    ::System::Single geometryShadowFadeRatio; // 0x620
    ::System::Int32 geometryShadowQuality; // 0x624
    ::System::Byte defaultSplitScreenStencilMask; // 0x628
    ::System::Boolean enableMetalVrr; // 0x629
    ::System::Boolean shouldSkipDrawWhenLoading; // 0x62A
    ::std::uint8_t _pad_0x62B[0x1];
    ::System::Int32 skipFrameDelay; // 0x62C
    ::System::Int32 particleTrailSmoothness; // 0x630
    ::std::uint8_t _pad_0x634[0x4];
    ::System::UInt64 m_Flag; // 0x638
    ::System::UInt32 m_GPUDrivenFlag; // 0x640
    ::System::UInt32 m_PlatformFlag; // 0x644
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CRPipelineAsset) == 0x648, "CRPipelineAsset size mismatch");
static_assert(offsetof(CRPipelineAsset, RenderPathIndex) == 0x0, "CRPipelineAsset.RenderPathIndex offset mismatch");
static_assert(offsetof(CRPipelineAsset, HdrFormat) == 0x4, "CRPipelineAsset.HdrFormat offset mismatch");
static_assert(offsetof(CRPipelineAsset, HdrGBufferAFormat) == 0x8, "CRPipelineAsset.HdrGBufferAFormat offset mismatch");
static_assert(offsetof(CRPipelineAsset, HdrGBufferBFormat) == 0xC, "CRPipelineAsset.HdrGBufferBFormat offset mismatch");
static_assert(offsetof(CRPipelineAsset, HdrGBufferCFormat) == 0x10, "CRPipelineAsset.HdrGBufferCFormat offset mismatch");
static_assert(offsetof(CRPipelineAsset, IndoorSceneLightColor) == 0x14, "CRPipelineAsset.IndoorSceneLightColor offset mismatch");
static_assert(offsetof(CRPipelineAsset, CharacterDitherCounter) == 0x24, "CRPipelineAsset.CharacterDitherCounter offset mismatch");
static_assert(offsetof(CRPipelineAsset, EnvShaderQuality) == 0x28, "CRPipelineAsset.EnvShaderQuality offset mismatch");
static_assert(offsetof(CRPipelineAsset, MaxLightCountForEngine) == 0x2C, "CRPipelineAsset.MaxLightCountForEngine offset mismatch");
static_assert(offsetof(CRPipelineAsset, MaxLightCountForScript) == 0x30, "CRPipelineAsset.MaxLightCountForScript offset mismatch");
static_assert(offsetof(CRPipelineAsset, LightTransFadeDuration) == 0x34, "CRPipelineAsset.LightTransFadeDuration offset mismatch");
static_assert(offsetof(CRPipelineAsset, GlobalUseAO) == 0x38, "CRPipelineAsset.GlobalUseAO offset mismatch");
static_assert(offsetof(CRPipelineAsset, IgnoreMainLightLimit) == 0x3C, "CRPipelineAsset.IgnoreMainLightLimit offset mismatch");
static_assert(offsetof(CRPipelineAsset, DownsampleType) == 0x40, "CRPipelineAsset.DownsampleType offset mismatch");
static_assert(offsetof(CRPipelineAsset, LightLevel) == 0x44, "CRPipelineAsset.LightLevel offset mismatch");
static_assert(offsetof(CRPipelineAsset, LightLevelV2) == 0x48, "CRPipelineAsset.LightLevelV2 offset mismatch");
static_assert(offsetof(CRPipelineAsset, ProbeRenderMode) == 0x4C, "CRPipelineAsset.ProbeRenderMode offset mismatch");
static_assert(offsetof(CRPipelineAsset, GlobalProbeDistance) == 0x50, "CRPipelineAsset.GlobalProbeDistance offset mismatch");
static_assert(offsetof(CRPipelineAsset, ObjectLightAffectDist) == 0x54, "CRPipelineAsset.ObjectLightAffectDist offset mismatch");
static_assert(offsetof(CRPipelineAsset, LightAffectID) == 0x58, "CRPipelineAsset.LightAffectID offset mismatch");
static_assert(offsetof(CRPipelineAsset, DisableLocalMainLight) == 0x5C, "CRPipelineAsset.DisableLocalMainLight offset mismatch");
static_assert(offsetof(CRPipelineAsset, Lod0) == 0x60, "CRPipelineAsset.Lod0 offset mismatch");
static_assert(offsetof(CRPipelineAsset, LodFar) == 0x6C, "CRPipelineAsset.LodFar offset mismatch");
static_assert(offsetof(CRPipelineAsset, Lod0ToFar) == 0x78, "CRPipelineAsset.Lod0ToFar offset mismatch");
static_assert(offsetof(CRPipelineAsset, LodCull) == 0x84, "CRPipelineAsset.LodCull offset mismatch");
static_assert(offsetof(CRPipelineAsset, MotionVectorsRLM) == 0x90, "CRPipelineAsset.MotionVectorsRLM offset mismatch");
static_assert(offsetof(CRPipelineAsset, ReflectorCasterRLM) == 0x94, "CRPipelineAsset.ReflectorCasterRLM offset mismatch");
static_assert(offsetof(CRPipelineAsset, ReflectorRLM) == 0x98, "CRPipelineAsset.ReflectorRLM offset mismatch");
static_assert(offsetof(CRPipelineAsset, RefractorRLM) == 0x9C, "CRPipelineAsset.RefractorRLM offset mismatch");
static_assert(offsetof(CRPipelineAsset, SSRReflactorRLM) == 0xA0, "CRPipelineAsset.SSRReflactorRLM offset mismatch");
static_assert(offsetof(CRPipelineAsset, AddDepthRLM) == 0xA4, "CRPipelineAsset.AddDepthRLM offset mismatch");
static_assert(offsetof(CRPipelineAsset, PreDapthRLM) == 0xA8, "CRPipelineAsset.PreDapthRLM offset mismatch");
static_assert(offsetof(CRPipelineAsset, OpaquePreDapthRLM) == 0xAC, "CRPipelineAsset.OpaquePreDapthRLM offset mismatch");
static_assert(offsetof(CRPipelineAsset, TransparentPreDapthRLM) == 0xB0, "CRPipelineAsset.TransparentPreDapthRLM offset mismatch");
static_assert(offsetof(CRPipelineAsset, AvatarEffectPropExRLM) == 0xB4, "CRPipelineAsset.AvatarEffectPropExRLM offset mismatch");
static_assert(offsetof(CRPipelineAsset, OpaqueEnableRLM) == 0xB8, "CRPipelineAsset.OpaqueEnableRLM offset mismatch");
static_assert(offsetof(CRPipelineAsset, PreDepthAlphaTestRLM) == 0xBC, "CRPipelineAsset.PreDepthAlphaTestRLM offset mismatch");
static_assert(offsetof(CRPipelineAsset, VCMeshMaskRLM) == 0xC0, "CRPipelineAsset.VCMeshMaskRLM offset mismatch");
static_assert(offsetof(CRPipelineAsset, UILayer1) == 0xC4, "CRPipelineAsset.UILayer1 offset mismatch");
static_assert(offsetof(CRPipelineAsset, UILayer2) == 0xC8, "CRPipelineAsset.UILayer2 offset mismatch");
static_assert(offsetof(CRPipelineAsset, UILayer3) == 0xCC, "CRPipelineAsset.UILayer3 offset mismatch");
static_assert(offsetof(CRPipelineAsset, DisableShadowDitherKeyword) == 0xD0, "CRPipelineAsset.DisableShadowDitherKeyword offset mismatch");
static_assert(offsetof(CRPipelineAsset, OuterGlowEnable) == 0xD4, "CRPipelineAsset.OuterGlowEnable offset mismatch");
static_assert(offsetof(CRPipelineAsset, OuterGlowColor) == 0xD8, "CRPipelineAsset.OuterGlowColor offset mismatch");
static_assert(offsetof(CRPipelineAsset, OuterGlowParams) == 0xE8, "CRPipelineAsset.OuterGlowParams offset mismatch");
static_assert(offsetof(CRPipelineAsset, MaxAspectRatio) == 0xF8, "CRPipelineAsset.MaxAspectRatio offset mismatch");
static_assert(offsetof(CRPipelineAsset, MinAspectRatio) == 0xFC, "CRPipelineAsset.MinAspectRatio offset mismatch");
static_assert(offsetof(CRPipelineAsset, SphereMesh) == 0x100, "CRPipelineAsset.SphereMesh offset mismatch");
static_assert(offsetof(CRPipelineAsset, SpotMesh) == 0x104, "CRPipelineAsset.SpotMesh offset mismatch");
static_assert(offsetof(CRPipelineAsset, HalfSphereMesh) == 0x108, "CRPipelineAsset.HalfSphereMesh offset mismatch");
static_assert(offsetof(CRPipelineAsset, DepthCopyMaterial) == 0x10C, "CRPipelineAsset.DepthCopyMaterial offset mismatch");
static_assert(offsetof(CRPipelineAsset, DeferLightingMaterial) == 0x110, "CRPipelineAsset.DeferLightingMaterial offset mismatch");
static_assert(offsetof(CRPipelineAsset, StencilLightingMaterial) == 0x114, "CRPipelineAsset.StencilLightingMaterial offset mismatch");
static_assert(offsetof(CRPipelineAsset, AreaLightingMaterial) == 0x118, "CRPipelineAsset.AreaLightingMaterial offset mismatch");
static_assert(offsetof(CRPipelineAsset, BlitMaterial) == 0x11C, "CRPipelineAsset.BlitMaterial offset mismatch");
static_assert(offsetof(CRPipelineAsset, ShadowDepthMaterial) == 0x120, "CRPipelineAsset.ShadowDepthMaterial offset mismatch");
static_assert(offsetof(CRPipelineAsset, ReflectionProbeMaterial) == 0x124, "CRPipelineAsset.ReflectionProbeMaterial offset mismatch");
static_assert(offsetof(CRPipelineAsset, AmbientTexMaterial) == 0x128, "CRPipelineAsset.AmbientTexMaterial offset mismatch");
static_assert(offsetof(CRPipelineAsset, SamplingMaterial) == 0x12C, "CRPipelineAsset.SamplingMaterial offset mismatch");
static_assert(offsetof(CRPipelineAsset, CameraMVMaterial) == 0x130, "CRPipelineAsset.CameraMVMaterial offset mismatch");
static_assert(offsetof(CRPipelineAsset, ObjectMVMaterial) == 0x134, "CRPipelineAsset.ObjectMVMaterial offset mismatch");
static_assert(offsetof(CRPipelineAsset, FrameBlendingMaterial) == 0x138, "CRPipelineAsset.FrameBlendingMaterial offset mismatch");
static_assert(offsetof(CRPipelineAsset, TAAMaterial) == 0x13C, "CRPipelineAsset.TAAMaterial offset mismatch");
static_assert(offsetof(CRPipelineAsset, SMAAMaterial) == 0x140, "CRPipelineAsset.SMAAMaterial offset mismatch");
static_assert(offsetof(CRPipelineAsset, OuterGlowMaterial) == 0x144, "CRPipelineAsset.OuterGlowMaterial offset mismatch");
static_assert(offsetof(CRPipelineAsset, ScreenSpaceShadowMaskMaterial) == 0x148, "CRPipelineAsset.ScreenSpaceShadowMaskMaterial offset mismatch");
static_assert(offsetof(CRPipelineAsset, ScreenSpaceShadowMaskPCSSMaterial) == 0x14C, "CRPipelineAsset.ScreenSpaceShadowMaskPCSSMaterial offset mismatch");
static_assert(offsetof(CRPipelineAsset, AOMaterial) == 0x150, "CRPipelineAsset.AOMaterial offset mismatch");
static_assert(offsetof(CRPipelineAsset, UIPostProcessMaterial) == 0x154, "CRPipelineAsset.UIPostProcessMaterial offset mismatch");
static_assert(offsetof(CRPipelineAsset, ViewportMaskMaterial) == 0x158, "CRPipelineAsset.ViewportMaskMaterial offset mismatch");
static_assert(offsetof(CRPipelineAsset, HiZMaterial) == 0x15C, "CRPipelineAsset.HiZMaterial offset mismatch");
static_assert(offsetof(CRPipelineAsset, PerObjectShadowProbeMaterial) == 0x160, "CRPipelineAsset.PerObjectShadowProbeMaterial offset mismatch");
static_assert(offsetof(CRPipelineAsset, SSRMaterial) == 0x164, "CRPipelineAsset.SSRMaterial offset mismatch");
static_assert(offsetof(CRPipelineAsset, VolumetricCloudMaterial) == 0x168, "CRPipelineAsset.VolumetricCloudMaterial offset mismatch");
static_assert(offsetof(CRPipelineAsset, VolumetricCloudSphereCombineMaterial) == 0x16C, "CRPipelineAsset.VolumetricCloudSphereCombineMaterial offset mismatch");
static_assert(offsetof(CRPipelineAsset, FluidForceSourceRenderMaterial) == 0x170, "CRPipelineAsset.FluidForceSourceRenderMaterial offset mismatch");
static_assert(offsetof(CRPipelineAsset, ClearBackgroundDepthMaterial) == 0x174, "CRPipelineAsset.ClearBackgroundDepthMaterial offset mismatch");
static_assert(offsetof(CRPipelineAsset, VolumetricLightMaterial) == 0x178, "CRPipelineAsset.VolumetricLightMaterial offset mismatch");
static_assert(offsetof(CRPipelineAsset, VolumetricFogShadowLightingMaterial) == 0x17C, "CRPipelineAsset.VolumetricFogShadowLightingMaterial offset mismatch");
static_assert(offsetof(CRPipelineAsset, VolumetricFogCS) == 0x180, "CRPipelineAsset.VolumetricFogCS offset mismatch");
static_assert(offsetof(CRPipelineAsset, SSAOCS) == 0x184, "CRPipelineAsset.SSAOCS offset mismatch");
static_assert(offsetof(CRPipelineAsset, LightCullingCS) == 0x188, "CRPipelineAsset.LightCullingCS offset mismatch");
static_assert(offsetof(CRPipelineAsset, GrassGPUDrivenCS) == 0x18C, "CRPipelineAsset.GrassGPUDrivenCS offset mismatch");
static_assert(offsetof(CRPipelineAsset, DeformationMaterial) == 0x190, "CRPipelineAsset.DeformationMaterial offset mismatch");
static_assert(offsetof(CRPipelineAsset, DeformationCS) == 0x194, "CRPipelineAsset.DeformationCS offset mismatch");
static_assert(offsetof(CRPipelineAsset, FluidSimulation2DCS) == 0x198, "CRPipelineAsset.FluidSimulation2DCS offset mismatch");
static_assert(offsetof(CRPipelineAsset, AdaptiveTessellationCS) == 0x19C, "CRPipelineAsset.AdaptiveTessellationCS offset mismatch");
static_assert(offsetof(CRPipelineAsset, ShadowmapCompressCS) == 0x1A0, "CRPipelineAsset.ShadowmapCompressCS offset mismatch");
static_assert(offsetof(CRPipelineAsset, ShadowmapDecompressCS) == 0x1A4, "CRPipelineAsset.ShadowmapDecompressCS offset mismatch");
static_assert(offsetof(CRPipelineAsset, ShadowmapDecompressPS) == 0x1A8, "CRPipelineAsset.ShadowmapDecompressPS offset mismatch");
static_assert(offsetof(CRPipelineAsset, ShadowFilterCS) == 0x1AC, "CRPipelineAsset.ShadowFilterCS offset mismatch");
static_assert(offsetof(CRPipelineAsset, HiZCS) == 0x1B0, "CRPipelineAsset.HiZCS offset mismatch");
static_assert(offsetof(CRPipelineAsset, DecalMaterial) == 0x1B4, "CRPipelineAsset.DecalMaterial offset mismatch");
static_assert(offsetof(CRPipelineAsset, FrameCapturePPCS) == 0x1B8, "CRPipelineAsset.FrameCapturePPCS offset mismatch");
static_assert(offsetof(CRPipelineAsset, InstancedItemCullCS) == 0x1BC, "CRPipelineAsset.InstancedItemCullCS offset mismatch");
static_assert(offsetof(CRPipelineAsset, InstancedItemCullClusterCS) == 0x1C0, "CRPipelineAsset.InstancedItemCullClusterCS offset mismatch");
static_assert(offsetof(CRPipelineAsset, FogEmissionBakeVolumeInjectMaterial) == 0x1C4, "CRPipelineAsset.FogEmissionBakeVolumeInjectMaterial offset mismatch");
static_assert(offsetof(CRPipelineAsset, GlobalSDFUpdateCS) == 0x1C8, "CRPipelineAsset.GlobalSDFUpdateCS offset mismatch");
static_assert(offsetof(CRPipelineAsset, IrradianceCacheMaterial) == 0x1CC, "CRPipelineAsset.IrradianceCacheMaterial offset mismatch");
static_assert(offsetof(CRPipelineAsset, SSGIMaterial) == 0x1D0, "CRPipelineAsset.SSGIMaterial offset mismatch");
static_assert(offsetof(CRPipelineAsset, GPUSceneCS) == 0x1D4, "CRPipelineAsset.GPUSceneCS offset mismatch");
static_assert(offsetof(CRPipelineAsset, GPUSceneUpdateCS) == 0x1D8, "CRPipelineAsset.GPUSceneUpdateCS offset mismatch");
static_assert(offsetof(CRPipelineAsset, GeometryShadowMaterial) == 0x1DC, "CRPipelineAsset.GeometryShadowMaterial offset mismatch");
static_assert(offsetof(CRPipelineAsset, OcclusionQueryMaterial) == 0x1E0, "CRPipelineAsset.OcclusionQueryMaterial offset mismatch");
static_assert(offsetof(CRPipelineAsset, SSGICS) == 0x1E4, "CRPipelineAsset.SSGICS offset mismatch");
static_assert(offsetof(CRPipelineAsset, GPUParticlesManagementCS) == 0x1E8, "CRPipelineAsset.GPUParticlesManagementCS offset mismatch");
static_assert(offsetof(CRPipelineAsset, GPUParticlesSortingCS) == 0x1EC, "CRPipelineAsset.GPUParticlesSortingCS offset mismatch");
static_assert(offsetof(CRPipelineAsset, BatchAnimationCS) == 0x1F0, "CRPipelineAsset.BatchAnimationCS offset mismatch");
static_assert(offsetof(CRPipelineAsset, SDFTraceEmitterUtilsCS) == 0x1F4, "CRPipelineAsset.SDFTraceEmitterUtilsCS offset mismatch");
static_assert(offsetof(CRPipelineAsset, SDFTraceSSRFilterCS) == 0x1F8, "CRPipelineAsset.SDFTraceSSRFilterCS offset mismatch");
static_assert(offsetof(CRPipelineAsset, SDFTraceBVHCS) == 0x1FC, "CRPipelineAsset.SDFTraceBVHCS offset mismatch");
static_assert(offsetof(CRPipelineAsset, SDFTraceSDFTracingCS) == 0x200, "CRPipelineAsset.SDFTraceSDFTracingCS offset mismatch");
static_assert(offsetof(CRPipelineAsset, SDFTraceRelightingCS) == 0x204, "CRPipelineAsset.SDFTraceRelightingCS offset mismatch");
static_assert(offsetof(CRPipelineAsset, EnvWindZoneSimCS) == 0x208, "CRPipelineAsset.EnvWindZoneSimCS offset mismatch");
static_assert(offsetof(CRPipelineAsset, PipelineValidation) == 0x20C, "CRPipelineAsset.PipelineValidation offset mismatch");
static_assert(offsetof(CRPipelineAsset, AOJitterTex) == 0x210, "CRPipelineAsset.AOJitterTex offset mismatch");
static_assert(offsetof(CRPipelineAsset, LtcTex1) == 0x214, "CRPipelineAsset.LtcTex1 offset mismatch");
static_assert(offsetof(CRPipelineAsset, LtcTex2) == 0x218, "CRPipelineAsset.LtcTex2 offset mismatch");
static_assert(offsetof(CRPipelineAsset, LtcTex3) == 0x21C, "CRPipelineAsset.LtcTex3 offset mismatch");
static_assert(offsetof(CRPipelineAsset, DeformationNoiseTex) == 0x220, "CRPipelineAsset.DeformationNoiseTex offset mismatch");
static_assert(offsetof(CRPipelineAsset, SMAAAreaTexture) == 0x224, "CRPipelineAsset.SMAAAreaTexture offset mismatch");
static_assert(offsetof(CRPipelineAsset, SMAASearchTexture) == 0x228, "CRPipelineAsset.SMAASearchTexture offset mismatch");
static_assert(offsetof(CRPipelineAsset, BlueNoiseTex3D) == 0x22C, "CRPipelineAsset.BlueNoiseTex3D offset mismatch");
static_assert(offsetof(CRPipelineAsset, zWritePropId) == 0x230, "CRPipelineAsset.zWritePropId offset mismatch");
static_assert(offsetof(CRPipelineAsset, hasDepthFetchPropId) == 0x234, "CRPipelineAsset.hasDepthFetchPropId offset mismatch");
static_assert(offsetof(CRPipelineAsset, aoSetting) == 0x238, "CRPipelineAsset.aoSetting offset mismatch");
static_assert(offsetof(CRPipelineAsset, taaSettings) == 0x274, "CRPipelineAsset.taaSettings offset mismatch");
static_assert(offsetof(CRPipelineAsset, uiBlurSettings) == 0x28C, "CRPipelineAsset.uiBlurSettings offset mismatch");
static_assert(offsetof(CRPipelineAsset, offScreenUISettings) == 0x368, "CRPipelineAsset.offScreenUISettings offset mismatch");
static_assert(offsetof(CRPipelineAsset, ssrSettings) == 0x380, "CRPipelineAsset.ssrSettings offset mismatch");
static_assert(offsetof(CRPipelineAsset, ssgiSettings) == 0x3B4, "CRPipelineAsset.ssgiSettings offset mismatch");
static_assert(offsetof(CRPipelineAsset, waterSettings) == 0x414, "CRPipelineAsset.waterSettings offset mismatch");
static_assert(offsetof(CRPipelineAsset, volumetricCloudSettings) == 0x42C, "CRPipelineAsset.volumetricCloudSettings offset mismatch");
static_assert(offsetof(CRPipelineAsset, volumetricFogSettings) == 0x444, "CRPipelineAsset.volumetricFogSettings offset mismatch");
static_assert(offsetof(CRPipelineAsset, volumetricCloudSphereSettings) == 0x504, "CRPipelineAsset.volumetricCloudSphereSettings offset mismatch");
static_assert(offsetof(CRPipelineAsset, volumetricLightSettings) == 0x518, "CRPipelineAsset.volumetricLightSettings offset mismatch");
static_assert(offsetof(CRPipelineAsset, globalSDFSettings) == 0x528, "CRPipelineAsset.globalSDFSettings offset mismatch");
static_assert(offsetof(CRPipelineAsset, ambientData) == 0x534, "CRPipelineAsset.ambientData offset mismatch");
static_assert(offsetof(CRPipelineAsset, clusterSettings) == 0x5A4, "CRPipelineAsset.clusterSettings offset mismatch");
static_assert(offsetof(CRPipelineAsset, voxelIrradianceCacheSettings) == 0x5C4, "CRPipelineAsset.voxelIrradianceCacheSettings offset mismatch");
static_assert(offsetof(CRPipelineAsset, adaptiveTessellationSettings) == 0x5D4, "CRPipelineAsset.adaptiveTessellationSettings offset mismatch");
static_assert(offsetof(CRPipelineAsset, astraFXSettings) == 0x5E0, "CRPipelineAsset.astraFXSettings offset mismatch");
static_assert(offsetof(CRPipelineAsset, dlssData) == 0x5E8, "CRPipelineAsset.dlssData offset mismatch");
static_assert(offsetof(CRPipelineAsset, forwardDepthCopyFlag) == 0x618, "CRPipelineAsset.forwardDepthCopyFlag offset mismatch");
static_assert(offsetof(CRPipelineAsset, minInstanceCountAsyncFill) == 0x61C, "CRPipelineAsset.minInstanceCountAsyncFill offset mismatch");
static_assert(offsetof(CRPipelineAsset, geometryShadowFadeRatio) == 0x620, "CRPipelineAsset.geometryShadowFadeRatio offset mismatch");
static_assert(offsetof(CRPipelineAsset, geometryShadowQuality) == 0x624, "CRPipelineAsset.geometryShadowQuality offset mismatch");
static_assert(offsetof(CRPipelineAsset, defaultSplitScreenStencilMask) == 0x628, "CRPipelineAsset.defaultSplitScreenStencilMask offset mismatch");
static_assert(offsetof(CRPipelineAsset, enableMetalVrr) == 0x629, "CRPipelineAsset.enableMetalVrr offset mismatch");
static_assert(offsetof(CRPipelineAsset, shouldSkipDrawWhenLoading) == 0x62A, "CRPipelineAsset.shouldSkipDrawWhenLoading offset mismatch");
static_assert(offsetof(CRPipelineAsset, skipFrameDelay) == 0x62C, "CRPipelineAsset.skipFrameDelay offset mismatch");
static_assert(offsetof(CRPipelineAsset, particleTrailSmoothness) == 0x630, "CRPipelineAsset.particleTrailSmoothness offset mismatch");
static_assert(offsetof(CRPipelineAsset, m_Flag) == 0x638, "CRPipelineAsset.m_Flag offset mismatch");
static_assert(offsetof(CRPipelineAsset, m_GPUDrivenFlag) == 0x640, "CRPipelineAsset.m_GPUDrivenFlag offset mismatch");
static_assert(offsetof(CRPipelineAsset, m_PlatformFlag) == 0x644, "CRPipelineAsset.m_PlatformFlag offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Rendering
