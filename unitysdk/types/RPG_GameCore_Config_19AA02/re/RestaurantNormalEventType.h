#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct RestaurantNormalEventType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 10687u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class RestaurantNormalEventType : ::System::Int32 {
    Unknown = 0,
    CleanTable = 1,
    CleanObstacle = 2,
    ExtraPay = 3,
    Select = 4,
    EscapeBill = 5,
    Help = 6,
    Complaint = 7,
    Thank = 8,
    Sleep_ = 9,
    DrinkMachine = 10,
    Bonus = 11,
};
static_assert(sizeof(RestaurantNormalEventType) == 0x4, "RestaurantNormalEventType enum size mismatch");
} // namespace RPG::GameCore
