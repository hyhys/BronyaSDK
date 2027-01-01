#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct LineupRecommendationType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71257u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class LineupRecommendationType : ::System::Int32 {
    None = 0,
    Challenge = 1,
    LocalLegend = 2,
    ChallengePeakNormal = 3,
    ChallengePeakBoss = 4,
    ChallengeTierce = 5,
    ExpeditionBattle = 6,
};
static_assert(sizeof(LineupRecommendationType) == 0x4, "LineupRecommendationType enum size mismatch");
} // namespace RPG::Client
