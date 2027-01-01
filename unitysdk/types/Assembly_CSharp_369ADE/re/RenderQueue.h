#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace VLB {
namespace offsets {
struct RenderQueue_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50925u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class RenderQueue : ::System::Int32 {
    Custom = 0,
    Background = 1000,
    Geometry = 2000,
    AlphaTest = 2450,
    GeometryLast = 2500,
    Transparent = 3000,
    Overlay = 4000,
};
static_assert(sizeof(RenderQueue) == 0x4, "RenderQueue enum size mismatch");
} // namespace VLB
