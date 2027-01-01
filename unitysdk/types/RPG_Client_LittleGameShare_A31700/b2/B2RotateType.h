#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::LittleGameShare::HoyoPhysics::Box2D {
namespace offsets {
struct B2RotateType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38331u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class B2RotateType : ::System::Int32 {
    b2_rotateNone = 0,
    b2_rotateBF = 1,
    b2_rotateBG = 2,
    b2_rotateCD = 3,
    b2_rotateCE = 4,
};
static_assert(sizeof(B2RotateType) == 0x4, "B2RotateType enum size mismatch");
} // namespace RPG::LittleGameShare::HoyoPhysics::Box2D
