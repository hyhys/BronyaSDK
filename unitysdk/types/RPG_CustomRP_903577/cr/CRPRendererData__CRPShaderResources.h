#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CUSTOMRP_CRPRENDERERDATA_CRPSHADERRESOURCES_CTOR_OFFSET UNITYSDK_OFFSET(0x1EC15A90)

namespace RPG::CustomRP {
namespace offsets {
struct CRPRendererData__CRPShaderResources_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39451u;
    static constexpr ::std::size_t kSize = 0x150u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_blitPS = 0x10u;
    static constexpr ::std::size_t kField_samplingPS = 0x18u;
    static constexpr ::std::size_t kField_HiZOCShader2 = 0x20u;
    static constexpr ::std::size_t kField_SSAOShader = 0x28u;
    static constexpr ::std::size_t kField_ReflectionProbeShader = 0x30u;
    static constexpr ::std::size_t kField_AmbientTexShader = 0x38u;
    static constexpr ::std::size_t kField_screenSpaceReflectionShader = 0x40u;
    static constexpr ::std::size_t kField_unlitShader = 0x48u;
    static constexpr ::std::size_t kField_lightingShader = 0x50u;
    static constexpr ::std::size_t kField_stencilLightingShader = 0x58u;
    static constexpr ::std::size_t kField_areaLightingShader = 0x60u;
    static constexpr ::std::size_t kField_depthCopyShader = 0x68u;
    static constexpr ::std::size_t kField_clearBackgroundDepth = 0x70u;
    static constexpr ::std::size_t kField_GLESDummyDepth = 0x78u;
    static constexpr ::std::size_t kField_uiDefaultShader = 0x80u;
    static constexpr ::std::size_t kField_EmptyDefaultShader = 0x88u;
    static constexpr ::std::size_t kField_cameraMotionVectorsShader = 0x90u;
    static constexpr ::std::size_t kField_objectMotionVectorsShader = 0x98u;
    static constexpr ::std::size_t kField_pipelineValidation = 0xA0u;
    static constexpr ::std::size_t kField_depthOnlyShader = 0xA8u;
    static constexpr ::std::size_t kField_customShadowShader = 0xB0u;
    static constexpr ::std::size_t kField_perObjectShadowProbeShader = 0xB8u;
    static constexpr ::std::size_t kField_customShadowPCSSShader = 0xC0u;
    static constexpr ::std::size_t kField_ShadowmapDeCompressPS = 0xC8u;
    static constexpr ::std::size_t kField_GeometryShadowShader = 0xD0u;
    static constexpr ::std::size_t kField_OcclusionQueryShader = 0xD8u;
    static constexpr ::std::size_t kField_VolumetricCloudShader = 0xE0u;
    static constexpr ::std::size_t kField_VolumetricCloudSphereCombineShader = 0xE8u;
    static constexpr ::std::size_t kField_VolumetricLightShader = 0xF0u;
    static constexpr ::std::size_t kField_VolumetricFogShadowLightingShader = 0xF8u;
    static constexpr ::std::size_t kField_FogEmissionBakeVolumeInjectShader = 0x100u;
    static constexpr ::std::size_t kField_frameBlendingShader = 0x108u;
    static constexpr ::std::size_t kField_viewportMaskShader = 0x110u;
    static constexpr ::std::size_t kField_OuterGlowShader = 0x118u;
    static constexpr ::std::size_t kField_ColorGradingMaskShader = 0x120u;
    static constexpr ::std::size_t kField_FluidForceSourceRenderShader = 0x128u;
    static constexpr ::std::size_t kField_DeformationShader = 0x130u;
    static constexpr ::std::size_t kField_InstancedDecalShader = 0x138u;
    static constexpr ::std::size_t kField_IrradianceCacheShader = 0x140u;
    static constexpr ::std::size_t kField_SSGIShader = 0x148u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EC15A90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CRPRendererData__CRPShaderResources_TypeDefinitionIndex = 39451u;
#pragma pack(push, 1)
class CRPRendererData__CRPShaderResources : public ::Il2CppObject {
public:
    ::UnityEngine::Shader* blitPS; // 0x10
    ::UnityEngine::Shader* samplingPS; // 0x18
    ::UnityEngine::Shader* HiZOCShader2; // 0x20
    ::UnityEngine::Shader* SSAOShader; // 0x28
    ::UnityEngine::Shader* ReflectionProbeShader; // 0x30
    ::UnityEngine::Shader* AmbientTexShader; // 0x38
    ::UnityEngine::Shader* screenSpaceReflectionShader; // 0x40
    ::UnityEngine::Shader* unlitShader; // 0x48
    ::UnityEngine::Shader* lightingShader; // 0x50
    ::UnityEngine::Shader* stencilLightingShader; // 0x58
    ::UnityEngine::Shader* areaLightingShader; // 0x60
    ::UnityEngine::Shader* depthCopyShader; // 0x68
    ::UnityEngine::Shader* clearBackgroundDepth; // 0x70
    ::UnityEngine::Shader* GLESDummyDepth; // 0x78
    ::UnityEngine::Shader* uiDefaultShader; // 0x80
    ::UnityEngine::Shader* EmptyDefaultShader; // 0x88
    ::UnityEngine::Shader* cameraMotionVectorsShader; // 0x90
    ::UnityEngine::Shader* objectMotionVectorsShader; // 0x98
    ::UnityEngine::Shader* pipelineValidation; // 0xA0
    ::UnityEngine::Shader* depthOnlyShader; // 0xA8
    ::UnityEngine::Shader* customShadowShader; // 0xB0
    ::UnityEngine::Shader* perObjectShadowProbeShader; // 0xB8
    ::UnityEngine::Shader* customShadowPCSSShader; // 0xC0
    ::UnityEngine::Shader* ShadowmapDeCompressPS; // 0xC8
    ::UnityEngine::Shader* GeometryShadowShader; // 0xD0
    ::UnityEngine::Shader* OcclusionQueryShader; // 0xD8
    ::UnityEngine::Shader* VolumetricCloudShader; // 0xE0
    ::UnityEngine::Shader* VolumetricCloudSphereCombineShader; // 0xE8
    ::UnityEngine::Shader* VolumetricLightShader; // 0xF0
    ::UnityEngine::Shader* VolumetricFogShadowLightingShader; // 0xF8
    ::UnityEngine::Shader* FogEmissionBakeVolumeInjectShader; // 0x100
    ::UnityEngine::Shader* frameBlendingShader; // 0x108
    ::UnityEngine::Shader* viewportMaskShader; // 0x110
    ::UnityEngine::Shader* OuterGlowShader; // 0x118
    ::UnityEngine::Shader* ColorGradingMaskShader; // 0x120
    ::UnityEngine::Shader* FluidForceSourceRenderShader; // 0x128
    ::UnityEngine::Shader* DeformationShader; // 0x130
    ::UnityEngine::Shader* InstancedDecalShader; // 0x138
    ::UnityEngine::Shader* IrradianceCacheShader; // 0x140
    ::UnityEngine::Shader* SSGIShader; // 0x148
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EC15A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CRPRENDERERDATA_CRPSHADERRESOURCES_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CRPRENDERERDATA_CRPSHADERRESOURCES_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CRPRendererData__CRPShaderResources) == 0x150, "CRPRendererData__CRPShaderResources size mismatch");
static_assert(offsetof(CRPRendererData__CRPShaderResources, blitPS) == 0x10, "CRPRendererData__CRPShaderResources.blitPS offset mismatch");
static_assert(offsetof(CRPRendererData__CRPShaderResources, samplingPS) == 0x18, "CRPRendererData__CRPShaderResources.samplingPS offset mismatch");
static_assert(offsetof(CRPRendererData__CRPShaderResources, HiZOCShader2) == 0x20, "CRPRendererData__CRPShaderResources.HiZOCShader2 offset mismatch");
static_assert(offsetof(CRPRendererData__CRPShaderResources, SSAOShader) == 0x28, "CRPRendererData__CRPShaderResources.SSAOShader offset mismatch");
static_assert(offsetof(CRPRendererData__CRPShaderResources, ReflectionProbeShader) == 0x30, "CRPRendererData__CRPShaderResources.ReflectionProbeShader offset mismatch");
static_assert(offsetof(CRPRendererData__CRPShaderResources, AmbientTexShader) == 0x38, "CRPRendererData__CRPShaderResources.AmbientTexShader offset mismatch");
static_assert(offsetof(CRPRendererData__CRPShaderResources, screenSpaceReflectionShader) == 0x40, "CRPRendererData__CRPShaderResources.screenSpaceReflectionShader offset mismatch");
static_assert(offsetof(CRPRendererData__CRPShaderResources, unlitShader) == 0x48, "CRPRendererData__CRPShaderResources.unlitShader offset mismatch");
static_assert(offsetof(CRPRendererData__CRPShaderResources, lightingShader) == 0x50, "CRPRendererData__CRPShaderResources.lightingShader offset mismatch");
static_assert(offsetof(CRPRendererData__CRPShaderResources, stencilLightingShader) == 0x58, "CRPRendererData__CRPShaderResources.stencilLightingShader offset mismatch");
static_assert(offsetof(CRPRendererData__CRPShaderResources, areaLightingShader) == 0x60, "CRPRendererData__CRPShaderResources.areaLightingShader offset mismatch");
static_assert(offsetof(CRPRendererData__CRPShaderResources, depthCopyShader) == 0x68, "CRPRendererData__CRPShaderResources.depthCopyShader offset mismatch");
static_assert(offsetof(CRPRendererData__CRPShaderResources, clearBackgroundDepth) == 0x70, "CRPRendererData__CRPShaderResources.clearBackgroundDepth offset mismatch");
static_assert(offsetof(CRPRendererData__CRPShaderResources, GLESDummyDepth) == 0x78, "CRPRendererData__CRPShaderResources.GLESDummyDepth offset mismatch");
static_assert(offsetof(CRPRendererData__CRPShaderResources, uiDefaultShader) == 0x80, "CRPRendererData__CRPShaderResources.uiDefaultShader offset mismatch");
static_assert(offsetof(CRPRendererData__CRPShaderResources, EmptyDefaultShader) == 0x88, "CRPRendererData__CRPShaderResources.EmptyDefaultShader offset mismatch");
static_assert(offsetof(CRPRendererData__CRPShaderResources, cameraMotionVectorsShader) == 0x90, "CRPRendererData__CRPShaderResources.cameraMotionVectorsShader offset mismatch");
static_assert(offsetof(CRPRendererData__CRPShaderResources, objectMotionVectorsShader) == 0x98, "CRPRendererData__CRPShaderResources.objectMotionVectorsShader offset mismatch");
static_assert(offsetof(CRPRendererData__CRPShaderResources, pipelineValidation) == 0xA0, "CRPRendererData__CRPShaderResources.pipelineValidation offset mismatch");
static_assert(offsetof(CRPRendererData__CRPShaderResources, depthOnlyShader) == 0xA8, "CRPRendererData__CRPShaderResources.depthOnlyShader offset mismatch");
static_assert(offsetof(CRPRendererData__CRPShaderResources, customShadowShader) == 0xB0, "CRPRendererData__CRPShaderResources.customShadowShader offset mismatch");
static_assert(offsetof(CRPRendererData__CRPShaderResources, perObjectShadowProbeShader) == 0xB8, "CRPRendererData__CRPShaderResources.perObjectShadowProbeShader offset mismatch");
static_assert(offsetof(CRPRendererData__CRPShaderResources, customShadowPCSSShader) == 0xC0, "CRPRendererData__CRPShaderResources.customShadowPCSSShader offset mismatch");
static_assert(offsetof(CRPRendererData__CRPShaderResources, ShadowmapDeCompressPS) == 0xC8, "CRPRendererData__CRPShaderResources.ShadowmapDeCompressPS offset mismatch");
static_assert(offsetof(CRPRendererData__CRPShaderResources, GeometryShadowShader) == 0xD0, "CRPRendererData__CRPShaderResources.GeometryShadowShader offset mismatch");
static_assert(offsetof(CRPRendererData__CRPShaderResources, OcclusionQueryShader) == 0xD8, "CRPRendererData__CRPShaderResources.OcclusionQueryShader offset mismatch");
static_assert(offsetof(CRPRendererData__CRPShaderResources, VolumetricCloudShader) == 0xE0, "CRPRendererData__CRPShaderResources.VolumetricCloudShader offset mismatch");
static_assert(offsetof(CRPRendererData__CRPShaderResources, VolumetricCloudSphereCombineShader) == 0xE8, "CRPRendererData__CRPShaderResources.VolumetricCloudSphereCombineShader offset mismatch");
static_assert(offsetof(CRPRendererData__CRPShaderResources, VolumetricLightShader) == 0xF0, "CRPRendererData__CRPShaderResources.VolumetricLightShader offset mismatch");
static_assert(offsetof(CRPRendererData__CRPShaderResources, VolumetricFogShadowLightingShader) == 0xF8, "CRPRendererData__CRPShaderResources.VolumetricFogShadowLightingShader offset mismatch");
static_assert(offsetof(CRPRendererData__CRPShaderResources, FogEmissionBakeVolumeInjectShader) == 0x100, "CRPRendererData__CRPShaderResources.FogEmissionBakeVolumeInjectShader offset mismatch");
static_assert(offsetof(CRPRendererData__CRPShaderResources, frameBlendingShader) == 0x108, "CRPRendererData__CRPShaderResources.frameBlendingShader offset mismatch");
static_assert(offsetof(CRPRendererData__CRPShaderResources, viewportMaskShader) == 0x110, "CRPRendererData__CRPShaderResources.viewportMaskShader offset mismatch");
static_assert(offsetof(CRPRendererData__CRPShaderResources, OuterGlowShader) == 0x118, "CRPRendererData__CRPShaderResources.OuterGlowShader offset mismatch");
static_assert(offsetof(CRPRendererData__CRPShaderResources, ColorGradingMaskShader) == 0x120, "CRPRendererData__CRPShaderResources.ColorGradingMaskShader offset mismatch");
static_assert(offsetof(CRPRendererData__CRPShaderResources, FluidForceSourceRenderShader) == 0x128, "CRPRendererData__CRPShaderResources.FluidForceSourceRenderShader offset mismatch");
static_assert(offsetof(CRPRendererData__CRPShaderResources, DeformationShader) == 0x130, "CRPRendererData__CRPShaderResources.DeformationShader offset mismatch");
static_assert(offsetof(CRPRendererData__CRPShaderResources, InstancedDecalShader) == 0x138, "CRPRendererData__CRPShaderResources.InstancedDecalShader offset mismatch");
static_assert(offsetof(CRPRendererData__CRPShaderResources, IrradianceCacheShader) == 0x140, "CRPRendererData__CRPShaderResources.IrradianceCacheShader offset mismatch");
static_assert(offsetof(CRPRendererData__CRPShaderResources, SSGIShader) == 0x148, "CRPRendererData__CRPShaderResources.SSGIShader offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::CustomRP
