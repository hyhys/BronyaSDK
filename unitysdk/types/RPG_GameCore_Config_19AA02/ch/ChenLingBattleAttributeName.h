#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct ChenLingBattleAttributeName_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 16226u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ChenLingBattleAttributeName : ::System::Int32 {
    Attack = 0,
    Health = 1,
    DamageReduction = 2,
    AttackSpeed = 3,
};
static_assert(sizeof(ChenLingBattleAttributeName) == 0x4, "ChenLingBattleAttributeName enum size mismatch");
} // namespace RPG::GameCore
