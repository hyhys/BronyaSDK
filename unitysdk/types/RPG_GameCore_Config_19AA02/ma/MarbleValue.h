#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct MarbleValue_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17605u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class MarbleValue : ::System::Int32 {
    None = 0,
    Hp = 1,
    MaxHp = 2,
    Attack = 3,
    RealAttack = 4,
    CriticalRate = 5,
    CriticalFactor = 6,
    DamageFactor = 7,
    SpineFactor = 8,
    ActionAttackFactor = 9,
    Speed = 10,
    MaxSpeed = 11,
    Radius = 12,
    InitMaxSpeed = 13,
    AttackAllyTimes = 14,
    AttackEnemyTimes = 15,
    AttackTimes = 16,
    GlobalAttackEnemyTimes = 17,
    LastMakeDamage = 18,
    AttackFactor = 19,
    EnemyCollisionImpulseFactor = 20,
    AllyCollisionImpulseFactor = 21,
    AttackFieldTimes = 22,
    RealAttackFactor = 23,
    RealDamageFactor = 24,
};
static_assert(sizeof(MarbleValue) == 0x4, "MarbleValue enum size mismatch");
} // namespace RPG::GameCore
