#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::LittleGame::DiceyDungeon {
namespace offsets {
struct DiceyDungeonSkillEffectSourceType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45310u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class DiceyDungeonSkillEffectSourceType : ::System::Int32 {
    SkillBoard = 0,
    Miracle = 1,
    MonsterActionPattern = 2,
    Buff = 3,
    MonsterPassiveSkill = 4,
};
static_assert(sizeof(DiceyDungeonSkillEffectSourceType) == 0x4, "DiceyDungeonSkillEffectSourceType enum size mismatch");
} // namespace RPG::Client::LittleGame::DiceyDungeon
