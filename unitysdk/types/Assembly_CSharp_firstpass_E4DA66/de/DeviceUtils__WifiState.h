#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPGTools {
namespace offsets {
struct DeviceUtils__WifiState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48795u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class DeviceUtils__WifiState : ::System::Int32 {
    Disabling = 0,
    Disabled = 1,
    Enabling = 2,
    Enabled = 3,
    Unknown = 4,
};
static_assert(sizeof(DeviceUtils__WifiState) == 0x4, "DeviceUtils__WifiState enum size mismatch");
} // namespace RPGTools
