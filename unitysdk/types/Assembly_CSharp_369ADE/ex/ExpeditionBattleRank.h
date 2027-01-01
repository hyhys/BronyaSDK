#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct ExpeditionBattleRank_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66472u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ExpeditionBattleRank : ::System::Int32 {
    B = 0,
    A = 1,
    S = 2,
    SS = 3,
    SSS = 4,
};
static_assert(sizeof(ExpeditionBattleRank) == 0x4, "ExpeditionBattleRank enum size mismatch");
} // namespace RPG::Client
