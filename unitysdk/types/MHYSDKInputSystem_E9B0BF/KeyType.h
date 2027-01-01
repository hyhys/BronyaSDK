#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace MiHoYo::SDK::InputSystem {
namespace offsets {
struct KeyType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 10239u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class KeyType : ::System::Int32 {
    None = 0,
    Normal = 1,
    WithShift = 2,
    Joystick0 = 0,
    Joystick1 = 1,
    Joystick2 = 2,
    Joystick3 = 3,
    Joystick4 = 4,
    Joystick5 = 5,
    Joystick6 = 6,
    Joystick7 = 7,
    Joystick8 = 8,
};
static_assert(sizeof(KeyType) == 0x4, "KeyType enum size mismatch");
} // namespace MiHoYo::SDK::InputSystem
