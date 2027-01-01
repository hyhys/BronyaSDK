#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct GridFightTrailLayerQuality_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 14148u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class GridFightTrailLayerQuality : ::System::Int32 {
    Copper = 0,
    Silver = 1,
    Gold = 2,
    Multicolor = 3,
    Unique = 4,
};
static_assert(sizeof(GridFightTrailLayerQuality) == 0x4, "GridFightTrailLayerQuality enum size mismatch");
} // namespace RPG::GameCore
