#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct WaterWheelRotateStauts_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71963u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class WaterWheelRotateStauts : ::System::Int32 {
    Stop = 0,
    Rotate = 1,
    StartAcc = 2,
    StopAcc = 3,
    ForceStopAcc = 4,
};
static_assert(sizeof(WaterWheelRotateStauts) == 0x4, "WaterWheelRotateStauts enum size mismatch");
} // namespace RPG::Client
