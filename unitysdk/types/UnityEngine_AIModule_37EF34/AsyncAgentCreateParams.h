#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_AIModule_37EF34/ObstacleAvoidanceType.h"
#include "unitysdk/types/UnityEngine_AIModule_37EF34/UpdateFlags.h"

namespace UnityEngine::AI {
namespace offsets {
struct AsyncAgentCreateParams_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5686u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_radius = 0x0u;
    static constexpr ::std::size_t kField_height = 0x4u;
    static constexpr ::std::size_t kField_maxAcceleration = 0x8u;
    static constexpr ::std::size_t kField_maxSpeed = 0xCu;
    static constexpr ::std::size_t kField_stopDistance = 0x10u;
    static constexpr ::std::size_t kField_priority = 0x14u;
    static constexpr ::std::size_t kField_updateFlags = 0x18u;
    static constexpr ::std::size_t kField_obstacleAvoidanceType = 0x1Cu;
    static constexpr ::std::size_t kField_collisionQueryRange = 0x20u;
    static constexpr ::std::size_t kField_separationWeight = 0x24u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AsyncAgentCreateParams_TypeDefinitionIndex = 5686u;
#pragma pack(push, 1)
struct AsyncAgentCreateParams {
    ::System::Single radius; // 0x0
    ::System::Single height; // 0x4
    ::System::Single maxAcceleration; // 0x8
    ::System::Single maxSpeed; // 0xC
    ::System::Single stopDistance; // 0x10
    ::System::Int32 priority; // 0x14
    ::UnityEngine::AI::UpdateFlags updateFlags; // 0x18
    ::UnityEngine::AI::ObstacleAvoidanceType obstacleAvoidanceType; // 0x1C
    ::System::Single collisionQueryRange; // 0x20
    ::System::Single separationWeight; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AsyncAgentCreateParams) == 0x28, "AsyncAgentCreateParams size mismatch");
static_assert(offsetof(AsyncAgentCreateParams, radius) == 0x0, "AsyncAgentCreateParams.radius offset mismatch");
static_assert(offsetof(AsyncAgentCreateParams, height) == 0x4, "AsyncAgentCreateParams.height offset mismatch");
static_assert(offsetof(AsyncAgentCreateParams, maxAcceleration) == 0x8, "AsyncAgentCreateParams.maxAcceleration offset mismatch");
static_assert(offsetof(AsyncAgentCreateParams, maxSpeed) == 0xC, "AsyncAgentCreateParams.maxSpeed offset mismatch");
static_assert(offsetof(AsyncAgentCreateParams, stopDistance) == 0x10, "AsyncAgentCreateParams.stopDistance offset mismatch");
static_assert(offsetof(AsyncAgentCreateParams, priority) == 0x14, "AsyncAgentCreateParams.priority offset mismatch");
static_assert(offsetof(AsyncAgentCreateParams, updateFlags) == 0x18, "AsyncAgentCreateParams.updateFlags offset mismatch");
static_assert(offsetof(AsyncAgentCreateParams, obstacleAvoidanceType) == 0x1C, "AsyncAgentCreateParams.obstacleAvoidanceType offset mismatch");
static_assert(offsetof(AsyncAgentCreateParams, collisionQueryRange) == 0x20, "AsyncAgentCreateParams.collisionQueryRange offset mismatch");
static_assert(offsetof(AsyncAgentCreateParams, separationWeight) == 0x24, "AsyncAgentCreateParams.separationWeight offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::AI
