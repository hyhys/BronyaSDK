#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine::Rendering {
namespace offsets {
struct RenderStateMask_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4770u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class RenderStateMask : ::System::Int32 {
    Nothing = 0,
    Blend = 1,
    Raster = 2,
    Depth = 4,
    Stencil = 8,
    Everything = 15,
};
static_assert(sizeof(RenderStateMask) == 0x4, "RenderStateMask enum size mismatch");
} // namespace UnityEngine::Rendering
