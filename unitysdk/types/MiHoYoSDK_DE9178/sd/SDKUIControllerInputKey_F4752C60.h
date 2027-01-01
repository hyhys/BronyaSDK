#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace MiHoYo::SDK::Console {
namespace offsets {
struct SDKUIControllerInputKey_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 9089u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class SDKUIControllerInputKey : ::System::Int32 {
    Up = 0,
    Down = 1,
    Left = 2,
    Right = 3,
    Select = 4,
    Cancel = 5,
};
static_assert(sizeof(SDKUIControllerInputKey) == 0x4, "SDKUIControllerInputKey enum size mismatch");
} // namespace MiHoYo::SDK::Console
