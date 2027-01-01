#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct PlanetFesStandType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 12597u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class PlanetFesStandType : ::System::Int32 {
    None = 0,
    Business = 1,
    Exhibition = 2,
    Game = 3,
};
static_assert(sizeof(PlanetFesStandType) == 0x4, "PlanetFesStandType enum size mismatch");
} // namespace RPG::GameCore
