#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine {
namespace offsets {
struct CullingGroupEvent_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4048u;
    static constexpr ::std::size_t kSize = 0x8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Index = 0x0u;
    static constexpr ::std::size_t kField_m_PrevState = 0x4u;
    static constexpr ::std::size_t kField_m_ThisState = 0x5u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CullingGroupEvent_TypeDefinitionIndex = 4048u;
#pragma pack(push, 1)
struct CullingGroupEvent {
    ::System::Int32 m_Index; // 0x0
    ::System::Byte m_PrevState; // 0x4
    ::System::Byte m_ThisState; // 0x5
    ::std::uint8_t _tail_pad_0x6[0x2];
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CullingGroupEvent) == 0x8, "CullingGroupEvent size mismatch");
static_assert(offsetof(CullingGroupEvent, m_Index) == 0x0, "CullingGroupEvent.m_Index offset mismatch");
static_assert(offsetof(CullingGroupEvent, m_PrevState) == 0x4, "CullingGroupEvent.m_PrevState offset mismatch");
static_assert(offsetof(CullingGroupEvent, m_ThisState) == 0x5, "CullingGroupEvent.m_ThisState offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine
