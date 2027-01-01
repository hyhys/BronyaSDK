#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace MiHoYo::SDK::Console {
namespace offsets {
struct SDKUIController__Direction_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 9088u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class SDKUIController__Direction : ::System::Int32 {
    Up = 0,
    Down = 1,
    Left = 2,
    Right = 3,
};
static_assert(sizeof(SDKUIController__Direction) == 0x4, "SDKUIController__Direction enum size mismatch");
} // namespace MiHoYo::SDK::Console
