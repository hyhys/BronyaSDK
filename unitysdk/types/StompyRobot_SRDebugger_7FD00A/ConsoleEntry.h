#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/lo/LogType.h"

#define SRDEBUGGER_SERVICES_CONSOLEENTRY_CTOR_OFFSET UNITYSDK_OFFSET(0x20EEADC0)
#define SRDEBUGGER_SERVICES_CONSOLEENTRY_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x20EEADD0)
#define SRDEBUGGER_SERVICES_CONSOLEENTRY_CCTOR_OFFSET UNITYSDK_OFFSET(0x20EEB2F0)
#define SRDEBUGGER_SERVICES_CONSOLEENTRY_GET_STACKTRACE_OFFSET UNITYSDK_OFFSET(0x20EEAED0)
#define SRDEBUGGER_SERVICES_CONSOLEENTRY_SET_STACKTRACE_OFFSET UNITYSDK_OFFSET(0x20EEAE80)
#define SRDEBUGGER_SERVICES_CONSOLEENTRY_GET_MESSAGEPREVIEW_OFFSET UNITYSDK_OFFSET(0x20EEAEE0)
#define SRDEBUGGER_SERVICES_CONSOLEENTRY_GET_STACKTRACEPREVIEW_OFFSET UNITYSDK_OFFSET(0x20EEAFA0)
#define SRDEBUGGER_SERVICES_CONSOLEENTRY_MATCHES_OFFSET UNITYSDK_OFFSET(0x20EEB260)

namespace SRDebugger::Services {
namespace offsets {
struct ConsoleEntry_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39644u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__stackTracePreview = 0x10u;
    static constexpr ::std::size_t kField_Message = 0x18u;
    static constexpr ::std::size_t kField__messagePreview = 0x20u;
    static constexpr ::std::size_t kField__stackTrace = 0x28u;
    static constexpr ::std::size_t kField_Count = 0x30u;
    static constexpr ::std::size_t kField_LogType = 0x34u;
    static constexpr ::std::uint32_t kStatic__stackTracePreviewMap = 0x9C60u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20EEADC0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x20EEADD0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x20EEB2F0u;
    static constexpr ::std::uintptr_t kRva_get_StackTrace = 0x20EEAED0u;
    static constexpr ::std::uintptr_t kRva_set_StackTrace = 0x20EEAE80u;
    static constexpr ::std::uintptr_t kRva_get_MessagePreview = 0x20EEAEE0u;
    static constexpr ::std::uintptr_t kRva_get_StackTracePreview = 0x20EEAFA0u;
    static constexpr ::std::uintptr_t kRva_Matches = 0x20EEB260u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ConsoleEntry_TypeDefinitionIndex = 39644u;
#pragma pack(push, 1)
class ConsoleEntry : public ::Il2CppObject {
public:
    ::System::String* _stackTracePreview; // 0x10
    ::System::String* Message; // 0x18
    ::System::String* _messagePreview; // 0x20
    ::System::String* _stackTrace; // 0x28
    ::System::Int32 Count; // 0x30
    ::UnityEngine::LogType LogType; // 0x34
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppDictionary<::System::String*, ::System::String*>** StaticGet__stackTracePreviewMap() noexcept {
        return reinterpret_cast<::Il2CppDictionary<::System::String*, ::System::String*>**>(::Il2CppClass::GetStaticFieldFromIndex(ConsoleEntry_TypeDefinitionIndex, 0x9C60u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20EEADC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_SERVICES_CONSOLEENTRY_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_SERVICES_CONSOLEENTRY_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::SRDebugger::Services::ConsoleEntry*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x20EEADD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::SRDebugger::Services::ConsoleEntry* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_SERVICES_CONSOLEENTRY_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::SRDebugger::Services::ConsoleEntry*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_SERVICES_CONSOLEENTRY_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x20EEB2F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_SERVICES_CONSOLEENTRY_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_SERVICES_CONSOLEENTRY_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_get_StackTrace = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_StackTrace { static constexpr ::std::uintptr_t rva = 0x20EEAED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_StackTrace"; using Fn = Fn_get_StackTrace; };
    ::System::String* get_StackTrace(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_SERVICES_CONSOLEENTRY_GET_STACKTRACE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_SERVICES_CONSOLEENTRY_GET_STACKTRACE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_StackTrace = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_StackTrace { static constexpr ::std::uintptr_t rva = 0x20EEAE80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_StackTrace"; using Fn = Fn_set_StackTrace; };
    ::System::Void set_StackTrace(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_SERVICES_CONSOLEENTRY_SET_STACKTRACE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_SERVICES_CONSOLEENTRY_SET_STACKTRACE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MessagePreview = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MessagePreview { static constexpr ::std::uintptr_t rva = 0x20EEAEE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MessagePreview"; using Fn = Fn_get_MessagePreview; };
    ::System::String* get_MessagePreview(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_SERVICES_CONSOLEENTRY_GET_MESSAGEPREVIEW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_SERVICES_CONSOLEENTRY_GET_MESSAGEPREVIEW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_StackTracePreview = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_StackTracePreview { static constexpr ::std::uintptr_t rva = 0x20EEAFA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_StackTracePreview"; using Fn = Fn_get_StackTracePreview; };
    ::System::String* get_StackTracePreview(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_SERVICES_CONSOLEENTRY_GET_STACKTRACEPREVIEW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_SERVICES_CONSOLEENTRY_GET_STACKTRACEPREVIEW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Matches = ::System::Boolean (*)(void*, ::SRDebugger::Services::ConsoleEntry*, const ::MethodInfo*);
    struct Hook_Matches { static constexpr ::std::uintptr_t rva = 0x20EEB260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Matches"; using Fn = Fn_Matches; };
    ::System::Boolean Matches(::SRDebugger::Services::ConsoleEntry* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_SERVICES_CONSOLEENTRY_MATCHES_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::SRDebugger::Services::ConsoleEntry*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_SERVICES_CONSOLEENTRY_MATCHES_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ConsoleEntry) == 0x38, "ConsoleEntry size mismatch");
static_assert(offsetof(ConsoleEntry, _stackTracePreview) == 0x10, "ConsoleEntry._stackTracePreview offset mismatch");
static_assert(offsetof(ConsoleEntry, Message) == 0x18, "ConsoleEntry.Message offset mismatch");
static_assert(offsetof(ConsoleEntry, _messagePreview) == 0x20, "ConsoleEntry._messagePreview offset mismatch");
static_assert(offsetof(ConsoleEntry, _stackTrace) == 0x28, "ConsoleEntry._stackTrace offset mismatch");
static_assert(offsetof(ConsoleEntry, Count) == 0x30, "ConsoleEntry.Count offset mismatch");
static_assert(offsetof(ConsoleEntry, LogType) == 0x34, "ConsoleEntry.LogType offset mismatch");
UNITYSDK_DIAG_POP
} // namespace SRDebugger::Services
