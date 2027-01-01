#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct GridFightRightCutInQuality_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25854u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class GridFightRightCutInQuality : ::System::Int32 {
    None = 0,
    Copper = 1,
    Silver = 2,
    Gold = 3,
    Multicolor = 4,
    Unique = 5,
};
static_assert(sizeof(GridFightRightCutInQuality) == 0x4, "GridFightRightCutInQuality enum size mismatch");
} // namespace RPG::GameCore
