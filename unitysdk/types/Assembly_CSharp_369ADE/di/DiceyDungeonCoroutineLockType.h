#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::LittleGame::DiceyDungeon {
namespace offsets {
struct DiceyDungeonCoroutineLockType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80928u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class DiceyDungeonCoroutineLockType : ::System::Int32 {
    DiceTableAnim = 0,
    PlayerSkillHitEntry = 1,
};
static_assert(sizeof(DiceyDungeonCoroutineLockType) == 0x4, "DiceyDungeonCoroutineLockType enum size mismatch");
} // namespace RPG::Client::LittleGame::DiceyDungeon
