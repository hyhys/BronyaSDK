#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::LittleGame {
namespace offsets {
struct MonopolyGameState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 44172u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class MonopolyGameState : ::System::Int32 {
    Ready = 0,
    Moving = 1,
    Pause = 2,
    Finish = 3,
    SwitchWorld = 4,
};
static_assert(sizeof(MonopolyGameState) == 0x4, "MonopolyGameState enum size mismatch");
} // namespace RPG::Client::LittleGame
