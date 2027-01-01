#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct BangbooVsChenlingEvent_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17193u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class BangbooVsChenlingEvent : ::System::Int32 {
    OnAdd = 0,
    OnRemove = 2,
    OnIntervalThink = 3,
    OnHit = 4,
    OnDamageDealt = 5,
    OnDamageTaken = 6,
    OnDeath = 7,
    OnBeforeAttack = 8,
    OnAfterAttack = 9,
    OnShieldBroken = 10,
    OnDamageImmune = 11,
    OnSummon = 12,
    OnRestore = 13,
};
static_assert(sizeof(BangbooVsChenlingEvent) == 0x4, "BangbooVsChenlingEvent enum size mismatch");
} // namespace RPG::GameCore
