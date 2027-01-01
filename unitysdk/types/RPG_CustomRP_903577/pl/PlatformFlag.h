#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::CustomRP {
namespace offsets {
struct PlatformFlag_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39239u;
    static constexpr ::std::size_t kSize = 0x8u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class PlatformFlag : ::System::UInt64 {
    None = 0ULL,
    ForceDisableOC = 1ULL,
    DisableSRPBatcher = 2ULL,
    DummyOpaqueDepthDraw = 4ULL,
    BuggyCpuSkinning = 8ULL,
    SSBODynamicIndex = 16ULL,
    DisableInputAttachmentDecal = 32ULL,
    VulkanStencilTest = 64ULL,
    RenderPassSplitInMaliVulkan = 128ULL,
    BufferGLESUpdateTrick = 256ULL,
    GLESBuggleDrawBeforeIndirectDraw = 512ULL,
    VulkanRBAConfigFile = 1024ULL,
    SharedVariableTrickGLES = 2048ULL,
    DisableInputAttachmentDecalUseDepth = 4096ULL,
    DisableVKStaticUBO = 8192ULL,
    DisableDepthInputAttachmentForSoftParticles = 16384ULL,
    DisableGrassGPUDriven = 32768ULL,
    ForceShaderQualityLow = 65536ULL,
    VulkanDynamicVertexStateConfigFile = 131072ULL,
    DisableTexSDF = 262144ULL,
    ForceEnableRenderPassSplitInMaliVulkanFollowQuality = 524288ULL,
    DisableDepthTexCopy = 1048576ULL,
    DisableVulkanIndirectDrawCount = 2097152ULL,
    MaxSkinnedMeshCountGlobal = 4194304ULL,
    CloseVkPreTransform = 8388608ULL,
    DisableNewComputeSkinning = 16777216ULL,
    ForceAdaUseTexture = 33554432ULL,
    DisablePerDraw = 67108864ULL,
    CloseVKShaderModuleCache = 134217728ULL,
    CharAndroidLowQualityForMediumQuality = 268435456ULL,
    DisableSkipDrawWhenLoading = 536870912ULL,
    IndirectDrawVertexIDOffset = 1073741824ULL,
    ForceForwardCharEmiss = 2147483648ULL,
    AndroidVKTangent1BarrierPre = 4294967296ULL,
    VulkanEnableDynamicRendering = 8589934592ULL,
    VulkanDisableClearUIAttachmentOpt = 17179869184ULL,
};
static_assert(sizeof(PlatformFlag) == 0x8, "PlatformFlag enum size mismatch");
} // namespace RPG::CustomRP
