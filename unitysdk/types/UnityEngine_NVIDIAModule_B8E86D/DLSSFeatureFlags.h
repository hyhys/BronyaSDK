#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine::NVIDIA {
namespace offsets {
struct DLSSFeatureFlags_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5038u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class DLSSFeatureFlags : ::System::Int32 {
    None = 0,
    IsHDR = 1,
    MVLowRes = 2,
    MVJittered = 4,
    DepthInverted = 8,
    DoSharpening = 16,
};
static_assert(sizeof(DLSSFeatureFlags) == 0x4, "DLSSFeatureFlags enum size mismatch");
} // namespace UnityEngine::NVIDIA
