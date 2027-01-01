#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct GridFightTraitSrcType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 14181u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class GridFightTraitSrcType : ::System::Int32 {
    Role = 0,
    Equip = 1,
    GainFrontTrait = 2,
    Projection = 3,
    TwoInOne = 4,
    GainOtherRoleTrait = 5,
};
static_assert(sizeof(GridFightTraitSrcType) == 0x4, "GridFightTraitSrcType enum size mismatch");
} // namespace RPG::GameCore
