#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPGTools::Timeline {
namespace offsets {
struct OverrideTransform__ControlType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50430u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class OverrideTransform__ControlType : ::System::Int32 {
    Switch = 0,
    SteerTo = 1,
    Steer = 2,
    Move = 3,
    Arrangement = 4,
    Animation = 5,
    Attach = 6,
    Clear = 7,
    PropMove = 8,
};
static_assert(sizeof(OverrideTransform__ControlType) == 0x4, "OverrideTransform__ControlType enum size mismatch");
} // namespace RPGTools::Timeline
