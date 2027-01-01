#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace Mono::Math::Prime {
namespace offsets {
struct ConfidenceFactor_T2318_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2318u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ConfidenceFactor_T2318 : ::System::Int32 {
    ExtraLow = 0,
    Low = 1,
    Medium = 2,
    High = 3,
    ExtraHigh = 4,
    Provable = 5,
};
static_assert(sizeof(ConfidenceFactor_T2318) == 0x4, "ConfidenceFactor_T2318 enum size mismatch");
} // namespace Mono::Math::Prime
