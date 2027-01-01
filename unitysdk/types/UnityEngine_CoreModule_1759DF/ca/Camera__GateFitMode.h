#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine {
namespace offsets {
struct Camera__GateFitMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4041u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class Camera__GateFitMode : ::System::Int32 {
    Vertical = 1,
    Horizontal = 2,
    Fill = 3,
    Overscan = 4,
    None = 0,
};
static_assert(sizeof(Camera__GateFitMode) == 0x4, "Camera__GateFitMode enum size mismatch");
} // namespace UnityEngine
