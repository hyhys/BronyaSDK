#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::LittleGame::DiceyDungeon {
namespace offsets {
struct DiceyDungeonCamp_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45291u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class DiceyDungeonCamp : ::System::Int32 {
    Player = 0,
    Enemy = 1,
};
static_assert(sizeof(DiceyDungeonCamp) == 0x4, "DiceyDungeonCamp enum size mismatch");
} // namespace RPG::Client::LittleGame::DiceyDungeon
