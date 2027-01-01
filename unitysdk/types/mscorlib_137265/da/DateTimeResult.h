#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/da/DateTime.h"
#include "unitysdk/types/mscorlib_137265/pa/ParseFailureKind.h"
#include "unitysdk/types/mscorlib_137265/pa/ParseFlags.h"
#include "unitysdk/types/mscorlib_137265/ti/TimeSpan.h"

#define SYSTEM_DATETIMERESULT_INIT_OFFSET UNITYSDK_OFFSET(0x3EBAB80)
#define SYSTEM_DATETIMERESULT_SETDATE_OFFSET UNITYSDK_OFFSET(0x19340)
#define SYSTEM_DATETIMERESULT_SETFAILURE_OFFSET UNITYSDK_OFFSET(0x3EBABB0)
#define SYSTEM_DATETIMERESULT_SETFAILURE_OFFSET_2 UNITYSDK_OFFSET(0x3EBABC0)

namespace System {
namespace offsets {
struct DateTimeResult_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 264u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Year = 0x0u;
    static constexpr ::std::size_t kField_Month = 0x4u;
    static constexpr ::std::size_t kField_Day = 0x8u;
    static constexpr ::std::size_t kField_Hour = 0xCu;
    static constexpr ::std::size_t kField_Minute = 0x10u;
    static constexpr ::std::size_t kField_Second = 0x14u;
    static constexpr ::std::size_t kField_fraction = 0x18u;
    static constexpr ::std::size_t kField_era = 0x20u;
    static constexpr ::std::size_t kField_flags = 0x24u;
    static constexpr ::std::size_t kField_timeZoneOffset = 0x28u;
    static constexpr ::std::size_t kField_calendar = 0x30u;
    static constexpr ::std::size_t kField_parsedDate = 0x38u;
    static constexpr ::std::size_t kField_failure = 0x40u;
    static constexpr ::std::size_t kField_failureMessageID = 0x48u;
    static constexpr ::std::size_t kField_failureMessageFormatArgument = 0x50u;
    static constexpr ::std::size_t kField_failureArgumentName = 0x58u;
    static constexpr ::std::uintptr_t kRva_Init = 0x3EBAB80u;
    static constexpr ::std::uintptr_t kRva_SetDate = 0x19340u;
    static constexpr ::std::uintptr_t kRva_SetFailure = 0x3EBABB0u;
    static constexpr ::std::uintptr_t kRva_SetFailure_2 = 0x3EBABC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DateTimeResult_TypeDefinitionIndex = 264u;
#pragma pack(push, 1)
struct DateTimeResult {
    ::System::Int32 Year; // 0x0
    ::System::Int32 Month; // 0x4
    ::System::Int32 Day; // 0x8
    ::System::Int32 Hour; // 0xC
    ::System::Int32 Minute; // 0x10
    ::System::Int32 Second; // 0x14
    ::System::Double fraction; // 0x18
    ::System::Int32 era; // 0x20
    ::System::ParseFlags flags; // 0x24
    ::System::TimeSpan timeZoneOffset; // 0x28
    ::System::Globalization::Calendar* calendar; // 0x30
    ::System::DateTime parsedDate; // 0x38
    ::System::ParseFailureKind failure; // 0x40
    ::std::uint8_t _pad_0x44[0x4];
    ::System::String* failureMessageID; // 0x48
    ::Il2CppObject* failureMessageFormatArgument; // 0x50
    ::System::String* failureArgumentName; // 0x58
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0x3EBAB80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DATETIMERESULT_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DATETIMERESULT_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetDate = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_SetDate { static constexpr ::std::uintptr_t rva = 0x19340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetDate"; using Fn = Fn_SetDate; };
    ::System::Void SetDate(::System::Int32 a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DATETIMERESULT_SETDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DATETIMERESULT_SETDATE_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_SetFailure = ::System::Void (*)(void*, ::System::ParseFailureKind, ::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_SetFailure { static constexpr ::std::uintptr_t rva = 0x3EBABB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetFailure"; using Fn = Fn_SetFailure; };
    ::System::Void SetFailure(::System::ParseFailureKind a1, ::System::String* a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DATETIMERESULT_SETFAILURE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::ParseFailureKind, ::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DATETIMERESULT_SETFAILURE_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_SetFailure_2 = ::System::Void (*)(void*, ::System::ParseFailureKind, ::System::String*, ::Il2CppObject*, ::System::String*, const ::MethodInfo*);
    struct Hook_SetFailure_2 { static constexpr ::std::uintptr_t rva = 0x3EBABC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetFailure"; using Fn = Fn_SetFailure_2; };
    ::System::Void SetFailure_2(::System::ParseFailureKind a1, ::System::String* a2, ::Il2CppObject* a3, ::System::String* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DATETIMERESULT_SETFAILURE_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::ParseFailureKind, ::System::String*, ::Il2CppObject*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DATETIMERESULT_SETFAILURE_OFFSET_2);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DateTimeResult) == 0x60, "DateTimeResult size mismatch");
static_assert(offsetof(DateTimeResult, Year) == 0x0, "DateTimeResult.Year offset mismatch");
static_assert(offsetof(DateTimeResult, Month) == 0x4, "DateTimeResult.Month offset mismatch");
static_assert(offsetof(DateTimeResult, Day) == 0x8, "DateTimeResult.Day offset mismatch");
static_assert(offsetof(DateTimeResult, Hour) == 0xC, "DateTimeResult.Hour offset mismatch");
static_assert(offsetof(DateTimeResult, Minute) == 0x10, "DateTimeResult.Minute offset mismatch");
static_assert(offsetof(DateTimeResult, Second) == 0x14, "DateTimeResult.Second offset mismatch");
static_assert(offsetof(DateTimeResult, fraction) == 0x18, "DateTimeResult.fraction offset mismatch");
static_assert(offsetof(DateTimeResult, era) == 0x20, "DateTimeResult.era offset mismatch");
static_assert(offsetof(DateTimeResult, flags) == 0x24, "DateTimeResult.flags offset mismatch");
static_assert(offsetof(DateTimeResult, timeZoneOffset) == 0x28, "DateTimeResult.timeZoneOffset offset mismatch");
static_assert(offsetof(DateTimeResult, calendar) == 0x30, "DateTimeResult.calendar offset mismatch");
static_assert(offsetof(DateTimeResult, parsedDate) == 0x38, "DateTimeResult.parsedDate offset mismatch");
static_assert(offsetof(DateTimeResult, failure) == 0x40, "DateTimeResult.failure offset mismatch");
static_assert(offsetof(DateTimeResult, failureMessageID) == 0x48, "DateTimeResult.failureMessageID offset mismatch");
static_assert(offsetof(DateTimeResult, failureMessageFormatArgument) == 0x50, "DateTimeResult.failureMessageFormatArgument offset mismatch");
static_assert(offsetof(DateTimeResult, failureArgumentName) == 0x58, "DateTimeResult.failureArgumentName offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System
