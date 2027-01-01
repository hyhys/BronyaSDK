#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine::UI {
namespace offsets {
struct ScrollRect__AlignDirection_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 6853u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ScrollRect__AlignDirection : ::System::Int32 {
    TopOrLeft = 0,
    BottomOrRight = 1,
};
static_assert(sizeof(ScrollRect__AlignDirection) == 0x4, "ScrollRect__AlignDirection enum size mismatch");
} // namespace UnityEngine::UI
