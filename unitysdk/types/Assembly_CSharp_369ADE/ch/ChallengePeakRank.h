#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct ChallengePeakRank_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65778u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ChallengePeakRank : ::System::Int32 {
    None = 0,
    Bronze = 1,
    Silver = 2,
    Gold = 3,
    ColorMedal = 4,
};
static_assert(sizeof(ChallengePeakRank) == 0x4, "ChallengePeakRank enum size mismatch");
} // namespace RPG::Client
