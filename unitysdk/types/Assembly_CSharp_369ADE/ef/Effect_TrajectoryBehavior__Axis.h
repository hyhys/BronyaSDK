#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct Effect_TrajectoryBehavior__Axis_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73753u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class Effect_TrajectoryBehavior__Axis : ::System::Int32 {
    None = 0,
    X = 1,
    Y = 2,
    Z = 4,
};
static_assert(sizeof(Effect_TrajectoryBehavior__Axis) == 0x4, "Effect_TrajectoryBehavior__Axis enum size mismatch");
} // namespace RPG::Client
