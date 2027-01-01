#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::LittleGame::DiceyDungeon {
namespace offsets {
struct DiceyDungeonBattleResult_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45292u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class DiceyDungeonBattleResult : ::System::Int32 {
    None = 0,
    PlayerWin = 1,
    PlayerLose = 2,
};
static_assert(sizeof(DiceyDungeonBattleResult) == 0x4, "DiceyDungeonBattleResult enum size mismatch");
} // namespace RPG::Client::LittleGame::DiceyDungeon
