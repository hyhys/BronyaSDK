#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct BattleExtraPropertyAddition_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25901u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class BattleExtraPropertyAddition : ::System::Int32 {
    RelicValueExtraAdditionRatio = 0,
    EquipValueExtraAdditionRatio = 1,
    EquipExtraRank = 2,
    AvatarExtraRank = 3,
    AvatarExtraSkillTreeLevel = 4,
    AvatarExtraSkillLevel = 5,
};
static_assert(sizeof(BattleExtraPropertyAddition) == 0x4, "BattleExtraPropertyAddition enum size mismatch");
} // namespace RPG::GameCore
