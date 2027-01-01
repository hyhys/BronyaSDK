#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct ButtonInputDevice_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75792u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ButtonInputDevice : ::System::Int32 {
    Any = 0,
    Pointer = 1,
    Gamepad = 2,
};
static_assert(sizeof(ButtonInputDevice) == 0x4, "ButtonInputDevice enum size mismatch");
} // namespace RPG::Client
