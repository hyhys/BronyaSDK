#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct PlanetFesGameType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 12661u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class PlanetFesGameType : ::System::Int32 {
    None = 0,
    PlanetFesGameGacha = 1,
    PlanetFesGameBingo = 2,
};
static_assert(sizeof(PlanetFesGameType) == 0x4, "PlanetFesGameType enum size mismatch");
} // namespace RPG::GameCore
