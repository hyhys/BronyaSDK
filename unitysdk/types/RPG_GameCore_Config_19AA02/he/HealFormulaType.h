#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct HealFormulaType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 10733u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class HealFormulaType : ::System::Int32 {
    HealByHealerAttack = 0,
    HealByHealerDefence = 1,
    HealByHealerMaxHP = 2,
    HealByTargetMaxHP = 3,
    HealByTargetMaxHPExceptDirtyHP = 4,
    HealByTargetLostHP = 5,
    HealByBaseValue = 6,
    HealByBaseValueWithBonus = 7,
};
static_assert(sizeof(HealFormulaType) == 0x4, "HealFormulaType enum size mismatch");
} // namespace RPG::GameCore
