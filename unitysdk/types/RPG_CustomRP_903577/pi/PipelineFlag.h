#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine::Rendering {
namespace offsets {
struct PipelineFlag_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39107u;
    static constexpr ::std::size_t kSize = 0x8u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class PipelineFlag : ::System::Int64 {
    kEnableDepthTexCopy = 1LL,
    kEnableRHIParallelDraw = 2LL,
    kEnableGBufferBCopy = 4LL,
    kEnableSkipDrawWhenLoading = 8LL,
    kEnableCharPerDrawEx = 16LL,
    ForceExecutePPCmd = 32LL,
    kDecalCullUseScreenSize = 64LL,
    kEnableLightDraw = 128LL,
    kAdjustBeforeTransparent = 256LL,
    kOutlineCullUseScreenSize = 512LL,
    kNewRampProbe = 1024LL,
    kEnableCloudShadow = 2048LL,
    kHalfEnv = 4096LL,
    kHalfProbeRT = 8192LL,
    kProbePreBRDF = 16384LL,
    kSSREnable = 32768LL,
    kEnableAreaLightDraw_NotUse = 65536LL,
    kForceHizmap = 131072LL,
    kHalfShadowTex = 262144LL,
    kEnablePOSMOpt = 524288LL,
    kViewportMask = 1048576LL,
    kEnableDynamicViewport = 2097152LL,
    kEnableHDRGBuffer = 4194304LL,
    kUIForwardCull = 8388608LL,
    kEnableRHIDraw = 16777216LL,
    kDisableShadow_NotUse = 33554432LL,
    kEnableGeometryShadow = 67108864LL,
    kCapsuleAO = 134217728LL,
    kEnableCluster = 268435456LL,
    kEnableGrassGPUDriven_NotUse = 536870912LL,
    kEnableDepthInputAttachmentForSoftParticles_NotUse = 1073741824LL,
    kGLESBuggleDrawBeforeIndirectDraw_NotUse = 2147483648LL,
    kHalfAmbientRT = 4294967296LL,
    kEnableAsyncCompute = 8589934592LL,
    kAutoCheckRT = 17179869184LL,
    kEnableDepthBoundsLocalLight_NotUse = 34359738368LL,
    kEnableClusterBakedShadowLight = 68719476736LL,
    kEnablePreCSM = 137438953472LL,
    kDisableLightLerp = 274877906944LL,
    kDisableRTLCalc_NotUse = 549755813888LL,
    kEnableARMDepthFetchForSoftParticles_NotUse = 1099511627776LL,
    kCheckActorPos = 2199023255552LL,
    kEnableInputAttachmentDecal_NotUse = 4398046511104LL,
    kEnableSSBODynamicIndex_NotUse = 8796093022208LL,
    kHizUseCS = 17592186044416LL,
    kSharedVaraibleTrickGLES_NotUse = 35184372088832LL,
    kEnableMetalFXTemporalUpscaler_NotUse = 70368744177664LL,
    kUseFastPathBufferUploading_NotUse = 140737488355328LL,
    kPrelightingUseDepthCopy_NotUse = 281474976710656LL,
    kBuggyVulkanStencilTest_NotUse = 562949953421312LL,
    kTrimVkScratchBuffer_NotUse = 1125899906842624LL,
    kEnableComputeSkinningBatch = 2251799813685248LL,
    kBlitUseQuadExclusiveInVulkan_NotUse = 4503599627370496LL,
    kUnrealReflectionProbe = 9007199254740992LL,
    kPlanarReflectionTAA = 18014398509481984LL,
    kEnableVKBarrierOpt_NotUse = 36028797018963968LL,
    kHasBuggyNewComputeSkinning_NotUse = 72057594037927936LL,
    kEnableRemoveEmptyIndirectDrawUseOC_NotUse = 144115188075855872LL,
    kEnableIRIPPtrCheck_NotUse = 288230376151711744LL,
    kReflectionCameraCmdBufferOnly_NotUse = 576460752303423488LL,
};
static_assert(sizeof(PipelineFlag) == 0x8, "PipelineFlag enum size mismatch");
} // namespace UnityEngine::Rendering
