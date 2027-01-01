#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine::Rendering {
namespace offsets {
struct SSGIRayMarchingQuality_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4854u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class SSGIRayMarchingQuality : ::System::Int32 {
    Low = 0,
    Mid = 1,
    High = 2,
};
static_assert(sizeof(SSGIRayMarchingQuality) == 0x4, "SSGIRayMarchingQuality enum size mismatch");
} // namespace UnityEngine::Rendering
