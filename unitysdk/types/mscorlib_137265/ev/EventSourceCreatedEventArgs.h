#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/ev/EventArgs.h"

#define SYSTEM_DIAGNOSTICS_TRACING_EVENTSOURCECREATEDEVENTARGS_CTOR_OFFSET UNITYSDK_OFFSET(0x1E1A0C60)
#define SYSTEM_DIAGNOSTICS_TRACING_EVENTSOURCECREATEDEVENTARGS_SET_EVENTSOURCE_OFFSET UNITYSDK_OFFSET(0x1E1BCC20)

namespace System::Diagnostics::Tracing {
namespace offsets {
struct EventSourceCreatedEventArgs_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1690u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_EventSource_k_u_BackingField = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E1A0C60u;
    static constexpr ::std::uintptr_t kRva_set_EventSource = 0x1E1BCC20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EventSourceCreatedEventArgs_TypeDefinitionIndex = 1690u;
#pragma pack(push, 1)
class EventSourceCreatedEventArgs : public ::System::EventArgs {
public:
    ::System::Diagnostics::Tracing::EventSource* m_EventSource_k_u_BackingField; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E1A0C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_TRACING_EVENTSOURCECREATEDEVENTARGS_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_TRACING_EVENTSOURCECREATEDEVENTARGS_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_set_EventSource = ::System::Void (*)(void*, ::System::Diagnostics::Tracing::EventSource*, const ::MethodInfo*);
    struct Hook_set_EventSource { static constexpr ::std::uintptr_t rva = 0x1E1BCC20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_EventSource"; using Fn = Fn_set_EventSource; };
    ::System::Void set_EventSource(::System::Diagnostics::Tracing::EventSource* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_TRACING_EVENTSOURCECREATEDEVENTARGS_SET_EVENTSOURCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Diagnostics::Tracing::EventSource*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_TRACING_EVENTSOURCECREATEDEVENTARGS_SET_EVENTSOURCE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EventSourceCreatedEventArgs) == 0x18, "EventSourceCreatedEventArgs size mismatch");
static_assert(offsetof(EventSourceCreatedEventArgs, m_EventSource_k_u_BackingField) == 0x10, "EventSourceCreatedEventArgs.m_EventSource_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Diagnostics::Tracing
