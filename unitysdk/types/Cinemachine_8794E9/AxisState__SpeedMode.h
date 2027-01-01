#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace Cinemachine {
namespace offsets {
struct AxisState__SpeedMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41384u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class AxisState__SpeedMode : ::System::Int32 {
    MaxSpeed = 0,
    InputValueGain = 1,
};
static_assert(sizeof(AxisState__SpeedMode) == 0x4, "AxisState__SpeedMode enum size mismatch");
} // namespace Cinemachine
