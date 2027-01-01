#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct RogueSubMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 10896u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class RogueSubMode : ::System::Int32 {
    None = 0,
    CosmosRogue = 101,
    CosmosRogueEndless = 102,
    ChessRogue = 201,
    ChessRogueNous = 202,
    TournRogue = 301,
    ArcadeRogue = 401,
    MagicRogue = 501,
};
static_assert(sizeof(RogueSubMode) == 0x4, "RogueSubMode enum size mismatch");
} // namespace RPG::GameCore
