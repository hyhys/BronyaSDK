#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGameShare_A31700/b2/B2Transform.h"

namespace RPG::LittleGameShare::HoyoPhysics::Box2D {
namespace offsets {
struct B2SensorQueryContext_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38341u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_world = 0x0u;
    static constexpr ::std::size_t kField_taskContext = 0x8u;
    static constexpr ::std::size_t kField_sensor = 0x10u;
    static constexpr ::std::size_t kField_sensorShape = 0x18u;
    static constexpr ::std::size_t kField_transform = 0x20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t B2SensorQueryContext_TypeDefinitionIndex = 38341u;
#pragma pack(push, 1)
struct B2SensorQueryContext {
    ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2World* world; // 0x0
    ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2SensorTaskContext* taskContext; // 0x8
    ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Sensor* sensor; // 0x10
    ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Shape* sensorShape; // 0x18
    ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Transform transform; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(B2SensorQueryContext) == 0x30, "B2SensorQueryContext size mismatch");
static_assert(offsetof(B2SensorQueryContext, world) == 0x0, "B2SensorQueryContext.world offset mismatch");
static_assert(offsetof(B2SensorQueryContext, taskContext) == 0x8, "B2SensorQueryContext.taskContext offset mismatch");
static_assert(offsetof(B2SensorQueryContext, sensor) == 0x10, "B2SensorQueryContext.sensor offset mismatch");
static_assert(offsetof(B2SensorQueryContext, sensorShape) == 0x18, "B2SensorQueryContext.sensorShape offset mismatch");
static_assert(offsetof(B2SensorQueryContext, transform) == 0x20, "B2SensorQueryContext.transform offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::LittleGameShare::HoyoPhysics::Box2D
