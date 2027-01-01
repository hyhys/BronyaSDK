#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace XInputDotNetPure {
namespace offsets {
struct ButtonState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 42413u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ButtonState : ::System::Int32 {
    Pressed = 0,
    Released = 1,
};
static_assert(sizeof(ButtonState) == 0x4, "ButtonState enum size mismatch");
} // namespace XInputDotNetPure
