#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct RtModifierEvent_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 18451u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class RtModifierEvent : ::System::Int32 {
    None = 0,
    OnCreate = 1,
    OnDestroy = 2,
    OnStack = 3,
    OnInterval = 4,
    OnModifierAdd = 5,
    OnModifierRemove = 6,
    OnModifierOnStack = 7,
    OnListenModifierAdd = 8,
    OnListenModifierRemove = 9,
    OnListenModifierOnStack = 10,
    OnResistModifier = 11,
    OnImmuneDebuff = 12,
    OnTriggerDeath = 13,
    OnLimbo = 14,
    OnBeforeDying = 15,
    OnListenCharacterCreate = 16,
    OnListenCharacterLimbo = 17,
    OnListenCharacterDie = 18,
    OnSkillStart = 19,
    OnListenSkillStart = 20,
    OnSkillFinish = 21,
    OnListenSkillFinish = 22,
    OnBeforeHit = 23,
    OnBeforeHitAll = 24,
    OnBeforeBeingHit = 25,
    OnBeforeBeingHitAll = 26,
    OnListenBeforeHit = 27,
    OnListenBeforeHitAll = 28,
    OnListenBeforeBeingHit = 29,
    OnListenBeforeBeingHitAll = 30,
    OnAfterHit = 31,
    OnAfterHitAll = 32,
    OnListenAfterHit = 33,
    OnListenAfterHitAll = 34,
    OnAfterBeingHit = 35,
    OnAfterBeingHitAll = 36,
    OnListenAfterBeingHit = 37,
    OnListenAfterBeingHitAll = 38,
    OnLifeSteal = 39,
    OnBeingLifeSteal = 40,
    OnListenLifeSteal = 41,
    OnDamageReflect = 42,
    OnBeingDamageReflect = 43,
    OnListenDamageReflect = 44,
    OnBeforeBeingLoseHP = 45,
    OnBeforeMortallyWonded = 46,
    OnLockHPThresholdReached = 47,
    OnBeforeDealHeal = 48,
    OnBeforeBeingHeal = 49,
    OnListenBeforeDealHeal = 50,
    OnAfterDealHeal = 51,
    OnAfterBeingHeal = 52,
    OnListenAfterDealHeal = 53,
    Count = 54,
};
static_assert(sizeof(RtModifierEvent) == 0x4, "RtModifierEvent enum size mismatch");
} // namespace RPG::GameCore
