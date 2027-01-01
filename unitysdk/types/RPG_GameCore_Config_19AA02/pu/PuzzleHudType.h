#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct PuzzleHudType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 14567u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class PuzzleHudType : ::System::Int32 {
    None = 0,
    Drone = 1,
    WolfBro = 2,
    IsometricView = 3,
    SwitchHand = 4,
    PlayerRide = 5,
    SwitchMascot = 6,
};
static_assert(sizeof(PuzzleHudType) == 0x4, "PuzzleHudType enum size mismatch");
} // namespace RPG::GameCore
