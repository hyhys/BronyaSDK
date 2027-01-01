#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace Mono::Math::Prime {
namespace offsets {
struct ConfidenceFactor_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ConfidenceFactor : ::System::Int32 {
    ExtraLow = 0,
    Low = 1,
    Medium = 2,
    High = 3,
    ExtraHigh = 4,
    Provable = 5,
};
static_assert(sizeof(ConfidenceFactor) == 0x4, "ConfidenceFactor enum size mismatch");
} // namespace Mono::Math::Prime
