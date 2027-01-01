#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::LittleGameShare::HoyoPhysics::Box2D {
namespace offsets {
struct B2SolverBlockType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38365u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class B2SolverBlockType : ::System::Int32 {
    b2_bodyBlock = 0,
    b2_jointBlock = 1,
    b2_contactBlock = 2,
    b2_graphJointBlock = 3,
    b2_graphContactBlock = 4,
};
static_assert(sizeof(B2SolverBlockType) == 0x4, "B2SolverBlockType enum size mismatch");
} // namespace RPG::LittleGameShare::HoyoPhysics::Box2D
