#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::LittleGame::DiceyDungeon {
namespace offsets {
struct DiceyDungeonCastState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45296u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class DiceyDungeonCastState : ::System::Int32 {
    Checking = 0,
    Executing = 1,
    Completed = 2,
    Failed = 3,
    Cancelled = 4,
};
static_assert(sizeof(DiceyDungeonCastState) == 0x4, "DiceyDungeonCastState enum size mismatch");
} // namespace RPG::Client::LittleGame::DiceyDungeon
