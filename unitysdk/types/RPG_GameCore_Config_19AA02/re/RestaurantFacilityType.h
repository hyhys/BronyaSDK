#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct RestaurantFacilityType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 11750u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class RestaurantFacilityType : ::System::Int32 {
    Unknown = 0,
    Table = 1,
    Environment = 2,
    Harp = 3,
    SignBoard = 4,
    DrinkMachine = 5,
    TipTable = 6,
    Platform = 7,
};
static_assert(sizeof(RestaurantFacilityType) == 0x4, "RestaurantFacilityType enum size mismatch");
} // namespace RPG::GameCore
