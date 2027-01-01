#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::LittleGameShare::HoyoPhysics::Box2D {
namespace offsets {
struct B2SetType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38348u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class B2SetType : ::System::Int32 {
    b2_staticSet = 0,
    b2_disabledSet = 1,
    b2_awakeSet = 2,
    b2_firstSleepingSet = 3,
};
static_assert(sizeof(B2SetType) == 0x4, "B2SetType enum size mismatch");
} // namespace RPG::LittleGameShare::HoyoPhysics::Box2D
