#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace SuperScrollView {
namespace offsets {
struct LoopListView2__FoldAction_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49542u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class LoopListView2__FoldAction : ::System::Int32 {
    Fold = 0,
    Expand = 1,
};
static_assert(sizeof(LoopListView2__FoldAction) == 0x4, "LoopListView2__FoldAction enum size mismatch");
} // namespace SuperScrollView
