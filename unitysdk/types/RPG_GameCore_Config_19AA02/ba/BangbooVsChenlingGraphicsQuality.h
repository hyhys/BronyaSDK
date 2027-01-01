#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct BangbooVsChenlingGraphicsQuality_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17369u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class BangbooVsChenlingGraphicsQuality : ::System::Int32 {
    VeryLow = 1,
    Low = 2,
    Medium = 3,
    High = 4,
    VeryHigh = 5,
};
static_assert(sizeof(BangbooVsChenlingGraphicsQuality) == 0x4, "BangbooVsChenlingGraphicsQuality enum size mismatch");
} // namespace RPG::GameCore
