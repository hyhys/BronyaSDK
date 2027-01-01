#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace BansheeGz::BGSpline::Components {
namespace offsets {
struct BGCcTrs__RotationInterpolationEnum_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 37646u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class BGCcTrs__RotationInterpolationEnum : ::System::Int32 {
    None = 0,
    Lerp = 1,
    Slerp = 2,
};
static_assert(sizeof(BGCcTrs__RotationInterpolationEnum) == 0x4, "BGCcTrs__RotationInterpolationEnum enum size mismatch");
} // namespace BansheeGz::BGSpline::Components
