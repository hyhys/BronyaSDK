#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct ClockParkCardTipsTypeEnum_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 11521u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ClockParkCardTipsTypeEnum : ::System::Int32 {
    None = 0,
    Positive = 1,
    Negative = 2,
    EqualTo = 3,
    LessThan = 4,
    GreaterThan = 5,
    Ground = 6,
};
static_assert(sizeof(ClockParkCardTipsTypeEnum) == 0x4, "ClockParkCardTipsTypeEnum enum size mismatch");
} // namespace RPG::GameCore
