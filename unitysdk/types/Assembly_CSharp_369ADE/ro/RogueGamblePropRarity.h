#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct RogueGamblePropRarity_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70372u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class RogueGamblePropRarity : ::System::Int32 {
    Negative = -1,
    None = 0,
    Common = 1,
    Coin = 2,
    Rare = 3,
    SuperRare = 4,
};
static_assert(sizeof(RogueGamblePropRarity) == 0x4, "RogueGamblePropRarity enum size mismatch");
} // namespace RPG::Client
