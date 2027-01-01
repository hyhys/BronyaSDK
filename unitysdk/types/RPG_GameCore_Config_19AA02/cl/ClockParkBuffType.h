#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct ClockParkBuffType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 11506u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ClockParkBuffType : ::System::Int32 {
    None = 0,
    FirstAttributeContinue = 1,
    SecondAttributeContinue = 2,
    ThirdAttributeContinue = 3,
    FirstAttributeStart = 4,
    SecondAttributeStart = 5,
    ThirdAttributeStart = 6,
    Revive = 7,
    Bank = 8,
    ReRoll = 9,
    FirstAttributeGainRate = 10,
    SecondAttributeGainRate = 11,
    ThirdAttributeGainRate = 12,
    CheckPointRelax = 13,
    DivideEqual = 14,
};
static_assert(sizeof(ClockParkBuffType) == 0x4, "ClockParkBuffType enum size mismatch");
} // namespace RPG::GameCore
