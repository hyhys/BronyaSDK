#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGameShare_A31700/b2/B2Vec2.h"

namespace RPG::LittleGameShare::HoyoPhysics::Box2D {
namespace offsets {
struct B2WorldDef_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38403u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_gravity = 0x0u;
    static constexpr ::std::size_t kField_restitutionThreshold = 0x8u;
    static constexpr ::std::size_t kField_hitEventThreshold = 0xCu;
    static constexpr ::std::size_t kField_contactHertz = 0x10u;
    static constexpr ::std::size_t kField_contactDampingRatio = 0x14u;
    static constexpr ::std::size_t kField_contactSpeed = 0x18u;
    static constexpr ::std::size_t kField_maximumLinearSpeed = 0x1Cu;
    static constexpr ::std::size_t kField_frictionCallback = 0x20u;
    static constexpr ::std::size_t kField_restitutionCallback = 0x28u;
    static constexpr ::std::size_t kField_enableSleep = 0x30u;
    static constexpr ::std::size_t kField_enableContinuous = 0x31u;
    static constexpr ::std::size_t kField_workerCount = 0x34u;
    static constexpr ::std::size_t kField_enqueueTask = 0x38u;
    static constexpr ::std::size_t kField_finishTask = 0x40u;
    static constexpr ::std::size_t kField_userTaskContext = 0x48u;
    static constexpr ::std::size_t kField_userData = 0x50u;
    static constexpr ::std::size_t kField_internalValue = 0x58u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t B2WorldDef_TypeDefinitionIndex = 38403u;
#pragma pack(push, 1)
struct B2WorldDef {
    ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2 gravity; // 0x0
    ::System::Single restitutionThreshold; // 0x8
    ::System::Single hitEventThreshold; // 0xC
    ::System::Single contactHertz; // 0x10
    ::System::Single contactDampingRatio; // 0x14
    ::System::Single contactSpeed; // 0x18
    ::System::Single maximumLinearSpeed; // 0x1C
    ::RPG::LittleGameShare::HoyoPhysics::Box2D::b2FrictionCallback* frictionCallback; // 0x20
    ::RPG::LittleGameShare::HoyoPhysics::Box2D::b2RestitutionCallback* restitutionCallback; // 0x28
    ::System::Boolean enableSleep; // 0x30
    ::System::Boolean enableContinuous; // 0x31
    ::std::uint8_t _pad_0x32[0x2];
    ::System::Int32 workerCount; // 0x34
    ::RPG::LittleGameShare::HoyoPhysics::Box2D::b2EnqueueTaskCallback* enqueueTask; // 0x38
    ::RPG::LittleGameShare::HoyoPhysics::Box2D::b2FinishTaskCallback* finishTask; // 0x40
    ::Il2CppObject* userTaskContext; // 0x48
    ::Il2CppObject* userData; // 0x50
    ::System::Int32 internalValue; // 0x58
    ::std::uint8_t _tail_pad_0x5C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(B2WorldDef) == 0x60, "B2WorldDef size mismatch");
static_assert(offsetof(B2WorldDef, gravity) == 0x0, "B2WorldDef.gravity offset mismatch");
static_assert(offsetof(B2WorldDef, restitutionThreshold) == 0x8, "B2WorldDef.restitutionThreshold offset mismatch");
static_assert(offsetof(B2WorldDef, hitEventThreshold) == 0xC, "B2WorldDef.hitEventThreshold offset mismatch");
static_assert(offsetof(B2WorldDef, contactHertz) == 0x10, "B2WorldDef.contactHertz offset mismatch");
static_assert(offsetof(B2WorldDef, contactDampingRatio) == 0x14, "B2WorldDef.contactDampingRatio offset mismatch");
static_assert(offsetof(B2WorldDef, contactSpeed) == 0x18, "B2WorldDef.contactSpeed offset mismatch");
static_assert(offsetof(B2WorldDef, maximumLinearSpeed) == 0x1C, "B2WorldDef.maximumLinearSpeed offset mismatch");
static_assert(offsetof(B2WorldDef, frictionCallback) == 0x20, "B2WorldDef.frictionCallback offset mismatch");
static_assert(offsetof(B2WorldDef, restitutionCallback) == 0x28, "B2WorldDef.restitutionCallback offset mismatch");
static_assert(offsetof(B2WorldDef, enableSleep) == 0x30, "B2WorldDef.enableSleep offset mismatch");
static_assert(offsetof(B2WorldDef, enableContinuous) == 0x31, "B2WorldDef.enableContinuous offset mismatch");
static_assert(offsetof(B2WorldDef, workerCount) == 0x34, "B2WorldDef.workerCount offset mismatch");
static_assert(offsetof(B2WorldDef, enqueueTask) == 0x38, "B2WorldDef.enqueueTask offset mismatch");
static_assert(offsetof(B2WorldDef, finishTask) == 0x40, "B2WorldDef.finishTask offset mismatch");
static_assert(offsetof(B2WorldDef, userTaskContext) == 0x48, "B2WorldDef.userTaskContext offset mismatch");
static_assert(offsetof(B2WorldDef, userData) == 0x50, "B2WorldDef.userData offset mismatch");
static_assert(offsetof(B2WorldDef, internalValue) == 0x58, "B2WorldDef.internalValue offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::LittleGameShare::HoyoPhysics::Box2D
