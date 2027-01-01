#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::LittleGameShare::HoyoPhysics::Box2D {
namespace offsets {
struct B2BodyType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38188u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class B2BodyType : ::System::Int32 {
    b2_staticBody = 0,
    b2_kinematicBody = 1,
    b2_dynamicBody = 2,
    b2_bodyTypeCount = 3,
};
static_assert(sizeof(B2BodyType) == 0x4, "B2BodyType enum size mismatch");
} // namespace RPG::LittleGameShare::HoyoPhysics::Box2D
