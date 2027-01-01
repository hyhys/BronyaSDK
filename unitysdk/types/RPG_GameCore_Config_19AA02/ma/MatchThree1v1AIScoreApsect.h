#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore::Match3 {
namespace offsets {
struct MatchThree1v1AIScoreApsect_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 26083u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class MatchThree1v1AIScoreApsect : ::System::Int32 {
    Power = 0,
    Move = 1,
    Energy = 2,
    Bomb = 3,
    SuperSwap = 4,
    Count = 5,
};
static_assert(sizeof(MatchThree1v1AIScoreApsect) == 0x4, "MatchThree1v1AIScoreApsect enum size mismatch");
} // namespace RPG::GameCore::Match3
