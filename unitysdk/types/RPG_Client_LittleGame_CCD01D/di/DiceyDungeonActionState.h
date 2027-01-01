#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::LittleGame::DiceyDungeon {
namespace offsets {
struct DiceyDungeonActionState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45288u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class DiceyDungeonActionState : ::System::Int32 {
    Executing = 0,
    Completed = 1,
    Failed = 2,
    Cancelled = 3,
    Skipped = 4,
};
static_assert(sizeof(DiceyDungeonActionState) == 0x4, "DiceyDungeonActionState enum size mismatch");
} // namespace RPG::Client::LittleGame::DiceyDungeon
