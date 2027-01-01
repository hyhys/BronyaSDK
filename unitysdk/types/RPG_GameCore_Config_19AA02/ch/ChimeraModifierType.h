#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct ChimeraModifierType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 16348u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ChimeraModifierType : ::System::Int32 {
    None = 0,
    ChangeAttack = 1,
    ChangeHP = 2,
    SetHP = 3,
    ChangeHPOnAttackPercent = 4,
    ChangePositionInTeam = 5,
    ChangeHPButNotLessThen = 6,
    BringTeammateOut = 7,
    RaiseOnNoAbilityMember = 8,
    AbsorbNoAbilityMember = 9,
};
static_assert(sizeof(ChimeraModifierType) == 0x4, "ChimeraModifierType enum size mismatch");
} // namespace RPG::GameCore
