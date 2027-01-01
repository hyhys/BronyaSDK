#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct RestaurantShopItemRefreshType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 11767u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class RestaurantShopItemRefreshType : ::System::Int32 {
    Day = 0,
    Progress = 1,
    Once = 2,
};
static_assert(sizeof(RestaurantShopItemRefreshType) == 0x4, "RestaurantShopItemRefreshType enum size mismatch");
} // namespace RPG::GameCore
