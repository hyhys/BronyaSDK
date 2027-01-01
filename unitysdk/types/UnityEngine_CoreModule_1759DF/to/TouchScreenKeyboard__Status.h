#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine {
namespace offsets {
struct TouchScreenKeyboard__Status_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4398u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class TouchScreenKeyboard__Status : ::System::Int32 {
    Visible = 0,
    Done = 1,
    Canceled = 2,
    LostFocus = 3,
};
static_assert(sizeof(TouchScreenKeyboard__Status) == 0x4, "TouchScreenKeyboard__Status enum size mismatch");
} // namespace UnityEngine
