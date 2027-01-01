#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct EdgeDetectionMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49394u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class EdgeDetectionMode : ::System::Int32 {
    None = 0,
    RisingEdge = 1,
    FallingEdge = 2,
};
static_assert(sizeof(EdgeDetectionMode) == 0x4, "EdgeDetectionMode enum size mismatch");
