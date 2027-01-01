#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

namespace UnityEngine::AI {
namespace offsets {
struct AsyncNavMeshAgent__MotionSnapshot_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5688u;
    static constexpr ::std::size_t kSize = 0x14u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_maxAcceleration = 0x0u;
    static constexpr ::std::size_t kField_destination = 0x4u;
    static constexpr ::std::size_t kField_valid = 0x10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AsyncNavMeshAgent__MotionSnapshot_TypeDefinitionIndex = 5688u;
#pragma pack(push, 1)
struct AsyncNavMeshAgent__MotionSnapshot {
    ::System::Single maxAcceleration; // 0x0
    ::UnityEngine::Vector3 destination; // 0x4
    ::System::Boolean valid; // 0x10
    ::std::uint8_t _tail_pad_0x11[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AsyncNavMeshAgent__MotionSnapshot) == 0x14, "AsyncNavMeshAgent__MotionSnapshot size mismatch");
static_assert(offsetof(AsyncNavMeshAgent__MotionSnapshot, maxAcceleration) == 0x0, "AsyncNavMeshAgent__MotionSnapshot.maxAcceleration offset mismatch");
static_assert(offsetof(AsyncNavMeshAgent__MotionSnapshot, destination) == 0x4, "AsyncNavMeshAgent__MotionSnapshot.destination offset mismatch");
static_assert(offsetof(AsyncNavMeshAgent__MotionSnapshot, valid) == 0x10, "AsyncNavMeshAgent__MotionSnapshot.valid offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::AI
