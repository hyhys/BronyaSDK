#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct GridFightOrbType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 10852u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class GridFightOrbType : ::System::Int32 {
    None = 0,
    White = 1,
    Blue = 2,
    Glod = 3,
    Colorful = 4,
    BigColorful = 5,
    GoldenEgg = 6,
    Present = 7,
};
static_assert(sizeof(GridFightOrbType) == 0x4, "GridFightOrbType enum size mismatch");
} // namespace RPG::GameCore
