#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace InControl {
namespace offsets {
struct TouchControl__SnapAngles_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 42518u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class TouchControl__SnapAngles : ::System::Int32 {
    None = 0,
    Four = 4,
    Eight = 8,
    Sixteen = 16,
};
static_assert(sizeof(TouchControl__SnapAngles) == 0x4, "TouchControl__SnapAngles enum size mismatch");
} // namespace InControl
