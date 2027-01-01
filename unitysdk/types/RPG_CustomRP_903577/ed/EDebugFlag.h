#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine::Rendering {
namespace offsets {
struct EDebugFlag_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39111u;
    static constexpr ::std::size_t kSize = 0x8u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class EDebugFlag : ::System::Int64 {
    kDFNone = 0LL,
    kDFDrawLocalLight = 1LL,
    kDFDebugCapture = 2LL,
    kDFPerObjectShadow = 4LL,
    kDFSimulateIOS = 8LL,
    kDFActorForceUpdatePos = 16LL,
    kIsGameRunning = 32LL,
    kDrawGizmo = 64LL,
    kEnableInstanceGeometryShadow = 128LL,
    kSceneViewPP = 256LL,
    kUpdatePipelineScript = 512LL,
    kSceneViewDebugOverlay = 1024LL,
    kEnableLightVRS = 2048LL,
    kEnableForwardTransparentVRS = 4096LL,
    kEnableImageVRS = 8192LL,
    kDebugMT = 16384LL,
    kDebugSceneCull_NotUsed = 32768LL,
    kAlwaysUpdateAvatar = 65536LL,
    kEnableInstancedItemProfile = 131072LL,
    kGBufferDebug = 262144LL,
    kDebugActorLightPos = 524288LL,
    kDisableLocalLight = 1048576LL,
    kDisablehadowLocalLight = 2097152LL,
    kDrawPerObjectSelfShadow = 4194304LL,
    kOfflineLightList = 8388608LL,
    kDisableGPUParticles = 16777216LL,
    kDrawPassGizmos = 33554432LL,
    kQueryPerLight = 67108864LL,
    kQueryPerCharacterShadow = 134217728LL,
    kQueryStencilLight = 268435456LL,
    kQueryFogEmissionBakeVolume = 536870912LL,
    kEnableGrassProfile = 1073741824LL,
    kEnableEditGeometryShadow = 2147483648LL,
    kAOVLocalLight_NotUse = 4294967296LL,
    kDrawSceneVoxel_NotUse = 8589934592LL,
    kEnableGPUParticlesProfile = 17179869184LL,
};
static_assert(sizeof(EDebugFlag) == 0x8, "EDebugFlag enum size mismatch");
} // namespace UnityEngine::Rendering
