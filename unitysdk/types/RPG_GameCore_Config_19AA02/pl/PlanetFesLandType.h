#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct PlanetFesLandType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 12598u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class PlanetFesLandType : ::System::Int32 {
    None = 0,
    Business = 1,
    Exhibition = 2,
    Game = 3,
};
static_assert(sizeof(PlanetFesLandType) == 0x4, "PlanetFesLandType enum size mismatch");
} // namespace RPG::GameCore
