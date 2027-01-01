#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::LittleGame::DiceyDungeon {
namespace offsets {
struct DiceyDungeonCastOutcome_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81092u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class DiceyDungeonCastOutcome : ::System::Int32 {
    Executed = 0,
    NotActiveSkill = 1,
    SkillDisabled = 2,
    ConditionFailed = 3,
    Cancelled = 4,
};
static_assert(sizeof(DiceyDungeonCastOutcome) == 0x4, "DiceyDungeonCastOutcome enum size mismatch");
} // namespace RPG::Client::LittleGame::DiceyDungeon
