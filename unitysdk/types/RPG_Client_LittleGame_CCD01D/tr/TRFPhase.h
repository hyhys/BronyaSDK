#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::LittleGame {
namespace offsets {
struct TRFPhase_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 44054u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class TRFPhase : ::System::Int32 {
    Ready = 0,
    FreeOp = 1,
    Moving = 2,
    BulletFly = 3,
    CloneFallOut = 4,
    Teleport = 5,
    TeleportLoop = 6,
    Ignite = 7,
    Finished = 8,
    Quit = 9,
    Failing = 10,
    Failed = 11,
};
static_assert(sizeof(TRFPhase) == 0x4, "TRFPhase enum size mismatch");
} // namespace RPG::Client::LittleGame
