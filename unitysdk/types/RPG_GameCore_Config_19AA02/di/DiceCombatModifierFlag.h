#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct DiceCombatModifierFlag_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 16587u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class DiceCombatModifierFlag : ::System::Int32 {
    WeatherEffect = 1,
    CannotRollMax = 2,
    CannotRollMin = 3,
    CannotRollPoint1 = 4,
    CannotRollPoint2 = 5,
    AttackIgnoreDefPoint = 6,
    AttackIgnoreAtkPoint = 7,
    KeepAlive = 8,
    DiceMustSelected = 9,
    KeepCrossPhase = 10,
    BossSelectHighDefendPointToAttack = 11,
    AlwaysRollMax = 12,
    UnlimitedConfirmDiceCountOnAttack = 13,
    Count = 14,
};
static_assert(sizeof(DiceCombatModifierFlag) == 0x4, "DiceCombatModifierFlag enum size mismatch");
} // namespace RPG::GameCore
