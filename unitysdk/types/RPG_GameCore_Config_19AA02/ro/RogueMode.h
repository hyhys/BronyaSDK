#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct RogueMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 10895u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class RogueMode : ::System::Int32 {
    None = 0,
    CosmosRogue = 1,
    ChessRogue = 2,
    TournRogue = 3,
    ArcadeRogue = 4,
    MagicRogue = 5,
};
static_assert(sizeof(RogueMode) == 0x4, "RogueMode enum size mismatch");
} // namespace RPG::GameCore
