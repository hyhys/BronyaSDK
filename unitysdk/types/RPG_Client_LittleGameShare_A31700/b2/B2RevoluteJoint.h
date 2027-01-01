#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGameShare_A31700/b2/B2Softness.h"
#include "unitysdk/types/RPG_Client_LittleGameShare_A31700/b2/B2Transform.h"
#include "unitysdk/types/RPG_Client_LittleGameShare_A31700/b2/B2Vec2.h"

namespace RPG::LittleGameShare::HoyoPhysics::Box2D {
namespace offsets {
struct B2RevoluteJoint_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38326u;
    static constexpr ::std::size_t kSize = 0x78u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_linearImpulse = 0x0u;
    static constexpr ::std::size_t kField_springImpulse = 0x8u;
    static constexpr ::std::size_t kField_motorImpulse = 0xCu;
    static constexpr ::std::size_t kField_lowerImpulse = 0x10u;
    static constexpr ::std::size_t kField_upperImpulse = 0x14u;
    static constexpr ::std::size_t kField_hertz = 0x18u;
    static constexpr ::std::size_t kField_dampingRatio = 0x1Cu;
    static constexpr ::std::size_t kField_targetAngle = 0x20u;
    static constexpr ::std::size_t kField_maxMotorTorque = 0x24u;
    static constexpr ::std::size_t kField_motorSpeed = 0x28u;
    static constexpr ::std::size_t kField_lowerAngle = 0x2Cu;
    static constexpr ::std::size_t kField_upperAngle = 0x30u;
    static constexpr ::std::size_t kField_indexA = 0x34u;
    static constexpr ::std::size_t kField_indexB = 0x38u;
    static constexpr ::std::size_t kField_frameA = 0x3Cu;
    static constexpr ::std::size_t kField_frameB = 0x4Cu;
    static constexpr ::std::size_t kField_deltaCenter = 0x5Cu;
    static constexpr ::std::size_t kField_axialMass = 0x64u;
    static constexpr ::std::size_t kField_springSoftness = 0x68u;
    static constexpr ::std::size_t kField_enableSpring = 0x74u;
    static constexpr ::std::size_t kField_enableMotor = 0x75u;
    static constexpr ::std::size_t kField_enableLimit = 0x76u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t B2RevoluteJoint_TypeDefinitionIndex = 38326u;
#pragma pack(push, 1)
struct B2RevoluteJoint {
    ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2 linearImpulse; // 0x0
    ::System::Single springImpulse; // 0x8
    ::System::Single motorImpulse; // 0xC
    ::System::Single lowerImpulse; // 0x10
    ::System::Single upperImpulse; // 0x14
    ::System::Single hertz; // 0x18
    ::System::Single dampingRatio; // 0x1C
    ::System::Single targetAngle; // 0x20
    ::System::Single maxMotorTorque; // 0x24
    ::System::Single motorSpeed; // 0x28
    ::System::Single lowerAngle; // 0x2C
    ::System::Single upperAngle; // 0x30
    ::System::Int32 indexA; // 0x34
    ::System::Int32 indexB; // 0x38
    ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Transform frameA; // 0x3C
    ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Transform frameB; // 0x4C
    ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2 deltaCenter; // 0x5C
    ::System::Single axialMass; // 0x64
    ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Softness springSoftness; // 0x68
    ::System::Boolean enableSpring; // 0x74
    ::System::Boolean enableMotor; // 0x75
    ::System::Boolean enableLimit; // 0x76
    ::std::uint8_t _tail_pad_0x77[0x1];
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(B2RevoluteJoint) == 0x78, "B2RevoluteJoint size mismatch");
static_assert(offsetof(B2RevoluteJoint, linearImpulse) == 0x0, "B2RevoluteJoint.linearImpulse offset mismatch");
static_assert(offsetof(B2RevoluteJoint, springImpulse) == 0x8, "B2RevoluteJoint.springImpulse offset mismatch");
static_assert(offsetof(B2RevoluteJoint, motorImpulse) == 0xC, "B2RevoluteJoint.motorImpulse offset mismatch");
static_assert(offsetof(B2RevoluteJoint, lowerImpulse) == 0x10, "B2RevoluteJoint.lowerImpulse offset mismatch");
static_assert(offsetof(B2RevoluteJoint, upperImpulse) == 0x14, "B2RevoluteJoint.upperImpulse offset mismatch");
static_assert(offsetof(B2RevoluteJoint, hertz) == 0x18, "B2RevoluteJoint.hertz offset mismatch");
static_assert(offsetof(B2RevoluteJoint, dampingRatio) == 0x1C, "B2RevoluteJoint.dampingRatio offset mismatch");
static_assert(offsetof(B2RevoluteJoint, targetAngle) == 0x20, "B2RevoluteJoint.targetAngle offset mismatch");
static_assert(offsetof(B2RevoluteJoint, maxMotorTorque) == 0x24, "B2RevoluteJoint.maxMotorTorque offset mismatch");
static_assert(offsetof(B2RevoluteJoint, motorSpeed) == 0x28, "B2RevoluteJoint.motorSpeed offset mismatch");
static_assert(offsetof(B2RevoluteJoint, lowerAngle) == 0x2C, "B2RevoluteJoint.lowerAngle offset mismatch");
static_assert(offsetof(B2RevoluteJoint, upperAngle) == 0x30, "B2RevoluteJoint.upperAngle offset mismatch");
static_assert(offsetof(B2RevoluteJoint, indexA) == 0x34, "B2RevoluteJoint.indexA offset mismatch");
static_assert(offsetof(B2RevoluteJoint, indexB) == 0x38, "B2RevoluteJoint.indexB offset mismatch");
static_assert(offsetof(B2RevoluteJoint, frameA) == 0x3C, "B2RevoluteJoint.frameA offset mismatch");
static_assert(offsetof(B2RevoluteJoint, frameB) == 0x4C, "B2RevoluteJoint.frameB offset mismatch");
static_assert(offsetof(B2RevoluteJoint, deltaCenter) == 0x5C, "B2RevoluteJoint.deltaCenter offset mismatch");
static_assert(offsetof(B2RevoluteJoint, axialMass) == 0x64, "B2RevoluteJoint.axialMass offset mismatch");
static_assert(offsetof(B2RevoluteJoint, springSoftness) == 0x68, "B2RevoluteJoint.springSoftness offset mismatch");
static_assert(offsetof(B2RevoluteJoint, enableSpring) == 0x74, "B2RevoluteJoint.enableSpring offset mismatch");
static_assert(offsetof(B2RevoluteJoint, enableMotor) == 0x75, "B2RevoluteJoint.enableMotor offset mismatch");
static_assert(offsetof(B2RevoluteJoint, enableLimit) == 0x76, "B2RevoluteJoint.enableLimit offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::LittleGameShare::HoyoPhysics::Box2D
