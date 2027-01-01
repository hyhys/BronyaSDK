#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::LittleGameShare::HoyoPhysics::Box2D {
namespace offsets {
struct B2TOIState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38377u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class B2TOIState : ::System::Int32 {
    b2_toiStateUnknown = 0,
    b2_toiStateFailed = 1,
    b2_toiStateOverlapped = 2,
    b2_toiStateHit = 3,
    b2_toiStateSeparated = 4,
};
static_assert(sizeof(B2TOIState) == 0x4, "B2TOIState enum size mismatch");
} // namespace RPG::LittleGameShare::HoyoPhysics::Box2D
