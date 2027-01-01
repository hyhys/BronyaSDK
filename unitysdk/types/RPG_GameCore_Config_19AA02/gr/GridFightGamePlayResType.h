#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct GridFightGamePlayResType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 13884u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class GridFightGamePlayResType : ::System::Int32 {
    Exp = 1,
    ShopRefresh = 2,
    SpotLightResetPoint = 3,
    TrailblazeShopCoin = 4,
    GlobalHP = 5,
    SpotLightRefreshPoint = 6,
};
static_assert(sizeof(GridFightGamePlayResType) == 0x4, "GridFightGamePlayResType enum size mismatch");
} // namespace RPG::GameCore
