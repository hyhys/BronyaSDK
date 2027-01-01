#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct TacticsPointConditionType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 11689u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class TacticsPointConditionType : ::System::Int32 {
    TurnStart = 0,
    AttackDamageGreaterEqual = 1,
    DefendDamageLessEqual = 2,
    Counter = 3,
    AddModiffier = 4,
    Revive = 5,
};
static_assert(sizeof(TacticsPointConditionType) == 0x4, "TacticsPointConditionType enum size mismatch");
} // namespace RPG::GameCore
