#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPHLOGGER_CTOR_OFFSET UNITYSDK_OFFSET(0x21444340)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPHLOGGER_INITIALIZE_OFFSET UNITYSDK_OFFSET(0x21445BB0)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPHLOGGER_INCREMENTINDENTATION_OFFSET UNITYSDK_OFFSET(0x2144AA00)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPHLOGGER_DECREMENTINDENTATION_OFFSET UNITYSDK_OFFSET(0x2144AA60)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPHLOGGER_LOGLINE_OFFSET UNITYSDK_OFFSET(0x214488C0)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPHLOGGER_GETLOG_OFFSET UNITYSDK_OFFSET(0x21447030)

namespace UnityEngine::Experimental::Rendering::RenderGraphModule {
namespace offsets {
struct RenderGraphLogger_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 37142u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Builder = 0x10u;
    static constexpr ::std::size_t kField_m_CurrentIndentation = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21444340u;
    static constexpr ::std::uintptr_t kRva_Initialize = 0x21445BB0u;
    static constexpr ::std::uintptr_t kRva_IncrementIndentation = 0x2144AA00u;
    static constexpr ::std::uintptr_t kRva_DecrementIndentation = 0x2144AA60u;
    static constexpr ::std::uintptr_t kRva_LogLine = 0x214488C0u;
    static constexpr ::std::uintptr_t kRva_GetLog = 0x21447030u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RenderGraphLogger_TypeDefinitionIndex = 37142u;
#pragma pack(push, 1)
class RenderGraphLogger : public ::Il2CppObject {
public:
    ::System::Text::StringBuilder* m_Builder; // 0x10
    ::System::Int32 m_CurrentIndentation; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21444340u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPHLOGGER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPHLOGGER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Initialize = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Initialize { static constexpr ::std::uintptr_t rva = 0x21445BB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Initialize"; using Fn = Fn_Initialize; };
    ::System::Void Initialize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPHLOGGER_INITIALIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPHLOGGER_INITIALIZE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IncrementIndentation = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_IncrementIndentation { static constexpr ::std::uintptr_t rva = 0x2144AA00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IncrementIndentation"; using Fn = Fn_IncrementIndentation; };
    ::System::Void IncrementIndentation(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPHLOGGER_INCREMENTINDENTATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPHLOGGER_INCREMENTINDENTATION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DecrementIndentation = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_DecrementIndentation { static constexpr ::std::uintptr_t rva = 0x2144AA60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DecrementIndentation"; using Fn = Fn_DecrementIndentation; };
    ::System::Void DecrementIndentation(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPHLOGGER_DECREMENTINDENTATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPHLOGGER_DECREMENTINDENTATION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LogLine = ::System::Void (*)(void*, ::System::String*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*);
    struct Hook_LogLine { static constexpr ::std::uintptr_t rva = 0x214488C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LogLine"; using Fn = Fn_LogLine; };
    ::System::Void LogLine(::System::String* a1, ::Il2CppArray<::Il2CppObject*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPHLOGGER_LOGLINE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPHLOGGER_LOGLINE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetLog = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetLog { static constexpr ::std::uintptr_t rva = 0x21447030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetLog"; using Fn = Fn_GetLog; };
    ::System::String* GetLog(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPHLOGGER_GETLOG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPHLOGGER_GETLOG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RenderGraphLogger) == 0x20, "RenderGraphLogger size mismatch");
static_assert(offsetof(RenderGraphLogger, m_Builder) == 0x10, "RenderGraphLogger.m_Builder offset mismatch");
static_assert(offsetof(RenderGraphLogger, m_CurrentIndentation) == 0x18, "RenderGraphLogger.m_CurrentIndentation offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Experimental::Rendering::RenderGraphModule
