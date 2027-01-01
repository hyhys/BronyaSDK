#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::LittleGameShare::DiceCombatCore {
namespace offsets {
struct DiceCombatAbilityState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38051u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class DiceCombatAbilityState : ::System::Int32 {
    Ready = 0,
    Running = 1,
};
static_assert(sizeof(DiceCombatAbilityState) == 0x4, "DiceCombatAbilityState enum size mismatch");
} // namespace RPG::LittleGameShare::DiceCombatCore
