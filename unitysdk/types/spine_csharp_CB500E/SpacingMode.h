#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace Spine {
namespace offsets {
struct SpacingMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41271u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class SpacingMode : ::System::Int32 {
    Length = 0,
    Fixed = 1,
    Percent = 2,
    Proportional = 3,
};
static_assert(sizeof(SpacingMode) == 0x4, "SpacingMode enum size mismatch");
} // namespace Spine
