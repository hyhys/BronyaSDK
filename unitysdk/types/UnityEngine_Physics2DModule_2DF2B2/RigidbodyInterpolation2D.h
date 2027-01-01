#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine {
namespace offsets {
struct RigidbodyInterpolation2D_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5823u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class RigidbodyInterpolation2D : ::System::Int32 {
    None = 0,
    Interpolate = 1,
    Extrapolate = 2,
};
static_assert(sizeof(RigidbodyInterpolation2D) == 0x4, "RigidbodyInterpolation2D enum size mismatch");
} // namespace UnityEngine
