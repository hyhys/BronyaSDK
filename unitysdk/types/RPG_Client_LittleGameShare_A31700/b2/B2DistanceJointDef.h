#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGameShare_A31700/b2/B2JointDef.h"

namespace RPG::LittleGameShare::HoyoPhysics::Box2D {
namespace offsets {
struct B2DistanceJointDef_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38247u;
    static constexpr ::std::size_t kSize = 0xA0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_base = 0x0u;
    static constexpr ::std::size_t kField_length = 0x70u;
    static constexpr ::std::size_t kField_enableSpring = 0x74u;
    static constexpr ::std::size_t kField_hertz = 0x78u;
    static constexpr ::std::size_t kField_dampingRatio = 0x7Cu;
    static constexpr ::std::size_t kField_enableLimit = 0x80u;
    static constexpr ::std::size_t kField_minLength = 0x84u;
    static constexpr ::std::size_t kField_maxLength = 0x88u;
    static constexpr ::std::size_t kField_enableMotor = 0x8Cu;
    static constexpr ::std::size_t kField_maxMotorForce = 0x90u;
    static constexpr ::std::size_t kField_motorSpeed = 0x94u;
    static constexpr ::std::size_t kField_internalValue = 0x98u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t B2DistanceJointDef_TypeDefinitionIndex = 38247u;
#pragma pack(push, 1)
struct B2DistanceJointDef {
    ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2JointDef base; // 0x0
    ::System::Single length; // 0x70
    ::System::Boolean enableSpring; // 0x74
    ::std::uint8_t _pad_0x75[0x3];
    ::System::Single hertz; // 0x78
    ::System::Single dampingRatio; // 0x7C
    ::System::Boolean enableLimit; // 0x80
    ::std::uint8_t _pad_0x81[0x3];
    ::System::Single minLength; // 0x84
    ::System::Single maxLength; // 0x88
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
static_assert(sizeof(B2DistanceJointDef) == 0xA0, "B2DistanceJointDef size mismatch");
static_assert(offsetof(B2DistanceJointDef, base) == 0x0, "B2DistanceJointDef.base offset mismatch");
static_assert(offsetof(B2DistanceJointDef, length) == 0x70, "B2DistanceJointDef.length offset mismatch");
static_assert(offsetof(B2DistanceJointDef, enableSpring) == 0x74, "B2DistanceJointDef.enableSpring offset mismatch");
static_assert(offsetof(B2DistanceJointDef, hertz) == 0x78, "B2DistanceJointDef.hertz offset mismatch");
static_assert(offsetof(B2DistanceJointDef, dampingRatio) == 0x7C, "B2DistanceJointDef.dampingRatio offset mismatch");
static_assert(offsetof(B2DistanceJointDef, enableLimit) == 0x80, "B2DistanceJointDef.enableLimit offset mismatch");
static_assert(offsetof(B2DistanceJointDef, minLength) == 0x84, "B2DistanceJointDef.minLength offset mismatch");
static_assert(offsetof(B2DistanceJointDef, maxLength) == 0x88, "B2DistanceJointDef.maxLength offset mismatch");
static_assert(offsetof(B2DistanceJointDef, enableMotor) == 0x8C, "B2DistanceJointDef.enableMotor offset mismatch");
static_assert(offsetof(B2DistanceJointDef, maxMotorForce) == 0x90, "B2DistanceJointDef.maxMotorForce offset mismatch");
static_assert(offsetof(B2DistanceJointDef, motorSpeed) == 0x94, "B2DistanceJointDef.motorSpeed offset mismatch");
static_assert(offsetof(B2DistanceJointDef, internalValue) == 0x98, "B2DistanceJointDef.internalValue offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::LittleGameShare::HoyoPhysics::Box2D
