#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::LittleGameShare::DiceCombatCore {
namespace offsets {
struct DiceCombatDiceEffectType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38085u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class DiceCombatDiceEffectType : ::System::Int32 {
    None = 0,
    SamePointUpAtk = 1,
    AddRerollCount = 2,
};
static_assert(sizeof(DiceCombatDiceEffectType) == 0x4, "DiceCombatDiceEffectType enum size mismatch");
} // namespace RPG::LittleGameShare::DiceCombatCore
