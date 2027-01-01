#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::LittleGameShare::HoyoPhysics::Box2D {
namespace offsets {
struct B2JointType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38289u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class B2JointType : ::System::Int32 {
    b2_distanceJoint = 0,
    b2_filterJoint = 1,
    b2_motorJoint = 2,
    b2_mouseJoint = 3,
    b2_prismaticJoint = 4,
    b2_revoluteJoint = 5,
    b2_weldJoint = 6,
    b2_wheelJoint = 7,
};
static_assert(sizeof(B2JointType) == 0x4, "B2JointType enum size mismatch");
} // namespace RPG::LittleGameShare::HoyoPhysics::Box2D
