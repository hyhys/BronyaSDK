#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine::UI {
namespace offsets {
struct ScrollRect__LayoutType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 6854u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ScrollRect__LayoutType : ::System::Int32 {
    Default = 0,
    LeftOrDown = 1,
    CENTER = 2,
    RigthOrTop = 3,
};
static_assert(sizeof(ScrollRect__LayoutType) == 0x4, "ScrollRect__LayoutType enum size mismatch");
} // namespace UnityEngine::UI
