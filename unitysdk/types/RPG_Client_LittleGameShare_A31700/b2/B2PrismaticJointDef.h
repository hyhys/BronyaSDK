#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGameShare_A31700/b2/B2JointDef.h"

namespace RPG::LittleGameShare::HoyoPhysics::Box2D {
namespace offsets {
struct B2PrismaticJointDef_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38317u;
    static constexpr ::std::size_t kSize = 0xA0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_base = 0x0u;
    static constexpr ::std::size_t kField_enableSpring = 0x70u;
    static constexpr ::std::size_t kField_hertz = 0x74u;
    static constexpr ::std::size_t kField_dampingRatio = 0x78u;
    static constexpr ::std::size_t kField_targetTranslation = 0x7Cu;
    static constexpr ::std::size_t kField_enableLimit = 0x80u;
    static constexpr ::std::size_t kField_lowerTranslation = 0x84u;
    static constexpr ::std::size_t kField_upperTranslation = 0x88u;
    static constexpr ::std::size_t kField_enableMotor = 0x8Cu;
    static constexpr ::std::size_t kField_maxMotorForce = 0x90u;
    static constexpr ::std::size_t kField_motorSpeed = 0x94u;
    static constexpr ::std::size_t kField_internalValue = 0x98u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t B2PrismaticJointDef_TypeDefinitionIndex = 38317u;
#pragma pack(push, 1)
struct B2PrismaticJointDef {
    ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2JointDef base; // 0x0
    ::System::Boolean enableSpring; // 0x70
    ::std::uint8_t _pad_0x71[0x3];
    ::System::Single hertz; // 0x74
    ::System::Single dampingRatio; // 0x78
    ::System::Single targetTranslation; // 0x7C
    ::System::Boolean enableLimit; // 0x80
    ::std::uint8_t _pad_0x81[0x3];
    ::System::Single lowerTranslation; // 0x84
    ::System::Single upperTranslation; // 0x88
    ::System::Boolean enableMotor; // 0x8C
    ::std::uint8_t _pad_0x8D[0x3];
    ::System::Single maxMotorForce; // 0x90
    ::System::Single motorSpeed; // 0x94
    ::System::Int32 internalValue; // 0x98
    ::std::uint8_t _tail_pad_0x9C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(B2PrismaticJointDef) == 0xA0, "B2PrismaticJointDef size mismatch");
static_assert(offsetof(B2PrismaticJointDef, base) == 0x0, "B2PrismaticJointDef.base offset mismatch");
static_assert(offsetof(B2PrismaticJointDef, enableSpring) == 0x70, "B2PrismaticJointDef.enableSpring offset mismatch");
static_assert(offsetof(B2PrismaticJointDef, hertz) == 0x74, "B2PrismaticJointDef.hertz offset mismatch");
static_assert(offsetof(B2PrismaticJointDef, dampingRatio) == 0x78, "B2PrismaticJointDef.dampingRatio offset mismatch");
static_assert(offsetof(B2PrismaticJointDef, targetTranslation) == 0x7C, "B2PrismaticJointDef.targetTranslation offset mismatch");
static_assert(offsetof(B2PrismaticJointDef, enableLimit) == 0x80, "B2PrismaticJointDef.enableLimit offset mismatch");
static_assert(offsetof(B2PrismaticJointDef, lowerTranslation) == 0x84, "B2PrismaticJointDef.lowerTranslation offset mismatch");
static_assert(offsetof(B2PrismaticJointDef, upperTranslation) == 0x88, "B2PrismaticJointDef.upperTranslation offset mismatch");
static_assert(offsetof(B2PrismaticJointDef, enableMotor) == 0x8C, "B2PrismaticJointDef.enableMotor offset mismatch");
static_assert(offsetof(B2PrismaticJointDef, maxMotorForce) == 0x90, "B2PrismaticJointDef.maxMotorForce offset mismatch");
static_assert(offsetof(B2PrismaticJointDef, motorSpeed) == 0x94, "B2PrismaticJointDef.motorSpeed offset mismatch");
static_assert(offsetof(B2PrismaticJointDef, internalValue) == 0x98, "B2PrismaticJointDef.internalValue offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::LittleGameShare::HoyoPhysics::Box2D
