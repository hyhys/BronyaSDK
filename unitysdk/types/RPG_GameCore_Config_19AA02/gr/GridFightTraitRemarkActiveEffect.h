#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct GridFightTraitRemarkActiveEffect_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 14152u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class GridFightTraitRemarkActiveEffect : ::System::Int32 {
    None = 0,
    GreyToHighlight = 1,
    HideToGrey = 2,
    DefaultToHighlight = 3,
    GreyToDefault = 4,
    Default = 5,
    HideToHighlight = 6,
    GreyToHide = 7,
};
static_assert(sizeof(GridFightTraitRemarkActiveEffect) == 0x4, "GridFightTraitRemarkActiveEffect enum size mismatch");
} // namespace RPG::GameCore
