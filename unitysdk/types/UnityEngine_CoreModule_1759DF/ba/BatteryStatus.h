#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine {
namespace offsets {
struct BatteryStatus_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4390u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class BatteryStatus : ::System::Int32 {
    Unknown = 0,
    Charging = 1,
    Discharging = 2,
    NotCharging = 3,
    Full = 4,
};
static_assert(sizeof(BatteryStatus) == 0x4, "BatteryStatus enum size mismatch");
} // namespace UnityEngine
