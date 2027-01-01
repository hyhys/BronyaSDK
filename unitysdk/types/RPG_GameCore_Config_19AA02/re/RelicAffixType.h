#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct RelicAffixType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 11182u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class RelicAffixType : ::System::Int32 {
    None = 0,
    Attack = 1,
    HP = 2,
    Defence = 3,
    Speed = 4,
    StatusProbability = 6,
    StatusResistance = 7,
    BreakDamage = 8,
    DamageAddedRatio = 9,
    SPRatio = 10,
    HealRatio = 11,
    CriticalChance = 12,
    CriticalDamage = 13,
};
static_assert(sizeof(RelicAffixType) == 0x4, "RelicAffixType enum size mismatch");
} // namespace RPG::GameCore
