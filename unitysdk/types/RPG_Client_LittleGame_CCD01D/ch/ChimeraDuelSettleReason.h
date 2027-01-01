#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::LittleGame {
namespace offsets {
struct ChimeraDuelSettleReason_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43571u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ChimeraDuelSettleReason : ::System::Int32 {
    None = 0,
    Win = 1,
    Lose = 2,
    Draw = 3,
    Quit = 4,
    EarlyWin = 5,
};
static_assert(sizeof(ChimeraDuelSettleReason) == 0x4, "ChimeraDuelSettleReason enum size mismatch");
} // namespace RPG::Client::LittleGame
