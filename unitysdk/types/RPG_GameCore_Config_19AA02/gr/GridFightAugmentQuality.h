#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct GridFightAugmentQuality_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 10851u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class GridFightAugmentQuality : ::System::Int32 {
    None = 0,
    Silver = 1,
    Gold = 2,
    Prismatic = 3,
};
static_assert(sizeof(GridFightAugmentQuality) == 0x4, "GridFightAugmentQuality enum size mismatch");
} // namespace RPG::GameCore
