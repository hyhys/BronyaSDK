#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/da/DateTime.h"
#include "unitysdk/types/mscorlib_137265/ti/TimeSpan.h"

#define SYSTEM_DATETIMEFORMAT_CCTOR_OFFSET UNITYSDK_OFFSET(0x1E174980)
#define SYSTEM_DATETIMEFORMAT_FORMATDIGITS_OFFSET UNITYSDK_OFFSET(0x1E171430)
#define SYSTEM_DATETIMEFORMAT_FORMATDIGITS_OFFSET_2 UNITYSDK_OFFSET(0x1E171440)
#define SYSTEM_DATETIMEFORMAT_HEBREWFORMATDIGITS_OFFSET UNITYSDK_OFFSET(0x1E1715B0)
#define SYSTEM_DATETIMEFORMAT_PARSEREPEATPATTERN_OFFSET UNITYSDK_OFFSET(0x1E171630)
#define SYSTEM_DATETIMEFORMAT_FORMATDAYOFWEEK_OFFSET UNITYSDK_OFFSET(0x1E1716A0)
#define SYSTEM_DATETIMEFORMAT_FORMATMONTH_OFFSET UNITYSDK_OFFSET(0x1E1716E0)
#define SYSTEM_DATETIMEFORMAT_FORMATHEBREWMONTHNAME_OFFSET UNITYSDK_OFFSET(0x1E171720)
#define SYSTEM_DATETIMEFORMAT_PARSEQUOTESTRING_OFFSET UNITYSDK_OFFSET(0x1E1718B0)
#define SYSTEM_DATETIMEFORMAT_PARSENEXTCHAR_OFFSET UNITYSDK_OFFSET(0x1E171C50)
#define SYSTEM_DATETIMEFORMAT_ISUSEGENITIVEFORM_OFFSET UNITYSDK_OFFSET(0x1E171CB0)
#define SYSTEM_DATETIMEFORMAT_FORMATCUSTOMIZED_OFFSET UNITYSDK_OFFSET(0x1E171E80)
#define SYSTEM_DATETIMEFORMAT_FORMATCUSTOMIZEDTIMEZONE_OFFSET UNITYSDK_OFFSET(0x1E173650)
#define SYSTEM_DATETIMEFORMAT_FORMATCUSTOMIZEDROUNDRIPTIMEZONE_OFFSET UNITYSDK_OFFSET(0x1E173AE0)
#define SYSTEM_DATETIMEFORMAT_GETREALFORMAT_OFFSET UNITYSDK_OFFSET(0x1E173E20)
#define SYSTEM_DATETIMEFORMAT_EXPANDPREDEFINEDFORMAT_OFFSET UNITYSDK_OFFSET(0x1E174340)
#define SYSTEM_DATETIMEFORMAT_FORMAT_OFFSET UNITYSDK_OFFSET(0x1E16FE80)
#define SYSTEM_DATETIMEFORMAT_FORMAT_OFFSET_2 UNITYSDK_OFFSET(0x1E1747B0)
#define SYSTEM_DATETIMEFORMAT_GETALLDATETIMES_OFFSET UNITYSDK_OFFSET(0x1E170D70)
#define SYSTEM_DATETIMEFORMAT_GETALLDATETIMES_OFFSET_2 UNITYSDK_OFFSET(0x1E170A50)
#define SYSTEM_DATETIMEFORMAT_INVALIDFORMATFORLOCAL_OFFSET UNITYSDK_OFFSET(0x1E1747A0)
#define SYSTEM_DATETIMEFORMAT_INVALIDFORMATFORUTC_OFFSET UNITYSDK_OFFSET(0x1E173E10)

namespace System {
namespace offsets {
struct DateTimeFormat_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 251u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_fixedNumberFormats = 0xA220u;
    static constexpr ::std::uint32_t kStatic_allStandardFormats = 0xA228u;
    static constexpr ::std::uint32_t kStatic_NullOffset = 0x44B0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1E174980u;
    static constexpr ::std::uintptr_t kRva_FormatDigits = 0x1E171430u;
    static constexpr ::std::uintptr_t kRva_FormatDigits_2 = 0x1E171440u;
    static constexpr ::std::uintptr_t kRva_HebrewFormatDigits = 0x1E1715B0u;
    static constexpr ::std::uintptr_t kRva_ParseRepeatPattern = 0x1E171630u;
    static constexpr ::std::uintptr_t kRva_FormatDayOfWeek = 0x1E1716A0u;
    static constexpr ::std::uintptr_t kRva_FormatMonth = 0x1E1716E0u;
    static constexpr ::std::uintptr_t kRva_FormatHebrewMonthName = 0x1E171720u;
    static constexpr ::std::uintptr_t kRva_ParseQuoteString = 0x1E1718B0u;
    static constexpr ::std::uintptr_t kRva_ParseNextChar = 0x1E171C50u;
    static constexpr ::std::uintptr_t kRva_IsUseGenitiveForm = 0x1E171CB0u;
    static constexpr ::std::uintptr_t kRva_FormatCustomized = 0x1E171E80u;
    static constexpr ::std::uintptr_t kRva_FormatCustomizedTimeZone = 0x1E173650u;
    static constexpr ::std::uintptr_t kRva_FormatCustomizedRoundripTimeZone = 0x1E173AE0u;
    static constexpr ::std::uintptr_t kRva_GetRealFormat = 0x1E173E20u;
    static constexpr ::std::uintptr_t kRva_ExpandPredefinedFormat = 0x1E174340u;
    static constexpr ::std::uintptr_t kRva_Format = 0x1E16FE80u;
    static constexpr ::std::uintptr_t kRva_Format_2 = 0x1E1747B0u;
    static constexpr ::std::uintptr_t kRva_GetAllDateTimes = 0x1E170D70u;
    static constexpr ::std::uintptr_t kRva_GetAllDateTimes_2 = 0x1E170A50u;
    static constexpr ::std::uintptr_t kRva_InvalidFormatForLocal = 0x1E1747A0u;
    static constexpr ::std::uintptr_t kRva_InvalidFormatForUtc = 0x1E173E10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DateTimeFormat_TypeDefinitionIndex = 251u;
#pragma pack(push, 1)
class DateTimeFormat : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppArray<::System::String*>** StaticGet_fixedNumberFormats() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::String*>**>(::Il2CppClass::GetStaticFieldFromIndex(DateTimeFormat_TypeDefinitionIndex, 0xA220u));
    }
    [[nodiscard]] static ::Il2CppArray<::System::Char>** StaticGet_allStandardFormats() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::Char>**>(::Il2CppClass::GetStaticFieldFromIndex(DateTimeFormat_TypeDefinitionIndex, 0xA228u));
    }
    [[nodiscard]] static ::System::TimeSpan* StaticGet_NullOffset() noexcept {
        return reinterpret_cast<::System::TimeSpan*>(::Il2CppClass::GetStaticFieldFromIndex(DateTimeFormat_TypeDefinitionIndex, 0x44B0u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1E174980u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DATETIMEFORMAT_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DATETIMEFORMAT_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_FormatDigits = ::System::Void (*)(::System::Text::StringBuilder*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_FormatDigits { static constexpr ::std::uintptr_t rva = 0x1E171430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FormatDigits"; using Fn = Fn_FormatDigits; };
    static ::System::Void FormatDigits(::System::Text::StringBuilder* a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DATETIMEFORMAT_FORMATDIGITS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Text::StringBuilder*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DATETIMEFORMAT_FORMATDIGITS_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_FormatDigits_2 = ::System::Void (*)(::System::Text::StringBuilder*, ::System::Int32, ::System::Int32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_FormatDigits_2 { static constexpr ::std::uintptr_t rva = 0x1E171440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FormatDigits"; using Fn = Fn_FormatDigits_2; };
    static ::System::Void FormatDigits_2(::System::Text::StringBuilder* a1, ::System::Int32 a2, ::System::Int32 a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DATETIMEFORMAT_FORMATDIGITS_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Text::StringBuilder*, ::System::Int32, ::System::Int32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DATETIMEFORMAT_FORMATDIGITS_OFFSET_2);
        sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_HebrewFormatDigits = ::System::Void (*)(::System::Text::StringBuilder*, ::System::Int32, const ::MethodInfo*);
    struct Hook_HebrewFormatDigits { static constexpr ::std::uintptr_t rva = 0x1E1715B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HebrewFormatDigits"; using Fn = Fn_HebrewFormatDigits; };
    static ::System::Void HebrewFormatDigits(::System::Text::StringBuilder* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DATETIMEFORMAT_HEBREWFORMATDIGITS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Text::StringBuilder*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DATETIMEFORMAT_HEBREWFORMATDIGITS_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_ParseRepeatPattern = ::System::Int32 (*)(::System::String*, ::System::Int32, ::System::Char, const ::MethodInfo*);
    struct Hook_ParseRepeatPattern { static constexpr ::std::uintptr_t rva = 0x1E171630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ParseRepeatPattern"; using Fn = Fn_ParseRepeatPattern; };
    static ::System::Int32 ParseRepeatPattern(::System::String* a1, ::System::Int32 a2, ::System::Char a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DATETIMEFORMAT_PARSEREPEATPATTERN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::String*, ::System::Int32, ::System::Char, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DATETIMEFORMAT_PARSEREPEATPATTERN_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_FormatDayOfWeek = ::System::String* (*)(::System::Int32, ::System::Int32, ::System::Globalization::DateTimeFormatInfo*, const ::MethodInfo*);
    struct Hook_FormatDayOfWeek { static constexpr ::std::uintptr_t rva = 0x1E1716A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FormatDayOfWeek"; using Fn = Fn_FormatDayOfWeek; };
    static ::System::String* FormatDayOfWeek(::System::Int32 a1, ::System::Int32 a2, ::System::Globalization::DateTimeFormatInfo* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DATETIMEFORMAT_FORMATDAYOFWEEK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::Int32, ::System::Int32, ::System::Globalization::DateTimeFormatInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DATETIMEFORMAT_FORMATDAYOFWEEK_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_FormatMonth = ::System::String* (*)(::System::Int32, ::System::Int32, ::System::Globalization::DateTimeFormatInfo*, const ::MethodInfo*);
    struct Hook_FormatMonth { static constexpr ::std::uintptr_t rva = 0x1E1716E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FormatMonth"; using Fn = Fn_FormatMonth; };
    static ::System::String* FormatMonth(::System::Int32 a1, ::System::Int32 a2, ::System::Globalization::DateTimeFormatInfo* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DATETIMEFORMAT_FORMATMONTH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::Int32, ::System::Int32, ::System::Globalization::DateTimeFormatInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DATETIMEFORMAT_FORMATMONTH_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_FormatHebrewMonthName = ::System::String* (*)(::System::DateTime, ::System::Int32, ::System::Int32, ::System::Globalization::DateTimeFormatInfo*, const ::MethodInfo*);
    struct Hook_FormatHebrewMonthName { static constexpr ::std::uintptr_t rva = 0x1E171720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FormatHebrewMonthName"; using Fn = Fn_FormatHebrewMonthName; };
    static ::System::String* FormatHebrewMonthName(::System::DateTime a1, ::System::Int32 a2, ::System::Int32 a3, ::System::Globalization::DateTimeFormatInfo* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DATETIMEFORMAT_FORMATHEBREWMONTHNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::DateTime, ::System::Int32, ::System::Int32, ::System::Globalization::DateTimeFormatInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DATETIMEFORMAT_FORMATHEBREWMONTHNAME_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_ParseQuoteString = ::System::Int32 (*)(::System::String*, ::System::Int32, ::System::Text::StringBuilder*, const ::MethodInfo*);
    struct Hook_ParseQuoteString { static constexpr ::std::uintptr_t rva = 0x1E1718B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ParseQuoteString"; using Fn = Fn_ParseQuoteString; };
    static ::System::Int32 ParseQuoteString(::System::String* a1, ::System::Int32 a2, ::System::Text::StringBuilder* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DATETIMEFORMAT_PARSEQUOTESTRING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::String*, ::System::Int32, ::System::Text::StringBuilder*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DATETIMEFORMAT_PARSEQUOTESTRING_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_ParseNextChar = ::System::Int32 (*)(::System::String*, ::System::Int32, const ::MethodInfo*);
    struct Hook_ParseNextChar { static constexpr ::std::uintptr_t rva = 0x1E171C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ParseNextChar"; using Fn = Fn_ParseNextChar; };
    static ::System::Int32 ParseNextChar(::System::String* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DATETIMEFORMAT_PARSENEXTCHAR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::String*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DATETIMEFORMAT_PARSENEXTCHAR_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_IsUseGenitiveForm = ::System::Boolean (*)(::System::String*, ::System::Int32, ::System::Int32, ::System::Char, const ::MethodInfo*);
    struct Hook_IsUseGenitiveForm { static constexpr ::std::uintptr_t rva = 0x1E171CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsUseGenitiveForm"; using Fn = Fn_IsUseGenitiveForm; };
    static ::System::Boolean IsUseGenitiveForm(::System::String* a1, ::System::Int32 a2, ::System::Int32 a3, ::System::Char a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DATETIMEFORMAT_ISUSEGENITIVEFORM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::String*, ::System::Int32, ::System::Int32, ::System::Char, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DATETIMEFORMAT_ISUSEGENITIVEFORM_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_FormatCustomized = ::System::String* (*)(::System::DateTime, ::System::String*, ::System::Globalization::DateTimeFormatInfo*, ::System::TimeSpan, const ::MethodInfo*);
    struct Hook_FormatCustomized { static constexpr ::std::uintptr_t rva = 0x1E171E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FormatCustomized"; using Fn = Fn_FormatCustomized; };
    static ::System::String* FormatCustomized(::System::DateTime a1, ::System::String* a2, ::System::Globalization::DateTimeFormatInfo* a3, ::System::TimeSpan a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DATETIMEFORMAT_FORMATCUSTOMIZED_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::DateTime, ::System::String*, ::System::Globalization::DateTimeFormatInfo*, ::System::TimeSpan, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DATETIMEFORMAT_FORMATCUSTOMIZED_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_FormatCustomizedTimeZone = ::System::Void (*)(::System::DateTime, ::System::TimeSpan, ::System::String*, ::System::Int32, ::System::Boolean, ::System::Text::StringBuilder*, const ::MethodInfo*);
    struct Hook_FormatCustomizedTimeZone { static constexpr ::std::uintptr_t rva = 0x1E173650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FormatCustomizedTimeZone"; using Fn = Fn_FormatCustomizedTimeZone; };
    static ::System::Void FormatCustomizedTimeZone(::System::DateTime a1, ::System::TimeSpan a2, ::System::String* a3, ::System::Int32 a4, ::System::Boolean a5, ::System::Text::StringBuilder* a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DATETIMEFORMAT_FORMATCUSTOMIZEDTIMEZONE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::DateTime, ::System::TimeSpan, ::System::String*, ::System::Int32, ::System::Boolean, ::System::Text::StringBuilder*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DATETIMEFORMAT_FORMATCUSTOMIZEDTIMEZONE_OFFSET);
        sdk_fn(a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_FormatCustomizedRoundripTimeZone = ::System::Void (*)(::System::DateTime, ::System::TimeSpan, ::System::Text::StringBuilder*, const ::MethodInfo*);
    struct Hook_FormatCustomizedRoundripTimeZone { static constexpr ::std::uintptr_t rva = 0x1E173AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FormatCustomizedRoundripTimeZone"; using Fn = Fn_FormatCustomizedRoundripTimeZone; };
    static ::System::Void FormatCustomizedRoundripTimeZone(::System::DateTime a1, ::System::TimeSpan a2, ::System::Text::StringBuilder* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DATETIMEFORMAT_FORMATCUSTOMIZEDROUNDRIPTIMEZONE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::DateTime, ::System::TimeSpan, ::System::Text::StringBuilder*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DATETIMEFORMAT_FORMATCUSTOMIZEDROUNDRIPTIMEZONE_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_GetRealFormat = ::System::String* (*)(::System::String*, ::System::Globalization::DateTimeFormatInfo*, const ::MethodInfo*);
    struct Hook_GetRealFormat { static constexpr ::std::uintptr_t rva = 0x1E173E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRealFormat"; using Fn = Fn_GetRealFormat; };
    static ::System::String* GetRealFormat(::System::String* a1, ::System::Globalization::DateTimeFormatInfo* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DATETIMEFORMAT_GETREALFORMAT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, ::System::Globalization::DateTimeFormatInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DATETIMEFORMAT_GETREALFORMAT_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_ExpandPredefinedFormat = ::System::String* (*)(::System::String*, ::System::DateTime*, ::System::Globalization::DateTimeFormatInfo**, ::System::TimeSpan*, const ::MethodInfo*);
    struct Hook_ExpandPredefinedFormat { static constexpr ::std::uintptr_t rva = 0x1E174340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ExpandPredefinedFormat"; using Fn = Fn_ExpandPredefinedFormat; };
    static ::System::String* ExpandPredefinedFormat(::System::String* a1, ::System::DateTime* a2, ::System::Globalization::DateTimeFormatInfo** a3, ::System::TimeSpan* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DATETIMEFORMAT_EXPANDPREDEFINEDFORMAT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, ::System::DateTime*, ::System::Globalization::DateTimeFormatInfo**, ::System::TimeSpan*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DATETIMEFORMAT_EXPANDPREDEFINEDFORMAT_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_Format = ::System::String* (*)(::System::DateTime, ::System::String*, ::System::Globalization::DateTimeFormatInfo*, const ::MethodInfo*);
    struct Hook_Format { static constexpr ::std::uintptr_t rva = 0x1E16FE80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Format"; using Fn = Fn_Format; };
    static ::System::String* Format(::System::DateTime a1, ::System::String* a2, ::System::Globalization::DateTimeFormatInfo* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DATETIMEFORMAT_FORMAT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::DateTime, ::System::String*, ::System::Globalization::DateTimeFormatInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DATETIMEFORMAT_FORMAT_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_Format_2 = ::System::String* (*)(::System::DateTime, ::System::String*, ::System::Globalization::DateTimeFormatInfo*, ::System::TimeSpan, const ::MethodInfo*);
    struct Hook_Format_2 { static constexpr ::std::uintptr_t rva = 0x1E1747B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Format"; using Fn = Fn_Format_2; };
    static ::System::String* Format_2(::System::DateTime a1, ::System::String* a2, ::System::Globalization::DateTimeFormatInfo* a3, ::System::TimeSpan a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DATETIMEFORMAT_FORMAT_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::DateTime, ::System::String*, ::System::Globalization::DateTimeFormatInfo*, ::System::TimeSpan, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DATETIMEFORMAT_FORMAT_OFFSET_2);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_GetAllDateTimes = ::Il2CppArray<::System::String*>* (*)(::System::DateTime, ::System::Char, ::System::Globalization::DateTimeFormatInfo*, const ::MethodInfo*);
    struct Hook_GetAllDateTimes { static constexpr ::std::uintptr_t rva = 0x1E170D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAllDateTimes"; using Fn = Fn_GetAllDateTimes; };
    static ::Il2CppArray<::System::String*>* GetAllDateTimes(::System::DateTime a1, ::System::Char a2, ::System::Globalization::DateTimeFormatInfo* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DATETIMEFORMAT_GETALLDATETIMES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::String*>* (*)(::System::DateTime, ::System::Char, ::System::Globalization::DateTimeFormatInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DATETIMEFORMAT_GETALLDATETIMES_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_GetAllDateTimes_2 = ::Il2CppArray<::System::String*>* (*)(::System::DateTime, ::System::Globalization::DateTimeFormatInfo*, const ::MethodInfo*);
    struct Hook_GetAllDateTimes_2 { static constexpr ::std::uintptr_t rva = 0x1E170A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAllDateTimes"; using Fn = Fn_GetAllDateTimes_2; };
    static ::Il2CppArray<::System::String*>* GetAllDateTimes_2(::System::DateTime a1, ::System::Globalization::DateTimeFormatInfo* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DATETIMEFORMAT_GETALLDATETIMES_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::String*>* (*)(::System::DateTime, ::System::Globalization::DateTimeFormatInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DATETIMEFORMAT_GETALLDATETIMES_OFFSET_2);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_InvalidFormatForLocal = ::System::Void (*)(::System::String*, ::System::DateTime, const ::MethodInfo*);
    struct Hook_InvalidFormatForLocal { static constexpr ::std::uintptr_t rva = 0x1E1747A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InvalidFormatForLocal"; using Fn = Fn_InvalidFormatForLocal; };
    static ::System::Void InvalidFormatForLocal(::System::String* a1, ::System::DateTime a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DATETIMEFORMAT_INVALIDFORMATFORLOCAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::System::DateTime, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DATETIMEFORMAT_INVALIDFORMATFORLOCAL_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_InvalidFormatForUtc = ::System::Void (*)(::System::String*, ::System::DateTime, const ::MethodInfo*);
    struct Hook_InvalidFormatForUtc { static constexpr ::std::uintptr_t rva = 0x1E173E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InvalidFormatForUtc"; using Fn = Fn_InvalidFormatForUtc; };
    static ::System::Void InvalidFormatForUtc(::System::String* a1, ::System::DateTime a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DATETIMEFORMAT_INVALIDFORMATFORUTC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::System::DateTime, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DATETIMEFORMAT_INVALIDFORMATFORUTC_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DateTimeFormat) == 0x10, "DateTimeFormat size mismatch");
UNITYSDK_DIAG_POP
} // namespace System
