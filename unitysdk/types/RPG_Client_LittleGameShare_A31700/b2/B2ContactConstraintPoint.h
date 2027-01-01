#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGameShare_A31700/b2/B2Vec2.h"

namespace RPG::LittleGameShare::HoyoPhysics::Box2D {
namespace offsets {
struct B2ContactConstraintPoint_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38208u;
    static constexpr ::std::size_t kSize = 0x2Cu;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_anchorA = 0x0u;
    static constexpr ::std::size_t kField_anchorB = 0x8u;
    static constexpr ::std::size_t kField_baseSeparation = 0x10u;
    static constexpr ::std::size_t kField_relativeVelocity = 0x14u;
    static constexpr ::std::size_t kField_normalImpulse = 0x18u;
    static constexpr ::std::size_t kField_tangentImpulse = 0x1Cu;
    static constexpr ::std::size_t kField_totalNormalImpulse = 0x20u;
    static constexpr ::std::size_t kField_normalMass = 0x24u;
    static constexpr ::std::size_t kField_tangentMass = 0x28u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t B2ContactConstraintPoint_TypeDefinitionIndex = 38208u;
#pragma pack(push, 1)
struct B2ContactConstraintPoint {
    ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2 anchorA; // 0x0
    ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2 anchorB; // 0x8
    ::System::Single baseSeparation; // 0x10
    ::System::Single relativeVelocity; // 0x14
    ::System::Single normalImpulse; // 0x18
    ::System::Single tangentImpulse; // 0x1C
    ::System::Single totalNormalImpulse; // 0x20
    ::System::Single normalMass; // 0x24
    ::System::Single tangentMass; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(B2ContactConstraintPoint) == 0x2C, "B2ContactConstraintPoint size mismatch");
static_assert(offsetof(B2ContactConstraintPoint, anchorA) == 0x0, "B2ContactConstraintPoint.anchorA offset mismatch");
static_assert(offsetof(B2ContactConstraintPoint, anchorB) == 0x8, "B2ContactConstraintPoint.anchorB offset mismatch");
static_assert(offsetof(B2ContactConstraintPoint, baseSeparation) == 0x10, "B2ContactConstraintPoint.baseSeparation offset mismatch");
static_assert(offsetof(B2ContactConstraintPoint, relativeVelocity) == 0x14, "B2ContactConstraintPoint.relativeVelocity offset mismatch");
static_assert(offsetof(B2ContactConstraintPoint, normalImpulse) == 0x18, "B2ContactConstraintPoint.normalImpulse offset mismatch");
static_assert(offsetof(B2ContactConstraintPoint, tangentImpulse) == 0x1C, "B2ContactConstraintPoint.tangentImpulse offset mismatch");
static_assert(offsetof(B2ContactConstraintPoint, totalNormalImpulse) == 0x20, "B2ContactConstraintPoint.totalNormalImpulse offset mismatch");
static_assert(offsetof(B2ContactConstraintPoint, normalMass) == 0x24, "B2ContactConstraintPoint.normalMass offset mismatch");
static_assert(offsetof(B2ContactConstraintPoint, tangentMass) == 0x28, "B2ContactConstraintPoint.tangentMass offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::LittleGameShare::HoyoPhysics::Box2D
