#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct GridFightTrailblazeGoodDisplayType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68470u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class GridFightTrailblazeGoodDisplayType : ::System::Int32 {
    Consumable = 0,
    Equip = 1,
    Role = 2,
    Refresh = 3,
    ShopRefresh = 4,
    Coin = 5,
    TrailFuel = 6,
    MazeBuff = 7,
    Property = 8,
    Exp = 9,
};
static_assert(sizeof(GridFightTrailblazeGoodDisplayType) == 0x4, "GridFightTrailblazeGoodDisplayType enum size mismatch");
} // namespace RPG::Client
