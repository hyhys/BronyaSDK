#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct RestaurantSelectEventBubbleType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 11741u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class RestaurantSelectEventBubbleType : ::System::Int32 {
    Unknown = 0,
    Normal = 1,
    Special = 2,
    Super = 3,
};
static_assert(sizeof(RestaurantSelectEventBubbleType) == 0x4, "RestaurantSelectEventBubbleType enum size mismatch");
} // namespace RPG::GameCore
