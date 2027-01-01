#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace BansheeGz::BGSpline::Components {
namespace offsets {
struct BGCcTrs__RotationUpEnum_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 37647u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class BGCcTrs__RotationUpEnum : ::System::Int32 {
    WorldUp = 0,
    WorldDown = 1,
    WorldRight = 2,
    WorldLeft = 3,
    WorldForward = 4,
    WorldBack = 5,
};
static_assert(sizeof(BGCcTrs__RotationUpEnum) == 0x4, "BGCcTrs__RotationUpEnum enum size mismatch");
} // namespace BansheeGz::BGSpline::Components
