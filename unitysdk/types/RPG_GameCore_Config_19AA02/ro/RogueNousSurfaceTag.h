#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct RogueNousSurfaceTag_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 15422u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class RogueNousSurfaceTag : ::System::Int32 {
    None = 0,
    Common = 1,
    SpecialType = 2,
    BlockChange = 3,
    Move = 4,
    Battle = 5,
    Mark = 6,
    Buff = 7,
    BuffProMax = 8,
    Miracle = 9,
    Coin = 10,
    Replicate = 11,
    ActionPoint = 12,
};
static_assert(sizeof(RogueNousSurfaceTag) == 0x4, "RogueNousSurfaceTag enum size mismatch");
} // namespace RPG::GameCore
