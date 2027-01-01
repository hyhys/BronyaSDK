#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace BansheeGz::BGSpline::Components {
namespace offsets {
struct BGCcCursorObjectRotate__RotationInterpolationEnum_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 37626u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class BGCcCursorObjectRotate__RotationInterpolationEnum : ::System::Int32 {
    None = 0,
    Lerp = 1,
    Slerp = 2,
};
static_assert(sizeof(BGCcCursorObjectRotate__RotationInterpolationEnum) == 0x4, "BGCcCursorObjectRotate__RotationInterpolationEnum enum size mismatch");
} // namespace BansheeGz::BGSpline::Components
