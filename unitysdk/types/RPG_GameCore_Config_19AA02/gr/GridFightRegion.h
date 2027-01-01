#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct GridFightRegion_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 10864u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class GridFightRegion : ::System::Int32 {
    Unknow = 0,
    Front = 1,
    Back = 2,
    Bench = 3,
    Overflow = 4,
};
static_assert(sizeof(GridFightRegion) == 0x4, "GridFightRegion enum size mismatch");
} // namespace RPG::GameCore
