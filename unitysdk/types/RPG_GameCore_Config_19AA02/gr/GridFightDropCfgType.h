#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct GridFightDropCfgType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25754u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class GridFightDropCfgType : ::System::Int32 {
    Coin = 1,
    Exp = 2,
    Role = 4,
    Item = 5,
    Orb = 6,
    Orb2 = 7,
    Orb3 = 8,
    Orb4 = 9,
    Orb5 = 10,
    Orb6 = 11,
    TrailblazeShopCoin = 12,
};
static_assert(sizeof(GridFightDropCfgType) == 0x4, "GridFightDropCfgType enum size mismatch");
} // namespace RPG::GameCore
