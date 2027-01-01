#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace SuperScrollView {
namespace offsets {
struct GridType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49518u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class GridType : ::System::Int32 {
    Grid = 0,
    Title = 1,
};
static_assert(sizeof(GridType) == 0x4, "GridType enum size mismatch");
} // namespace SuperScrollView
