#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine::UI {
namespace offsets {
struct ScrollRect__ScrollbarVisibility_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 6851u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ScrollRect__ScrollbarVisibility : ::System::Int32 {
    Permanent = 0,
    AutoHide = 1,
    AutoHideAndExpandViewport = 2,
};
static_assert(sizeof(ScrollRect__ScrollbarVisibility) == 0x4, "ScrollRect__ScrollbarVisibility enum size mismatch");
} // namespace UnityEngine::UI
