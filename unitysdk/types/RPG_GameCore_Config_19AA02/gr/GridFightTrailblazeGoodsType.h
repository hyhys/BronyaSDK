#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct GridFightTrailblazeGoodsType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 14215u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class GridFightTrailblazeGoodsType : ::System::Int32 {
    Bonus = 0,
    RefreshGoods = 1,
    Json = 2,
    MazeBuff = 3,
    Property = 4,
    Role = 5,
    TrailFuel = 6,
};
static_assert(sizeof(GridFightTrailblazeGoodsType) == 0x4, "GridFightTrailblazeGoodsType enum size mismatch");
} // namespace RPG::GameCore
