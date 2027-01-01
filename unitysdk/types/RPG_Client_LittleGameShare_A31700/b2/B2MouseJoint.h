#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGameShare_A31700/b2/B2Mat22.h"
#include "unitysdk/types/RPG_Client_LittleGameShare_A31700/b2/B2Softness.h"
#include "unitysdk/types/RPG_Client_LittleGameShare_A31700/b2/B2Transform.h"
#include "unitysdk/types/RPG_Client_LittleGameShare_A31700/b2/B2Vec2.h"

namespace RPG::LittleGameShare::HoyoPhysics::Box2D {
namespace offsets {
struct B2MouseJoint_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38303u;
    static constexpr ::std::size_t kSize = 0x74u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_hertz = 0x0u;
    static constexpr ::std::size_t kField_dampingRatio = 0x4u;
    static constexpr ::std::size_t kField_maxForce = 0x8u;
    static constexpr ::std::size_t kField_linearImpulse = 0xCu;
    static constexpr ::std::size_t kField_angularImpulse = 0x14u;
    static constexpr ::std::size_t kField_linearSoftness = 0x18u;
    static constexpr ::std::size_t kField_angularSoftness = 0x24u;
    static constexpr ::std::size_t kField_indexA = 0x30u;
    static constexpr ::std::size_t kField_indexB = 0x34u;
    static constexpr ::std::size_t kField_frameA = 0x38u;
    static constexpr ::std::size_t kField_frameB = 0x48u;
    static constexpr ::std::size_t kField_deltaCenter = 0x58u;
    static constexpr ::std::size_t kField_linearMass = 0x60u;
    static constexpr ::std::size_t kField_angularMass = 0x70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t B2MouseJoint_TypeDefinitionIndex = 38303u;
#pragma pack(push, 1)
struct B2MouseJoint {
    ::System::Single hertz; // 0x0
    ::System::Single dampingRatio; // 0x4
    ::System::Single maxForce; // 0x8
    ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2 linearImpulse; // 0xC
    ::System::Single angularImpulse; // 0x14
    ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Softness linearSoftness; // 0x18
    ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Softness angularSoftness; // 0x24
    ::System::Int32 indexA; // 0x30
    ::System::Int32 indexB; // 0x34
    ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Transform frameA; // 0x38
    ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Transform frameB; // 0x48
    ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2 deltaCenter; // 0x58
    ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Mat22 linearMass; // 0x60
    ::System::Single angularMass; // 0x70
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(B2MouseJoint) == 0x74, "B2MouseJoint size mismatch");
static_assert(offsetof(B2MouseJoint, hertz) == 0x0, "B2MouseJoint.hertz offset mismatch");
static_assert(offsetof(B2MouseJoint, dampingRatio) == 0x4, "B2MouseJoint.dampingRatio offset mismatch");
static_assert(offsetof(B2MouseJoint, maxForce) == 0x8, "B2MouseJoint.maxForce offset mismatch");
static_assert(offsetof(B2MouseJoint, linearImpulse) == 0xC, "B2MouseJoint.linearImpulse offset mismatch");
static_assert(offsetof(B2MouseJoint, angularImpulse) == 0x14, "B2MouseJoint.angularImpulse offset mismatch");
static_assert(offsetof(B2MouseJoint, linearSoftness) == 0x18, "B2MouseJoint.linearSoftness offset mismatch");
static_assert(offsetof(B2MouseJoint, angularSoftness) == 0x24, "B2MouseJoint.angularSoftness offset mismatch");
static_assert(offsetof(B2MouseJoint, indexA) == 0x30, "B2MouseJoint.indexA offset mismatch");
static_assert(offsetof(B2MouseJoint, indexB) == 0x34, "B2MouseJoint.indexB offset mismatch");
static_assert(offsetof(B2MouseJoint, frameA) == 0x38, "B2MouseJoint.frameA offset mismatch");
static_assert(offsetof(B2MouseJoint, frameB) == 0x48, "B2MouseJoint.frameB offset mismatch");
static_assert(offsetof(B2MouseJoint, deltaCenter) == 0x58, "B2MouseJoint.deltaCenter offset mismatch");
static_assert(offsetof(B2MouseJoint, linearMass) == 0x60, "B2MouseJoint.linearMass offset mismatch");
static_assert(offsetof(B2MouseJoint, angularMass) == 0x70, "B2MouseJoint.angularMass offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::LittleGameShare::HoyoPhysics::Box2D
