#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine::Rendering {
namespace offsets {
struct SceneViewDrawModeSetting_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4825u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DrawMode = 0x0u;
    static constexpr ::std::size_t kField_OverDrawOpaqueMat = 0x4u;
    static constexpr ::std::size_t kField_OverDrawTransparentMat = 0x8u;
    static constexpr ::std::size_t kField_MipMapMat = 0xCu;
    static constexpr ::std::size_t kField_CsmVisualizerMat = 0x10u;
    static constexpr ::std::size_t kField_ClusterLightingDebugMat = 0x14u;
    static constexpr ::std::size_t kField_ClusterLightingDebugCompute = 0x18u;
    static constexpr ::std::size_t kField_CaptureBoundaryMat = 0x1Cu;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SceneViewDrawModeSetting_TypeDefinitionIndex = 4825u;
#pragma pack(push, 1)
struct SceneViewDrawModeSetting {
    ::System::Int32 DrawMode; // 0x0
    ::System::Int32 OverDrawOpaqueMat; // 0x4
    ::System::Int32 OverDrawTransparentMat; // 0x8
    ::System::Int32 MipMapMat; // 0xC
    ::System::Int32 CsmVisualizerMat; // 0x10
    ::System::Int32 ClusterLightingDebugMat; // 0x14
    ::System::Int32 ClusterLightingDebugCompute; // 0x18
    ::System::Int32 CaptureBoundaryMat; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SceneViewDrawModeSetting) == 0x20, "SceneViewDrawModeSetting size mismatch");
static_assert(offsetof(SceneViewDrawModeSetting, DrawMode) == 0x0, "SceneViewDrawModeSetting.DrawMode offset mismatch");
static_assert(offsetof(SceneViewDrawModeSetting, OverDrawOpaqueMat) == 0x4, "SceneViewDrawModeSetting.OverDrawOpaqueMat offset mismatch");
static_assert(offsetof(SceneViewDrawModeSetting, OverDrawTransparentMat) == 0x8, "SceneViewDrawModeSetting.OverDrawTransparentMat offset mismatch");
static_assert(offsetof(SceneViewDrawModeSetting, MipMapMat) == 0xC, "SceneViewDrawModeSetting.MipMapMat offset mismatch");
static_assert(offsetof(SceneViewDrawModeSetting, CsmVisualizerMat) == 0x10, "SceneViewDrawModeSetting.CsmVisualizerMat offset mismatch");
static_assert(offsetof(SceneViewDrawModeSetting, ClusterLightingDebugMat) == 0x14, "SceneViewDrawModeSetting.ClusterLightingDebugMat offset mismatch");
static_assert(offsetof(SceneViewDrawModeSetting, ClusterLightingDebugCompute) == 0x18, "SceneViewDrawModeSetting.ClusterLightingDebugCompute offset mismatch");
static_assert(offsetof(SceneViewDrawModeSetting, CaptureBoundaryMat) == 0x1C, "SceneViewDrawModeSetting.CaptureBoundaryMat offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Rendering
