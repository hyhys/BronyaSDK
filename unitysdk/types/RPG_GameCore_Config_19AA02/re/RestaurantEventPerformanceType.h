#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct RestaurantEventPerformanceType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 11797u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class RestaurantEventPerformanceType : ::System::Int32 {
    Unknown = 0,
};
static_assert(sizeof(RestaurantEventPerformanceType) == 0x4, "RestaurantEventPerformanceType enum size mismatch");
} // namespace RPG::GameCore
