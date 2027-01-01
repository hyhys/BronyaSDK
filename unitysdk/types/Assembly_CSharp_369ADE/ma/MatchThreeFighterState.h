#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::LittleGame {
namespace offsets {
struct MatchThreeFighterState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80129u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class MatchThreeFighterState : ::System::Int32 {
    Default = 0,
    Win = 1,
    Lose = 2,
    Tie = 3,
};
static_assert(sizeof(MatchThreeFighterState) == 0x4, "MatchThreeFighterState enum size mismatch");
} // namespace RPG::Client::LittleGame
