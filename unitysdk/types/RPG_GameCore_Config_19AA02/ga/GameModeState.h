#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct GameModeState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17054u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class GameModeState : ::System::Int32 {
    PreBattle = 0,
    Battle = 1,
    BattleFinish = 2,
    Finish = 3,
};
static_assert(sizeof(GameModeState) == 0x4, "GameModeState enum size mismatch");
} // namespace RPG::GameCore
