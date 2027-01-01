#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::LittleGame {
namespace offsets {
struct PlayerFlipState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43960u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class PlayerFlipState : ::System::Int32 {
    Finish = 0,
    StartFlip = 1,
    NiceFlip = 2,
    FlipPause = 3,
    FlipResume = 4,
};
static_assert(sizeof(PlayerFlipState) == 0x4, "PlayerFlipState enum size mismatch");
} // namespace RPG::Client::LittleGame
