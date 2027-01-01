#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::LittleGame {
namespace offsets {
struct TRFPlayerAnim_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 44053u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class TRFPlayerAnim : ::System::Int32 {
    Idle = 0,
    Appear = 1,
    Move = 2,
    Crash = 3,
    Climb = 4,
    Disappear = 5,
    GroundDeath = 6,
};
static_assert(sizeof(TRFPlayerAnim) == 0x4, "TRFPlayerAnim enum size mismatch");
} // namespace RPG::Client::LittleGame
