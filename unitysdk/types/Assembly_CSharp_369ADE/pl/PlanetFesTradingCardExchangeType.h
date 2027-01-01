#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct PlanetFesTradingCardExchangeType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69702u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class PlanetFesTradingCardExchangeType : ::System::Int32 {
    Demand = 0,
    Present = 1,
    None = 2,
};
static_assert(sizeof(PlanetFesTradingCardExchangeType) == 0x4, "PlanetFesTradingCardExchangeType enum size mismatch");
} // namespace RPG::Client
