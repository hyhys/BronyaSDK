#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPGTools {
namespace offsets {
struct DeviceUtils__NetworkType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48794u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class DeviceUtils__NetworkType : ::System::Int32 {
    Unknown = 0,
    Cellular = 1,
    Wifi = 2,
    Bluetooth = 3,
    Ethernet = 4,
    Vpn = 5,
    WifiAware = 6,
};
static_assert(sizeof(DeviceUtils__NetworkType) == 0x4, "DeviceUtils__NetworkType enum size mismatch");
} // namespace RPGTools
