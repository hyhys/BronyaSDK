#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/ev/EventArgs.h"
#include "unitysdk/types/mscorlib_137265/gu/Guid.h"

#define SYSTEM_DIAGNOSTICS_TRACING_EVENTWRITTENEVENTARGS_CTOR_OFFSET UNITYSDK_OFFSET(0x1E1AF830)
#define SYSTEM_DIAGNOSTICS_TRACING_EVENTWRITTENEVENTARGS_SET_EVENTNAME_OFFSET UNITYSDK_OFFSET(0x1E1BD080)
#define SYSTEM_DIAGNOSTICS_TRACING_EVENTWRITTENEVENTARGS_SET_EVENTID_OFFSET UNITYSDK_OFFSET(0x1E1BD090)
#define SYSTEM_DIAGNOSTICS_TRACING_EVENTWRITTENEVENTARGS_SET_RELATEDACTIVITYID_OFFSET UNITYSDK_OFFSET(0x1E1BD0A0)
#define SYSTEM_DIAGNOSTICS_TRACING_EVENTWRITTENEVENTARGS_SET_PAYLOAD_OFFSET UNITYSDK_OFFSET(0x1E1BD0B0)
#define SYSTEM_DIAGNOSTICS_TRACING_EVENTWRITTENEVENTARGS_SET_PAYLOADNAMES_OFFSET UNITYSDK_OFFSET(0x1E1BD0C0)
#define SYSTEM_DIAGNOSTICS_TRACING_EVENTWRITTENEVENTARGS_SET_MESSAGE_OFFSET UNITYSDK_OFFSET(0x1E1BD0D0)

namespace System::Diagnostics::Tracing {
namespace offsets {
struct EventWrittenEventArgs_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1691u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_message = 0x10u;
    static constexpr ::std::size_t kField_m_eventName = 0x18u;
    static constexpr ::std::size_t kField_m_eventSource = 0x20u;
    static constexpr ::std::size_t kField_m_Payload_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_payloadNames = 0x30u;
    static constexpr ::std::size_t kField_m_RelatedActivityId_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_m_EventId_k_u_BackingField = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E1AF830u;
    static constexpr ::std::uintptr_t kRva_set_EventName = 0x1E1BD080u;
    static constexpr ::std::uintptr_t kRva_set_EventId = 0x1E1BD090u;
    static constexpr ::std::uintptr_t kRva_set_RelatedActivityId = 0x1E1BD0A0u;
    static constexpr ::std::uintptr_t kRva_set_Payload = 0x1E1BD0B0u;
    static constexpr ::std::uintptr_t kRva_set_PayloadNames = 0x1E1BD0C0u;
    static constexpr ::std::uintptr_t kRva_set_Message = 0x1E1BD0D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EventWrittenEventArgs_TypeDefinitionIndex = 1691u;
#pragma pack(push, 1)
class EventWrittenEventArgs : public ::System::EventArgs {
public:
    ::System::String* m_message; // 0x10
    ::System::String* m_eventName; // 0x18
    ::System::Diagnostics::Tracing::EventSource* m_eventSource; // 0x20
    ::Il2CppObject* m_Payload_k_u_BackingField; // 0x28
    ::Il2CppObject* m_payloadNames; // 0x30
    ::System::Guid m_RelatedActivityId_k_u_BackingField; // 0x38
    ::System::Int32 m_EventId_k_u_BackingField; // 0x48
    ::std::uint8_t _tail_pad_0x4C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Diagnostics::Tracing::EventSource*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E1AF830u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Diagnostics::Tracing::EventSource* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_TRACING_EVENTWRITTENEVENTARGS_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Diagnostics::Tracing::EventSource*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_TRACING_EVENTWRITTENEVENTARGS_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_set_EventName = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_EventName { static constexpr ::std::uintptr_t rva = 0x1E1BD080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_EventName"; using Fn = Fn_set_EventName; };
    ::System::Void set_EventName(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_TRACING_EVENTWRITTENEVENTARGS_SET_EVENTNAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_TRACING_EVENTWRITTENEVENTARGS_SET_EVENTNAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_set_EventId = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_EventId { static constexpr ::std::uintptr_t rva = 0x1E1BD090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_EventId"; using Fn = Fn_set_EventId; };
    ::System::Void set_EventId(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_TRACING_EVENTWRITTENEVENTARGS_SET_EVENTID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_TRACING_EVENTWRITTENEVENTARGS_SET_EVENTID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_set_RelatedActivityId = ::System::Void (*)(void*, ::System::Guid, const ::MethodInfo*);
    struct Hook_set_RelatedActivityId { static constexpr ::std::uintptr_t rva = 0x1E1BD0A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RelatedActivityId"; using Fn = Fn_set_RelatedActivityId; };
    ::System::Void set_RelatedActivityId(::System::Guid a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_TRACING_EVENTWRITTENEVENTARGS_SET_RELATEDACTIVITYID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Guid, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_TRACING_EVENTWRITTENEVENTARGS_SET_RELATEDACTIVITYID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_set_Payload = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_Payload { static constexpr ::std::uintptr_t rva = 0x1E1BD0B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Payload"; using Fn = Fn_set_Payload; };
    ::System::Void set_Payload(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_TRACING_EVENTWRITTENEVENTARGS_SET_PAYLOAD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_TRACING_EVENTWRITTENEVENTARGS_SET_PAYLOAD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_set_PayloadNames = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_PayloadNames { static constexpr ::std::uintptr_t rva = 0x1E1BD0C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PayloadNames"; using Fn = Fn_set_PayloadNames; };
    ::System::Void set_PayloadNames(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_TRACING_EVENTWRITTENEVENTARGS_SET_PAYLOADNAMES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_TRACING_EVENTWRITTENEVENTARGS_SET_PAYLOADNAMES_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_set_Message = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_Message { static constexpr ::std::uintptr_t rva = 0x1E1BD0D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Message"; using Fn = Fn_set_Message; };
    ::System::Void set_Message(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_TRACING_EVENTWRITTENEVENTARGS_SET_MESSAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_TRACING_EVENTWRITTENEVENTARGS_SET_MESSAGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EventWrittenEventArgs) == 0x50, "EventWrittenEventArgs size mismatch");
static_assert(offsetof(EventWrittenEventArgs, m_message) == 0x10, "EventWrittenEventArgs.m_message offset mismatch");
static_assert(offsetof(EventWrittenEventArgs, m_eventName) == 0x18, "EventWrittenEventArgs.m_eventName offset mismatch");
static_assert(offsetof(EventWrittenEventArgs, m_eventSource) == 0x20, "EventWrittenEventArgs.m_eventSource offset mismatch");
static_assert(offsetof(EventWrittenEventArgs, m_Payload_k_u_BackingField) == 0x28, "EventWrittenEventArgs.m_Payload_k_u_BackingField offset mismatch");
static_assert(offsetof(EventWrittenEventArgs, m_payloadNames) == 0x30, "EventWrittenEventArgs.m_payloadNames offset mismatch");
static_assert(offsetof(EventWrittenEventArgs, m_RelatedActivityId_k_u_BackingField) == 0x38, "EventWrittenEventArgs.m_RelatedActivityId_k_u_BackingField offset mismatch");
static_assert(offsetof(EventWrittenEventArgs, m_EventId_k_u_BackingField) == 0x48, "EventWrittenEventArgs.m_EventId_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Diagnostics::Tracing
