#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::LittleGame::PingPong {
namespace offsets {
struct GameState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 44613u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class GameState : ::System::Int32 {
    Awake = 0,
    Prepare = 1,
    WaitFireBall = 2,
    Playing = 3,
    Success = 4,
    Fail = 5,
    End = 6,
};
static_assert(sizeof(GameState) == 0x4, "GameState enum size mismatch");
} // namespace RPG::Client::LittleGame::PingPong
