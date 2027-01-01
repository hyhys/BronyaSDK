#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct GridFightPlacementType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68037u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class GridFightPlacementType : ::System::Int32 {
    None = 0,
    Front = 1,
    Back = 2,
    Bench = 3,
    Overcrowd = 4,
};
static_assert(sizeof(GridFightPlacementType) == 0x4, "GridFightPlacementType enum size mismatch");
} // namespace RPG::Client
