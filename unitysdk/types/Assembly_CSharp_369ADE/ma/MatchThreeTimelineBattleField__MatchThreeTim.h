#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::LittleGame {
namespace offsets {
struct MatchThreeTimelineBattleField__MatchThreeTimelineType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80133u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class MatchThreeTimelineBattleField__MatchThreeTimelineType : ::System::Int32 {
    Win = 0,
    Lose = 1,
    Tie = 2,
    Fadein = 3,
};
static_assert(sizeof(MatchThreeTimelineBattleField__MatchThreeTimelineType) == 0x4, "MatchThreeTimelineBattleField__MatchThreeTimelineType enum size mismatch");
} // namespace RPG::Client::LittleGame
