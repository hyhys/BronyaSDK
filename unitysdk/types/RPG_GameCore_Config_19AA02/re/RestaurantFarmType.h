#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct RestaurantFarmType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 11785u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class RestaurantFarmType : ::System::Int32 {
    Unknown = 0,
    Player = 1,
    Villager = 2,
};
static_assert(sizeof(RestaurantFarmType) == 0x4, "RestaurantFarmType enum size mismatch");
} // namespace RPG::GameCore
