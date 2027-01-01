#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::LittleGameShare::HoyoPhysics::Box2D {
namespace offsets {
struct B2Profile_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38319u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_step = 0x0u;
    static constexpr ::std::size_t kField_pairs = 0x4u;
    static constexpr ::std::size_t kField_collide = 0x8u;
    static constexpr ::std::size_t kField_solve = 0xCu;
    static constexpr ::std::size_t kField_mergeIslands = 0x10u;
    static constexpr ::std::size_t kField_prepareStages = 0x14u;
    static constexpr ::std::size_t kField_solveConstraints = 0x18u;
    static constexpr ::std::size_t kField_prepareConstraints = 0x1Cu;
    static constexpr ::std::size_t kField_integrateVelocities = 0x20u;
    static constexpr ::std::size_t kField_warmStart = 0x24u;
    static constexpr ::std::size_t kField_solveImpulses = 0x28u;
    static constexpr ::std::size_t kField_integratePositions = 0x2Cu;
    static constexpr ::std::size_t kField_relaxImpulses = 0x30u;
    static constexpr ::std::size_t kField_applyRestitution = 0x34u;
    static constexpr ::std::size_t kField_storeImpulses = 0x38u;
    static constexpr ::std::size_t kField_splitIslands = 0x3Cu;
    static constexpr ::std::size_t kField_transforms = 0x40u;
    static constexpr ::std::size_t kField_sensorHits = 0x44u;
    static constexpr ::std::size_t kField_jointEvents = 0x48u;
    static constexpr ::std::size_t kField_hitEvents = 0x4Cu;
    static constexpr ::std::size_t kField_refit = 0x50u;
    static constexpr ::std::size_t kField_bullets = 0x54u;
    static constexpr ::std::size_t kField_sleepIslands = 0x58u;
    static constexpr ::std::size_t kField_sensors = 0x5Cu;
};
} // namespace offsets

inline static constexpr ::std::uint32_t B2Profile_TypeDefinitionIndex = 38319u;
#pragma pack(push, 1)
struct B2Profile {
    ::System::Single step; // 0x0
    ::System::Single pairs; // 0x4
    ::System::Single collide; // 0x8
    ::System::Single solve; // 0xC
    ::System::Single mergeIslands; // 0x10
    ::System::Single prepareStages; // 0x14
    ::System::Single solveConstraints; // 0x18
    ::System::Single prepareConstraints; // 0x1C
    ::System::Single integrateVelocities; // 0x20
    ::System::Single warmStart; // 0x24
    ::System::Single solveImpulses; // 0x28
    ::System::Single integratePositions; // 0x2C
    ::System::Single relaxImpulses; // 0x30
    ::System::Single applyRestitution; // 0x34
    ::System::Single storeImpulses; // 0x38
    ::System::Single splitIslands; // 0x3C
    ::System::Single transforms; // 0x40
    ::System::Single sensorHits; // 0x44
    ::System::Single jointEvents; // 0x48
    ::System::Single hitEvents; // 0x4C
    ::System::Single refit; // 0x50
    ::System::Single bullets; // 0x54
    ::System::Single sleepIslands; // 0x58
    ::System::Single sensors; // 0x5C
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(B2Profile) == 0x60, "B2Profile size mismatch");
static_assert(offsetof(B2Profile, step) == 0x0, "B2Profile.step offset mismatch");
static_assert(offsetof(B2Profile, pairs) == 0x4, "B2Profile.pairs offset mismatch");
static_assert(offsetof(B2Profile, collide) == 0x8, "B2Profile.collide offset mismatch");
static_assert(offsetof(B2Profile, solve) == 0xC, "B2Profile.solve offset mismatch");
static_assert(offsetof(B2Profile, mergeIslands) == 0x10, "B2Profile.mergeIslands offset mismatch");
static_assert(offsetof(B2Profile, prepareStages) == 0x14, "B2Profile.prepareStages offset mismatch");
static_assert(offsetof(B2Profile, solveConstraints) == 0x18, "B2Profile.solveConstraints offset mismatch");
static_assert(offsetof(B2Profile, prepareConstraints) == 0x1C, "B2Profile.prepareConstraints offset mismatch");
static_assert(offsetof(B2Profile, integrateVelocities) == 0x20, "B2Profile.integrateVelocities offset mismatch");
static_assert(offsetof(B2Profile, warmStart) == 0x24, "B2Profile.warmStart offset mismatch");
static_assert(offsetof(B2Profile, solveImpulses) == 0x28, "B2Profile.solveImpulses offset mismatch");
static_assert(offsetof(B2Profile, integratePositions) == 0x2C, "B2Profile.integratePositions offset mismatch");
static_assert(offsetof(B2Profile, relaxImpulses) == 0x30, "B2Profile.relaxImpulses offset mismatch");
static_assert(offsetof(B2Profile, applyRestitution) == 0x34, "B2Profile.applyRestitution offset mismatch");
static_assert(offsetof(B2Profile, storeImpulses) == 0x38, "B2Profile.storeImpulses offset mismatch");
static_assert(offsetof(B2Profile, splitIslands) == 0x3C, "B2Profile.splitIslands offset mismatch");
static_assert(offsetof(B2Profile, transforms) == 0x40, "B2Profile.transforms offset mismatch");
static_assert(offsetof(B2Profile, sensorHits) == 0x44, "B2Profile.sensorHits offset mismatch");
static_assert(offsetof(B2Profile, jointEvents) == 0x48, "B2Profile.jointEvents offset mismatch");
static_assert(offsetof(B2Profile, hitEvents) == 0x4C, "B2Profile.hitEvents offset mismatch");
static_assert(offsetof(B2Profile, refit) == 0x50, "B2Profile.refit offset mismatch");
static_assert(offsetof(B2Profile, bullets) == 0x54, "B2Profile.bullets offset mismatch");
static_assert(offsetof(B2Profile, sleepIslands) == 0x58, "B2Profile.sleepIslands offset mismatch");
static_assert(offsetof(B2Profile, sensors) == 0x5C, "B2Profile.sensors offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::LittleGameShare::HoyoPhysics::Box2D
