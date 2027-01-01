#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct RestaurantSuperEventType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 10685u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class RestaurantSuperEventType : ::System::Int32 {
    Unknown = 0,
    Birthday = 1,
    SuperChef = 2,
    Dancing = 3,
};
static_assert(sizeof(RestaurantSuperEventType) == 0x4, "RestaurantSuperEventType enum size mismatch");
} // namespace RPG::GameCore
