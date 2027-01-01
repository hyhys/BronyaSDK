#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine::NVIDIA {
namespace offsets {
struct DLSSQuality_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5039u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class DLSSQuality : ::System::Int32 {
    MaximumQuality = 2,
    Balanced = 1,
    MaximumPerformance = 0,
    UltraPerformance = 3,
};
static_assert(sizeof(DLSSQuality) == 0x4, "DLSSQuality enum size mismatch");
} // namespace UnityEngine::NVIDIA
