#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPGTools {
namespace offsets {
struct DeviceUtils__BatteryStatus_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48793u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class DeviceUtils__BatteryStatus : ::System::Int32 {
    Unknown = 0,
    Charging = 1,
    DisCharging = 2,
    NotCharging = 3,
    Full = 4,
};
static_assert(sizeof(DeviceUtils__BatteryStatus) == 0x4, "DeviceUtils__BatteryStatus enum size mismatch");
} // namespace RPGTools
