#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine {
namespace offsets {
struct RenderingPath_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4149u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class RenderingPath : ::System::Int32 {
    UsePlayerSettings = -1,
    VertexLit = 0,
    Forward = 1,
    DeferredLighting = 2,
    DeferredShading = 3,
};
static_assert(sizeof(RenderingPath) == 0x4, "RenderingPath enum size mismatch");
} // namespace UnityEngine
