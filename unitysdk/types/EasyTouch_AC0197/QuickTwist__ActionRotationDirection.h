#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace HedgehogTeam::EasyTouch {
namespace offsets {
struct QuickTwist__ActionRotationDirection_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41916u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class QuickTwist__ActionRotationDirection : ::System::Int32 {
    All = 0,
    Clockwise = 1,
    Counterclockwise = 2,
};
static_assert(sizeof(QuickTwist__ActionRotationDirection) == 0x4, "QuickTwist__ActionRotationDirection enum size mismatch");
} // namespace HedgehogTeam::EasyTouch
