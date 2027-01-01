#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct SkillType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 18956u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class SkillType : ::System::Int32 {
    Normal = 0,
    Skill = 1,
    Ultra = 2,
    Servant = 3,
    Elation = 4,
    Assist = 5,
    Passive = 6,
    Maze = 7,
    Undefine = 8,
    Count = 9,
};
static_assert(sizeof(SkillType) == 0x4, "SkillType enum size mismatch");
} // namespace RPG::GameCore
