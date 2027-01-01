#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGameShare_A31700/b2/B2Sweep.h"
#include "unitysdk/types/RPG_Client_LittleGameShare_A31700/b2/B2Vec2.h"

namespace RPG::LittleGameShare::HoyoPhysics::Box2D {
namespace offsets {
struct B2ContinuousContext_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38223u;
    static constexpr ::std::size_t kSize = 0xB8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_world = 0x0u;
    static constexpr ::std::size_t kField_fastBodySim = 0x8u;
    static constexpr ::std::size_t kField_fastShape = 0x10u;
    static constexpr ::std::size_t kField_centroid1 = 0x18u;
    static constexpr ::std::size_t kField_centroid2 = 0x20u;
    static constexpr ::std::size_t kField_sweep = 0x28u;
    static constexpr ::std::size_t kField_fraction = 0x50u;
    static constexpr ::std::size_t kField_sensorHits = 0x54u;
    static constexpr ::std::size_t kField_sensorFractions = 0x94u;
    static constexpr ::std::size_t kField_sensorCount = 0xB4u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t B2ContinuousContext_TypeDefinitionIndex = 38223u;
#pragma pack(push, 1)
struct B2ContinuousContext {
    ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2World* world; // 0x0
    ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2BodySim* fastBodySim; // 0x8
    ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Shape* fastShape; // 0x10
    ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2 centroid1; // 0x18
    ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2 centroid2; // 0x20
    ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Sweep sweep; // 0x28
    ::System::Single fraction; // 0x50
    ::std::uint8_t sensorHits[0x40]; // 0x54 (opaque: RPG.LittleGameShare.HoyoPhysics.Box2D.B2FixedArray8<RPG.LittleGameShare.HoyoPhysics.Box2D.B2SensorHit>)
    ::std::uint8_t sensorFractions[0x20]; // 0x94 (opaque: RPG.LittleGameShare.HoyoPhysics.Box2D.B2FixedArray8<System.Single>)
    ::System::Int32 sensorCount; // 0xB4
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(B2ContinuousContext) == 0xB8, "B2ContinuousContext size mismatch");
static_assert(offsetof(B2ContinuousContext, world) == 0x0, "B2ContinuousContext.world offset mismatch");
static_assert(offsetof(B2ContinuousContext, fastBodySim) == 0x8, "B2ContinuousContext.fastBodySim offset mismatch");
static_assert(offsetof(B2ContinuousContext, fastShape) == 0x10, "B2ContinuousContext.fastShape offset mismatch");
static_assert(offsetof(B2ContinuousContext, centroid1) == 0x18, "B2ContinuousContext.centroid1 offset mismatch");
static_assert(offsetof(B2ContinuousContext, centroid2) == 0x20, "B2ContinuousContext.centroid2 offset mismatch");
static_assert(offsetof(B2ContinuousContext, sweep) == 0x28, "B2ContinuousContext.sweep offset mismatch");
static_assert(offsetof(B2ContinuousContext, fraction) == 0x50, "B2ContinuousContext.fraction offset mismatch");
static_assert(offsetof(B2ContinuousContext, sensorHits) == 0x54, "B2ContinuousContext.sensorHits offset mismatch");
static_assert(offsetof(B2ContinuousContext, sensorFractions) == 0x94, "B2ContinuousContext.sensorFractions offset mismatch");
static_assert(offsetof(B2ContinuousContext, sensorCount) == 0xB4, "B2ContinuousContext.sensorCount offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::LittleGameShare::HoyoPhysics::Box2D
