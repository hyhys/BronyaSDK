#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace BansheeGz::BGSpline::Components {
namespace offsets {
struct BGCcMath__MathTypeEnum_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 37631u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class BGCcMath__MathTypeEnum : ::System::Int32 {
    Base = 0,
    Adaptive = 1,
};
static_assert(sizeof(BGCcMath__MathTypeEnum) == 0x4, "BGCcMath__MathTypeEnum enum size mismatch");
} // namespace BansheeGz::BGSpline::Components
