#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct BangbooVsChenlingAreaPositionPolicy_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17201u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class BangbooVsChenlingAreaPositionPolicy : ::System::Int32 {
    CellOverlap = 0,
    CenterReached = 1,
};
static_assert(sizeof(BangbooVsChenlingAreaPositionPolicy) == 0x4, "BangbooVsChenlingAreaPositionPolicy enum size mismatch");
} // namespace RPG::GameCore
