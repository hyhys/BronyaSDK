#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGameShare_A31700/b2/B2Softness.h"
#include "unitysdk/types/RPG_Client_LittleGameShare_A31700/b2/B2Transform.h"
#include "unitysdk/types/RPG_Client_LittleGameShare_A31700/b2/B2Vec2.h"

namespace RPG::LittleGameShare::HoyoPhysics::Box2D {
namespace offsets {
struct B2PrismaticJoint_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38316u;
    static constexpr ::std::size_t kSize = 0x78u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_impulse = 0x0u;
    static constexpr ::std::size_t kField_springImpulse = 0x8u;
    static constexpr ::std::size_t kField_motorImpulse = 0xCu;
    static constexpr ::std::size_t kField_lowerImpulse = 0x10u;
    static constexpr ::std::size_t kField_upperImpulse = 0x14u;
    static constexpr ::std::size_t kField_hertz = 0x18u;
    static constexpr ::std::size_t kField_dampingRatio = 0x1Cu;
    static constexpr ::std::size_t kField_targetTranslation = 0x20u;
    static constexpr ::std::size_t kField_maxMotorForce = 0x24u;
    static constexpr ::std::size_t kField_motorSpeed = 0x28u;
    static constexpr ::std::size_t kField_lowerTranslation = 0x2Cu;
    static constexpr ::std::size_t kField_upperTranslation = 0x30u;
    static constexpr ::std::size_t kField_indexA = 0x34u;
    static constexpr ::std::size_t kField_indexB = 0x38u;
    static constexpr ::std::size_t kField_frameA = 0x3Cu;
    static constexpr ::std::size_t kField_frameB = 0x4Cu;
    static constexpr ::std::size_t kField_deltaCenter = 0x5Cu;
    static constexpr ::std::size_t kField_axialMass = 0x64u;
    static constexpr ::std::size_t kField_springSoftness = 0x68u;
    static constexpr ::std::size_t kField_enableSpring = 0x74u;
    static constexpr ::std::size_t kField_enableLimit = 0x75u;
    static constexpr ::std::size_t kField_enableMotor = 0x76u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t B2PrismaticJoint_TypeDefinitionIndex = 38316u;
#pragma pack(push, 1)
struct B2PrismaticJoint {
    ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2 impulse; // 0x0
    ::System::Single springImpulse; // 0x8
    ::System::Single motorImpulse; // 0xC
    ::System::Single lowerImpulse; // 0x10
    ::System::Single upperImpulse; // 0x14
    ::System::Single hertz; // 0x18
    ::System::Single dampingRatio; // 0x1C
    ::System::Single targetTranslation; // 0x20
    ::System::Single maxMotorForce; // 0x24
    ::System::Single motorSpeed; // 0x28
    ::System::Single lowerTranslation; // 0x2C
    ::System::Single upperTranslation; // 0x30
    ::System::Int32 indexA; // 0x34
    ::System::Int32 indexB; // 0x38
    ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Transform frameA; // 0x3C
    ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Transform frameB; // 0x4C
    ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2 deltaCenter; // 0x5C
    ::System::Single axialMass; // 0x64
    ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Softness springSoftness; // 0x68
    ::System::Boolean enableSpring; // 0x74
    ::System::Boolean enableLimit; // 0x75
    ::System::Boolean enableMotor; // 0x76
    ::std::uint8_t _tail_pad_0x77[0x1];
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(B2PrismaticJoint) == 0x78, "B2PrismaticJoint size mismatch");
static_assert(offsetof(B2PrismaticJoint, impulse) == 0x0, "B2PrismaticJoint.impulse offset mismatch");
static_assert(offsetof(B2PrismaticJoint, springImpulse) == 0x8, "B2PrismaticJoint.springImpulse offset mismatch");
static_assert(offsetof(B2PrismaticJoint, motorImpulse) == 0xC, "B2PrismaticJoint.motorImpulse offset mismatch");
static_assert(offsetof(B2PrismaticJoint, lowerImpulse) == 0x10, "B2PrismaticJoint.lowerImpulse offset mismatch");
static_assert(offsetof(B2PrismaticJoint, upperImpulse) == 0x14, "B2PrismaticJoint.upperImpulse offset mismatch");
static_assert(offsetof(B2PrismaticJoint, hertz) == 0x18, "B2PrismaticJoint.hertz offset mismatch");
static_assert(offsetof(B2PrismaticJoint, dampingRatio) == 0x1C, "B2PrismaticJoint.dampingRatio offset mismatch");
static_assert(offsetof(B2PrismaticJoint, targetTranslation) == 0x20, "B2PrismaticJoint.targetTranslation offset mismatch");
static_assert(offsetof(B2PrismaticJoint, maxMotorForce) == 0x24, "B2PrismaticJoint.maxMotorForce offset mismatch");
static_assert(offsetof(B2PrismaticJoint, motorSpeed) == 0x28, "B2PrismaticJoint.motorSpeed offset mismatch");
static_assert(offsetof(B2PrismaticJoint, lowerTranslation) == 0x2C, "B2PrismaticJoint.lowerTranslation offset mismatch");
static_assert(offsetof(B2PrismaticJoint, upperTranslation) == 0x30, "B2PrismaticJoint.upperTranslation offset mismatch");
static_assert(offsetof(B2PrismaticJoint, indexA) == 0x34, "B2PrismaticJoint.indexA offset mismatch");
static_assert(offsetof(B2PrismaticJoint, indexB) == 0x38, "B2PrismaticJoint.indexB offset mismatch");
static_assert(offsetof(B2PrismaticJoint, frameA) == 0x3C, "B2PrismaticJoint.frameA offset mismatch");
static_assert(offsetof(B2PrismaticJoint, frameB) == 0x4C, "B2PrismaticJoint.frameB offset mismatch");
static_assert(offsetof(B2PrismaticJoint, deltaCenter) == 0x5C, "B2PrismaticJoint.deltaCenter offset mismatch");
static_assert(offsetof(B2PrismaticJoint, axialMass) == 0x64, "B2PrismaticJoint.axialMass offset mismatch");
static_assert(offsetof(B2PrismaticJoint, springSoftness) == 0x68, "B2PrismaticJoint.springSoftness offset mismatch");
static_assert(offsetof(B2PrismaticJoint, enableSpring) == 0x74, "B2PrismaticJoint.enableSpring offset mismatch");
static_assert(offsetof(B2PrismaticJoint, enableLimit) == 0x75, "B2PrismaticJoint.enableLimit offset mismatch");
static_assert(offsetof(B2PrismaticJoint, enableMotor) == 0x76, "B2PrismaticJoint.enableMotor offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::LittleGameShare::HoyoPhysics::Box2D
