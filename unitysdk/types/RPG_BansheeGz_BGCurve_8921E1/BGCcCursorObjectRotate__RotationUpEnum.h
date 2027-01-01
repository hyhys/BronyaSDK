#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace BansheeGz::BGSpline::Components {
namespace offsets {
struct BGCcCursorObjectRotate__RotationUpEnum_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 37627u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class BGCcCursorObjectRotate__RotationUpEnum : ::System::Int32 {
    WorldUp = 0,
    WorldCustom = 1,
    LocalUp = 2,
    LocalCustom = 3,
    TargetParentUp = 4,
    TargetParentUpCustom = 5,
};
static_assert(sizeof(BGCcCursorObjectRotate__RotationUpEnum) == 0x4, "BGCcCursorObjectRotate__RotationUpEnum enum size mismatch");
} // namespace BansheeGz::BGSpline::Components
