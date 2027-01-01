#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace MiHoYo::SDK::InputSystem {
namespace offsets {
struct KeyboardType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 10236u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class KeyboardType : ::System::Int32 {
    None = 0,
    Keyboard = 1,
    Gamepad = 2,
    Joypad = 3,
};
static_assert(sizeof(KeyboardType) == 0x4, "KeyboardType enum size mismatch");
} // namespace MiHoYo::SDK::InputSystem
