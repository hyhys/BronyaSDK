#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine::Rendering {
namespace offsets {
struct CullingAllocationInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4754u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_visibleLightsPtr = 0x0u;
    static constexpr ::std::size_t kField_visibleOffscreenVertexLightsPtr = 0x8u;
    static constexpr ::std::size_t kField_visibleReflectionProbesPtr = 0x10u;
    static constexpr ::std::size_t kField_visibleLightCount = 0x18u;
    static constexpr ::std::size_t kField_visibleOffscreenVertexLightCount = 0x1Cu;
    static constexpr ::std::size_t kField_visibleReflectionProbeCount = 0x20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CullingAllocationInfo_TypeDefinitionIndex = 4754u;
#pragma pack(push, 1)
struct CullingAllocationInfo {
    ::UnityEngine::Rendering::VisibleLight* visibleLightsPtr; // 0x0
    ::UnityEngine::Rendering::VisibleLight* visibleOffscreenVertexLightsPtr; // 0x8
    ::UnityEngine::Rendering::VisibleReflectionProbe* visibleReflectionProbesPtr; // 0x10
    ::System::Int32 visibleLightCount; // 0x18
    ::System::Int32 visibleOffscreenVertexLightCount; // 0x1C
    ::System::Int32 visibleReflectionProbeCount; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CullingAllocationInfo) == 0x28, "CullingAllocationInfo size mismatch");
static_assert(offsetof(CullingAllocationInfo, visibleLightsPtr) == 0x0, "CullingAllocationInfo.visibleLightsPtr offset mismatch");
static_assert(offsetof(CullingAllocationInfo, visibleOffscreenVertexLightsPtr) == 0x8, "CullingAllocationInfo.visibleOffscreenVertexLightsPtr offset mismatch");
static_assert(offsetof(CullingAllocationInfo, visibleReflectionProbesPtr) == 0x10, "CullingAllocationInfo.visibleReflectionProbesPtr offset mismatch");
static_assert(offsetof(CullingAllocationInfo, visibleLightCount) == 0x18, "CullingAllocationInfo.visibleLightCount offset mismatch");
static_assert(offsetof(CullingAllocationInfo, visibleOffscreenVertexLightCount) == 0x1C, "CullingAllocationInfo.visibleOffscreenVertexLightCount offset mismatch");
static_assert(offsetof(CullingAllocationInfo, visibleReflectionProbeCount) == 0x20, "CullingAllocationInfo.visibleReflectionProbeCount offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Rendering
