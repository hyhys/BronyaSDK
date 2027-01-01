#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct SkillEffect_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 10714u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class SkillEffect : ::System::Int32 {
    Unknown = 0,
    SingleAttack = 1,
    AoEAttack = 2,
    ShieldBreak = 3,
    Bounce = 4,
    Blast = 5,
    Support = 6,
    Weaken = 7,
    Impair = 8,
    Restore = 9,
    Taunt = 10,
    Defence = 11,
    Damage = 12,
    Enhance = 13,
    Transform = 14,
    Passive = 15,
    MazeAttack = 16,
    Summon = 17,
    BattleCry = 18,
    DeathRattle = 19,
};
static_assert(sizeof(SkillEffect) == 0x4, "SkillEffect enum size mismatch");
} // namespace RPG::GameCore
