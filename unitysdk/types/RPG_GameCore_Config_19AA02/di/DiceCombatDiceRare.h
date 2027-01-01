#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct DiceCombatDiceRare_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 10841u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class DiceCombatDiceRare : ::System::Int32 {
    Blue = 1,
    Purple = 2,
    Oriange = 3,
    Colorful = 4,
};
static_assert(sizeof(DiceCombatDiceRare) == 0x4, "DiceCombatDiceRare enum size mismatch");
} // namespace RPG::GameCore
