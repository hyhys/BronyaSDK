#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine {
namespace offsets {
struct LightType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4154u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class LightType : ::System::Int32 {
    Spot = 0,
    Directional = 1,
    Point = 2,
    Area = 3,
    Rectangle = 3,
    Disc = 4,
    RuntimeArea = 5,
};
static_assert(sizeof(LightType) == 0x4, "LightType enum size mismatch");
} // namespace UnityEngine
