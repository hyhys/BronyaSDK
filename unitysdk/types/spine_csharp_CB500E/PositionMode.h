#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace Spine {
namespace offsets {
struct PositionMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41270u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class PositionMode : ::System::Int32 {
    Fixed = 0,
    Percent = 1,
};
static_assert(sizeof(PositionMode) == 0x4, "PositionMode enum size mismatch");
} // namespace Spine
