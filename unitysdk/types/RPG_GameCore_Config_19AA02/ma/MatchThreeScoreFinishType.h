#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct MatchThreeScoreFinishType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 12314u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class MatchThreeScoreFinishType : ::System::Int32 {
    Rank = 1,
    Score = 2,
    Energy = 3,
    EliminateOneTurn = 4,
    BombAll = 5,
    DamageAll = 6,
    BombChange = 7,
    BombMultistyle = 8,
    ComboCount = 9,
    Solo = 10,
};
static_assert(sizeof(MatchThreeScoreFinishType) == 0x4, "MatchThreeScoreFinishType enum size mismatch");
} // namespace RPG::GameCore
