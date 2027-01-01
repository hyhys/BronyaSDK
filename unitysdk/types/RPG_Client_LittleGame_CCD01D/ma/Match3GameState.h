#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::LittleGame::Match3 {
namespace offsets {
struct Match3GameState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 44650u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class Match3GameState : ::System::Int32 {
    Input = 0,
    TurnStart = 1,
    TurnEndShow = 2,
    BattleShow = 3,
    Finish = 4,
    PvpGameInit = 5,
    PvpTurnFinish = 6,
    PvpWaitTurnEnd = 7,
    PvpError = 8,
    RoleChange = 9,
    Pvp1v1GameStart = 10,
    PvpRoyaleTurnFinish = 11,
};
static_assert(sizeof(Match3GameState) == 0x4, "Match3GameState enum size mismatch");
} // namespace RPG::Client::LittleGame::Match3
