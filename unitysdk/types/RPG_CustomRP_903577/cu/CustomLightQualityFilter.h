#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::CustomRP {
namespace offsets {
struct CustomLightQualityFilter_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39293u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class CustomLightQualityFilter : ::System::Int32 {
    Low = 1,
    Middle = 2,
    High = 4,
    ExtremeHigh = 8,
    All = 15,
};
static_assert(sizeof(CustomLightQualityFilter) == 0x4, "CustomLightQualityFilter enum size mismatch");
} // namespace RPG::CustomRP
