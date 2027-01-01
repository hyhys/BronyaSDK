#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct BangbooVsChenlingRange_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17366u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class BangbooVsChenlingRange : ::System::Int32 {
    Deployment = 0,
    All = 1,
    Cross = 2,
    LeftRay = 3,
    RightRay = 4,
    Square = 5,
};
static_assert(sizeof(BangbooVsChenlingRange) == 0x4, "BangbooVsChenlingRange enum size mismatch");
} // namespace RPG::GameCore
