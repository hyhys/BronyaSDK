#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/System_623329/tr/TraceListener.h"

#define SYSTEM_DIAGNOSTICS_DEFAULTTRACELISTENER_CCTOR_OFFSET UNITYSDK_OFFSET(0x211B45D0)
#define SYSTEM_DIAGNOSTICS_DEFAULTTRACELISTENER_CTOR_OFFSET UNITYSDK_OFFSET(0x211B4850)
#define SYSTEM_DIAGNOSTICS_DEFAULTTRACELISTENER_GETPREFIX_OFFSET UNITYSDK_OFFSET(0x211B4810)
#define SYSTEM_DIAGNOSTICS_DEFAULTTRACELISTENER_GET_LOGFILENAME_OFFSET UNITYSDK_OFFSET(0x211B4880)
#define SYSTEM_DIAGNOSTICS_DEFAULTTRACELISTENER_FAIL_OFFSET UNITYSDK_OFFSET(0x211B4890)
#define SYSTEM_DIAGNOSTICS_DEFAULTTRACELISTENER_FAIL_OFFSET_2 UNITYSDK_OFFSET(0x211B49B0)
#define SYSTEM_DIAGNOSTICS_DEFAULTTRACELISTENER_WRITEWINDOWSDEBUGSTRING_OFFSET UNITYSDK_OFFSET(0x211B4C60)
#define SYSTEM_DIAGNOSTICS_DEFAULTTRACELISTENER_WRITEDEBUGSTRING_OFFSET UNITYSDK_OFFSET(0x211B4C70)
#define SYSTEM_DIAGNOSTICS_DEFAULTTRACELISTENER_WRITEMONOTRACE_OFFSET UNITYSDK_OFFSET(0x211B4D00)
#define SYSTEM_DIAGNOSTICS_DEFAULTTRACELISTENER_WRITEPREFIX_OFFSET UNITYSDK_OFFSET(0x211B51E0)
#define SYSTEM_DIAGNOSTICS_DEFAULTTRACELISTENER_WRITEIMPL_OFFSET UNITYSDK_OFFSET(0x211B5270)
#define SYSTEM_DIAGNOSTICS_DEFAULTTRACELISTENER_WRITELOGFILE_OFFSET UNITYSDK_OFFSET(0x211B4F20)
#define SYSTEM_DIAGNOSTICS_DEFAULTTRACELISTENER_WRITE_OFFSET UNITYSDK_OFFSET(0x211B54F0)
#define SYSTEM_DIAGNOSTICS_DEFAULTTRACELISTENER_WRITELINE_OFFSET UNITYSDK_OFFSET(0x211B4BE0)

namespace System::Diagnostics {
namespace offsets {
struct DefaultTraceListener_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2555u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_logFileName = 0x38u;
    static constexpr ::std::uint32_t kStatic_MonoTraceFile = 0x3FA80u;
    static constexpr ::std::uint32_t kStatic_MonoTracePrefix = 0x3FA88u;
    static constexpr ::std::uint32_t kStatic_OnWin32 = 0xEC20u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x211B45D0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x211B4850u;
    static constexpr ::std::uintptr_t kRva_GetPrefix = 0x211B4810u;
    static constexpr ::std::uintptr_t kRva_get_LogFileName = 0x211B4880u;
    static constexpr ::std::uintptr_t kRva_Fail = 0x211B4890u;
    static constexpr int kSlot_Fail = 10;
    static constexpr ::std::uintptr_t kRva_Fail_2 = 0x211B49B0u;
    static constexpr int kSlot_Fail_2 = 11;
    static constexpr ::std::uintptr_t kRva_WriteWindowsDebugString = 0x211B4C60u;
    static constexpr ::std::uintptr_t kRva_WriteDebugString = 0x211B4C70u;
    static constexpr ::std::uintptr_t kRva_WriteMonoTrace = 0x211B4D00u;
    static constexpr ::std::uintptr_t kRva_WritePrefix = 0x211B51E0u;
    static constexpr ::std::uintptr_t kRva_WriteImpl = 0x211B5270u;
    static constexpr ::std::uintptr_t kRva_WriteLogFile = 0x211B4F20u;
    static constexpr ::std::uintptr_t kRva_Write = 0x211B54F0u;
    static constexpr int kSlot_Write = 12;
    static constexpr ::std::uintptr_t kRva_WriteLine = 0x211B4BE0u;
    static constexpr int kSlot_WriteLine = 14;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DefaultTraceListener_TypeDefinitionIndex = 2555u;
#pragma pack(push, 1)
class DefaultTraceListener : public ::System::Diagnostics::TraceListener {
public:
    ::System::String* logFileName; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::String** StaticGet_MonoTraceFile() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(DefaultTraceListener_TypeDefinitionIndex, 0x3FA80u));
    }
    [[nodiscard]] static ::System::String** StaticGet_MonoTracePrefix() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(DefaultTraceListener_TypeDefinitionIndex, 0x3FA88u));
    }
    [[nodiscard]] static ::System::Boolean* StaticGet_OnWin32() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(DefaultTraceListener_TypeDefinitionIndex, 0xEC20u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x211B45D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_DEFAULTTRACELISTENER_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_DEFAULTTRACELISTENER_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x211B4850u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_DEFAULTTRACELISTENER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_DEFAULTTRACELISTENER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetPrefix = ::System::String* (*)(::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_GetPrefix { static constexpr ::std::uintptr_t rva = 0x211B4810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPrefix"; using Fn = Fn_GetPrefix; };
    static ::System::String* GetPrefix(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_DEFAULTTRACELISTENER_GETPREFIX_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_DEFAULTTRACELISTENER_GETPREFIX_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_get_LogFileName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_LogFileName { static constexpr ::std::uintptr_t rva = 0x211B4880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LogFileName"; using Fn = Fn_get_LogFileName; };
    ::System::String* get_LogFileName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_DEFAULTTRACELISTENER_GET_LOGFILENAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_DEFAULTTRACELISTENER_GET_LOGFILENAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Fail = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_Fail { static constexpr ::std::uintptr_t rva = 0x211B4890u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Fail"; using Fn = Fn_Fail; };
    ::System::Void Fail(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_DEFAULTTRACELISTENER_FAIL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_DEFAULTTRACELISTENER_FAIL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Fail(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10, a1);
    }
    using Fn_Fail_2 = ::System::Void (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_Fail_2 { static constexpr ::std::uintptr_t rva = 0x211B49B0u; static constexpr int slot = 11; static constexpr ::std::string_view name = "Fail"; using Fn = Fn_Fail_2; };
    ::System::Void Fail_2(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_DEFAULTTRACELISTENER_FAIL_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_DEFAULTTRACELISTENER_FAIL_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_Fail_2(::System::String* a1, ::System::String* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11, a1, a2);
    }
    using Fn_WriteWindowsDebugString = ::System::Void (*)(::System::String*, const ::MethodInfo*);
    struct Hook_WriteWindowsDebugString { static constexpr ::std::uintptr_t rva = 0x211B4C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "WriteWindowsDebugString"; using Fn = Fn_WriteWindowsDebugString; };
    static ::System::Void WriteWindowsDebugString(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_DEFAULTTRACELISTENER_WRITEWINDOWSDEBUGSTRING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_DEFAULTTRACELISTENER_WRITEWINDOWSDEBUGSTRING_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_WriteDebugString = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_WriteDebugString { static constexpr ::std::uintptr_t rva = 0x211B4C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "WriteDebugString"; using Fn = Fn_WriteDebugString; };
    ::System::Void WriteDebugString(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_DEFAULTTRACELISTENER_WRITEDEBUGSTRING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_DEFAULTTRACELISTENER_WRITEDEBUGSTRING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_WriteMonoTrace = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_WriteMonoTrace { static constexpr ::std::uintptr_t rva = 0x211B4D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "WriteMonoTrace"; using Fn = Fn_WriteMonoTrace; };
    ::System::Void WriteMonoTrace(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_DEFAULTTRACELISTENER_WRITEMONOTRACE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_DEFAULTTRACELISTENER_WRITEMONOTRACE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_WritePrefix = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_WritePrefix { static constexpr ::std::uintptr_t rva = 0x211B51E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "WritePrefix"; using Fn = Fn_WritePrefix; };
    ::System::Void WritePrefix(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_DEFAULTTRACELISTENER_WRITEPREFIX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_DEFAULTTRACELISTENER_WRITEPREFIX_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_WriteImpl = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_WriteImpl { static constexpr ::std::uintptr_t rva = 0x211B5270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "WriteImpl"; using Fn = Fn_WriteImpl; };
    ::System::Void WriteImpl(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_DEFAULTTRACELISTENER_WRITEIMPL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_DEFAULTTRACELISTENER_WRITEIMPL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_WriteLogFile = ::System::Void (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_WriteLogFile { static constexpr ::std::uintptr_t rva = 0x211B4F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "WriteLogFile"; using Fn = Fn_WriteLogFile; };
    ::System::Void WriteLogFile(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_DEFAULTTRACELISTENER_WRITELOGFILE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_DEFAULTTRACELISTENER_WRITELOGFILE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Write = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_Write { static constexpr ::std::uintptr_t rva = 0x211B54F0u; static constexpr int slot = 12; static constexpr ::std::string_view name = "Write"; using Fn = Fn_Write; };
    ::System::Void Write(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_DEFAULTTRACELISTENER_WRITE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_DEFAULTTRACELISTENER_WRITE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Write(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12, a1);
    }
    using Fn_WriteLine = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_WriteLine { static constexpr ::std::uintptr_t rva = 0x211B4BE0u; static constexpr int slot = 14; static constexpr ::std::string_view name = "WriteLine"; using Fn = Fn_WriteLine; };
    ::System::Void WriteLine(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_DEFAULTTRACELISTENER_WRITELINE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_DEFAULTTRACELISTENER_WRITELINE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteLine(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 14, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DefaultTraceListener) == 0x40, "DefaultTraceListener size mismatch");
static_assert(offsetof(DefaultTraceListener, logFileName) == 0x38, "DefaultTraceListener.logFileName offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Diagnostics
