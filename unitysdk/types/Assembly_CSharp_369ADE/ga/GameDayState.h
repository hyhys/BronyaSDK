#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::LittleGame::ChenLingFes {
namespace offsets {
struct GameDayState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82053u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class GameDayState : ::System::Int32 {
    Prepare = 0,
    Game = 1,
    PendingFinish = 2,
    Finish = 3,
};
static_assert(sizeof(GameDayState) == 0x4, "GameDayState enum size mismatch");
} // namespace RPG::Client::LittleGame::ChenLingFes
