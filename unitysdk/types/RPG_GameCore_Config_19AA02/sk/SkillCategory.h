#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct SkillCategory_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 13167u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class SkillCategory : ::System::Int32 {
    None = 0,
    Normal = 1,
    Skill = 2,
    Ultra = 3,
    Passive = 4,
    Maze = 5,
    Servant = 6,
    ServantPassive = 7,
    Elation = 8,
    Assist = 9,
    SeriesElation = 10,
    Aeon = 11,
};
static_assert(sizeof(SkillCategory) == 0x4, "SkillCategory enum size mismatch");
} // namespace RPG::GameCore
