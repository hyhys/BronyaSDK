#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine::Experimental::Rendering {
namespace offsets {
struct FormatUsage_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4959u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class FormatUsage : ::System::Int32 {
    Sample = 0,
    Linear = 1,
    Sparse = 2,
    Render = 4,
    Blend = 5,
    GetPixels = 6,
    SetPixels = 7,
    SetPixels32 = 8,
    ReadPixels = 9,
    LoadStore = 10,
    MSAA2x = 11,
    MSAA4x = 12,
    MSAA8x = 13,
    StencilSampling = 15,
};
static_assert(sizeof(FormatUsage) == 0x4, "FormatUsage enum size mismatch");
} // namespace UnityEngine::Experimental::Rendering
