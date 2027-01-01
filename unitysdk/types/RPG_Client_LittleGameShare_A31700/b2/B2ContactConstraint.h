#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGameShare_A31700/b2/B2Softness.h"
#include "unitysdk/types/RPG_Client_LittleGameShare_A31700/b2/B2Vec2.h"

namespace RPG::LittleGameShare::HoyoPhysics::Box2D {
namespace offsets {
struct B2ContactConstraint_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38207u;
    static constexpr ::std::size_t kSize = 0xA0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_indexA = 0x0u;
    static constexpr ::std::size_t kField_indexB = 0x4u;
    static constexpr ::std::size_t kField_points = 0x8u;
    static constexpr ::std::size_t kField_normal = 0x60u;
    static constexpr ::std::size_t kField_invMassA = 0x68u;
    static constexpr ::std::size_t kField_invMassB = 0x6Cu;
    static constexpr ::std::size_t kField_invIA = 0x70u;
    static constexpr ::std::size_t kField_invIB = 0x74u;
    static constexpr ::std::size_t kField_friction = 0x78u;
    static constexpr ::std::size_t kField_restitution = 0x7Cu;
    static constexpr ::std::size_t kField_tangentSpeed = 0x80u;
    static constexpr ::std::size_t kField_rollingResistance = 0x84u;
    static constexpr ::std::size_t kField_rollingMass = 0x88u;
    static constexpr ::std::size_t kField_rollingImpulse = 0x8Cu;
    static constexpr ::std::size_t kField_softness = 0x90u;
    static constexpr ::std::size_t kField_pointCount = 0x9Cu;
};
} // namespace offsets

inline static constexpr ::std::uint32_t B2ContactConstraint_TypeDefinitionIndex = 38207u;
#pragma pack(push, 1)
struct B2ContactConstraint {
    ::System::Int32 indexA; // 0x0
    ::System::Int32 indexB; // 0x4
    ::std::uint8_t points[0x58]; // 0x8 (opaque: RPG.LittleGameShare.HoyoPhysics.Box2D.B2FixedArray2<RPG.LittleGameShare.HoyoPhysics.Box2D.B2ContactConstraintPoint>)
    ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2 normal; // 0x60
    ::System::Single invMassA; // 0x68
    ::System::Single invMassB; // 0x6C
    ::System::Single invIA; // 0x70
    ::System::Single invIB; // 0x74
    ::System::Single friction; // 0x78
    ::System::Single restitution; // 0x7C
    ::System::Single tangentSpeed; // 0x80
    ::System::Single rollingResistance; // 0x84
    ::System::Single rollingMass; // 0x88
    ::System::Single rollingImpulse; // 0x8C
    ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Softness softness; // 0x90
    ::System::Int32 pointCount; // 0x9C
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(B2ContactConstraint) == 0xA0, "B2ContactConstraint size mismatch");
static_assert(offsetof(B2ContactConstraint, indexA) == 0x0, "B2ContactConstraint.indexA offset mismatch");
static_assert(offsetof(B2ContactConstraint, indexB) == 0x4, "B2ContactConstraint.indexB offset mismatch");
static_assert(offsetof(B2ContactConstraint, points) == 0x8, "B2ContactConstraint.points offset mismatch");
static_assert(offsetof(B2ContactConstraint, normal) == 0x60, "B2ContactConstraint.normal offset mismatch");
static_assert(offsetof(B2ContactConstraint, invMassA) == 0x68, "B2ContactConstraint.invMassA offset mismatch");
static_assert(offsetof(B2ContactConstraint, invMassB) == 0x6C, "B2ContactConstraint.invMassB offset mismatch");
static_assert(offsetof(B2ContactConstraint, invIA) == 0x70, "B2ContactConstraint.invIA offset mismatch");
static_assert(offsetof(B2ContactConstraint, invIB) == 0x74, "B2ContactConstraint.invIB offset mismatch");
static_assert(offsetof(B2ContactConstraint, friction) == 0x78, "B2ContactConstraint.friction offset mismatch");
static_assert(offsetof(B2ContactConstraint, restitution) == 0x7C, "B2ContactConstraint.restitution offset mismatch");
static_assert(offsetof(B2ContactConstraint, tangentSpeed) == 0x80, "B2ContactConstraint.tangentSpeed offset mismatch");
static_assert(offsetof(B2ContactConstraint, rollingResistance) == 0x84, "B2ContactConstraint.rollingResistance offset mismatch");
static_assert(offsetof(B2ContactConstraint, rollingMass) == 0x88, "B2ContactConstraint.rollingMass offset mismatch");
static_assert(offsetof(B2ContactConstraint, rollingImpulse) == 0x8C, "B2ContactConstraint.rollingImpulse offset mismatch");
static_assert(offsetof(B2ContactConstraint, softness) == 0x90, "B2ContactConstraint.softness offset mismatch");
static_assert(offsetof(B2ContactConstraint, pointCount) == 0x9C, "B2ContactConstraint.pointCount offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::LittleGameShare::HoyoPhysics::Box2D
