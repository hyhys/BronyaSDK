#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct GridFightTraitBonusType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 10868u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class GridFightTraitBonusType : ::System::Int32 {
    None = 0,
    Bonus = 1,
    Enhance = 2,
    TraitMemberPropertyRatio = 3,
    AllMemberPropertyRatio = 4,
};
static_assert(sizeof(GridFightTraitBonusType) == 0x4, "GridFightTraitBonusType enum size mismatch");
} // namespace RPG::GameCore
