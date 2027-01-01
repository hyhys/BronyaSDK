#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct PlanetFesItemUseType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 12672u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class PlanetFesItemUseType : ::System::Int32 {
    None = 0,
    Buff = 1,
    Coin = 2,
};
static_assert(sizeof(PlanetFesItemUseType) == 0x4, "PlanetFesItemUseType enum size mismatch");
} // namespace RPG::GameCore
