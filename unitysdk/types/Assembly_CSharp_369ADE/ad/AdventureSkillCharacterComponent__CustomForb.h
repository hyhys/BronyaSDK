#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct AdventureSkillCharacterComponent__CustomForbidTag_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59221u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class AdventureSkillCharacterComponent__CustomForbidTag : ::System::Int32 {
    None = 0,
    NormalAttack = 1,
    MazeSkill = 2,
    NormalAttackAndMazeSkill = 3,
};
static_assert(sizeof(AdventureSkillCharacterComponent__CustomForbidTag) == 0x4, "AdventureSkillCharacterComponent__CustomForbidTag enum size mismatch");
} // namespace RPG::GameCore
