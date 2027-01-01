#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGameShare_A31700/b2/B2Softness.h"
#include "unitysdk/types/RPG_Client_LittleGameShare_A31700/b2/B2Vec2.h"

namespace RPG::LittleGameShare::HoyoPhysics::Box2D {
namespace offsets {
struct B2DistanceJoint_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38246u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_length = 0x0u;
    static constexpr ::std::size_t kField_hertz = 0x4u;
    static constexpr ::std::size_t kField_dampingRatio = 0x8u;
    static constexpr ::std::size_t kField_minLength = 0xCu;
    static constexpr ::std::size_t kField_maxLength = 0x10u;
    static constexpr ::std::size_t kField_maxMotorForce = 0x14u;
    static constexpr ::std::size_t kField_motorSpeed = 0x18u;
    static constexpr ::std::size_t kField_impulse = 0x1Cu;
    static constexpr ::std::size_t kField_lowerImpulse = 0x20u;
    static constexpr ::std::size_t kField_upperImpulse = 0x24u;
    static constexpr ::std::size_t kField_motorImpulse = 0x28u;
    static constexpr ::std::size_t kField_indexA = 0x2Cu;
    static constexpr ::std::size_t kField_indexB = 0x30u;
    static constexpr ::std::size_t kField_anchorA = 0x34u;
    static constexpr ::std::size_t kField_anchorB = 0x3Cu;
    static constexpr ::std::size_t kField_deltaCenter = 0x44u;
    static constexpr ::std::size_t kField_distanceSoftness = 0x4Cu;
    static constexpr ::std::size_t kField_axialMass = 0x58u;
    static constexpr ::std::size_t kField_enableSpring = 0x5Cu;
    static constexpr ::std::size_t kField_enableLimit = 0x5Du;
    static constexpr ::std::size_t kField_enableMotor = 0x5Eu;
};
} // namespace offsets

inline static constexpr ::std::uint32_t B2DistanceJoint_TypeDefinitionIndex = 38246u;
#pragma pack(push, 1)
struct B2DistanceJoint {
    ::System::Single length; // 0x0
    ::System::Single hertz; // 0x4
    ::System::Single dampingRatio; // 0x8
    ::System::Single minLength; // 0xC
    ::System::Single maxLength; // 0x10
    ::System::Single maxMotorForce; // 0x14
    ::System::Single motorSpeed; // 0x18
    ::System::Single impulse; // 0x1C
    ::System::Single lowerImpulse; // 0x20
    ::System::Single upperImpulse; // 0x24
    ::System::Single motorImpulse; // 0x28
    ::System::Int32 indexA; // 0x2C
    ::System::Int32 indexB; // 0x30
    ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2 anchorA; // 0x34
    ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2 anchorB; // 0x3C
    ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2 deltaCenter; // 0x44
    ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Softness distanceSoftness; // 0x4C
    ::System::Single axialMass; // 0x58
    ::System::Boolean enableSpring; // 0x5C
    ::System::Boolean enableLimit; // 0x5D
    ::System::Boolean enableMotor; // 0x5E
    ::std::uint8_t _tail_pad_0x5F[0x1];
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(B2DistanceJoint) == 0x60, "B2DistanceJoint size mismatch");
static_assert(offsetof(B2DistanceJoint, length) == 0x0, "B2DistanceJoint.length offset mismatch");
static_assert(offsetof(B2DistanceJoint, hertz) == 0x4, "B2DistanceJoint.hertz offset mismatch");
static_assert(offsetof(B2DistanceJoint, dampingRatio) == 0x8, "B2DistanceJoint.dampingRatio offset mismatch");
static_assert(offsetof(B2DistanceJoint, minLength) == 0xC, "B2DistanceJoint.minLength offset mismatch");
static_assert(offsetof(B2DistanceJoint, maxLength) == 0x10, "B2DistanceJoint.maxLength offset mismatch");
static_assert(offsetof(B2DistanceJoint, maxMotorForce) == 0x14, "B2DistanceJoint.maxMotorForce offset mismatch");
static_assert(offsetof(B2DistanceJoint, motorSpeed) == 0x18, "B2DistanceJoint.motorSpeed offset mismatch");
static_assert(offsetof(B2DistanceJoint, impulse) == 0x1C, "B2DistanceJoint.impulse offset mismatch");
static_assert(offsetof(B2DistanceJoint, lowerImpulse) == 0x20, "B2DistanceJoint.lowerImpulse offset mismatch");
static_assert(offsetof(B2DistanceJoint, upperImpulse) == 0x24, "B2DistanceJoint.upperImpulse offset mismatch");
static_assert(offsetof(B2DistanceJoint, motorImpulse) == 0x28, "B2DistanceJoint.motorImpulse offset mismatch");
static_assert(offsetof(B2DistanceJoint, indexA) == 0x2C, "B2DistanceJoint.indexA offset mismatch");
static_assert(offsetof(B2DistanceJoint, indexB) == 0x30, "B2DistanceJoint.indexB offset mismatch");
static_assert(offsetof(B2DistanceJoint, anchorA) == 0x34, "B2DistanceJoint.anchorA offset mismatch");
static_assert(offsetof(B2DistanceJoint, anchorB) == 0x3C, "B2DistanceJoint.anchorB offset mismatch");
static_assert(offsetof(B2DistanceJoint, deltaCenter) == 0x44, "B2DistanceJoint.deltaCenter offset mismatch");
static_assert(offsetof(B2DistanceJoint, distanceSoftness) == 0x4C, "B2DistanceJoint.distanceSoftness offset mismatch");
static_assert(offsetof(B2DistanceJoint, axialMass) == 0x58, "B2DistanceJoint.axialMass offset mismatch");
static_assert(offsetof(B2DistanceJoint, enableSpring) == 0x5C, "B2DistanceJoint.enableSpring offset mismatch");
static_assert(offsetof(B2DistanceJoint, enableLimit) == 0x5D, "B2DistanceJoint.enableLimit offset mismatch");
static_assert(offsetof(B2DistanceJoint, enableMotor) == 0x5E, "B2DistanceJoint.enableMotor offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::LittleGameShare::HoyoPhysics::Box2D
