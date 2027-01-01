#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct ShieldFormulaType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25771u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ShieldFormulaType : ::System::Int32 {
    Default = 0,
    ShieldByCasterAttack = 1,
    ShieldByCasterDefence = 2,
    ShieldByCasterMaxHP = 3,
    ShieldByTargetMaxHP = 4,
    ShieldByCasterTotalShield = 5,
};
static_assert(sizeof(ShieldFormulaType) == 0x4, "ShieldFormulaType enum size mismatch");
} // namespace RPG::GameCore
