#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct ChimeraDuelSettleBattleResult_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65949u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ChimeraDuelSettleBattleResult : ::System::Int32 {
    Win = 0,
    Lose = 1,
    Draw = 2,
};
static_assert(sizeof(ChimeraDuelSettleBattleResult) == 0x4, "ChimeraDuelSettleBattleResult enum size mismatch");
} // namespace RPG::Client
