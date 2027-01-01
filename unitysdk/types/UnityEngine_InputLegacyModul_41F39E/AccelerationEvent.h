#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine {
namespace offsets {
struct AccelerationEvent_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5802u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_x = 0x0u;
    static constexpr ::std::size_t kField_y = 0x4u;
    static constexpr ::std::size_t kField_z = 0x8u;
    static constexpr ::std::size_t kField_m_TimeDelta = 0xCu;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AccelerationEvent_TypeDefinitionIndex = 5802u;
#pragma pack(push, 1)
struct AccelerationEvent {
    ::System::Single x; // 0x0
    ::System::Single y; // 0x4
    ::System::Single z; // 0x8
    ::System::Single m_TimeDelta; // 0xC
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AccelerationEvent) == 0x10, "AccelerationEvent size mismatch");
static_assert(offsetof(AccelerationEvent, x) == 0x0, "AccelerationEvent.x offset mismatch");
static_assert(offsetof(AccelerationEvent, y) == 0x4, "AccelerationEvent.y offset mismatch");
static_assert(offsetof(AccelerationEvent, z) == 0x8, "AccelerationEvent.z offset mismatch");
static_assert(offsetof(AccelerationEvent, m_TimeDelta) == 0xC, "AccelerationEvent.m_TimeDelta offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine
