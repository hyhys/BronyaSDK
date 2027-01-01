#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct BangbooVsChenlingLaneForwardDirection_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17198u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class BangbooVsChenlingLaneForwardDirection : ::System::Int32 {
    None = 0,
    LeftToRight = 1,
    RightToLeft = 2,
};
static_assert(sizeof(BangbooVsChenlingLaneForwardDirection) == 0x4, "BangbooVsChenlingLaneForwardDirection enum size mismatch");
} // namespace RPG::GameCore
