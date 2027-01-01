#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_DIAGNOSTICS_STACKTRACE_CTOR_OFFSET UNITYSDK_OFFSET(0x1E197A80)
#define SYSTEM_DIAGNOSTICS_STACKTRACE_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x1E197D00)
#define SYSTEM_DIAGNOSTICS_STACKTRACE_CTOR_OFFSET_3 UNITYSDK_OFFSET(0x1E197D10)
#define SYSTEM_DIAGNOSTICS_STACKTRACE_CTOR_OFFSET_4 UNITYSDK_OFFSET(0x1E197D30)
#define SYSTEM_DIAGNOSTICS_STACKTRACE_CTOR_OFFSET_5 UNITYSDK_OFFSET(0x1E197D90)
#define SYSTEM_DIAGNOSTICS_STACKTRACE_INIT_FRAMES_OFFSET UNITYSDK_OFFSET(0x1E197A90)
#define SYSTEM_DIAGNOSTICS_STACKTRACE_GET_TRACE_OFFSET UNITYSDK_OFFSET(0x1E197D20)
#define SYSTEM_DIAGNOSTICS_STACKTRACE_GET_FRAMECOUNT_OFFSET UNITYSDK_OFFSET(0x1E197E30)
#define SYSTEM_DIAGNOSTICS_STACKTRACE_GETFRAME_OFFSET UNITYSDK_OFFSET(0x1E197E40)
#define SYSTEM_DIAGNOSTICS_STACKTRACE_GETFRAMES_OFFSET UNITYSDK_OFFSET(0x1E197F00)
#define SYSTEM_DIAGNOSTICS_STACKTRACE_GETAOTID_OFFSET UNITYSDK_OFFSET(0x1E197F10)
#define SYSTEM_DIAGNOSTICS_STACKTRACE_ADDFRAMES_OFFSET UNITYSDK_OFFSET(0x1E197F40)
#define SYSTEM_DIAGNOSTICS_STACKTRACE_GETFULLNAMEFORSTACKTRACE_OFFSET UNITYSDK_OFFSET(0x1E198AB0)
#define SYSTEM_DIAGNOSTICS_STACKTRACE_TOSTRING_OFFSET UNITYSDK_OFFSET(0x1E199670)
#define SYSTEM_DIAGNOSTICS_STACKTRACE_TOSTRING_OFFSET_2 UNITYSDK_OFFSET(0x1E199860)

namespace System::Diagnostics {
namespace offsets {
struct StackTrace_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1584u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_frames = 0x10u;
    static constexpr ::std::size_t kField_captured_traces = 0x18u;
    static constexpr ::std::size_t kField_debug_info = 0x20u;
    static constexpr ::std::uint32_t kStatic_aotid = 0xBFA0u;
    static constexpr ::std::uint32_t kStatic_isAotidSet = 0x4A60u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E197A80u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x1E197D00u;
    static constexpr ::std::uintptr_t kRva__ctor_3 = 0x1E197D10u;
    static constexpr ::std::uintptr_t kRva__ctor_4 = 0x1E197D30u;
    static constexpr ::std::uintptr_t kRva__ctor_5 = 0x1E197D90u;
    static constexpr ::std::uintptr_t kRva_init_frames = 0x1E197A90u;
    static constexpr ::std::uintptr_t kRva_get_trace = 0x1E197D20u;
    static constexpr ::std::uintptr_t kRva_get_FrameCount = 0x1E197E30u;
    static constexpr int kSlot_get_FrameCount = 4;
    static constexpr ::std::uintptr_t kRva_GetFrame = 0x1E197E40u;
    static constexpr int kSlot_GetFrame = 5;
    static constexpr ::std::uintptr_t kRva_GetFrames = 0x1E197F00u;
    static constexpr int kSlot_GetFrames = 6;
    static constexpr ::std::uintptr_t kRva_GetAotId = 0x1E197F10u;
    static constexpr ::std::uintptr_t kRva_AddFrames = 0x1E197F40u;
    static constexpr ::std::uintptr_t kRva_GetFullNameForStackTrace = 0x1E198AB0u;
    static constexpr ::std::uintptr_t kRva_ToString = 0x1E199670u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_ToString_2 = 0x1E199860u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t StackTrace_TypeDefinitionIndex = 1584u;
#pragma pack(push, 1)
class StackTrace : public ::Il2CppObject {
public:
    using TraceFormat = ::System::Diagnostics::StackTrace__TraceFormat;
    ::Il2CppArray<::System::Diagnostics::StackFrame*>* frames; // 0x10
    ::Il2CppArray<::System::Diagnostics::StackTrace*>* captured_traces; // 0x18
    ::System::Boolean debug_info; // 0x20
    ::std::uint8_t _tail_pad_0x21[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::String** StaticGet_aotid() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(StackTrace_TypeDefinitionIndex, 0xBFA0u));
    }
    [[nodiscard]] static ::System::Boolean* StaticGet_isAotidSet() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(StackTrace_TypeDefinitionIndex, 0x4A60u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E197A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_STACKTRACE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_STACKTRACE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x1E197D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_STACKTRACE_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_STACKTRACE_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__ctor_3 = ::System::Void (*)(void*, ::System::Int32, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor_3 { static constexpr ::std::uintptr_t rva = 0x1E197D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_3; };
    ::System::Void _ctor_3(::System::Int32 a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_STACKTRACE_CTOR_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_STACKTRACE_CTOR_OFFSET_3);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__ctor_4 = ::System::Void (*)(void*, ::System::Exception*, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor_4 { static constexpr ::std::uintptr_t rva = 0x1E197D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_4; };
    ::System::Void _ctor_4(::System::Exception* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_STACKTRACE_CTOR_OFFSET_4 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Exception*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_STACKTRACE_CTOR_OFFSET_4);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__ctor_5 = ::System::Void (*)(void*, ::System::Exception*, ::System::Int32, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor_5 { static constexpr ::std::uintptr_t rva = 0x1E197D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_5; };
    ::System::Void _ctor_5(::System::Exception* a1, ::System::Int32 a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_STACKTRACE_CTOR_OFFSET_5 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Exception*, ::System::Int32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_STACKTRACE_CTOR_OFFSET_5);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_init_frames = ::System::Void (*)(void*, ::System::Int32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_init_frames { static constexpr ::std::uintptr_t rva = 0x1E197A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "init_frames"; using Fn = Fn_init_frames; };
    ::System::Void init_frames(::System::Int32 a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_STACKTRACE_INIT_FRAMES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_STACKTRACE_INIT_FRAMES_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_trace = ::Il2CppArray<::System::Diagnostics::StackFrame*>* (*)(::System::Exception*, ::System::Int32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_get_trace { static constexpr ::std::uintptr_t rva = 0x1E197D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_trace"; using Fn = Fn_get_trace; };
    static ::Il2CppArray<::System::Diagnostics::StackFrame*>* get_trace(::System::Exception* a1, ::System::Int32 a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_STACKTRACE_GET_TRACE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Diagnostics::StackFrame*>* (*)(::System::Exception*, ::System::Int32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_STACKTRACE_GET_TRACE_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_get_FrameCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_FrameCount { static constexpr ::std::uintptr_t rva = 0x1E197E30u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_FrameCount"; using Fn = Fn_get_FrameCount; };
    ::System::Int32 get_FrameCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_STACKTRACE_GET_FRAMECOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_STACKTRACE_GET_FRAMECOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_get_FrameCount() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_GetFrame = ::System::Diagnostics::StackFrame* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetFrame { static constexpr ::std::uintptr_t rva = 0x1E197E40u; static constexpr int slot = 5; static constexpr ::std::string_view name = "GetFrame"; using Fn = Fn_GetFrame; };
    ::System::Diagnostics::StackFrame* GetFrame(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_STACKTRACE_GETFRAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Diagnostics::StackFrame* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_STACKTRACE_GETFRAME_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Diagnostics::StackFrame* CallVirtual_GetFrame(::System::Int32 a1) {
        return ::unitysdk::invoke_virtual<::System::Diagnostics::StackFrame*>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_GetFrames = ::Il2CppArray<::System::Diagnostics::StackFrame*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetFrames { static constexpr ::std::uintptr_t rva = 0x1E197F00u; static constexpr int slot = 6; static constexpr ::std::string_view name = "GetFrames"; using Fn = Fn_GetFrames; };
    ::Il2CppArray<::System::Diagnostics::StackFrame*>* GetFrames(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_STACKTRACE_GETFRAMES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Diagnostics::StackFrame*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_STACKTRACE_GETFRAMES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppArray<::System::Diagnostics::StackFrame*>* CallVirtual_GetFrames() {
        return ::unitysdk::invoke_virtual<::Il2CppArray<::System::Diagnostics::StackFrame*>*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_GetAotId = ::System::String* (*)(const ::MethodInfo*);
    struct Hook_GetAotId { static constexpr ::std::uintptr_t rva = 0x1E197F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAotId"; using Fn = Fn_GetAotId; };
    static ::System::String* GetAotId(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_STACKTRACE_GETAOTID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_STACKTRACE_GETAOTID_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_AddFrames = ::System::Boolean (*)(void*, ::System::Text::StringBuilder*, const ::MethodInfo*);
    struct Hook_AddFrames { static constexpr ::std::uintptr_t rva = 0x1E197F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddFrames"; using Fn = Fn_AddFrames; };
    ::System::Boolean AddFrames(::System::Text::StringBuilder* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_STACKTRACE_ADDFRAMES_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Text::StringBuilder*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_STACKTRACE_ADDFRAMES_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetFullNameForStackTrace = ::System::Void (*)(void*, ::System::Text::StringBuilder*, ::System::Reflection::MethodBase*, const ::MethodInfo*);
    struct Hook_GetFullNameForStackTrace { static constexpr ::std::uintptr_t rva = 0x1E198AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetFullNameForStackTrace"; using Fn = Fn_GetFullNameForStackTrace; };
    ::System::Void GetFullNameForStackTrace(::System::Text::StringBuilder* a1, ::System::Reflection::MethodBase* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_STACKTRACE_GETFULLNAMEFORSTACKTRACE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Text::StringBuilder*, ::System::Reflection::MethodBase*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_STACKTRACE_GETFULLNAMEFORSTACKTRACE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x1E199670u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_STACKTRACE_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_STACKTRACE_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_ToString_2 = ::System::String* (*)(void*, ::System::Diagnostics::StackTrace__TraceFormat, const ::MethodInfo*);
    struct Hook_ToString_2 { static constexpr ::std::uintptr_t rva = 0x1E199860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString_2; };
    ::System::String* ToString_2(::System::Diagnostics::StackTrace__TraceFormat a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_STACKTRACE_TOSTRING_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::Diagnostics::StackTrace__TraceFormat, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_STACKTRACE_TOSTRING_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(StackTrace) == 0x28, "StackTrace size mismatch");
static_assert(offsetof(StackTrace, frames) == 0x10, "StackTrace.frames offset mismatch");
static_assert(offsetof(StackTrace, captured_traces) == 0x18, "StackTrace.captured_traces offset mismatch");
static_assert(offsetof(StackTrace, debug_info) == 0x20, "StackTrace.debug_info offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Diagnostics
