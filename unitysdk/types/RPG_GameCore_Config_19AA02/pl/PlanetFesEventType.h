#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct PlanetFesEventType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 12653u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class PlanetFesEventType : ::System::Int32 {
    None = 0,
    PamCargo = 1,
    AvatarVisit = 2,
    LandGame = 3,
    LittleBonus = 4,
    MiddleBonus = 5,
    LargeBonus = 6,
};
static_assert(sizeof(PlanetFesEventType) == 0x4, "PlanetFesEventType enum size mismatch");
} // namespace RPG::GameCore
