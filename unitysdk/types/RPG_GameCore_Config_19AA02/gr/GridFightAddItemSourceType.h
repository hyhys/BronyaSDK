#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct GridFightAddItemSourceType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 10862u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class GridFightAddItemSourceType : ::System::Int32 {
    None = 0,
    Bonus = 1,
    ByThief = 2,
    ByTrait = 3,
    ByNpc = 4,
    Craft = 5,
    TraitEffectElation = 6,
    ByModifier = 7,
    Forge = 8,
    Supply = 9,
    ModifierTemp = 10,
    TraitEffectElationLaughPoint = 11,
    RecommendEquip = 12,
};
static_assert(sizeof(GridFightAddItemSourceType) == 0x4, "GridFightAddItemSourceType enum size mismatch");
} // namespace RPG::GameCore
