#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct GridFightEquipDressType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 13880u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class GridFightEquipDressType : ::System::Int32 {
    DressRuleNotUnique = 0,
    DressRuleUnique = 1,
    DressRuleAllSlotEmpty = 2,
    DressRuleLeader = 3,
    DressRuleTraitOnly = 4,
    DressRuleUniqueAndExclusiveTrait = 5,
    DressRuleRoleOnly = 6,
};
static_assert(sizeof(GridFightEquipDressType) == 0x4, "GridFightEquipDressType enum size mismatch");
} // namespace RPG::GameCore
