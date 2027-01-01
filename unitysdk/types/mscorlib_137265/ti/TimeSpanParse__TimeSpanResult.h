#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/ti/TimeSpan.h"
#include "unitysdk/types/mscorlib_137265/ti/TimeSpanParse__ParseFailureKind.h"
#include "unitysdk/types/mscorlib_137265/ti/TimeSpanParse__TimeSpanThrowStyle.h"

#define SYSTEM_GLOBALIZATION_TIMESPANPARSE_TIMESPANRESULT_INIT_OFFSET UNITYSDK_OFFSET(0x3EBDBB0)
#define SYSTEM_GLOBALIZATION_TIMESPANPARSE_TIMESPANRESULT_SETFAILURE_OFFSET UNITYSDK_OFFSET(0x3EBDBC0)
#define SYSTEM_GLOBALIZATION_TIMESPANPARSE_TIMESPANRESULT_SETFAILURE_OFFSET_2 UNITYSDK_OFFSET(0x3EBDC30)
#define SYSTEM_GLOBALIZATION_TIMESPANPARSE_TIMESPANRESULT_SETFAILURE_OFFSET_3 UNITYSDK_OFFSET(0x3EBDCA0)
#define SYSTEM_GLOBALIZATION_TIMESPANPARSE_TIMESPANRESULT_GETTIMESPANPARSEEXCEPTION_OFFSET UNITYSDK_OFFSET(0x3EBDD20)

namespace System::Globalization {
namespace offsets {
struct TimeSpanParse__TimeSpanResult_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 779u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_parsedTimeSpan = 0x0u;
    static constexpr ::std::size_t kField_throwStyle = 0x8u;
    static constexpr ::std::size_t kField_m_failure = 0xCu;
    static constexpr ::std::size_t kField_m_failureMessageID = 0x10u;
    static constexpr ::std::size_t kField_m_failureMessageFormatArgument = 0x18u;
    static constexpr ::std::size_t kField_m_failureArgumentName = 0x20u;
    static constexpr ::std::uintptr_t kRva_Init = 0x3EBDBB0u;
    static constexpr ::std::uintptr_t kRva_SetFailure = 0x3EBDBC0u;
    static constexpr ::std::uintptr_t kRva_SetFailure_2 = 0x3EBDC30u;
    static constexpr ::std::uintptr_t kRva_SetFailure_3 = 0x3EBDCA0u;
    static constexpr ::std::uintptr_t kRva_GetTimeSpanParseException = 0x3EBDD20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TimeSpanParse__TimeSpanResult_TypeDefinitionIndex = 779u;
#pragma pack(push, 1)
struct TimeSpanParse__TimeSpanResult {
    ::System::TimeSpan parsedTimeSpan; // 0x0
    ::System::Globalization::TimeSpanParse__TimeSpanThrowStyle throwStyle; // 0x8
    ::System::Globalization::TimeSpanParse__ParseFailureKind m_failure; // 0xC
    ::System::String* m_failureMessageID; // 0x10
    ::Il2CppObject* m_failureMessageFormatArgument; // 0x18
    ::System::String* m_failureArgumentName; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Init = ::System::Void (*)(void*, ::System::Globalization::TimeSpanParse__TimeSpanThrowStyle, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0x3EBDBB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(::System::Globalization::TimeSpanParse__TimeSpanThrowStyle a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_TIMESPANPARSE_TIMESPANRESULT_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Globalization::TimeSpanParse__TimeSpanThrowStyle, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_TIMESPANPARSE_TIMESPANRESULT_INIT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetFailure = ::System::Void (*)(void*, ::System::Globalization::TimeSpanParse__ParseFailureKind, ::System::String*, const ::MethodInfo*);
    struct Hook_SetFailure { static constexpr ::std::uintptr_t rva = 0x3EBDBC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetFailure"; using Fn = Fn_SetFailure; };
    ::System::Void SetFailure(::System::Globalization::TimeSpanParse__ParseFailureKind a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_TIMESPANPARSE_TIMESPANRESULT_SETFAILURE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Globalization::TimeSpanParse__ParseFailureKind, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_TIMESPANPARSE_TIMESPANRESULT_SETFAILURE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetFailure_2 = ::System::Void (*)(void*, ::System::Globalization::TimeSpanParse__ParseFailureKind, ::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_SetFailure_2 { static constexpr ::std::uintptr_t rva = 0x3EBDC30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetFailure"; using Fn = Fn_SetFailure_2; };
    ::System::Void SetFailure_2(::System::Globalization::TimeSpanParse__ParseFailureKind a1, ::System::String* a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_TIMESPANPARSE_TIMESPANRESULT_SETFAILURE_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Globalization::TimeSpanParse__ParseFailureKind, ::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_TIMESPANPARSE_TIMESPANRESULT_SETFAILURE_OFFSET_2);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_SetFailure_3 = ::System::Void (*)(void*, ::System::Globalization::TimeSpanParse__ParseFailureKind, ::System::String*, ::Il2CppObject*, ::System::String*, const ::MethodInfo*);
    struct Hook_SetFailure_3 { static constexpr ::std::uintptr_t rva = 0x3EBDCA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetFailure"; using Fn = Fn_SetFailure_3; };
    ::System::Void SetFailure_3(::System::Globalization::TimeSpanParse__ParseFailureKind a1, ::System::String* a2, ::Il2CppObject* a3, ::System::String* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_TIMESPANPARSE_TIMESPANRESULT_SETFAILURE_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Globalization::TimeSpanParse__ParseFailureKind, ::System::String*, ::Il2CppObject*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_TIMESPANPARSE_TIMESPANRESULT_SETFAILURE_OFFSET_3);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_GetTimeSpanParseException = ::System::Exception* (*)(void*, const ::MethodInfo*);
    struct Hook_GetTimeSpanParseException { static constexpr ::std::uintptr_t rva = 0x3EBDD20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTimeSpanParseException"; using Fn = Fn_GetTimeSpanParseException; };
    ::System::Exception* GetTimeSpanParseException(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_TIMESPANPARSE_TIMESPANRESULT_GETTIMESPANPARSEEXCEPTION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Exception* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_TIMESPANPARSE_TIMESPANRESULT_GETTIMESPANPARSEEXCEPTION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TimeSpanParse__TimeSpanResult) == 0x28, "TimeSpanParse__TimeSpanResult size mismatch");
static_assert(offsetof(TimeSpanParse__TimeSpanResult, parsedTimeSpan) == 0x0, "TimeSpanParse__TimeSpanResult.parsedTimeSpan offset mismatch");
static_assert(offsetof(TimeSpanParse__TimeSpanResult, throwStyle) == 0x8, "TimeSpanParse__TimeSpanResult.throwStyle offset mismatch");
static_assert(offsetof(TimeSpanParse__TimeSpanResult, m_failure) == 0xC, "TimeSpanParse__TimeSpanResult.m_failure offset mismatch");
static_assert(offsetof(TimeSpanParse__TimeSpanResult, m_failureMessageID) == 0x10, "TimeSpanParse__TimeSpanResult.m_failureMessageID offset mismatch");
static_assert(offsetof(TimeSpanParse__TimeSpanResult, m_failureMessageFormatArgument) == 0x18, "TimeSpanParse__TimeSpanResult.m_failureMessageFormatArgument offset mismatch");
static_assert(offsetof(TimeSpanParse__TimeSpanResult, m_failureArgumentName) == 0x20, "TimeSpanParse__TimeSpanResult.m_failureArgumentName offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Globalization
