#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine {
namespace offsets {
struct GradientMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4223u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class GradientMode : ::System::Int32 {
    Blend = 0,
    Fixed = 1,
};
static_assert(sizeof(GradientMode) == 0x4, "GradientMode enum size mismatch");
} // namespace UnityEngine
