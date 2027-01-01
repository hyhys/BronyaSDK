#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct AttackFormulaType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25868u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class AttackFormulaType : ::System::Int32 {
    Unknown = 0,
    ByAttack = 1,
    ByDefence = 2,
    ByMaxHP = 3,
    ByCurrentHP = 4,
    ByDefenderMaxHP = 5,
    ByDefenderCurrentHP = 6,
    ByBreakDamage = 7,
    BySummonerMaxHP = 8,
    ByElationDamage = 9,
};
static_assert(sizeof(AttackFormulaType) == 0x4, "AttackFormulaType enum size mismatch");
} // namespace RPG::GameCore
