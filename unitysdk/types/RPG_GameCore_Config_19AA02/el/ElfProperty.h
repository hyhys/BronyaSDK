#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct ElfProperty_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19266u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ElfProperty : ::System::Int32 {
    PayDiscountRatio = 0,
    ThumbCountAdd = 1,
    EmotionValue = 2,
    ExtraPayChanceAdd = 3,
    DayCustomerNumAdd = 4,
    CustomerEatSpeedRatioAdd = 5,
    CustomerWaitingTimeAdd = 6,
    MoveSpeedRatioAdd = 7,
    CookSpeedRatioAdd = 8,
    ProcessEventSpeedRatioAdd = 9,
    DayGameTimeAdd = 10,
    PayBonusRatio = 11,
    CustomerWaitingTimeSlowRatio = 12,
    SpecialtyPriceRatioAdd = 13,
    OrdersEntityPayBonusRatio = 14,
    OrdersEntityEatSpeedRatioAdd = 15,
    WavesEntityPayBonusRatio = 16,
    WavesEntityEatSpeedRatioAdd = 17,
    EscapeBillEntityPayBonusRatio = 18,
    EscapeBillEntityMoveSpeedRatioAdd = 19,
};
static_assert(sizeof(ElfProperty) == 0x4, "ElfProperty enum size mismatch");
} // namespace RPG::GameCore
