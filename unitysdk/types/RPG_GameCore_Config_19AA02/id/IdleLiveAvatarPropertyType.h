#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct IdleLiveAvatarPropertyType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 14299u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class IdleLiveAvatarPropertyType : ::System::Int32 {
    None = 0,
    BaseHP = 1,
    BaseAttack = 2,
    BaseDefence = 3,
    CriticalChanceBase = 4,
    CriticalDamageBase = 5,
    HPAddedRatio = 6,
    AttackAddedRatio = 7,
    DefenceAddedRatio = 8,
    AllDamageTypeAddedRatio = 9,
    AllDamageTypeTakenRatio = 10,
    AllDamageReduce = 11,
    FatigueRatio = 12,
    BlockRatio = 13,
    LifeStealRatio = 14,
    DamageReflectRatio = 15,
    ElementMastery = 16,
    HealRatioBase = 17,
    SPRatioBase = 18,
};
static_assert(sizeof(IdleLiveAvatarPropertyType) == 0x4, "IdleLiveAvatarPropertyType enum size mismatch");
} // namespace RPG::GameCore
