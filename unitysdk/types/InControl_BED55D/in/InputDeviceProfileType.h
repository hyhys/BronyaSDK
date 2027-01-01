#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace InControl {
namespace offsets {
struct InputDeviceProfileType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 42478u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class InputDeviceProfileType : ::System::Int32 {
    Unity = 0,
    Native = 1,
};
static_assert(sizeof(InputDeviceProfileType) == 0x4, "InputDeviceProfileType enum size mismatch");
} // namespace InControl
