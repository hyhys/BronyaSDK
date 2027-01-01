#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct PlanetFesMiniGameRewardType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 12603u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class PlanetFesMiniGameRewardType : ::System::Int32 {
    None = 0,
    Gold = 1,
    Gem = 2,
    Mixing = 3,
};
static_assert(sizeof(PlanetFesMiniGameRewardType) == 0x4, "PlanetFesMiniGameRewardType enum size mismatch");
} // namespace RPG::GameCore
