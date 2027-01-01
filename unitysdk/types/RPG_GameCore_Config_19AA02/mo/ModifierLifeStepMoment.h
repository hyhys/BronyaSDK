#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct ModifierLifeStepMoment_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19007u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ModifierLifeStepMoment : ::System::Int32 {
    Unknow = 0,
    ModifierPhase1End = 1,
    ModifierPhase2End = 2,
    CasterModifierPhase1End = 3,
    ActionPhaseEnd = 4,
    TurnEnd = 5,
    RoundEnd = 6,
};
static_assert(sizeof(ModifierLifeStepMoment) == 0x4, "ModifierLifeStepMoment enum size mismatch");
} // namespace RPG::GameCore
