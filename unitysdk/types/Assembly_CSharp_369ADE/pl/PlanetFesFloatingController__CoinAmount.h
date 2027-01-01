#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct PlanetFesFloatingController__CoinAmount_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69614u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class PlanetFesFloatingController__CoinAmount : ::System::Int32 {
    Few = 0,
    Lots = 1,
    Large = 2,
    Bonus = 3,
    BonusFinal = 4,
    DoubleLarge = 5,
};
static_assert(sizeof(PlanetFesFloatingController__CoinAmount) == 0x4, "PlanetFesFloatingController__CoinAmount enum size mismatch");
} // namespace RPG::Client
