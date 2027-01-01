#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine::UIElements {
namespace offsets {
struct EventDispatcher__DispatchContext_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5895u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_GateCount = 0x0u;
    static constexpr ::std::size_t kField_m_Queue = 0x8u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EventDispatcher__DispatchContext_TypeDefinitionIndex = 5895u;
#pragma pack(push, 1)
struct EventDispatcher__DispatchContext {
    ::System::UInt32 m_GateCount; // 0x0
    ::std::uint8_t _pad_0x4[0x4];
    ::Il2CppObject* m_Queue; // 0x8
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EventDispatcher__DispatchContext) == 0x10, "EventDispatcher__DispatchContext size mismatch");
static_assert(offsetof(EventDispatcher__DispatchContext, m_GateCount) == 0x0, "EventDispatcher__DispatchContext.m_GateCount offset mismatch");
static_assert(offsetof(EventDispatcher__DispatchContext, m_Queue) == 0x8, "EventDispatcher__DispatchContext.m_Queue offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::UIElements
