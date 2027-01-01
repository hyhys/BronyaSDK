#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::LittleGame::Match3 {
namespace offsets {
struct Match3PVP1v1GameResult_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 44640u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class Match3PVP1v1GameResult : ::System::Int32 {
    Invalid = 0,
    Win = 1,
    Lose = 2,
    Tie = 3,
    GiveUp = 4,
};
static_assert(sizeof(Match3PVP1v1GameResult) == 0x4, "Match3PVP1v1GameResult enum size mismatch");
} // namespace RPG::Client::LittleGame::Match3
