#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::LittleGame::Match3 {
namespace offsets {
struct Match3BattleState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 44637u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class Match3BattleState : ::System::Int32 {
    Preparing = 0,
    BattleShow = 1,
    Finish = 2,
};
static_assert(sizeof(Match3BattleState) == 0x4, "Match3BattleState enum size mismatch");
} // namespace RPG::Client::LittleGame::Match3
