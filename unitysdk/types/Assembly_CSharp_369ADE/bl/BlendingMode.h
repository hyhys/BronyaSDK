#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace VLB {
namespace offsets {
struct BlendingMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50922u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class BlendingMode : ::System::Int32 {
    Additive = 0,
    SoftAdditive = 1,
    TraditionalTransparency = 2,
    Overlay = 3,
};
static_assert(sizeof(BlendingMode) == 0x4, "BlendingMode enum size mismatch");
} // namespace VLB
