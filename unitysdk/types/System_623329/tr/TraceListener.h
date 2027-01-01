#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/System_623329/tr/TraceOptions.h"
#include "unitysdk/types/mscorlib_137265/ma/MarshalByRefObject.h"

#define SYSTEM_DIAGNOSTICS_TRACELISTENER_CTOR_OFFSET UNITYSDK_OFFSET(0x211B4870)
#define SYSTEM_DIAGNOSTICS_TRACELISTENER_GET_ISTHREADSAFE_OFFSET UNITYSDK_OFFSET(0x211BD260)
#define SYSTEM_DIAGNOSTICS_TRACELISTENER_DISPOSE_OFFSET UNITYSDK_OFFSET(0x211BD270)
#define SYSTEM_DIAGNOSTICS_TRACELISTENER_DISPOSE_OFFSET_2 UNITYSDK_OFFSET(0x211BD350)
#define SYSTEM_DIAGNOSTICS_TRACELISTENER_FLUSH_OFFSET UNITYSDK_OFFSET(0x211BD360)
#define SYSTEM_DIAGNOSTICS_TRACELISTENER_SET_INDENTLEVEL_OFFSET UNITYSDK_OFFSET(0x211BBFC0)
#define SYSTEM_DIAGNOSTICS_TRACELISTENER_SET_INDENTSIZE_OFFSET UNITYSDK_OFFSET(0x211BBFE0)
#define SYSTEM_DIAGNOSTICS_TRACELISTENER_GET_FILTER_OFFSET UNITYSDK_OFFSET(0x211BD370)
#define SYSTEM_DIAGNOSTICS_TRACELISTENER_GET_NEEDINDENT_OFFSET UNITYSDK_OFFSET(0x211BD380)
#define SYSTEM_DIAGNOSTICS_TRACELISTENER_SET_NEEDINDENT_OFFSET UNITYSDK_OFFSET(0x211BD390)
#define SYSTEM_DIAGNOSTICS_TRACELISTENER_GET_TRACEOUTPUTOPTIONS_OFFSET UNITYSDK_OFFSET(0x211BD3A0)
#define SYSTEM_DIAGNOSTICS_TRACELISTENER_FAIL_OFFSET UNITYSDK_OFFSET(0x211B4920)
#define SYSTEM_DIAGNOSTICS_TRACELISTENER_FAIL_OFFSET_2 UNITYSDK_OFFSET(0x211B4A60)
#define SYSTEM_DIAGNOSTICS_TRACELISTENER_WRITEINDENT_OFFSET UNITYSDK_OFFSET(0x211B5450)
#define SYSTEM_DIAGNOSTICS_TRACELISTENER_TRACEEVENT_OFFSET UNITYSDK_OFFSET(0x211BD3B0)
#define SYSTEM_DIAGNOSTICS_TRACELISTENER_WRITEHEADER_OFFSET UNITYSDK_OFFSET(0x211BD520)
#define SYSTEM_DIAGNOSTICS_TRACELISTENER_WRITEFOOTER_OFFSET UNITYSDK_OFFSET(0x211BD6A0)
#define SYSTEM_DIAGNOSTICS_TRACELISTENER_ISENABLED_OFFSET UNITYSDK_OFFSET(0x211BE1D0)

namespace System::Diagnostics {
namespace offsets {
struct TraceListener_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2542u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_listenerName = 0x18u;
    static constexpr ::std::size_t kField_filter = 0x20u;
    static constexpr ::std::size_t kField_needIndent = 0x28u;
    static constexpr ::std::size_t kField_indentLevel = 0x2Cu;
    static constexpr ::std::size_t kField_indentSize = 0x30u;
    static constexpr ::std::size_t kField_traceOptions = 0x34u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x211B4870u;
    static constexpr ::std::uintptr_t kRva_get_IsThreadSafe = 0x211BD260u;
    static constexpr int kSlot_get_IsThreadSafe = 7;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x211BD270u;
    static constexpr int kSlot_Dispose = 6;
    static constexpr ::std::uintptr_t kRva_Dispose_2 = 0x211BD350u;
    static constexpr int kSlot_Dispose_2 = 8;
    static constexpr ::std::uintptr_t kRva_Flush = 0x211BD360u;
    static constexpr int kSlot_Flush = 9;
    static constexpr ::std::uintptr_t kRva_set_IndentLevel = 0x211BBFC0u;
    static constexpr ::std::uintptr_t kRva_set_IndentSize = 0x211BBFE0u;
    static constexpr ::std::uintptr_t kRva_get_Filter = 0x211BD370u;
    static constexpr ::std::uintptr_t kRva_get_NeedIndent = 0x211BD380u;
    static constexpr ::std::uintptr_t kRva_set_NeedIndent = 0x211BD390u;
    static constexpr ::std::uintptr_t kRva_get_TraceOutputOptions = 0x211BD3A0u;
    static constexpr ::std::uintptr_t kRva_Fail = 0x211B4920u;
    static constexpr int kSlot_Fail = 10;
    static constexpr ::std::uintptr_t kRva_Fail_2 = 0x211B4A60u;
    static constexpr int kSlot_Fail_2 = 11;
    static constexpr ::std::uintptr_t kRva_WriteIndent = 0x211B5450u;
    static constexpr int kSlot_WriteIndent = 13;
    static constexpr ::std::uintptr_t kRva_TraceEvent = 0x211BD3B0u;
    static constexpr int kSlot_TraceEvent = 15;
    static constexpr ::std::uintptr_t kRva_WriteHeader = 0x211BD520u;
    static constexpr ::std::uintptr_t kRva_WriteFooter = 0x211BD6A0u;
    static constexpr ::std::uintptr_t kRva_IsEnabled = 0x211BE1D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TraceListener_TypeDefinitionIndex = 2542u;
#pragma pack(push, 1)
class TraceListener : public ::System::MarshalByRefObject {
public:
    ::System::String* listenerName; // 0x18
    ::System::Diagnostics::TraceFilter* filter; // 0x20
    ::System::Boolean needIndent; // 0x28
    ::std::uint8_t _pad_0x29[0x3];
    ::System::Int32 indentLevel; // 0x2C
    ::System::Int32 indentSize; // 0x30
    ::System::Diagnostics::TraceOptions traceOptions; // 0x34
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x211B4870u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_TRACELISTENER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_TRACELISTENER_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsThreadSafe = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsThreadSafe { static constexpr ::std::uintptr_t rva = 0x211BD260u; static constexpr int slot = 7; static constexpr ::std::string_view name = "get_IsThreadSafe"; using Fn = Fn_get_IsThreadSafe; };
    ::System::Boolean get_IsThreadSafe(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_TRACELISTENER_GET_ISTHREADSAFE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_TRACELISTENER_GET_ISTHREADSAFE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsThreadSafe() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x211BD270u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_TRACELISTENER_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_TRACELISTENER_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_Dispose_2 = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Dispose_2 { static constexpr ::std::uintptr_t rva = 0x211BD350u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose_2; };
    ::System::Void Dispose_2(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_TRACELISTENER_DISPOSE_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_TRACELISTENER_DISPOSE_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose_2(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_Flush = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Flush { static constexpr ::std::uintptr_t rva = 0x211BD360u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Flush"; using Fn = Fn_Flush; };
    ::System::Void Flush(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_TRACELISTENER_FLUSH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_TRACELISTENER_FLUSH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Flush() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_set_IndentLevel = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_IndentLevel { static constexpr ::std::uintptr_t rva = 0x211BBFC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IndentLevel"; using Fn = Fn_set_IndentLevel; };
    ::System::Void set_IndentLevel(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_TRACELISTENER_SET_INDENTLEVEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_TRACELISTENER_SET_INDENTLEVEL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_set_IndentSize = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_IndentSize { static constexpr ::std::uintptr_t rva = 0x211BBFE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IndentSize"; using Fn = Fn_set_IndentSize; };
    ::System::Void set_IndentSize(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_TRACELISTENER_SET_INDENTSIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_TRACELISTENER_SET_INDENTSIZE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Filter = ::System::Diagnostics::TraceFilter* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Filter { static constexpr ::std::uintptr_t rva = 0x211BD370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Filter"; using Fn = Fn_get_Filter; };
    ::System::Diagnostics::TraceFilter* get_Filter(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_TRACELISTENER_GET_FILTER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Diagnostics::TraceFilter* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_TRACELISTENER_GET_FILTER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_NeedIndent = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_NeedIndent { static constexpr ::std::uintptr_t rva = 0x211BD380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_NeedIndent"; using Fn = Fn_get_NeedIndent; };
    ::System::Boolean get_NeedIndent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_TRACELISTENER_GET_NEEDINDENT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_TRACELISTENER_GET_NEEDINDENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_NeedIndent = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_NeedIndent { static constexpr ::std::uintptr_t rva = 0x211BD390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_NeedIndent"; using Fn = Fn_set_NeedIndent; };
    ::System::Void set_NeedIndent(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_TRACELISTENER_SET_NEEDINDENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_TRACELISTENER_SET_NEEDINDENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TraceOutputOptions = ::System::Diagnostics::TraceOptions (*)(void*, const ::MethodInfo*);
    struct Hook_get_TraceOutputOptions { static constexpr ::std::uintptr_t rva = 0x211BD3A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TraceOutputOptions"; using Fn = Fn_get_TraceOutputOptions; };
    ::System::Diagnostics::TraceOptions get_TraceOutputOptions(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_TRACELISTENER_GET_TRACEOUTPUTOPTIONS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Diagnostics::TraceOptions (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_TRACELISTENER_GET_TRACEOUTPUTOPTIONS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Fail = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_Fail { static constexpr ::std::uintptr_t rva = 0x211B4920u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Fail"; using Fn = Fn_Fail; };
    ::System::Void Fail(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_TRACELISTENER_FAIL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_TRACELISTENER_FAIL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Fail(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10, a1);
    }
    using Fn_Fail_2 = ::System::Void (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_Fail_2 { static constexpr ::std::uintptr_t rva = 0x211B4A60u; static constexpr int slot = 11; static constexpr ::std::string_view name = "Fail"; using Fn = Fn_Fail_2; };
    ::System::Void Fail_2(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_TRACELISTENER_FAIL_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_TRACELISTENER_FAIL_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_Fail_2(::System::String* a1, ::System::String* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11, a1, a2);
    }
    using Fn_WriteIndent = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_WriteIndent { static constexpr ::std::uintptr_t rva = 0x211B5450u; static constexpr int slot = 13; static constexpr ::std::string_view name = "WriteIndent"; using Fn = Fn_WriteIndent; };
    ::System::Void WriteIndent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_TRACELISTENER_WRITEINDENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_TRACELISTENER_WRITEINDENT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteIndent() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_TraceEvent = ::System::Void (*)(void*, ::System::Diagnostics::TraceEventCache*, ::System::String*, ::System::Diagnostics::TraceEventType, ::System::Int32, ::System::String*, const ::MethodInfo*);
    struct Hook_TraceEvent { static constexpr ::std::uintptr_t rva = 0x211BD3B0u; static constexpr int slot = 15; static constexpr ::std::string_view name = "TraceEvent"; using Fn = Fn_TraceEvent; };
    ::System::Void TraceEvent(::System::Diagnostics::TraceEventCache* a1, ::System::String* a2, ::System::Diagnostics::TraceEventType a3, ::System::Int32 a4, ::System::String* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_TRACELISTENER_TRACEEVENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Diagnostics::TraceEventCache*, ::System::String*, ::System::Diagnostics::TraceEventType, ::System::Int32, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_TRACELISTENER_TRACEEVENT_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    ::System::Void CallVirtual_TraceEvent(::System::Diagnostics::TraceEventCache* a1, ::System::String* a2, ::System::Diagnostics::TraceEventType a3, ::System::Int32 a4, ::System::String* a5) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 15, a1, a2, a3, a4, a5);
    }
    using Fn_WriteHeader = ::System::Void (*)(void*, ::System::String*, ::System::Diagnostics::TraceEventType, ::System::Int32, const ::MethodInfo*);
    struct Hook_WriteHeader { static constexpr ::std::uintptr_t rva = 0x211BD520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "WriteHeader"; using Fn = Fn_WriteHeader; };
    ::System::Void WriteHeader(::System::String* a1, ::System::Diagnostics::TraceEventType a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_TRACELISTENER_WRITEHEADER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Diagnostics::TraceEventType, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_TRACELISTENER_WRITEHEADER_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_WriteFooter = ::System::Void (*)(void*, ::System::Diagnostics::TraceEventCache*, const ::MethodInfo*);
    struct Hook_WriteFooter { static constexpr ::std::uintptr_t rva = 0x211BD6A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "WriteFooter"; using Fn = Fn_WriteFooter; };
    ::System::Void WriteFooter(::System::Diagnostics::TraceEventCache* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_TRACELISTENER_WRITEFOOTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Diagnostics::TraceEventCache*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_TRACELISTENER_WRITEFOOTER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsEnabled = ::System::Boolean (*)(void*, ::System::Diagnostics::TraceOptions, const ::MethodInfo*);
    struct Hook_IsEnabled { static constexpr ::std::uintptr_t rva = 0x211BE1D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsEnabled"; using Fn = Fn_IsEnabled; };
    ::System::Boolean IsEnabled(::System::Diagnostics::TraceOptions a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_TRACELISTENER_ISENABLED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Diagnostics::TraceOptions, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_TRACELISTENER_ISENABLED_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TraceListener) == 0x38, "TraceListener size mismatch");
static_assert(offsetof(TraceListener, listenerName) == 0x18, "TraceListener.listenerName offset mismatch");
static_assert(offsetof(TraceListener, filter) == 0x20, "TraceListener.filter offset mismatch");
static_assert(offsetof(TraceListener, needIndent) == 0x28, "TraceListener.needIndent offset mismatch");
static_assert(offsetof(TraceListener, indentLevel) == 0x2C, "TraceListener.indentLevel offset mismatch");
static_assert(offsetof(TraceListener, indentSize) == 0x30, "TraceListener.indentSize offset mismatch");
static_assert(offsetof(TraceListener, traceOptions) == 0x34, "TraceListener.traceOptions offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Diagnostics
