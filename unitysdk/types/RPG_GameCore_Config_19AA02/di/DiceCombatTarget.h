#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct DiceCombatTarget_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 16560u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class DiceCombatTarget : ::System::Int32 {
    Self = 0,
    Enemy = 1,
    None = 2,
    AbilityTarget = 3,
    CombatTarget = 4,
    Teammate = 5,
};
static_assert(sizeof(DiceCombatTarget) == 0x4, "DiceCombatTarget enum size mismatch");
} // namespace RPG::GameCore
