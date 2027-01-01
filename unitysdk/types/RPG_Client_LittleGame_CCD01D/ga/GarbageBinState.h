#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::LittleGame::FiveDim {
namespace offsets {
struct GarbageBinState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45136u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class GarbageBinState : ::System::Int32 {
    None = 0,
    Idle = 1,
    Stun = 2,
    Roll = 3,
    StopRoll = 4,
};
static_assert(sizeof(GarbageBinState) == 0x4, "GarbageBinState enum size mismatch");
} // namespace RPG::Client::LittleGame::FiveDim
