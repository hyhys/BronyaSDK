#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct DiceCombatDiceValidTurnType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 11623u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class DiceCombatDiceValidTurnType : ::System::Int32 {
    All = 0,
    Attack = 1,
    Defense = 2,
};
static_assert(sizeof(DiceCombatDiceValidTurnType) == 0x4, "DiceCombatDiceValidTurnType enum size mismatch");
} // namespace RPG::GameCore
