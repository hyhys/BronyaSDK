#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::CustomRP {
namespace offsets {
struct MotionBlurQuality_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39418u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class MotionBlurQuality : ::System::Int32 {
    Low = 0,
    Medium = 1,
    High = 2,
    Ultra = 3,
};
static_assert(sizeof(MotionBlurQuality) == 0x4, "MotionBlurQuality enum size mismatch");
} // namespace RPG::CustomRP
