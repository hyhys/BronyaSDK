#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace Spine {
namespace offsets {
struct BlendMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41251u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class BlendMode : ::System::Int32 {
    Normal = 0,
    Additive = 1,
    Multiply = 2,
    Screen = 3,
};
static_assert(sizeof(BlendMode) == 0x4, "BlendMode enum size mismatch");
} // namespace Spine
