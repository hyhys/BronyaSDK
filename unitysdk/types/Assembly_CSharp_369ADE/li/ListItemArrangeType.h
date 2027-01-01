#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace SuperScrollView {
namespace offsets {
struct ListItemArrangeType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49506u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ListItemArrangeType : ::System::Int32 {
    TopToBottom = 0,
    BottomToTop = 1,
    LeftToRight = 2,
    RightToLeft = 3,
};
static_assert(sizeof(ListItemArrangeType) == 0x4, "ListItemArrangeType enum size mismatch");
} // namespace SuperScrollView
