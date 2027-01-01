#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_GLOBALIZATION_TIMESPANFORMAT_FORMATLITERALS_GET_START_OFFSET UNITYSDK_OFFSET(0x3EBD3E0)
#define SYSTEM_GLOBALIZATION_TIMESPANFORMAT_FORMATLITERALS_GET_DAYHOURSEP_OFFSET UNITYSDK_OFFSET(0x3EBD410)
#define SYSTEM_GLOBALIZATION_TIMESPANFORMAT_FORMATLITERALS_GET_HOURMINUTESEP_OFFSET UNITYSDK_OFFSET(0x3EBD440)
#define SYSTEM_GLOBALIZATION_TIMESPANFORMAT_FORMATLITERALS_GET_MINUTESECONDSEP_OFFSET UNITYSDK_OFFSET(0x3EBD470)
#define SYSTEM_GLOBALIZATION_TIMESPANFORMAT_FORMATLITERALS_GET_SECONDFRACTIONSEP_OFFSET UNITYSDK_OFFSET(0x3EBD4A0)
#define SYSTEM_GLOBALIZATION_TIMESPANFORMAT_FORMATLITERALS_GET_END_OFFSET UNITYSDK_OFFSET(0x3EBD4D0)
#define SYSTEM_GLOBALIZATION_TIMESPANFORMAT_FORMATLITERALS_INITINVARIANT_OFFSET UNITYSDK_OFFSET(0x1E2024C0)
#define SYSTEM_GLOBALIZATION_TIMESPANFORMAT_FORMATLITERALS_INIT_OFFSET UNITYSDK_OFFSET(0x3EBD500)

namespace System::Globalization {
namespace offsets {
struct TimeSpanFormat__FormatLiterals_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 769u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AppCompatLiteral = 0x0u;
    static constexpr ::std::size_t kField_dd = 0x8u;
    static constexpr ::std::size_t kField_hh = 0xCu;
    static constexpr ::std::size_t kField_mm = 0x10u;
    static constexpr ::std::size_t kField_ss = 0x14u;
    static constexpr ::std::size_t kField_ff = 0x18u;
    static constexpr ::std::size_t kField_literals = 0x20u;
    static constexpr ::std::uintptr_t kRva_get_Start = 0x3EBD3E0u;
    static constexpr ::std::uintptr_t kRva_get_DayHourSep = 0x3EBD410u;
    static constexpr ::std::uintptr_t kRva_get_HourMinuteSep = 0x3EBD440u;
    static constexpr ::std::uintptr_t kRva_get_MinuteSecondSep = 0x3EBD470u;
    static constexpr ::std::uintptr_t kRva_get_SecondFractionSep = 0x3EBD4A0u;
    static constexpr ::std::uintptr_t kRva_get_End = 0x3EBD4D0u;
    static constexpr ::std::uintptr_t kRva_InitInvariant = 0x1E2024C0u;
    static constexpr ::std::uintptr_t kRva_Init = 0x3EBD500u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TimeSpanFormat__FormatLiterals_TypeDefinitionIndex = 769u;
#pragma pack(push, 1)
struct TimeSpanFormat__FormatLiterals {
    ::System::String* AppCompatLiteral; // 0x0
    ::System::Int32 dd; // 0x8
    ::System::Int32 hh; // 0xC
    ::System::Int32 mm; // 0x10
    ::System::Int32 ss; // 0x14
    ::System::Int32 ff; // 0x18
    ::std::uint8_t _pad_0x1C[0x4];
    ::Il2CppArray<::System::String*>* literals; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_get_Start = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Start { static constexpr ::std::uintptr_t rva = 0x3EBD3E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Start"; using Fn = Fn_get_Start; };
    ::System::String* get_Start(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_TIMESPANFORMAT_FORMATLITERALS_GET_START_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_TIMESPANFORMAT_FORMATLITERALS_GET_START_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_DayHourSep = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DayHourSep { static constexpr ::std::uintptr_t rva = 0x3EBD410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DayHourSep"; using Fn = Fn_get_DayHourSep; };
    ::System::String* get_DayHourSep(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_TIMESPANFORMAT_FORMATLITERALS_GET_DAYHOURSEP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_TIMESPANFORMAT_FORMATLITERALS_GET_DAYHOURSEP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_HourMinuteSep = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_HourMinuteSep { static constexpr ::std::uintptr_t rva = 0x3EBD440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HourMinuteSep"; using Fn = Fn_get_HourMinuteSep; };
    ::System::String* get_HourMinuteSep(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_TIMESPANFORMAT_FORMATLITERALS_GET_HOURMINUTESEP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_TIMESPANFORMAT_FORMATLITERALS_GET_HOURMINUTESEP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MinuteSecondSep = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MinuteSecondSep { static constexpr ::std::uintptr_t rva = 0x3EBD470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MinuteSecondSep"; using Fn = Fn_get_MinuteSecondSep; };
    ::System::String* get_MinuteSecondSep(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_TIMESPANFORMAT_FORMATLITERALS_GET_MINUTESECONDSEP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_TIMESPANFORMAT_FORMATLITERALS_GET_MINUTESECONDSEP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SecondFractionSep = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SecondFractionSep { static constexpr ::std::uintptr_t rva = 0x3EBD4A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SecondFractionSep"; using Fn = Fn_get_SecondFractionSep; };
    ::System::String* get_SecondFractionSep(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_TIMESPANFORMAT_FORMATLITERALS_GET_SECONDFRACTIONSEP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_TIMESPANFORMAT_FORMATLITERALS_GET_SECONDFRACTIONSEP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_End = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_End { static constexpr ::std::uintptr_t rva = 0x3EBD4D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_End"; using Fn = Fn_get_End; };
    ::System::String* get_End(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_TIMESPANFORMAT_FORMATLITERALS_GET_END_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_TIMESPANFORMAT_FORMATLITERALS_GET_END_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_InitInvariant = ::System::Globalization::TimeSpanFormat__FormatLiterals (*)(::System::Boolean, const ::MethodInfo*);
    struct Hook_InitInvariant { static constexpr ::std::uintptr_t rva = 0x1E2024C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InitInvariant"; using Fn = Fn_InitInvariant; };
    static ::System::Globalization::TimeSpanFormat__FormatLiterals InitInvariant(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_TIMESPANFORMAT_FORMATLITERALS_INITINVARIANT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Globalization::TimeSpanFormat__FormatLiterals (*)(::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_TIMESPANFORMAT_FORMATLITERALS_INITINVARIANT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, ::System::String*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0x3EBD500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(::System::String* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_TIMESPANFORMAT_FORMATLITERALS_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_TIMESPANFORMAT_FORMATLITERALS_INIT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TimeSpanFormat__FormatLiterals) == 0x28, "TimeSpanFormat__FormatLiterals size mismatch");
static_assert(offsetof(TimeSpanFormat__FormatLiterals, AppCompatLiteral) == 0x0, "TimeSpanFormat__FormatLiterals.AppCompatLiteral offset mismatch");
static_assert(offsetof(TimeSpanFormat__FormatLiterals, dd) == 0x8, "TimeSpanFormat__FormatLiterals.dd offset mismatch");
static_assert(offsetof(TimeSpanFormat__FormatLiterals, hh) == 0xC, "TimeSpanFormat__FormatLiterals.hh offset mismatch");
static_assert(offsetof(TimeSpanFormat__FormatLiterals, mm) == 0x10, "TimeSpanFormat__FormatLiterals.mm offset mismatch");
static_assert(offsetof(TimeSpanFormat__FormatLiterals, ss) == 0x14, "TimeSpanFormat__FormatLiterals.ss offset mismatch");
static_assert(offsetof(TimeSpanFormat__FormatLiterals, ff) == 0x18, "TimeSpanFormat__FormatLiterals.ff offset mismatch");
static_assert(offsetof(TimeSpanFormat__FormatLiterals, literals) == 0x20, "TimeSpanFormat__FormatLiterals.literals offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Globalization
