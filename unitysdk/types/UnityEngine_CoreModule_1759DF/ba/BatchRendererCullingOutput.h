#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/jo/JobHandle.h"

namespace UnityEngine::Rendering {
namespace offsets {
struct BatchRendererCullingOutput_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4740u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_cullingJobsFence = 0x0u;
    static constexpr ::std::size_t kField_cullingPlanes = 0x10u;
    static constexpr ::std::size_t kField_batchVisibility = 0x18u;
    static constexpr ::std::size_t kField_visibleIndices = 0x20u;
    static constexpr ::std::size_t kField_cullingPlanesCount = 0x28u;
    static constexpr ::std::size_t kField_batchVisibilityCount = 0x2Cu;
    static constexpr ::std::size_t kField_visibleIndicesCount = 0x30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BatchRendererCullingOutput_TypeDefinitionIndex = 4740u;
#pragma pack(push, 1)
struct BatchRendererCullingOutput {
    ::Unity::Jobs::JobHandle cullingJobsFence; // 0x0
    ::UnityEngine::Plane* cullingPlanes; // 0x10
    ::UnityEngine::Rendering::BatchVisibility* batchVisibility; // 0x18
    ::System::Int32* visibleIndices; // 0x20
    ::System::Int32 cullingPlanesCount; // 0x28
    ::System::Int32 batchVisibilityCount; // 0x2C
    ::System::Int32 visibleIndicesCount; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BatchRendererCullingOutput) == 0x38, "BatchRendererCullingOutput size mismatch");
static_assert(offsetof(BatchRendererCullingOutput, cullingJobsFence) == 0x0, "BatchRendererCullingOutput.cullingJobsFence offset mismatch");
static_assert(offsetof(BatchRendererCullingOutput, cullingPlanes) == 0x10, "BatchRendererCullingOutput.cullingPlanes offset mismatch");
static_assert(offsetof(BatchRendererCullingOutput, batchVisibility) == 0x18, "BatchRendererCullingOutput.batchVisibility offset mismatch");
static_assert(offsetof(BatchRendererCullingOutput, visibleIndices) == 0x20, "BatchRendererCullingOutput.visibleIndices offset mismatch");
static_assert(offsetof(BatchRendererCullingOutput, cullingPlanesCount) == 0x28, "BatchRendererCullingOutput.cullingPlanesCount offset mismatch");
static_assert(offsetof(BatchRendererCullingOutput, batchVisibilityCount) == 0x2C, "BatchRendererCullingOutput.batchVisibilityCount offset mismatch");
static_assert(offsetof(BatchRendererCullingOutput, visibleIndicesCount) == 0x30, "BatchRendererCullingOutput.visibleIndicesCount offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Rendering
