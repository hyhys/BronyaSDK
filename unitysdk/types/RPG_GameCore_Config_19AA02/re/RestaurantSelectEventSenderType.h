#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct RestaurantSelectEventSenderType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 11795u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class RestaurantSelectEventSenderType : ::System::Int32 {
    Unknown = 0,
    NPC = 1,
    Player = 2,
    System_ = 3,
    Customer = 4,
};
static_assert(sizeof(RestaurantSelectEventSenderType) == 0x4, "RestaurantSelectEventSenderType enum size mismatch");
} // namespace RPG::GameCore
