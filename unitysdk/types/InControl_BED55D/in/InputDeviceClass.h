#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace InControl {
namespace offsets {
struct InputDeviceClass_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 42471u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class InputDeviceClass : ::System::Int32 {
    Unknown = 0,
    Keyboard = 1,
    Mouse = 2,
    Controller = 3,
    Remote = 4,
    ArcadeStick = 5,
    FlightStick = 6,
    DancePad = 7,
    Guitar = 8,
    DrumKit = 9,
    ArcadePad = 10,
    Throttle = 11,
    TouchScreen = 12,
};
static_assert(sizeof(InputDeviceClass) == 0x4, "InputDeviceClass enum size mismatch");
} // namespace InControl
