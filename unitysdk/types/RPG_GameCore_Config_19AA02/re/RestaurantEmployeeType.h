#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct RestaurantEmployeeType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 11755u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class RestaurantEmployeeType : ::System::Int32 {
    Unknown = 0,
    Waiter = 1,
    Chef = 2,
    Farmer = 3,
    HeadChef = 4,
    HeadWaiter = 5,
};
static_assert(sizeof(RestaurantEmployeeType) == 0x4, "RestaurantEmployeeType enum size mismatch");
} // namespace RPG::GameCore
