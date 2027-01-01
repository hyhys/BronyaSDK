#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace SuperScrollView {
namespace offsets {
struct ItemCornerEnum_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49505u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ItemCornerEnum : ::System::Int32 {
    LeftBottom = 0,
    LeftTop = 1,
    RightTop = 2,
    RightBottom = 3,
};
static_assert(sizeof(ItemCornerEnum) == 0x4, "ItemCornerEnum enum size mismatch");
} // namespace SuperScrollView
