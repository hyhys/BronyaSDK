#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGameShare_A31700/b2/B2Softness.h"
#include "unitysdk/types/RPG_Client_LittleGameShare_A31700/b2/B2Transform.h"
#include "unitysdk/types/RPG_Client_LittleGameShare_A31700/b2/B2Vec2.h"

namespace RPG::LittleGameShare::HoyoPhysics::Box2D {
namespace offsets {
struct B2WheelJoint_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38398u;
    static constexpr ::std::size_t kSize = 0x78u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_perpImpulse = 0x0u;
    static constexpr ::std::size_t kField_motorImpulse = 0x4u;
    static constexpr ::std::size_t kField_springImpulse = 0x8u;
    static constexpr ::std::size_t kField_lowerImpulse = 0xCu;
    static constexpr ::std::size_t kField_upperImpulse = 0x10u;
    static constexpr ::std::size_t kField_maxMotorTorque = 0x14u;
    static constexpr ::std::size_t kField_motorSpeed = 0x18u;
    static constexpr ::std::size_t kField_lowerTranslation = 0x1Cu;
    static constexpr ::std::size_t kField_upperTranslation = 0x20u;
    static constexpr ::std::size_t kField_hertz = 0x24u;
    static constexpr ::std::size_t kField_dampingRatio = 0x28u;
    static constexpr ::std::size_t kField_indexA = 0x2Cu;
    static constexpr ::std::size_t kField_indexB = 0x30u;
    static constexpr ::std::size_t kField_frameA = 0x34u;
    static constexpr ::std::size_t kField_frameB = 0x44u;
    static constexpr ::std::size_t kField_deltaCenter = 0x54u;
    static constexpr ::std::size_t kField_perpMass = 0x5Cu;
    static constexpr ::std::size_t kField_motorMass = 0x60u;
    static constexpr ::std::size_t kField_axialMass = 0x64u;
    static constexpr ::std::size_t kField_springSoftness = 0x68u;
    static constexpr ::std::size_t kField_enableSpring = 0x74u;
    static constexpr ::std::size_t kField_enableMotor = 0x75u;
    static constexpr ::std::size_t kField_enableLimit = 0x76u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t B2WheelJoint_TypeDefinitionIndex = 38398u;
#pragma pack(push, 1)
struct B2WheelJoint {
    ::System::Single perpImpulse; // 0x0
    ::System::Single motorImpulse; // 0x4
    ::System::Single springImpulse; // 0x8
    ::System::Single lowerImpulse; // 0xC
    ::System::Single upperImpulse; // 0x10
    ::System::Single maxMotorTorque; // 0x14
    ::System::Single motorSpeed; // 0x18
    ::System::Single lowerTranslation; // 0x1C
    ::System::Single upperTranslation; // 0x20
    ::System::Single hertz; // 0x24
    ::System::Single dampingRatio; // 0x28
    ::System::Int32 indexA; // 0x2C
    ::System::Int32 indexB; // 0x30
    ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Transform frameA; // 0x34
    ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Transform frameB; // 0x44
    ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2 deltaCenter; // 0x54
    ::System::Single perpMass; // 0x5C
    ::System::Single motorMass; // 0x60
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
static_assert(sizeof(B2WheelJoint) == 0x78, "B2WheelJoint size mismatch");
static_assert(offsetof(B2WheelJoint, perpImpulse) == 0x0, "B2WheelJoint.perpImpulse offset mismatch");
static_assert(offsetof(B2WheelJoint, motorImpulse) == 0x4, "B2WheelJoint.motorImpulse offset mismatch");
static_assert(offsetof(B2WheelJoint, springImpulse) == 0x8, "B2WheelJoint.springImpulse offset mismatch");
static_assert(offsetof(B2WheelJoint, lowerImpulse) == 0xC, "B2WheelJoint.lowerImpulse offset mismatch");
static_assert(offsetof(B2WheelJoint, upperImpulse) == 0x10, "B2WheelJoint.upperImpulse offset mismatch");
static_assert(offsetof(B2WheelJoint, maxMotorTorque) == 0x14, "B2WheelJoint.maxMotorTorque offset mismatch");
static_assert(offsetof(B2WheelJoint, motorSpeed) == 0x18, "B2WheelJoint.motorSpeed offset mismatch");
static_assert(offsetof(B2WheelJoint, lowerTranslation) == 0x1C, "B2WheelJoint.lowerTranslation offset mismatch");
static_assert(offsetof(B2WheelJoint, upperTranslation) == 0x20, "B2WheelJoint.upperTranslation offset mismatch");
static_assert(offsetof(B2WheelJoint, hertz) == 0x24, "B2WheelJoint.hertz offset mismatch");
static_assert(offsetof(B2WheelJoint, dampingRatio) == 0x28, "B2WheelJoint.dampingRatio offset mismatch");
static_assert(offsetof(B2WheelJoint, indexA) == 0x2C, "B2WheelJoint.indexA offset mismatch");
static_assert(offsetof(B2WheelJoint, indexB) == 0x30, "B2WheelJoint.indexB offset mismatch");
static_assert(offsetof(B2WheelJoint, frameA) == 0x34, "B2WheelJoint.frameA offset mismatch");
static_assert(offsetof(B2WheelJoint, frameB) == 0x44, "B2WheelJoint.frameB offset mismatch");
static_assert(offsetof(B2WheelJoint, deltaCenter) == 0x54, "B2WheelJoint.deltaCenter offset mismatch");
static_assert(offsetof(B2WheelJoint, perpMass) == 0x5C, "B2WheelJoint.perpMass offset mismatch");
static_assert(offsetof(B2WheelJoint, motorMass) == 0x60, "B2WheelJoint.motorMass offset mismatch");
static_assert(offsetof(B2WheelJoint, axialMass) == 0x64, "B2WheelJoint.axialMass offset mismatch");
static_assert(offsetof(B2WheelJoint, springSoftness) == 0x68, "B2WheelJoint.springSoftness offset mismatch");
static_assert(offsetof(B2WheelJoint, enableSpring) == 0x74, "B2WheelJoint.enableSpring offset mismatch");
static_assert(offsetof(B2WheelJoint, enableMotor) == 0x75, "B2WheelJoint.enableMotor offset mismatch");
static_assert(offsetof(B2WheelJoint, enableLimit) == 0x76, "B2WheelJoint.enableLimit offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::LittleGameShare::HoyoPhysics::Box2D
