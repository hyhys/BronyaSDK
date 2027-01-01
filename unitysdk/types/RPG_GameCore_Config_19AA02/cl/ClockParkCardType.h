#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct ClockParkCardType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 11507u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ClockParkCardType : ::System::Int32 {
    AttributeChange = 1,
    GainBuff = 2,
    Chain = 3,
    Period = 4,
    Ground = 5,
    TakeReward = 6,
    ToChapter = 7,
    Gameplay = 8,
    Decision = 9,
};
static_assert(sizeof(ClockParkCardType) == 0x4, "ClockParkCardType enum size mismatch");
} // namespace RPG::GameCore
