#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::LittleGame {
namespace offsets {
struct MarbleSimulatePhase_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43797u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class MarbleSimulatePhase : ::System::Int32 {
    None = 0,
    Simulate = 1,
    Die = 2,
    Swallow = 3,
    Revive = 4,
    ShowScore = 5,
    Tutorial = 6,
    Delay = 7,
    Finish = 8,
};
static_assert(sizeof(MarbleSimulatePhase) == 0x4, "MarbleSimulatePhase enum size mismatch");
} // namespace RPG::Client::LittleGame
