#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct BattleLineupSkillTreePreset_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 18902u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class BattleLineupSkillTreePreset : ::System::Int32 {
    None = 0,
    Lv1 = 1,
    LvMax = 2,
    MaxWithInLevel = 3,
    Count = 4,
};
static_assert(sizeof(BattleLineupSkillTreePreset) == 0x4, "BattleLineupSkillTreePreset enum size mismatch");
} // namespace RPG::GameCore
