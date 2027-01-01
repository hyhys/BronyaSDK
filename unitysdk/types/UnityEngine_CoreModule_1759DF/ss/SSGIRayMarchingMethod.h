#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine::Rendering {
namespace offsets {
struct SSGIRayMarchingMethod_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4853u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class SSGIRayMarchingMethod : ::System::Int32 {
    Compute = 0,
    HorizontalVisibilityMask = 1,
};
static_assert(sizeof(SSGIRayMarchingMethod) == 0x4, "SSGIRayMarchingMethod enum size mismatch");
} // namespace UnityEngine::Rendering
