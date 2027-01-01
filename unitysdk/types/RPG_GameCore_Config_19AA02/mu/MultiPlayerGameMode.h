#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct MultiPlayerGameMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 10882u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class MultiPlayerGameMode : ::System::Int32 {
    NONE_ = 0,
    MATCH3 = 1,
    MARBLE = 2,
    MATCH3_SOLO = 3,
    MATCH3_ROYALE = 4,
    MARBLE_MAINSUB = 5,
    DICE_COMBAT = 7,
    DICE_COMBAT_V2 = 8,
    MARBLE_COOP_BOSS = 9,
};
static_assert(sizeof(MultiPlayerGameMode) == 0x4, "MultiPlayerGameMode enum size mismatch");
} // namespace RPG::GameCore
