#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGameShare_A31700/b2/B2Mat22.h"
#include "unitysdk/types/RPG_Client_LittleGameShare_A31700/b2/B2Transform.h"
#include "unitysdk/types/RPG_Client_LittleGameShare_A31700/b2/B2Vec2.h"

namespace RPG::LittleGameShare::HoyoPhysics::Box2D {
namespace offsets {
struct B2MotorJoint_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38300u;
    static constexpr ::std::size_t kSize = 0x68u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_linearOffset = 0x0u;
    static constexpr ::std::size_t kField_angularOffset = 0x8u;
    static constexpr ::std::size_t kField_linearImpulse = 0xCu;
    static constexpr ::std::size_t kField_angularImpulse = 0x14u;
    static constexpr ::std::size_t kField_maxForce = 0x18u;
    static constexpr ::std::size_t kField_maxTorque = 0x1Cu;
    static constexpr ::std::size_t kField_correctionFactor = 0x20u;
    static constexpr ::std::size_t kField_indexA = 0x24u;
    static constexpr ::std::size_t kField_indexB = 0x28u;
    static constexpr ::std::size_t kField_frameA = 0x2Cu;
    static constexpr ::std::size_t kField_frameB = 0x3Cu;
    static constexpr ::std::size_t kField_deltaCenter = 0x4Cu;
    static constexpr ::std::size_t kField_linearMass = 0x54u;
    static constexpr ::std::size_t kField_angularMass = 0x64u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t B2MotorJoint_TypeDefinitionIndex = 38300u;
#pragma pack(push, 1)
struct B2MotorJoint {
    ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2 linearOffset; // 0x0
    ::System::Single angularOffset; // 0x8
    ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2 linearImpulse; // 0xC
    ::System::Single angularImpulse; // 0x14
    ::System::Single maxForce; // 0x18
    ::System::Single maxTorque; // 0x1C
    ::System::Single correctionFactor; // 0x20
    ::System::Int32 indexA; // 0x24
    ::System::Int32 indexB; // 0x28
    ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Transform frameA; // 0x2C
    ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Transform frameB; // 0x3C
    ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2 deltaCenter; // 0x4C
    ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Mat22 linearMass; // 0x54
    ::System::Single angularMass; // 0x64
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(B2MotorJoint) == 0x68, "B2MotorJoint size mismatch");
static_assert(offsetof(B2MotorJoint, linearOffset) == 0x0, "B2MotorJoint.linearOffset offset mismatch");
static_assert(offsetof(B2MotorJoint, angularOffset) == 0x8, "B2MotorJoint.angularOffset offset mismatch");
static_assert(offsetof(B2MotorJoint, linearImpulse) == 0xC, "B2MotorJoint.linearImpulse offset mismatch");
static_assert(offsetof(B2MotorJoint, angularImpulse) == 0x14, "B2MotorJoint.angularImpulse offset mismatch");
static_assert(offsetof(B2MotorJoint, maxForce) == 0x18, "B2MotorJoint.maxForce offset mismatch");
static_assert(offsetof(B2MotorJoint, maxTorque) == 0x1C, "B2MotorJoint.maxTorque offset mismatch");
static_assert(offsetof(B2MotorJoint, correctionFactor) == 0x20, "B2MotorJoint.correctionFactor offset mismatch");
static_assert(offsetof(B2MotorJoint, indexA) == 0x24, "B2MotorJoint.indexA offset mismatch");
static_assert(offsetof(B2MotorJoint, indexB) == 0x28, "B2MotorJoint.indexB offset mismatch");
static_assert(offsetof(B2MotorJoint, frameA) == 0x2C, "B2MotorJoint.frameA offset mismatch");
static_assert(offsetof(B2MotorJoint, frameB) == 0x3C, "B2MotorJoint.frameB offset mismatch");
static_assert(offsetof(B2MotorJoint, deltaCenter) == 0x4C, "B2MotorJoint.deltaCenter offset mismatch");
static_assert(offsetof(B2MotorJoint, linearMass) == 0x54, "B2MotorJoint.linearMass offset mismatch");
static_assert(offsetof(B2MotorJoint, angularMass) == 0x64, "B2MotorJoint.angularMass offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::LittleGameShare::HoyoPhysics::Box2D
