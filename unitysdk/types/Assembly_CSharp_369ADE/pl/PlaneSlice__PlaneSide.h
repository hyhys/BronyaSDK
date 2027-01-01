#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct PlaneSlice__PlaneSide_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73894u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class PlaneSlice__PlaneSide : ::System::Int32 {
    UP = 0,
    Down = 1,
};
static_assert(sizeof(PlaneSlice__PlaneSide) == 0x4, "PlaneSlice__PlaneSide enum size mismatch");
} // namespace RPG::Client
