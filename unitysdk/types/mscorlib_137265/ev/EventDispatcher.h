#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_DIAGNOSTICS_TRACING_EVENTDISPATCHER_CTOR_OFFSET UNITYSDK_OFFSET(0x1E1A0B80)

namespace System::Diagnostics::Tracing {
namespace offsets {
struct EventDispatcher_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1704u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Listener = 0x10u;
    static constexpr ::std::size_t kField_m_Next = 0x18u;
    static constexpr ::std::size_t kField_m_EventEnabled = 0x20u;
    static constexpr ::std::size_t kField_m_activityFilteringEnabled = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E1A0B80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EventDispatcher_TypeDefinitionIndex = 1704u;
#pragma pack(push, 1)
class EventDispatcher : public ::Il2CppObject {
public:
    ::System::Diagnostics::Tracing::EventListener* m_Listener; // 0x10
    ::System::Diagnostics::Tracing::EventDispatcher* m_Next; // 0x18
    ::Il2CppArray<::System::Boolean>* m_EventEnabled; // 0x20
    ::System::Boolean m_activityFilteringEnabled; // 0x28
    ::std::uint8_t _tail_pad_0x29[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Diagnostics::Tracing::EventDispatcher*, ::Il2CppArray<::System::Boolean>*, ::System::Diagnostics::Tracing::EventListener*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E1A0B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Diagnostics::Tracing::EventDispatcher* a1, ::Il2CppArray<::System::Boolean>* a2, ::System::Diagnostics::Tracing::EventListener* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_TRACING_EVENTDISPATCHER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Diagnostics::Tracing::EventDispatcher*, ::Il2CppArray<::System::Boolean>*, ::System::Diagnostics::Tracing::EventListener*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_TRACING_EVENTDISPATCHER_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EventDispatcher) == 0x30, "EventDispatcher size mismatch");
static_assert(offsetof(EventDispatcher, m_Listener) == 0x10, "EventDispatcher.m_Listener offset mismatch");
static_assert(offsetof(EventDispatcher, m_Next) == 0x18, "EventDispatcher.m_Next offset mismatch");
static_assert(offsetof(EventDispatcher, m_EventEnabled) == 0x20, "EventDispatcher.m_EventEnabled offset mismatch");
static_assert(offsetof(EventDispatcher, m_activityFilteringEnabled) == 0x28, "EventDispatcher.m_activityFilteringEnabled offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Diagnostics::Tracing
