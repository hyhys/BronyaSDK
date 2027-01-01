#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::LittleGame::DiceyDungeon {
namespace offsets {
struct DiceyDungeonBattleState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45290u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class DiceyDungeonBattleState : ::System::Int32 {
    Initializing = 0,
    PlayerTurnPreparing = 1,
    PlayerOperating = 2,
    PlayerSettling = 3,
    EnemySettling = 4,
    Finished = 5,
};
static_assert(sizeof(DiceyDungeonBattleState) == 0x4, "DiceyDungeonBattleState enum size mismatch");
} // namespace RPG::Client::LittleGame::DiceyDungeon
