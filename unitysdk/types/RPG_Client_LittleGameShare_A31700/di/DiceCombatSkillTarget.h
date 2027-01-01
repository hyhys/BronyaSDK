#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::LittleGameShare::DiceCombatCore {
namespace offsets {
struct DiceCombatSkillTarget_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 37979u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class DiceCombatSkillTarget : ::System::Int32 {
    Self = 0,
    Enemy = 1,
};
static_assert(sizeof(DiceCombatSkillTarget) == 0x4, "DiceCombatSkillTarget enum size mismatch");
} // namespace RPG::LittleGameShare::DiceCombatCore
