#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::LittleGame::DiceyDungeon {
namespace offsets {
struct DiceyDungeonSkillCategory_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45306u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class DiceyDungeonSkillCategory : ::System::Int32 {
    Attack = 0,
    Utility = 1,
    Recovery = 2,
};
static_assert(sizeof(DiceyDungeonSkillCategory) == 0x4, "DiceyDungeonSkillCategory enum size mismatch");
} // namespace RPG::Client::LittleGame::DiceyDungeon
