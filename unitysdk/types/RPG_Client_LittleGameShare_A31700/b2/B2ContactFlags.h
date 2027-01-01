#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::LittleGameShare::HoyoPhysics::Box2D {
namespace offsets {
struct B2ContactFlags_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38214u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class B2ContactFlags : ::System::Int32 {
    b2_contactTouchingFlag = 1,
    b2_contactHitEventFlag = 2,
    b2_contactEnableContactEvents = 4,
};
static_assert(sizeof(B2ContactFlags) == 0x4, "B2ContactFlags enum size mismatch");
} // namespace RPG::LittleGameShare::HoyoPhysics::Box2D
