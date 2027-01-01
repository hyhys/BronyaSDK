#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGameShare_A31700/b2/B2JointDef.h"

namespace RPG::LittleGameShare::HoyoPhysics::Box2D {
namespace offsets {
struct B2RevoluteJointDef_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38327u;
    static constexpr ::std::size_t kSize = 0xA0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_base = 0x0u;
    static constexpr ::std::size_t kField_targetAngle = 0x70u;
    static constexpr ::std::size_t kField_enableSpring = 0x74u;
    static constexpr ::std::size_t kField_hertz = 0x78u;
    static constexpr ::std::size_t kField_dampingRatio = 0x7Cu;
    static constexpr ::std::size_t kField_enableLimit = 0x80u;
    static constexpr ::std::size_t kField_lowerAngle = 0x84u;
    static constexpr ::std::size_t kField_upperAngle = 0x88u;
    static constexpr ::std::size_t kField_enableMotor = 0x8Cu;
    static constexpr ::std::size_t kField_maxMotorTorque = 0x90u;
    static constexpr ::std::size_t kField_motorSpeed = 0x94u;
    static constexpr ::std::size_t kField_internalValue = 0x98u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t B2RevoluteJointDef_TypeDefinitionIndex = 38327u;
#pragma pack(push, 1)
struct B2RevoluteJointDef {
    ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2JointDef base; // 0x0
    ::System::Single targetAngle; // 0x70
    ::System::Boolean enableSpring; // 0x74
    ::std::uint8_t _pad_0x75[0x3];
    ::System::Single hertz; // 0x78
    ::System::Single dampingRatio; // 0x7C
    ::System::Boolean enableLimit; // 0x80
    ::std::uint8_t _pad_0x81[0x3];
    ::System::Single lowerAngle; // 0x84
    ::System::Single upperAngle; // 0x88
    ::System::Boolean enableMotor; // 0x8C
    ::std::uint8_t _pad_0x8D[0x3];
    ::System::Single maxMotorTorque; // 0x90
    ::System::Single motorSpeed; // 0x94
    ::System::Int32 internalValue; // 0x98
    ::std::uint8_t _tail_pad_0x9C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(B2RevoluteJointDef) == 0xA0, "B2RevoluteJointDef size mismatch");
static_assert(offsetof(B2RevoluteJointDef, base) == 0x0, "B2RevoluteJointDef.base offset mismatch");
static_assert(offsetof(B2RevoluteJointDef, targetAngle) == 0x70, "B2RevoluteJointDef.targetAngle offset mismatch");
static_assert(offsetof(B2RevoluteJointDef, enableSpring) == 0x74, "B2RevoluteJointDef.enableSpring offset mismatch");
static_assert(offsetof(B2RevoluteJointDef, hertz) == 0x78, "B2RevoluteJointDef.hertz offset mismatch");
static_assert(offsetof(B2RevoluteJointDef, dampingRatio) == 0x7C, "B2RevoluteJointDef.dampingRatio offset mismatch");
static_assert(offsetof(B2RevoluteJointDef, enableLimit) == 0x80, "B2RevoluteJointDef.enableLimit offset mismatch");
static_assert(offsetof(B2RevoluteJointDef, lowerAngle) == 0x84, "B2RevoluteJointDef.lowerAngle offset mismatch");
static_assert(offsetof(B2RevoluteJointDef, upperAngle) == 0x88, "B2RevoluteJointDef.upperAngle offset mismatch");
static_assert(offsetof(B2RevoluteJointDef, enableMotor) == 0x8C, "B2RevoluteJointDef.enableMotor offset mismatch");
static_assert(offsetof(B2RevoluteJointDef, maxMotorTorque) == 0x90, "B2RevoluteJointDef.maxMotorTorque offset mismatch");
static_assert(offsetof(B2RevoluteJointDef, motorSpeed) == 0x94, "B2RevoluteJointDef.motorSpeed offset mismatch");
static_assert(offsetof(B2RevoluteJointDef, internalValue) == 0x98, "B2RevoluteJointDef.internalValue offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::LittleGameShare::HoyoPhysics::Box2D
