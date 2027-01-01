#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_DIAGNOSTICS_TRACING_EVENTLISTENER_CCTOR_OFFSET UNITYSDK_OFFSET(0x1E1A1A60)
#define SYSTEM_DIAGNOSTICS_TRACING_EVENTLISTENER_ONEVENTSOURCECREATED_OFFSET UNITYSDK_OFFSET(0x1E1A0BC0)
#define SYSTEM_DIAGNOSTICS_TRACING_EVENTLISTENER_ONEVENTWRITTEN_OFFSET UNITYSDK_OFFSET(0x1E1A0C80)
#define SYSTEM_DIAGNOSTICS_TRACING_EVENTLISTENER_ADDEVENTSOURCE_OFFSET UNITYSDK_OFFSET(0x1E1A0CA0)
#define SYSTEM_DIAGNOSTICS_TRACING_EVENTLISTENER_DISPOSEONSHUTDOWN_OFFSET UNITYSDK_OFFSET(0x1E1A16C0)
#define SYSTEM_DIAGNOSTICS_TRACING_EVENTLISTENER_GET_EVENTLISTENERSLOCK_OFFSET UNITYSDK_OFFSET(0x1E1A13B0)

namespace System::Diagnostics::Tracing {
namespace offsets {
struct EventListener_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1688u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_activityFilter = 0x10u;
    static constexpr ::std::size_t kField_m_EventSourceCreated = 0x18u;
    static constexpr ::std::size_t kField_m_Next = 0x20u;
    static constexpr ::std::size_t kField_EventWritten = 0x28u;
    static constexpr ::std::uint32_t kStatic_s_EventSources = 0xC760u;
    static constexpr ::std::uint32_t kStatic_s_Listeners = 0xC768u;
    static constexpr ::std::uint32_t kStatic_s_EventSourceCreatedLock = 0xC770u;
    static constexpr ::std::uint32_t kStatic_s_CreatingListener = 0x4D10u;
    static constexpr ::std::uint32_t kStatic_s_EventSourceShutdownRegistered = 0x4D11u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1E1A1A60u;
    static constexpr ::std::uintptr_t kRva_OnEventSourceCreated = 0x1E1A0BC0u;
    static constexpr int kSlot_OnEventSourceCreated = 4;
    static constexpr ::std::uintptr_t kRva_OnEventWritten = 0x1E1A0C80u;
    static constexpr int kSlot_OnEventWritten = 5;
    static constexpr ::std::uintptr_t kRva_AddEventSource = 0x1E1A0CA0u;
    static constexpr ::std::uintptr_t kRva_DisposeOnShutdown = 0x1E1A16C0u;
    static constexpr ::std::uintptr_t kRva_get_EventListenersLock = 0x1E1A13B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EventListener_TypeDefinitionIndex = 1688u;
#pragma pack(push, 1)
class EventListener : public ::Il2CppObject {
public:
    ::System::Diagnostics::Tracing::ActivityFilter* m_activityFilter; // 0x10
    ::Il2CppObject* m_EventSourceCreated; // 0x18
    ::System::Diagnostics::Tracing::EventListener* m_Next; // 0x20
    ::Il2CppObject* EventWritten; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppList<::System::WeakReference*>** StaticGet_s_EventSources() noexcept {
        return reinterpret_cast<::Il2CppList<::System::WeakReference*>**>(::Il2CppClass::GetStaticFieldFromIndex(EventListener_TypeDefinitionIndex, 0xC760u));
    }
    [[nodiscard]] static ::System::Diagnostics::Tracing::EventListener** StaticGet_s_Listeners() noexcept {
        return reinterpret_cast<::System::Diagnostics::Tracing::EventListener**>(::Il2CppClass::GetStaticFieldFromIndex(EventListener_TypeDefinitionIndex, 0xC768u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_s_EventSourceCreatedLock() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(EventListener_TypeDefinitionIndex, 0xC770u));
    }
    [[nodiscard]] static ::System::Boolean* StaticGet_s_CreatingListener() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(EventListener_TypeDefinitionIndex, 0x4D10u));
    }
    [[nodiscard]] static ::System::Boolean* StaticGet_s_EventSourceShutdownRegistered() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(EventListener_TypeDefinitionIndex, 0x4D11u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1E1A1A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_TRACING_EVENTLISTENER_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_TRACING_EVENTLISTENER_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_OnEventSourceCreated = ::System::Void (*)(void*, ::System::Diagnostics::Tracing::EventSource*, const ::MethodInfo*);
    struct Hook_OnEventSourceCreated { static constexpr ::std::uintptr_t rva = 0x1E1A0BC0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "OnEventSourceCreated"; using Fn = Fn_OnEventSourceCreated; };
    ::System::Void OnEventSourceCreated(::System::Diagnostics::Tracing::EventSource* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_TRACING_EVENTLISTENER_ONEVENTSOURCECREATED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Diagnostics::Tracing::EventSource*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_TRACING_EVENTLISTENER_ONEVENTSOURCECREATED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnEventSourceCreated(::System::Diagnostics::Tracing::EventSource* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_OnEventWritten = ::System::Void (*)(void*, ::System::Diagnostics::Tracing::EventWrittenEventArgs*, const ::MethodInfo*);
    struct Hook_OnEventWritten { static constexpr ::std::uintptr_t rva = 0x1E1A0C80u; static constexpr int slot = 5; static constexpr ::std::string_view name = "OnEventWritten"; using Fn = Fn_OnEventWritten; };
    ::System::Void OnEventWritten(::System::Diagnostics::Tracing::EventWrittenEventArgs* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_TRACING_EVENTLISTENER_ONEVENTWRITTEN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Diagnostics::Tracing::EventWrittenEventArgs*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_TRACING_EVENTLISTENER_ONEVENTWRITTEN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnEventWritten(::System::Diagnostics::Tracing::EventWrittenEventArgs* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_AddEventSource = ::System::Void (*)(::System::Diagnostics::Tracing::EventSource*, const ::MethodInfo*);
    struct Hook_AddEventSource { static constexpr ::std::uintptr_t rva = 0x1E1A0CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddEventSource"; using Fn = Fn_AddEventSource; };
    static ::System::Void AddEventSource(::System::Diagnostics::Tracing::EventSource* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_TRACING_EVENTLISTENER_ADDEVENTSOURCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Diagnostics::Tracing::EventSource*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_TRACING_EVENTLISTENER_ADDEVENTSOURCE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_DisposeOnShutdown = ::System::Void (*)(::Il2CppObject*, ::System::EventArgs*, const ::MethodInfo*);
    struct Hook_DisposeOnShutdown { static constexpr ::std::uintptr_t rva = 0x1E1A16C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DisposeOnShutdown"; using Fn = Fn_DisposeOnShutdown; };
    static ::System::Void DisposeOnShutdown(::Il2CppObject* a1, ::System::EventArgs* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_TRACING_EVENTLISTENER_DISPOSEONSHUTDOWN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppObject*, ::System::EventArgs*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_TRACING_EVENTLISTENER_DISPOSEONSHUTDOWN_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_get_EventListenersLock = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_get_EventListenersLock { static constexpr ::std::uintptr_t rva = 0x1E1A13B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EventListenersLock"; using Fn = Fn_get_EventListenersLock; };
    static ::Il2CppObject* get_EventListenersLock(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_TRACING_EVENTLISTENER_GET_EVENTLISTENERSLOCK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_TRACING_EVENTLISTENER_GET_EVENTLISTENERSLOCK_OFFSET);
        return sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EventListener) == 0x30, "EventListener size mismatch");
static_assert(offsetof(EventListener, m_activityFilter) == 0x10, "EventListener.m_activityFilter offset mismatch");
static_assert(offsetof(EventListener, m_EventSourceCreated) == 0x18, "EventListener.m_EventSourceCreated offset mismatch");
static_assert(offsetof(EventListener, m_Next) == 0x20, "EventListener.m_Next offset mismatch");
static_assert(offsetof(EventListener, EventWritten) == 0x28, "EventListener.EventWritten offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Diagnostics::Tracing
