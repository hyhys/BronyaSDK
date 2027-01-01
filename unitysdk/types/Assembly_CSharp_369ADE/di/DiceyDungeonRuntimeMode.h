#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::LittleGame::DiceyDungeon {
namespace offsets {
struct DiceyDungeonRuntimeMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81009u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class DiceyDungeonRuntimeMode : ::System::Int32 {
    Live = 0,
    Replay = 1,
};
static_assert(sizeof(DiceyDungeonRuntimeMode) == 0x4, "DiceyDungeonRuntimeMode enum size mismatch");
} // namespace RPG::Client::LittleGame::DiceyDungeon
