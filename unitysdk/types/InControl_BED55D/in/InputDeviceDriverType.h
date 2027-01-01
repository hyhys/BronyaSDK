#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace InControl {
namespace offsets {
struct InputDeviceDriverType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 42472u;
    static constexpr ::std::size_t kSize = 0x2u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class InputDeviceDriverType : ::System::UInt16 {
    Unknown = 0u,
    HID = 1u,
    USB = 2u,
    Bluetooth = 3u,
    XInput = 4u,
    DirectInput = 5u,
    RawInput = 6u,
    AppleGameController = 7u,
    SDLJoystick = 8u,
    SDLController = 9u,
};
static_assert(sizeof(InputDeviceDriverType) == 0x2, "InputDeviceDriverType enum size mismatch");
} // namespace InControl
