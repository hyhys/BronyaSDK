#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine::Rendering {
namespace offsets {
struct SortingCriteria_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4774u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class SortingCriteria : ::System::Int32 {
    None = 0,
    SortingLayer = 1,
    RenderQueue = 2,
    BackToFront = 4,
    QuantizedFrontToBack = 8,
    OptimizeStateChanges = 16,
    CanvasOrder = 32,
    RendererPriority = 64,
    CommonOpaque = 59,
    CommonTransparent = 23,
};
static_assert(sizeof(SortingCriteria) == 0x4, "SortingCriteria enum size mismatch");
} // namespace UnityEngine::Rendering
