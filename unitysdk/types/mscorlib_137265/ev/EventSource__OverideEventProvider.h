#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/ev/EventProvider.h"

#define SYSTEM_DIAGNOSTICS_TRACING_EVENTSOURCE_OVERIDEEVENTPROVIDER_CTOR_OFFSET UNITYSDK_OFFSET(0x1E1AF870)
#define SYSTEM_DIAGNOSTICS_TRACING_EVENTSOURCE_OVERIDEEVENTPROVIDER_ONCONTROLLERCOMMAND_OFFSET UNITYSDK_OFFSET(0x1E1BBE00)

namespace System::Diagnostics::Tracing {
namespace offsets {
struct EventSource__OverideEventProvider_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1665u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_eventSource = 0x58u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E1AF870u;
    static constexpr ::std::uintptr_t kRva_OnControllerCommand = 0x1E1BBE00u;
    static constexpr int kSlot_OnControllerCommand = 6;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EventSource__OverideEventProvider_TypeDefinitionIndex = 1665u;
#pragma pack(push, 1)
class EventSource__OverideEventProvider : public ::System::Diagnostics::Tracing::EventProvider {
public:
    ::System::Diagnostics::Tracing::EventSource* m_eventSource; // 0x58
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Diagnostics::Tracing::EventSource*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E1AF870u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Diagnostics::Tracing::EventSource* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_TRACING_EVENTSOURCE_OVERIDEEVENTPROVIDER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Diagnostics::Tracing::EventSource*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_TRACING_EVENTSOURCE_OVERIDEEVENTPROVIDER_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnControllerCommand = ::System::Void (*)(void*, ::System::Diagnostics::Tracing::ControllerCommand, ::Il2CppObject*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_OnControllerCommand { static constexpr ::std::uintptr_t rva = 0x1E1BBE00u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnControllerCommand"; using Fn = Fn_OnControllerCommand; };
    ::System::Void OnControllerCommand(::System::Diagnostics::Tracing::ControllerCommand a1, ::Il2CppObject* a2, ::System::Int32 a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_TRACING_EVENTSOURCE_OVERIDEEVENTPROVIDER_ONCONTROLLERCOMMAND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Diagnostics::Tracing::ControllerCommand, ::Il2CppObject*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_TRACING_EVENTSOURCE_OVERIDEEVENTPROVIDER_ONCONTROLLERCOMMAND_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    ::System::Void CallVirtual_OnControllerCommand(::System::Diagnostics::Tracing::ControllerCommand a1, ::Il2CppObject* a2, ::System::Int32 a3, ::System::Int32 a4) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1, a2, a3, a4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EventSource__OverideEventProvider) == 0x60, "EventSource__OverideEventProvider size mismatch");
static_assert(offsetof(EventSource__OverideEventProvider, m_eventSource) == 0x58, "EventSource__OverideEventProvider.m_eventSource offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Diagnostics::Tracing
