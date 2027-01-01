#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::CustomRP {
namespace offsets {
struct CustomLightQualityFilterV2_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39294u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class CustomLightQualityFilterV2 : ::System::Int32 {
    Low = 1,
    High = 4,
    ExtremeHigh = 8,
    All = 13,
};
static_assert(sizeof(CustomLightQualityFilterV2) == 0x4, "CustomLightQualityFilterV2 enum size mismatch");
} // namespace RPG::CustomRP
