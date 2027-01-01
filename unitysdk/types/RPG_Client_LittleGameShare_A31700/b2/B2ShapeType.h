#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::LittleGameShare::HoyoPhysics::Box2D {
namespace offsets {
struct B2ShapeType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38357u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class B2ShapeType : ::System::Int32 {
    b2_circleShape = 0,
    b2_capsuleShape = 1,
    b2_segmentShape = 2,
    b2_polygonShape = 3,
    b2_chainSegmentShape = 4,
    b2_shapeTypeCount = 5,
};
static_assert(sizeof(B2ShapeType) == 0x4, "B2ShapeType enum size mismatch");
} // namespace RPG::LittleGameShare::HoyoPhysics::Box2D
