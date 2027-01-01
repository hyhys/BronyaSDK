#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGameShare_A31700/b2/B2BodyId.h"
#include "unitysdk/types/RPG_Client_LittleGameShare_A31700/b2/B2Transform.h"

namespace RPG::LittleGameShare::HoyoPhysics::Box2D {
namespace offsets {
struct B2JointDef_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38282u;
    static constexpr ::std::size_t kSize = 0x70u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_userData = 0x0u;
    static constexpr ::std::size_t kField_bodyIdA = 0x8u;
    static constexpr ::std::size_t kField_bodyIdB = 0x20u;
    static constexpr ::std::size_t kField_localFrameA = 0x38u;
    static constexpr ::std::size_t kField_localFrameB = 0x48u;
    static constexpr ::std::size_t kField_forceThreshold = 0x58u;
    static constexpr ::std::size_t kField_torqueThreshold = 0x5Cu;
    static constexpr ::std::size_t kField_constraintHertz = 0x60u;
    static constexpr ::std::size_t kField_constraintDampingRatio = 0x64u;
    static constexpr ::std::size_t kField_drawScale = 0x68u;
    static constexpr ::std::size_t kField_collideConnected = 0x6Cu;
};
} // namespace offsets

inline static constexpr ::std::uint32_t B2JointDef_TypeDefinitionIndex = 38282u;
#pragma pack(push, 1)
struct B2JointDef {
    ::Il2CppObject* userData; // 0x0
    ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2BodyId bodyIdA; // 0x8
    ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2BodyId bodyIdB; // 0x20
    ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Transform localFrameA; // 0x38
    ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Transform localFrameB; // 0x48
    ::System::Single forceThreshold; // 0x58
    ::System::Single torqueThreshold; // 0x5C
    ::System::Single constraintHertz; // 0x60
    ::System::Single constraintDampingRatio; // 0x64
    ::System::Single drawScale; // 0x68
    ::System::Boolean collideConnected; // 0x6C
    ::std::uint8_t _tail_pad_0x6D[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(B2JointDef) == 0x70, "B2JointDef size mismatch");
static_assert(offsetof(B2JointDef, userData) == 0x0, "B2JointDef.userData offset mismatch");
static_assert(offsetof(B2JointDef, bodyIdA) == 0x8, "B2JointDef.bodyIdA offset mismatch");
static_assert(offsetof(B2JointDef, bodyIdB) == 0x20, "B2JointDef.bodyIdB offset mismatch");
static_assert(offsetof(B2JointDef, localFrameA) == 0x38, "B2JointDef.localFrameA offset mismatch");
static_assert(offsetof(B2JointDef, localFrameB) == 0x48, "B2JointDef.localFrameB offset mismatch");
static_assert(offsetof(B2JointDef, forceThreshold) == 0x58, "B2JointDef.forceThreshold offset mismatch");
static_assert(offsetof(B2JointDef, torqueThreshold) == 0x5C, "B2JointDef.torqueThreshold offset mismatch");
static_assert(offsetof(B2JointDef, constraintHertz) == 0x60, "B2JointDef.constraintHertz offset mismatch");
static_assert(offsetof(B2JointDef, constraintDampingRatio) == 0x64, "B2JointDef.constraintDampingRatio offset mismatch");
static_assert(offsetof(B2JointDef, drawScale) == 0x68, "B2JointDef.drawScale offset mismatch");
static_assert(offsetof(B2JointDef, collideConnected) == 0x6C, "B2JointDef.collideConnected offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::LittleGameShare::HoyoPhysics::Box2D
