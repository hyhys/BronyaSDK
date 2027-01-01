#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace InControl {
namespace offsets {
struct TouchControl__AnalogTarget_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 42517u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class TouchControl__AnalogTarget : ::System::Int32 {
    None = 0,
    LeftStick = 1,
    RightStick = 2,
    Both = 3,
};
static_assert(sizeof(TouchControl__AnalogTarget) == 0x4, "TouchControl__AnalogTarget enum size mismatch");
} // namespace InControl
