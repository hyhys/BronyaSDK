#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine::UI {
namespace offsets {
struct Scrollbar__Direction_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 6858u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class Scrollbar__Direction : ::System::Int32 {
    LeftToRight = 0,
    RightToLeft = 1,
    BottomToTop = 2,
    TopToBottom = 3,
};
static_assert(sizeof(Scrollbar__Direction) == 0x4, "Scrollbar__Direction enum size mismatch");
} // namespace UnityEngine::UI
