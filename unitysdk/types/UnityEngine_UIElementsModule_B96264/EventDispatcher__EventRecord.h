#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine::UIElements {
namespace offsets {
struct EventDispatcher__EventRecord_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5894u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Event = 0x0u;
    static constexpr ::std::size_t kField_m_Panel = 0x8u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EventDispatcher__EventRecord_TypeDefinitionIndex = 5894u;
#pragma pack(push, 1)
struct EventDispatcher__EventRecord {
    ::UnityEngine::UIElements::EventBase* m_Event; // 0x0
    ::UnityEngine::UIElements::IPanel* m_Panel; // 0x8
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EventDispatcher__EventRecord) == 0x10, "EventDispatcher__EventRecord size mismatch");
static_assert(offsetof(EventDispatcher__EventRecord, m_Event) == 0x0, "EventDispatcher__EventRecord.m_Event offset mismatch");
static_assert(offsetof(EventDispatcher__EventRecord, m_Panel) == 0x8, "EventDispatcher__EventRecord.m_Panel offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::UIElements
