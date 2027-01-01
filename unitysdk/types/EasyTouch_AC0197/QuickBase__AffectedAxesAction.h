#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace HedgehogTeam::EasyTouch {
namespace offsets {
struct QuickBase__AffectedAxesAction_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41886u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class QuickBase__AffectedAxesAction : ::System::Int32 {
    X = 0,
    Y = 1,
    Z = 2,
    XY = 3,
    XZ = 4,
    YZ = 5,
    XYZ = 6,
};
static_assert(sizeof(QuickBase__AffectedAxesAction) == 0x4, "QuickBase__AffectedAxesAction enum size mismatch");
} // namespace HedgehogTeam::EasyTouch
