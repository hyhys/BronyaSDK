#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CUSTOMRP_CRPRENDERERDATA_CRPCOMPUTERESOURCES_CTOR_OFFSET UNITYSDK_OFFSET(0x1EC15A70)

namespace RPG::CustomRP {
namespace offsets {
struct CRPRendererData__CRPComputeResources_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39452u;
    static constexpr ::std::size_t kSize = 0xF0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HiZCS = 0x10u;
    static constexpr ::std::size_t kField_SSAOCS = 0x18u;
    static constexpr ::std::size_t kField_LightCullingCS = 0x20u;
    static constexpr ::std::size_t kField_UAVReadValidationCS = 0x28u;
    static constexpr ::std::size_t kField_GPUSceneCS = 0x30u;
    static constexpr ::std::size_t kField_ShadowFilterCS = 0x38u;
    static constexpr ::std::size_t kField_ShadowmapDeCompress = 0x40u;
    static constexpr ::std::size_t kField_CapsuleAOShader = 0x48u;
    static constexpr ::std::size_t kField_VolumetricFogCS = 0x50u;
    static constexpr ::std::size_t kField_GrassGPUDrivenCS = 0x58u;
    static constexpr ::std::size_t kField_FluidSimulation2DCS = 0x60u;
    static constexpr ::std::size_t kField_AdaptiveTessellationCS = 0x68u;
    static constexpr ::std::size_t kField_DeformationCS = 0x70u;
    static constexpr ::std::size_t kField_FrameCapturePPCS = 0x78u;
    static constexpr ::std::size_t kField_InstancedItemCullCS = 0x80u;
    static constexpr ::std::size_t kField_InstancedItemCullClusterCS = 0x88u;
    static constexpr ::std::size_t kField_GlobalSDFUpdateCS = 0x90u;
    static constexpr ::std::size_t kField_GPUSceneUpdateCS = 0x98u;
    static constexpr ::std::size_t kField_SSGICS = 0xA0u;
    static constexpr ::std::size_t kField_SDFTraceEmitterUtilsCS = 0xA8u;
    static constexpr ::std::size_t kField_SDFTraceSSRFilterCS = 0xB0u;
    static constexpr ::std::size_t kField_SDFTraceBVHCS = 0xB8u;
    static constexpr ::std::size_t kField_SDFTraceSDFTracingCS = 0xC0u;
    static constexpr ::std::size_t kField_SDFTraceRelightingCS = 0xC8u;
    static constexpr ::std::size_t kField_EnvWindZoneSimCS = 0xD0u;
    static constexpr ::std::size_t kField_GPUParticlesManagementCS = 0xD8u;
    static constexpr ::std::size_t kField_GPUParticlesSortingCS = 0xE0u;
    static constexpr ::std::size_t kField_BatchSkinningCS = 0xE8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EC15A70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CRPRendererData__CRPComputeResources_TypeDefinitionIndex = 39452u;
#pragma pack(push, 1)
class CRPRendererData__CRPComputeResources : public ::Il2CppObject {
public:
    ::UnityEngine::ComputeShader* HiZCS; // 0x10
    ::UnityEngine::ComputeShader* SSAOCS; // 0x18
    ::UnityEngine::ComputeShader* LightCullingCS; // 0x20
    ::UnityEngine::ComputeShader* UAVReadValidationCS; // 0x28
    ::UnityEngine::ComputeShader* GPUSceneCS; // 0x30
    ::UnityEngine::ComputeShader* ShadowFilterCS; // 0x38
    ::UnityEngine::ComputeShader* ShadowmapDeCompress; // 0x40
    ::UnityEngine::ComputeShader* CapsuleAOShader; // 0x48
    ::UnityEngine::ComputeShader* VolumetricFogCS; // 0x50
    ::UnityEngine::ComputeShader* GrassGPUDrivenCS; // 0x58
    ::UnityEngine::ComputeShader* FluidSimulation2DCS; // 0x60
    ::UnityEngine::ComputeShader* AdaptiveTessellationCS; // 0x68
    ::UnityEngine::ComputeShader* DeformationCS; // 0x70
    ::UnityEngine::ComputeShader* FrameCapturePPCS; // 0x78
    ::UnityEngine::ComputeShader* InstancedItemCullCS; // 0x80
    ::UnityEngine::ComputeShader* InstancedItemCullClusterCS; // 0x88
    ::UnityEngine::ComputeShader* GlobalSDFUpdateCS; // 0x90
    ::UnityEngine::ComputeShader* GPUSceneUpdateCS; // 0x98
    ::UnityEngine::ComputeShader* SSGICS; // 0xA0
    ::UnityEngine::ComputeShader* SDFTraceEmitterUtilsCS; // 0xA8
    ::UnityEngine::ComputeShader* SDFTraceSSRFilterCS; // 0xB0
    ::UnityEngine::ComputeShader* SDFTraceBVHCS; // 0xB8
    ::UnityEngine::ComputeShader* SDFTraceSDFTracingCS; // 0xC0
    ::UnityEngine::ComputeShader* SDFTraceRelightingCS; // 0xC8
    ::UnityEngine::ComputeShader* EnvWindZoneSimCS; // 0xD0
    ::UnityEngine::ComputeShader* GPUParticlesManagementCS; // 0xD8
    ::UnityEngine::ComputeShader* GPUParticlesSortingCS; // 0xE0
    ::UnityEngine::ComputeShader* BatchSkinningCS; // 0xE8
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EC15A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CRPRENDERERDATA_CRPCOMPUTERESOURCES_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CRPRENDERERDATA_CRPCOMPUTERESOURCES_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CRPRendererData__CRPComputeResources) == 0xF0, "CRPRendererData__CRPComputeResources size mismatch");
static_assert(offsetof(CRPRendererData__CRPComputeResources, HiZCS) == 0x10, "CRPRendererData__CRPComputeResources.HiZCS offset mismatch");
static_assert(offsetof(CRPRendererData__CRPComputeResources, SSAOCS) == 0x18, "CRPRendererData__CRPComputeResources.SSAOCS offset mismatch");
static_assert(offsetof(CRPRendererData__CRPComputeResources, LightCullingCS) == 0x20, "CRPRendererData__CRPComputeResources.LightCullingCS offset mismatch");
static_assert(offsetof(CRPRendererData__CRPComputeResources, UAVReadValidationCS) == 0x28, "CRPRendererData__CRPComputeResources.UAVReadValidationCS offset mismatch");
static_assert(offsetof(CRPRendererData__CRPComputeResources, GPUSceneCS) == 0x30, "CRPRendererData__CRPComputeResources.GPUSceneCS offset mismatch");
static_assert(offsetof(CRPRendererData__CRPComputeResources, ShadowFilterCS) == 0x38, "CRPRendererData__CRPComputeResources.ShadowFilterCS offset mismatch");
static_assert(offsetof(CRPRendererData__CRPComputeResources, ShadowmapDeCompress) == 0x40, "CRPRendererData__CRPComputeResources.ShadowmapDeCompress offset mismatch");
static_assert(offsetof(CRPRendererData__CRPComputeResources, CapsuleAOShader) == 0x48, "CRPRendererData__CRPComputeResources.CapsuleAOShader offset mismatch");
static_assert(offsetof(CRPRendererData__CRPComputeResources, VolumetricFogCS) == 0x50, "CRPRendererData__CRPComputeResources.VolumetricFogCS offset mismatch");
static_assert(offsetof(CRPRendererData__CRPComputeResources, GrassGPUDrivenCS) == 0x58, "CRPRendererData__CRPComputeResources.GrassGPUDrivenCS offset mismatch");
static_assert(offsetof(CRPRendererData__CRPComputeResources, FluidSimulation2DCS) == 0x60, "CRPRendererData__CRPComputeResources.FluidSimulation2DCS offset mismatch");
static_assert(offsetof(CRPRendererData__CRPComputeResources, AdaptiveTessellationCS) == 0x68, "CRPRendererData__CRPComputeResources.AdaptiveTessellationCS offset mismatch");
static_assert(offsetof(CRPRendererData__CRPComputeResources, DeformationCS) == 0x70, "CRPRendererData__CRPComputeResources.DeformationCS offset mismatch");
static_assert(offsetof(CRPRendererData__CRPComputeResources, FrameCapturePPCS) == 0x78, "CRPRendererData__CRPComputeResources.FrameCapturePPCS offset mismatch");
static_assert(offsetof(CRPRendererData__CRPComputeResources, InstancedItemCullCS) == 0x80, "CRPRendererData__CRPComputeResources.InstancedItemCullCS offset mismatch");
static_assert(offsetof(CRPRendererData__CRPComputeResources, InstancedItemCullClusterCS) == 0x88, "CRPRendererData__CRPComputeResources.InstancedItemCullClusterCS offset mismatch");
static_assert(offsetof(CRPRendererData__CRPComputeResources, GlobalSDFUpdateCS) == 0x90, "CRPRendererData__CRPComputeResources.GlobalSDFUpdateCS offset mismatch");
static_assert(offsetof(CRPRendererData__CRPComputeResources, GPUSceneUpdateCS) == 0x98, "CRPRendererData__CRPComputeResources.GPUSceneUpdateCS offset mismatch");
static_assert(offsetof(CRPRendererData__CRPComputeResources, SSGICS) == 0xA0, "CRPRendererData__CRPComputeResources.SSGICS offset mismatch");
static_assert(offsetof(CRPRendererData__CRPComputeResources, SDFTraceEmitterUtilsCS) == 0xA8, "CRPRendererData__CRPComputeResources.SDFTraceEmitterUtilsCS offset mismatch");
static_assert(offsetof(CRPRendererData__CRPComputeResources, SDFTraceSSRFilterCS) == 0xB0, "CRPRendererData__CRPComputeResources.SDFTraceSSRFilterCS offset mismatch");
static_assert(offsetof(CRPRendererData__CRPComputeResources, SDFTraceBVHCS) == 0xB8, "CRPRendererData__CRPComputeResources.SDFTraceBVHCS offset mismatch");
static_assert(offsetof(CRPRendererData__CRPComputeResources, SDFTraceSDFTracingCS) == 0xC0, "CRPRendererData__CRPComputeResources.SDFTraceSDFTracingCS offset mismatch");
static_assert(offsetof(CRPRendererData__CRPComputeResources, SDFTraceRelightingCS) == 0xC8, "CRPRendererData__CRPComputeResources.SDFTraceRelightingCS offset mismatch");
static_assert(offsetof(CRPRendererData__CRPComputeResources, EnvWindZoneSimCS) == 0xD0, "CRPRendererData__CRPComputeResources.EnvWindZoneSimCS offset mismatch");
static_assert(offsetof(CRPRendererData__CRPComputeResources, GPUParticlesManagementCS) == 0xD8, "CRPRendererData__CRPComputeResources.GPUParticlesManagementCS offset mismatch");
static_assert(offsetof(CRPRendererData__CRPComputeResources, GPUParticlesSortingCS) == 0xE0, "CRPRendererData__CRPComputeResources.GPUParticlesSortingCS offset mismatch");
static_assert(offsetof(CRPRendererData__CRPComputeResources, BatchSkinningCS) == 0xE8, "CRPRendererData__CRPComputeResources.BatchSkinningCS offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::CustomRP
