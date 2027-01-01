#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGameShare_A31700/b2/B2JointDef.h"

namespace RPG::LittleGameShare::HoyoPhysics::Box2D {
namespace offsets {
struct B2MotorJointDef_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38301u;
    static constexpr ::std::size_t kSize = 0x80u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_base = 0x0u;
    static constexpr ::std::size_t kField_maxForce = 0x70u;
    static constexpr ::std::size_t kField_maxTorque = 0x74u;
    static constexpr ::std::size_t kField_correctionFactor = 0x78u;
    static constexpr ::std::size_t kField_internalValue = 0x7Cu;
};
} // namespace offsets

inline static constexpr ::std::uint32_t B2MotorJointDef_TypeDefinitionIndex = 38301u;
#pragma pack(push, 1)
struct B2MotorJointDef {
    ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2JointDef base; // 0x0
    ::System::Single maxForce; // 0x70
    ::System::Single maxTorque; // 0x74
    ::System::Single correctionFactor; // 0x78
    ::System::Int32 internalValue; // 0x7C
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(B2MotorJointDef) == 0x80, "B2MotorJointDef size mismatch");
static_assert(offsetof(B2MotorJointDef, base) == 0x0, "B2MotorJointDef.base offset mismatch");
static_assert(offsetof(B2MotorJointDef, maxForce) == 0x70, "B2MotorJointDef.maxForce offset mismatch");
static_assert(offsetof(B2MotorJointDef, maxTorque) == 0x74, "B2MotorJointDef.maxTorque offset mismatch");
static_assert(offsetof(B2MotorJointDef, correctionFactor) == 0x78, "B2MotorJointDef.correctionFactor offset mismatch");
static_assert(offsetof(B2MotorJointDef, internalValue) == 0x7C, "B2MotorJointDef.internalValue offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::LittleGameShare::HoyoPhysics::Box2D
