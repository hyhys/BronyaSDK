#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace SuperScrollView {
namespace offsets {
struct GridItemArrangeType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49507u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class GridItemArrangeType : ::System::Int32 {
    TopLeftToBottomRight = 0,
    BottomLeftToTopRight = 1,
    TopRightToBottomLeft = 2,
    BottomRightToTopLeft = 3,
};
static_assert(sizeof(GridItemArrangeType) == 0x4, "GridItemArrangeType enum size mismatch");
} // namespace SuperScrollView
