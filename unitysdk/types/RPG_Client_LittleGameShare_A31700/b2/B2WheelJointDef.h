#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGameShare_A31700/b2/B2JointDef.h"

namespace RPG::LittleGameShare::HoyoPhysics::Box2D {
namespace offsets {
struct B2WheelJointDef_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38399u;
    static constexpr ::std::size_t kSize = 0x98u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_base = 0x0u;
    static constexpr ::std::size_t kField_enableSpring = 0x70u;
    static constexpr ::std::size_t kField_hertz = 0x74u;
    static constexpr ::std::size_t kField_dampingRatio = 0x78u;
    static constexpr ::std::size_t kField_enableLimit = 0x7Cu;
    static constexpr ::std::size_t kField_lowerTranslation = 0x80u;
    static constexpr ::std::size_t kField_upperTranslation = 0x84u;
    static constexpr ::std::size_t kField_enableMotor = 0x88u;
    static constexpr ::std::size_t kField_maxMotorTorque = 0x8Cu;
    static constexpr ::std::size_t kField_motorSpeed = 0x90u;
    static constexpr ::std::size_t kField_internalValue = 0x94u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t B2WheelJointDef_TypeDefinitionIndex = 38399u;
#pragma pack(push, 1)
struct B2WheelJointDef {
    ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2JointDef base; // 0x0
    ::System::Boolean enableSpring; // 0x70
    ::std::uint8_t _pad_0x71[0x3];
    ::System::Single hertz; // 0x74
    ::System::Single dampingRatio; // 0x78
    ::System::Boolean enableLimit; // 0x7C
    ::std::uint8_t _pad_0x7D[0x3];
    ::System::Single lowerTranslation; // 0x80
    ::System::Single upperTranslation; // 0x84
    ::System::Boolean enableMotor; // 0x88
    ::std::uint8_t _pad_0x89[0x3];
    ::System::Single maxMotorTorque; // 0x8C
    ::System::Single motorSpeed; // 0x90
    ::System::Int32 internalValue; // 0x94
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(B2WheelJointDef) == 0x98, "B2WheelJointDef size mismatch");
static_assert(offsetof(B2WheelJointDef, base) == 0x0, "B2WheelJointDef.base offset mismatch");
static_assert(offsetof(B2WheelJointDef, enableSpring) == 0x70, "B2WheelJointDef.enableSpring offset mismatch");
static_assert(offsetof(B2WheelJointDef, hertz) == 0x74, "B2WheelJointDef.hertz offset mismatch");
static_assert(offsetof(B2WheelJointDef, dampingRatio) == 0x78, "B2WheelJointDef.dampingRatio offset mismatch");
static_assert(offsetof(B2WheelJointDef, enableLimit) == 0x7C, "B2WheelJointDef.enableLimit offset mismatch");
static_assert(offsetof(B2WheelJointDef, lowerTranslation) == 0x80, "B2WheelJointDef.lowerTranslation offset mismatch");
static_assert(offsetof(B2WheelJointDef, upperTranslation) == 0x84, "B2WheelJointDef.upperTranslation offset mismatch");
static_assert(offsetof(B2WheelJointDef, enableMotor) == 0x88, "B2WheelJointDef.enableMotor offset mismatch");
static_assert(offsetof(B2WheelJointDef, maxMotorTorque) == 0x8C, "B2WheelJointDef.maxMotorTorque offset mismatch");
static_assert(offsetof(B2WheelJointDef, motorSpeed) == 0x90, "B2WheelJointDef.motorSpeed offset mismatch");
static_assert(offsetof(B2WheelJointDef, internalValue) == 0x94, "B2WheelJointDef.internalValue offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::LittleGameShare::HoyoPhysics::Box2D
