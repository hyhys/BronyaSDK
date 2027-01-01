#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::LittleGameShare::HoyoPhysics::Box2D {
namespace offsets {
struct B2BodyFlags_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38182u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class B2BodyFlags : ::System::Int32 {
    b2_lockLinearX = 1,
    b2_lockLinearY = 2,
    b2_lockAngularZ = 4,
    b2_isFast = 8,
    b2_isBullet = 16,
    b2_isSpeedCapped = 32,
    b2_hadTimeOfImpact = 64,
    b2_allowFastRotation = 128,
    b2_enlargeBounds = 256,
    b2_allLocks = 7,
};
static_assert(sizeof(B2BodyFlags) == 0x4, "B2BodyFlags enum size mismatch");
} // namespace RPG::LittleGameShare::HoyoPhysics::Box2D
