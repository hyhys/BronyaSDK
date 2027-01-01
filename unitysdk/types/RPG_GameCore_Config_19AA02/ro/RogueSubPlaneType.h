#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct RogueSubPlaneType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 14565u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class RogueSubPlaneType : ::System::Int32 {
    Unknown = 0,
    SimulatedRogue = 1,
    ChessRogue = 2,
    TournRogue = 3,
    RelicRogue = 4,
    ArcadeRogue = 5,
    MagicRogue = 6,
};
static_assert(sizeof(RogueSubPlaneType) == 0x4, "RogueSubPlaneType enum size mismatch");
} // namespace RPG::GameCore
