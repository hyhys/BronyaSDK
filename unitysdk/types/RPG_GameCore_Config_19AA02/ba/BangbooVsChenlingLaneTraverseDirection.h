#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct BangbooVsChenlingLaneTraverseDirection_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17200u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class BangbooVsChenlingLaneTraverseDirection : ::System::Int32 {
    RandomValid = 0,
    Up = 1,
    Down = 2,
};
static_assert(sizeof(BangbooVsChenlingLaneTraverseDirection) == 0x4, "BangbooVsChenlingLaneTraverseDirection enum size mismatch");
} // namespace RPG::GameCore
