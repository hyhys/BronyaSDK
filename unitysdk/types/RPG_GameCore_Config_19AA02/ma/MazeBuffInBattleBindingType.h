#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct MazeBuffInBattleBindingType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 10876u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class MazeBuffInBattleBindingType : ::System::Int32 {
    None = 0,
    StageAbility = 1,
    CharacterSkill = 2,
    CharacterAbility = 3,
    StageAbilityBeforeCharacterBorn = 4,
    StageAbilityAfterCharacterBorn = 5,
    CharacterSkillAdv = 6,
    CharacterAbilityAdv = 7,
    StageAbilityBeforeCharacterBorn2 = 8,
};
static_assert(sizeof(MazeBuffInBattleBindingType) == 0x4, "MazeBuffInBattleBindingType enum size mismatch");
} // namespace RPG::GameCore
