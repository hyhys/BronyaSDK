#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct MarbleTarget_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17603u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class MarbleTarget : ::System::Int32 {
    None = 0,
    Caster = 1,
    Attacker = 2,
    Defender = 3,
    LeastHp = 4,
    MaxHp = 5,
    Team = 6,
    Random = 7,
    ChooseTarget = 8,
    Teammates = 9,
    Guest = 10,
    Killer = 11,
    EnemyTeam = 12,
    PaoPao = 13,
    RandomTeammate = 14,
    MaxAttackEnemy = 15,
    RandomLowHp = 16,
};
static_assert(sizeof(MarbleTarget) == 0x4, "MarbleTarget enum size mismatch");
} // namespace RPG::GameCore
