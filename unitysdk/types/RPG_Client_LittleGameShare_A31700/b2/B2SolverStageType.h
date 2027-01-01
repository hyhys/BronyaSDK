#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::LittleGameShare::HoyoPhysics::Box2D {
namespace offsets {
struct B2SolverStageType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38369u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class B2SolverStageType : ::System::Int32 {
    b2_stagePrepareJoints = 0,
    b2_stagePrepareContacts = 1,
    b2_stageIntegrateVelocities = 2,
    b2_stageWarmStart = 3,
    b2_stageSolve = 4,
    b2_stageIntegratePositions = 5,
    b2_stageRelax = 6,
    b2_stageRestitution = 7,
    b2_stageStoreImpulses = 8,
};
static_assert(sizeof(B2SolverStageType) == 0x4, "B2SolverStageType enum size mismatch");
} // namespace RPG::LittleGameShare::HoyoPhysics::Box2D
