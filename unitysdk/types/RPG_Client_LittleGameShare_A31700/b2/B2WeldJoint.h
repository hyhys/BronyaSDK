#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGameShare_A31700/b2/B2Softness.h"
#include "unitysdk/types/RPG_Client_LittleGameShare_A31700/b2/B2Transform.h"
#include "unitysdk/types/RPG_Client_LittleGameShare_A31700/b2/B2Vec2.h"

namespace RPG::LittleGameShare::HoyoPhysics::Box2D {
namespace offsets {
struct B2WeldJoint_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38395u;
    static constexpr ::std::size_t kSize = 0x68u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_linearHertz = 0x0u;
    static constexpr ::std::size_t kField_linearDampingRatio = 0x4u;
    static constexpr ::std::size_t kField_angularHertz = 0x8u;
    static constexpr ::std::size_t kField_angularDampingRatio = 0xCu;
    static constexpr ::std::size_t kField_linearSoftness = 0x10u;
    static constexpr ::std::size_t kField_angularSoftness = 0x1Cu;
    static constexpr ::std::size_t kField_linearImpulse = 0x28u;
    static constexpr ::std::size_t kField_angularImpulse = 0x30u;
    static constexpr ::std::size_t kField_indexA = 0x34u;
    static constexpr ::std::size_t kField_indexB = 0x38u;
    static constexpr ::std::size_t kField_frameA = 0x3Cu;
    static constexpr ::std::size_t kField_frameB = 0x4Cu;
    static constexpr ::std::size_t kField_deltaCenter = 0x5Cu;
    static constexpr ::std::size_t kField_axialMass = 0x64u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t B2WeldJoint_TypeDefinitionIndex = 38395u;
#pragma pack(push, 1)
struct B2WeldJoint {
    ::System::Single linearHertz; // 0x0
    ::System::Single linearDampingRatio; // 0x4
    ::System::Single angularHertz; // 0x8
    ::System::Single angularDampingRatio; // 0xC
    ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Softness linearSoftness; // 0x10
    ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Softness angularSoftness; // 0x1C
    ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2 linearImpulse; // 0x28
    ::System::Single angularImpulse; // 0x30
    ::System::Int32 indexA; // 0x34
    ::System::Int32 indexB; // 0x38
    ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Transform frameA; // 0x3C
    ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Transform frameB; // 0x4C
    ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2 deltaCenter; // 0x5C
    ::System::Single axialMass; // 0x64
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(B2WeldJoint) == 0x68, "B2WeldJoint size mismatch");
static_assert(offsetof(B2WeldJoint, linearHertz) == 0x0, "B2WeldJoint.linearHertz offset mismatch");
static_assert(offsetof(B2WeldJoint, linearDampingRatio) == 0x4, "B2WeldJoint.linearDampingRatio offset mismatch");
static_assert(offsetof(B2WeldJoint, angularHertz) == 0x8, "B2WeldJoint.angularHertz offset mismatch");
static_assert(offsetof(B2WeldJoint, angularDampingRatio) == 0xC, "B2WeldJoint.angularDampingRatio offset mismatch");
static_assert(offsetof(B2WeldJoint, linearSoftness) == 0x10, "B2WeldJoint.linearSoftness offset mismatch");
static_assert(offsetof(B2WeldJoint, angularSoftness) == 0x1C, "B2WeldJoint.angularSoftness offset mismatch");
static_assert(offsetof(B2WeldJoint, linearImpulse) == 0x28, "B2WeldJoint.linearImpulse offset mismatch");
static_assert(offsetof(B2WeldJoint, angularImpulse) == 0x30, "B2WeldJoint.angularImpulse offset mismatch");
static_assert(offsetof(B2WeldJoint, indexA) == 0x34, "B2WeldJoint.indexA offset mismatch");
static_assert(offsetof(B2WeldJoint, indexB) == 0x38, "B2WeldJoint.indexB offset mismatch");
static_assert(offsetof(B2WeldJoint, frameA) == 0x3C, "B2WeldJoint.frameA offset mismatch");
static_assert(offsetof(B2WeldJoint, frameB) == 0x4C, "B2WeldJoint.frameB offset mismatch");
static_assert(offsetof(B2WeldJoint, deltaCenter) == 0x5C, "B2WeldJoint.deltaCenter offset mismatch");
static_assert(offsetof(B2WeldJoint, axialMass) == 0x64, "B2WeldJoint.axialMass offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::LittleGameShare::HoyoPhysics::Box2D
