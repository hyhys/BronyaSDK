#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGameShare_A31700/b2/B2FloatW.h"
#include "unitysdk/types/RPG_Client_LittleGameShare_A31700/b2/B2Vec2W.h"

namespace RPG::LittleGameShare::HoyoPhysics::Box2D {
namespace offsets {
struct B2ContactConstraintSIMD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38209u;
    static constexpr ::std::size_t kSize = 0x270u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_indexA = 0x0u;
    static constexpr ::std::size_t kField_indexB = 0x10u;
    static constexpr ::std::size_t kField_invMassA = 0x20u;
    static constexpr ::std::size_t kField_invMassB = 0x30u;
    static constexpr ::std::size_t kField_invIA = 0x40u;
    static constexpr ::std::size_t kField_invIB = 0x50u;
    static constexpr ::std::size_t kField_normal = 0x60u;
    static constexpr ::std::size_t kField_friction = 0x80u;
    static constexpr ::std::size_t kField_tangentSpeed = 0x90u;
    static constexpr ::std::size_t kField_rollingResistance = 0xA0u;
    static constexpr ::std::size_t kField_rollingMass = 0xB0u;
    static constexpr ::std::size_t kField_rollingImpulse = 0xC0u;
    static constexpr ::std::size_t kField_biasRate = 0xD0u;
    static constexpr ::std::size_t kField_massScale = 0xE0u;
    static constexpr ::std::size_t kField_impulseScale = 0xF0u;
    static constexpr ::std::size_t kField_anchorA1 = 0x100u;
    static constexpr ::std::size_t kField_anchorB1 = 0x120u;
    static constexpr ::std::size_t kField_normalMass1 = 0x140u;
    static constexpr ::std::size_t kField_tangentMass1 = 0x150u;
    static constexpr ::std::size_t kField_baseSeparation1 = 0x160u;
    static constexpr ::std::size_t kField_normalImpulse1 = 0x170u;
    static constexpr ::std::size_t kField_totalNormalImpulse1 = 0x180u;
    static constexpr ::std::size_t kField_tangentImpulse1 = 0x190u;
    static constexpr ::std::size_t kField_anchorA2 = 0x1A0u;
    static constexpr ::std::size_t kField_anchorB2 = 0x1C0u;
    static constexpr ::std::size_t kField_baseSeparation2 = 0x1E0u;
    static constexpr ::std::size_t kField_normalImpulse2 = 0x1F0u;
    static constexpr ::std::size_t kField_totalNormalImpulse2 = 0x200u;
    static constexpr ::std::size_t kField_tangentImpulse2 = 0x210u;
    static constexpr ::std::size_t kField_normalMass2 = 0x220u;
    static constexpr ::std::size_t kField_tangentMass2 = 0x230u;
    static constexpr ::std::size_t kField_restitution = 0x240u;
    static constexpr ::std::size_t kField_relativeVelocity1 = 0x250u;
    static constexpr ::std::size_t kField_relativeVelocity2 = 0x260u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t B2ContactConstraintSIMD_TypeDefinitionIndex = 38209u;
#pragma pack(push, 1)
struct B2ContactConstraintSIMD {
    ::std::uint8_t indexA[0x10]; // 0x0 (opaque: RPG.LittleGameShare.HoyoPhysics.Box2D.B2FixedArray4<System.Int32>)
    ::std::uint8_t indexB[0x10]; // 0x10 (opaque: RPG.LittleGameShare.HoyoPhysics.Box2D.B2FixedArray4<System.Int32>)
    ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2FloatW invMassA; // 0x20
    ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2FloatW invMassB; // 0x30
    ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2FloatW invIA; // 0x40
    ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2FloatW invIB; // 0x50
    ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2W normal; // 0x60
    ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2FloatW friction; // 0x80
    ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2FloatW tangentSpeed; // 0x90
    ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2FloatW rollingResistance; // 0xA0
    ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2FloatW rollingMass; // 0xB0
    ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2FloatW rollingImpulse; // 0xC0
    ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2FloatW biasRate; // 0xD0
    ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2FloatW massScale; // 0xE0
    ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2FloatW impulseScale; // 0xF0
    ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2W anchorA1; // 0x100
    ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2W anchorB1; // 0x120
    ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2FloatW normalMass1; // 0x140
    ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2FloatW tangentMass1; // 0x150
    ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2FloatW baseSeparation1; // 0x160
    ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2FloatW normalImpulse1; // 0x170
    ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2FloatW totalNormalImpulse1; // 0x180
    ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2FloatW tangentImpulse1; // 0x190
    ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2W anchorA2; // 0x1A0
    ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2W anchorB2; // 0x1C0
    ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2FloatW baseSeparation2; // 0x1E0
    ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2FloatW normalImpulse2; // 0x1F0
    ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2FloatW totalNormalImpulse2; // 0x200
    ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2FloatW tangentImpulse2; // 0x210
    ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2FloatW normalMass2; // 0x220
    ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2FloatW tangentMass2; // 0x230
    ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2FloatW restitution; // 0x240
    ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2FloatW relativeVelocity1; // 0x250
    ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2FloatW relativeVelocity2; // 0x260
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(B2ContactConstraintSIMD) == 0x270, "B2ContactConstraintSIMD size mismatch");
static_assert(offsetof(B2ContactConstraintSIMD, indexA) == 0x0, "B2ContactConstraintSIMD.indexA offset mismatch");
static_assert(offsetof(B2ContactConstraintSIMD, indexB) == 0x10, "B2ContactConstraintSIMD.indexB offset mismatch");
static_assert(offsetof(B2ContactConstraintSIMD, invMassA) == 0x20, "B2ContactConstraintSIMD.invMassA offset mismatch");
static_assert(offsetof(B2ContactConstraintSIMD, invMassB) == 0x30, "B2ContactConstraintSIMD.invMassB offset mismatch");
static_assert(offsetof(B2ContactConstraintSIMD, invIA) == 0x40, "B2ContactConstraintSIMD.invIA offset mismatch");
static_assert(offsetof(B2ContactConstraintSIMD, invIB) == 0x50, "B2ContactConstraintSIMD.invIB offset mismatch");
static_assert(offsetof(B2ContactConstraintSIMD, normal) == 0x60, "B2ContactConstraintSIMD.normal offset mismatch");
static_assert(offsetof(B2ContactConstraintSIMD, friction) == 0x80, "B2ContactConstraintSIMD.friction offset mismatch");
static_assert(offsetof(B2ContactConstraintSIMD, tangentSpeed) == 0x90, "B2ContactConstraintSIMD.tangentSpeed offset mismatch");
static_assert(offsetof(B2ContactConstraintSIMD, rollingResistance) == 0xA0, "B2ContactConstraintSIMD.rollingResistance offset mismatch");
static_assert(offsetof(B2ContactConstraintSIMD, rollingMass) == 0xB0, "B2ContactConstraintSIMD.rollingMass offset mismatch");
static_assert(offsetof(B2ContactConstraintSIMD, rollingImpulse) == 0xC0, "B2ContactConstraintSIMD.rollingImpulse offset mismatch");
static_assert(offsetof(B2ContactConstraintSIMD, biasRate) == 0xD0, "B2ContactConstraintSIMD.biasRate offset mismatch");
static_assert(offsetof(B2ContactConstraintSIMD, massScale) == 0xE0, "B2ContactConstraintSIMD.massScale offset mismatch");
static_assert(offsetof(B2ContactConstraintSIMD, impulseScale) == 0xF0, "B2ContactConstraintSIMD.impulseScale offset mismatch");
static_assert(offsetof(B2ContactConstraintSIMD, anchorA1) == 0x100, "B2ContactConstraintSIMD.anchorA1 offset mismatch");
static_assert(offsetof(B2ContactConstraintSIMD, anchorB1) == 0x120, "B2ContactConstraintSIMD.anchorB1 offset mismatch");
static_assert(offsetof(B2ContactConstraintSIMD, normalMass1) == 0x140, "B2ContactConstraintSIMD.normalMass1 offset mismatch");
static_assert(offsetof(B2ContactConstraintSIMD, tangentMass1) == 0x150, "B2ContactConstraintSIMD.tangentMass1 offset mismatch");
static_assert(offsetof(B2ContactConstraintSIMD, baseSeparation1) == 0x160, "B2ContactConstraintSIMD.baseSeparation1 offset mismatch");
static_assert(offsetof(B2ContactConstraintSIMD, normalImpulse1) == 0x170, "B2ContactConstraintSIMD.normalImpulse1 offset mismatch");
static_assert(offsetof(B2ContactConstraintSIMD, totalNormalImpulse1) == 0x180, "B2ContactConstraintSIMD.totalNormalImpulse1 offset mismatch");
static_assert(offsetof(B2ContactConstraintSIMD, tangentImpulse1) == 0x190, "B2ContactConstraintSIMD.tangentImpulse1 offset mismatch");
static_assert(offsetof(B2ContactConstraintSIMD, anchorA2) == 0x1A0, "B2ContactConstraintSIMD.anchorA2 offset mismatch");
static_assert(offsetof(B2ContactConstraintSIMD, anchorB2) == 0x1C0, "B2ContactConstraintSIMD.anchorB2 offset mismatch");
static_assert(offsetof(B2ContactConstraintSIMD, baseSeparation2) == 0x1E0, "B2ContactConstraintSIMD.baseSeparation2 offset mismatch");
static_assert(offsetof(B2ContactConstraintSIMD, normalImpulse2) == 0x1F0, "B2ContactConstraintSIMD.normalImpulse2 offset mismatch");
static_assert(offsetof(B2ContactConstraintSIMD, totalNormalImpulse2) == 0x200, "B2ContactConstraintSIMD.totalNormalImpulse2 offset mismatch");
static_assert(offsetof(B2ContactConstraintSIMD, tangentImpulse2) == 0x210, "B2ContactConstraintSIMD.tangentImpulse2 offset mismatch");
static_assert(offsetof(B2ContactConstraintSIMD, normalMass2) == 0x220, "B2ContactConstraintSIMD.normalMass2 offset mismatch");
static_assert(offsetof(B2ContactConstraintSIMD, tangentMass2) == 0x230, "B2ContactConstraintSIMD.tangentMass2 offset mismatch");
static_assert(offsetof(B2ContactConstraintSIMD, restitution) == 0x240, "B2ContactConstraintSIMD.restitution offset mismatch");
static_assert(offsetof(B2ContactConstraintSIMD, relativeVelocity1) == 0x250, "B2ContactConstraintSIMD.relativeVelocity1 offset mismatch");
static_assert(offsetof(B2ContactConstraintSIMD, relativeVelocity2) == 0x260, "B2ContactConstraintSIMD.relativeVelocity2 offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::LittleGameShare::HoyoPhysics::Box2D
