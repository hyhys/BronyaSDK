#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::LittleGameShare::HoyoPhysics::Box2D {
namespace offsets {
struct B2ContactSimFlags_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38219u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class B2ContactSimFlags : ::System::Int32 {
    b2_simTouchingFlag = 65536,
    b2_simDisjoint = 131072,
    b2_simStartedTouching = 262144,
    b2_simStoppedTouching = 524288,
    b2_simEnableHitEvent = 1048576,
    b2_simEnablePreSolveEvents = 2097152,
};
static_assert(sizeof(B2ContactSimFlags) == 0x4, "B2ContactSimFlags enum size mismatch");
} // namespace RPG::LittleGameShare::HoyoPhysics::Box2D
