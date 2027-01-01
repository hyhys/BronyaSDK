#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine {
namespace offsets {
struct RigidbodyInterpolation_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5320u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class RigidbodyInterpolation : ::System::Int32 {
    None = 0,
    Interpolate = 1,
    Extrapolate = 2,
};
static_assert(sizeof(RigidbodyInterpolation) == 0x4, "RigidbodyInterpolation enum size mismatch");
} // namespace UnityEngine
