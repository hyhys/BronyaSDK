#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/ev/EventArgs.h"
#include "unitysdk/types/mscorlib_137265/ev/EventCommand.h"
#include "unitysdk/types/mscorlib_137265/ev/EventKeywords.h"
#include "unitysdk/types/mscorlib_137265/ev/EventLevel.h"

#define SYSTEM_DIAGNOSTICS_TRACING_EVENTCOMMANDEVENTARGS_CTOR_OFFSET UNITYSDK_OFFSET(0x1E1A0580)
#define SYSTEM_DIAGNOSTICS_TRACING_EVENTCOMMANDEVENTARGS_GET_COMMAND_OFFSET UNITYSDK_OFFSET(0x1E1A0540)
#define SYSTEM_DIAGNOSTICS_TRACING_EVENTCOMMANDEVENTARGS_SET_COMMAND_OFFSET UNITYSDK_OFFSET(0x1E1A0550)
#define SYSTEM_DIAGNOSTICS_TRACING_EVENTCOMMANDEVENTARGS_GET_ARGUMENTS_OFFSET UNITYSDK_OFFSET(0x1E1A0560)
#define SYSTEM_DIAGNOSTICS_TRACING_EVENTCOMMANDEVENTARGS_SET_ARGUMENTS_OFFSET UNITYSDK_OFFSET(0x1E1A0570)

namespace System::Diagnostics::Tracing {
namespace offsets {
struct EventCommandEventArgs_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1689u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_listener = 0x10u;
    static constexpr ::std::size_t kField_m_Arguments_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_dispatcher = 0x20u;
    static constexpr ::std::size_t kField_nextCommand = 0x28u;
    static constexpr ::std::size_t kField_eventSource = 0x30u;
    static constexpr ::std::size_t kField_enable = 0x38u;
    static constexpr ::std::size_t kField_perEventSourceSessionId = 0x3Cu;
    static constexpr ::std::size_t kField_m_Command_k_u_BackingField = 0x40u;
    static constexpr ::std::size_t kField_etwSessionId = 0x44u;
    static constexpr ::std::size_t kField_level = 0x48u;
    static constexpr ::std::size_t kField_matchAnyKeyword = 0x50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E1A0580u;
    static constexpr ::std::uintptr_t kRva_get_Command = 0x1E1A0540u;
    static constexpr ::std::uintptr_t kRva_set_Command = 0x1E1A0550u;
    static constexpr ::std::uintptr_t kRva_get_Arguments = 0x1E1A0560u;
    static constexpr ::std::uintptr_t kRva_set_Arguments = 0x1E1A0570u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EventCommandEventArgs_TypeDefinitionIndex = 1689u;
#pragma pack(push, 1)
class EventCommandEventArgs : public ::System::EventArgs {
public:
    ::System::Diagnostics::Tracing::EventListener* listener; // 0x10
    ::Il2CppObject* m_Arguments_k_u_BackingField; // 0x18
    ::System::Diagnostics::Tracing::EventDispatcher* dispatcher; // 0x20
    ::System::Diagnostics::Tracing::EventCommandEventArgs* nextCommand; // 0x28
    ::System::Diagnostics::Tracing::EventSource* eventSource; // 0x30
    ::System::Boolean enable; // 0x38
    ::std::uint8_t _pad_0x39[0x3];
    ::System::Int32 perEventSourceSessionId; // 0x3C
    ::System::Diagnostics::Tracing::EventCommand m_Command_k_u_BackingField; // 0x40
    ::System::Int32 etwSessionId; // 0x44
    ::System::Diagnostics::Tracing::EventLevel level; // 0x48
    ::std::uint8_t _pad_0x4C[0x4];
    ::System::Diagnostics::Tracing::EventKeywords matchAnyKeyword; // 0x50
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Diagnostics::Tracing::EventCommand, ::Il2CppObject*, ::System::Diagnostics::Tracing::EventSource*, ::System::Diagnostics::Tracing::EventListener*, ::System::Int32, ::System::Int32, ::System::Boolean, ::System::Diagnostics::Tracing::EventLevel, ::System::Diagnostics::Tracing::EventKeywords, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E1A0580u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Diagnostics::Tracing::EventCommand a1, ::Il2CppObject* a2, ::System::Diagnostics::Tracing::EventSource* a3, ::System::Diagnostics::Tracing::EventListener* a4, ::System::Int32 a5, ::System::Int32 a6, ::System::Boolean a7, ::System::Diagnostics::Tracing::EventLevel a8, ::System::Diagnostics::Tracing::EventKeywords a9, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_TRACING_EVENTCOMMANDEVENTARGS_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Diagnostics::Tracing::EventCommand, ::Il2CppObject*, ::System::Diagnostics::Tracing::EventSource*, ::System::Diagnostics::Tracing::EventListener*, ::System::Int32, ::System::Int32, ::System::Boolean, ::System::Diagnostics::Tracing::EventLevel, ::System::Diagnostics::Tracing::EventKeywords, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_TRACING_EVENTCOMMANDEVENTARGS_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, a8, a9, sdk_method_info);
    }
    using Fn_get_Command = ::System::Diagnostics::Tracing::EventCommand (*)(void*, const ::MethodInfo*);
    struct Hook_get_Command { static constexpr ::std::uintptr_t rva = 0x1E1A0540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Command"; using Fn = Fn_get_Command; };
    ::System::Diagnostics::Tracing::EventCommand get_Command(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_TRACING_EVENTCOMMANDEVENTARGS_GET_COMMAND_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Diagnostics::Tracing::EventCommand (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_TRACING_EVENTCOMMANDEVENTARGS_GET_COMMAND_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Command = ::System::Void (*)(void*, ::System::Diagnostics::Tracing::EventCommand, const ::MethodInfo*);
    struct Hook_set_Command { static constexpr ::std::uintptr_t rva = 0x1E1A0550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Command"; using Fn = Fn_set_Command; };
    ::System::Void set_Command(::System::Diagnostics::Tracing::EventCommand a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_TRACING_EVENTCOMMANDEVENTARGS_SET_COMMAND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Diagnostics::Tracing::EventCommand, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_TRACING_EVENTCOMMANDEVENTARGS_SET_COMMAND_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Arguments = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Arguments { static constexpr ::std::uintptr_t rva = 0x1E1A0560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Arguments"; using Fn = Fn_get_Arguments; };
    ::Il2CppObject* get_Arguments(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_TRACING_EVENTCOMMANDEVENTARGS_GET_ARGUMENTS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_TRACING_EVENTCOMMANDEVENTARGS_GET_ARGUMENTS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Arguments = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_Arguments { static constexpr ::std::uintptr_t rva = 0x1E1A0570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Arguments"; using Fn = Fn_set_Arguments; };
    ::System::Void set_Arguments(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_TRACING_EVENTCOMMANDEVENTARGS_SET_ARGUMENTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_TRACING_EVENTCOMMANDEVENTARGS_SET_ARGUMENTS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EventCommandEventArgs) == 0x58, "EventCommandEventArgs size mismatch");
static_assert(offsetof(EventCommandEventArgs, listener) == 0x10, "EventCommandEventArgs.listener offset mismatch");
static_assert(offsetof(EventCommandEventArgs, m_Arguments_k_u_BackingField) == 0x18, "EventCommandEventArgs.m_Arguments_k_u_BackingField offset mismatch");
static_assert(offsetof(EventCommandEventArgs, dispatcher) == 0x20, "EventCommandEventArgs.dispatcher offset mismatch");
static_assert(offsetof(EventCommandEventArgs, nextCommand) == 0x28, "EventCommandEventArgs.nextCommand offset mismatch");
static_assert(offsetof(EventCommandEventArgs, eventSource) == 0x30, "EventCommandEventArgs.eventSource offset mismatch");
static_assert(offsetof(EventCommandEventArgs, enable) == 0x38, "EventCommandEventArgs.enable offset mismatch");
static_assert(offsetof(EventCommandEventArgs, perEventSourceSessionId) == 0x3C, "EventCommandEventArgs.perEventSourceSessionId offset mismatch");
static_assert(offsetof(EventCommandEventArgs, m_Command_k_u_BackingField) == 0x40, "EventCommandEventArgs.m_Command_k_u_BackingField offset mismatch");
static_assert(offsetof(EventCommandEventArgs, etwSessionId) == 0x44, "EventCommandEventArgs.etwSessionId offset mismatch");
static_assert(offsetof(EventCommandEventArgs, level) == 0x48, "EventCommandEventArgs.level offset mismatch");
static_assert(offsetof(EventCommandEventArgs, matchAnyKeyword) == 0x50, "EventCommandEventArgs.matchAnyKeyword offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Diagnostics::Tracing
