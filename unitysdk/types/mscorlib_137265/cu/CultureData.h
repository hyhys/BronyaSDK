#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_GLOBALIZATION_CULTUREDATA_CTOR_OFFSET UNITYSDK_OFFSET(0x1E1DB700)
#define SYSTEM_GLOBALIZATION_CULTUREDATA_GET_INVARIANT_OFFSET UNITYSDK_OFFSET(0x1E1DB710)
#define SYSTEM_GLOBALIZATION_CULTUREDATA_GETCULTUREDATA_OFFSET UNITYSDK_OFFSET(0x1E1DB950)
#define SYSTEM_GLOBALIZATION_CULTUREDATA_GETCULTUREDATA_OFFSET_2 UNITYSDK_OFFSET(0x1E1DB9F0)
#define SYSTEM_GLOBALIZATION_CULTUREDATA_GETCULTUREDATA_OFFSET_3 UNITYSDK_OFFSET(0x1E1DBCA0)
#define SYSTEM_GLOBALIZATION_CULTUREDATA_FILL_CULTURE_DATA_OFFSET UNITYSDK_OFFSET(0x1E1DBBC0)
#define SYSTEM_GLOBALIZATION_CULTUREDATA_GETCALENDAR_OFFSET UNITYSDK_OFFSET(0x1E1D7850)
#define SYSTEM_GLOBALIZATION_CULTUREDATA_GET_LONGTIMES_OFFSET UNITYSDK_OFFSET(0x1E1DBCB0)
#define SYSTEM_GLOBALIZATION_CULTUREDATA_GET_SHORTTIMES_OFFSET UNITYSDK_OFFSET(0x1E1DBCC0)
#define SYSTEM_GLOBALIZATION_CULTUREDATA_GET_SISO639LANGNAME_OFFSET UNITYSDK_OFFSET(0x1E1DBCD0)
#define SYSTEM_GLOBALIZATION_CULTUREDATA_GET_IFIRSTDAYOFWEEK_OFFSET UNITYSDK_OFFSET(0x1E1DBCE0)
#define SYSTEM_GLOBALIZATION_CULTUREDATA_GET_IFIRSTWEEKOFYEAR_OFFSET UNITYSDK_OFFSET(0x1E1DBCF0)
#define SYSTEM_GLOBALIZATION_CULTUREDATA_GET_SAM1159_OFFSET UNITYSDK_OFFSET(0x1E1DBD00)
#define SYSTEM_GLOBALIZATION_CULTUREDATA_GET_SPM2359_OFFSET UNITYSDK_OFFSET(0x1E1DBD10)
#define SYSTEM_GLOBALIZATION_CULTUREDATA_GET_TIMESEPARATOR_OFFSET UNITYSDK_OFFSET(0x1E1DBD20)
#define SYSTEM_GLOBALIZATION_CULTUREDATA_GET_CALENDARIDS_OFFSET UNITYSDK_OFFSET(0x1E1DBD30)
#define SYSTEM_GLOBALIZATION_CULTUREDATA_GET_ISINVARIANTCULTURE_OFFSET UNITYSDK_OFFSET(0x1E1DBE70)
#define SYSTEM_GLOBALIZATION_CULTUREDATA_GET_CULTURENAME_OFFSET UNITYSDK_OFFSET(0x1E1DBE90)
#define SYSTEM_GLOBALIZATION_CULTUREDATA_GET_SCOMPAREINFO_OFFSET UNITYSDK_OFFSET(0x1E1DBEA0)
#define SYSTEM_GLOBALIZATION_CULTUREDATA_GET_STEXTINFO_OFFSET UNITYSDK_OFFSET(0x1E1DBEB0)
#define SYSTEM_GLOBALIZATION_CULTUREDATA_GET_ILANGUAGE_OFFSET UNITYSDK_OFFSET(0x1E1DBEC0)
#define SYSTEM_GLOBALIZATION_CULTUREDATA_GET_USEUSEROVERRIDE_OFFSET UNITYSDK_OFFSET(0x1E1DBED0)
#define SYSTEM_GLOBALIZATION_CULTUREDATA_ERANAMES_OFFSET UNITYSDK_OFFSET(0x1E1DBEE0)
#define SYSTEM_GLOBALIZATION_CULTUREDATA_ABBREVERANAMES_OFFSET UNITYSDK_OFFSET(0x1E1DBF00)
#define SYSTEM_GLOBALIZATION_CULTUREDATA_ABBREVIATEDENGLISHERANAMES_OFFSET UNITYSDK_OFFSET(0x1E1DBF20)
#define SYSTEM_GLOBALIZATION_CULTUREDATA_SHORTDATES_OFFSET UNITYSDK_OFFSET(0x1E1DBF40)
#define SYSTEM_GLOBALIZATION_CULTUREDATA_LONGDATES_OFFSET UNITYSDK_OFFSET(0x1E1DBF60)
#define SYSTEM_GLOBALIZATION_CULTUREDATA_YEARMONTHS_OFFSET UNITYSDK_OFFSET(0x1E1DBF80)
#define SYSTEM_GLOBALIZATION_CULTUREDATA_DAYNAMES_OFFSET UNITYSDK_OFFSET(0x1E1DBFA0)
#define SYSTEM_GLOBALIZATION_CULTUREDATA_ABBREVIATEDDAYNAMES_OFFSET UNITYSDK_OFFSET(0x1E1DBFC0)
#define SYSTEM_GLOBALIZATION_CULTUREDATA_MONTHNAMES_OFFSET UNITYSDK_OFFSET(0x1E1DBFE0)
#define SYSTEM_GLOBALIZATION_CULTUREDATA_GENITIVEMONTHNAMES_OFFSET UNITYSDK_OFFSET(0x1E1DC000)
#define SYSTEM_GLOBALIZATION_CULTUREDATA_ABBREVIATEDMONTHNAMES_OFFSET UNITYSDK_OFFSET(0x1E1DC020)
#define SYSTEM_GLOBALIZATION_CULTUREDATA_ABBREVIATEDGENITIVEMONTHNAMES_OFFSET UNITYSDK_OFFSET(0x1E1DC040)
#define SYSTEM_GLOBALIZATION_CULTUREDATA_LEAPYEARMONTHNAMES_OFFSET UNITYSDK_OFFSET(0x1E1DC060)
#define SYSTEM_GLOBALIZATION_CULTUREDATA_MONTHDAY_OFFSET UNITYSDK_OFFSET(0x1E1DC080)
#define SYSTEM_GLOBALIZATION_CULTUREDATA_DATESEPARATOR_OFFSET UNITYSDK_OFFSET(0x1E1DC0A0)
#define SYSTEM_GLOBALIZATION_CULTUREDATA_GETDATESEPARATOR_OFFSET UNITYSDK_OFFSET(0x1E1DC0F0)
#define SYSTEM_GLOBALIZATION_CULTUREDATA_GETSEPARATOR_OFFSET UNITYSDK_OFFSET(0x1E1DC100)
#define SYSTEM_GLOBALIZATION_CULTUREDATA_INDEXOFTIMEPART_OFFSET UNITYSDK_OFFSET(0x1E1DC1C0)
#define SYSTEM_GLOBALIZATION_CULTUREDATA_UNESCAPENLSSTRING_OFFSET UNITYSDK_OFFSET(0x1E1DC300)
#define SYSTEM_GLOBALIZATION_CULTUREDATA_REESCAPEWIN32STRINGS_OFFSET UNITYSDK_OFFSET(0x1E1D6CB0)
#define SYSTEM_GLOBALIZATION_CULTUREDATA_REESCAPEWIN32STRING_OFFSET UNITYSDK_OFFSET(0x1E1D6CC0)
#define SYSTEM_GLOBALIZATION_CULTUREDATA_GETNFIVALUES_OFFSET UNITYSDK_OFFSET(0x1E1DC750)
#define SYSTEM_GLOBALIZATION_CULTUREDATA_FILL_NUMBER_DATA_OFFSET UNITYSDK_OFFSET(0x1E1DC7B0)

namespace System::Globalization {
namespace offsets {
struct CultureData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 783u;
    static constexpr ::std::size_t kSize = 0x88u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_sAM1159 = 0x10u;
    static constexpr ::std::size_t kField_sPM2359 = 0x18u;
    static constexpr ::std::size_t kField_sTimeSeparator = 0x20u;
    static constexpr ::std::size_t kField_saLongTimes = 0x28u;
    static constexpr ::std::size_t kField_saShortTimes = 0x30u;
    static constexpr ::std::size_t kField_iFirstDayOfWeek = 0x38u;
    static constexpr ::std::size_t kField_iFirstWeekOfYear = 0x3Cu;
    static constexpr ::std::size_t kField_waCalendars = 0x40u;
    static constexpr ::std::size_t kField_calendars = 0x48u;
    static constexpr ::std::size_t kField_sISO639Language = 0x50u;
    static constexpr ::std::size_t kField_sRealName = 0x58u;
    static constexpr ::std::size_t kField_bUseOverrides = 0x60u;
    static constexpr ::std::size_t kField_calendarId = 0x64u;
    static constexpr ::std::size_t kField_numberIndex = 0x68u;
    static constexpr ::std::size_t kField_iDefaultAnsiCodePage = 0x6Cu;
    static constexpr ::std::size_t kField_iDefaultOemCodePage = 0x70u;
    static constexpr ::std::size_t kField_iDefaultMacCodePage = 0x74u;
    static constexpr ::std::size_t kField_iDefaultEbcdicCodePage = 0x78u;
    static constexpr ::std::size_t kField_isRightToLeft = 0x7Cu;
    static constexpr ::std::size_t kField_sListSeparator = 0x80u;
    static constexpr ::std::uint32_t kStatic_s_Invariant = 0xEEF0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E1DB700u;
    static constexpr ::std::uintptr_t kRva_get_Invariant = 0x1E1DB710u;
    static constexpr ::std::uintptr_t kRva_GetCultureData = 0x1E1DB950u;
    static constexpr ::std::uintptr_t kRva_GetCultureData_2 = 0x1E1DB9F0u;
    static constexpr ::std::uintptr_t kRva_GetCultureData_3 = 0x1E1DBCA0u;
    static constexpr ::std::uintptr_t kRva_fill_culture_data = 0x1E1DBBC0u;
    static constexpr ::std::uintptr_t kRva_GetCalendar = 0x1E1D7850u;
    static constexpr ::std::uintptr_t kRva_get_LongTimes = 0x1E1DBCB0u;
    static constexpr ::std::uintptr_t kRva_get_ShortTimes = 0x1E1DBCC0u;
    static constexpr ::std::uintptr_t kRva_get_SISO639LANGNAME = 0x1E1DBCD0u;
    static constexpr ::std::uintptr_t kRva_get_IFIRSTDAYOFWEEK = 0x1E1DBCE0u;
    static constexpr ::std::uintptr_t kRva_get_IFIRSTWEEKOFYEAR = 0x1E1DBCF0u;
    static constexpr ::std::uintptr_t kRva_get_SAM1159 = 0x1E1DBD00u;
    static constexpr ::std::uintptr_t kRva_get_SPM2359 = 0x1E1DBD10u;
    static constexpr ::std::uintptr_t kRva_get_TimeSeparator = 0x1E1DBD20u;
    static constexpr ::std::uintptr_t kRva_get_CalendarIds = 0x1E1DBD30u;
    static constexpr ::std::uintptr_t kRva_get_IsInvariantCulture = 0x1E1DBE70u;
    static constexpr ::std::uintptr_t kRva_get_CultureName = 0x1E1DBE90u;
    static constexpr ::std::uintptr_t kRva_get_SCOMPAREINFO = 0x1E1DBEA0u;
    static constexpr ::std::uintptr_t kRva_get_STEXTINFO = 0x1E1DBEB0u;
    static constexpr ::std::uintptr_t kRva_get_ILANGUAGE = 0x1E1DBEC0u;
    static constexpr ::std::uintptr_t kRva_get_UseUserOverride = 0x1E1DBED0u;
    static constexpr ::std::uintptr_t kRva_EraNames = 0x1E1DBEE0u;
    static constexpr ::std::uintptr_t kRva_AbbrevEraNames = 0x1E1DBF00u;
    static constexpr ::std::uintptr_t kRva_AbbreviatedEnglishEraNames = 0x1E1DBF20u;
    static constexpr ::std::uintptr_t kRva_ShortDates = 0x1E1DBF40u;
    static constexpr ::std::uintptr_t kRva_LongDates = 0x1E1DBF60u;
    static constexpr ::std::uintptr_t kRva_YearMonths = 0x1E1DBF80u;
    static constexpr ::std::uintptr_t kRva_DayNames = 0x1E1DBFA0u;
    static constexpr ::std::uintptr_t kRva_AbbreviatedDayNames = 0x1E1DBFC0u;
    static constexpr ::std::uintptr_t kRva_MonthNames = 0x1E1DBFE0u;
    static constexpr ::std::uintptr_t kRva_GenitiveMonthNames = 0x1E1DC000u;
    static constexpr ::std::uintptr_t kRva_AbbreviatedMonthNames = 0x1E1DC020u;
    static constexpr ::std::uintptr_t kRva_AbbreviatedGenitiveMonthNames = 0x1E1DC040u;
    static constexpr ::std::uintptr_t kRva_LeapYearMonthNames = 0x1E1DC060u;
    static constexpr ::std::uintptr_t kRva_MonthDay = 0x1E1DC080u;
    static constexpr ::std::uintptr_t kRva_DateSeparator = 0x1E1DC0A0u;
    static constexpr ::std::uintptr_t kRva_GetDateSeparator = 0x1E1DC0F0u;
    static constexpr ::std::uintptr_t kRva_GetSeparator = 0x1E1DC100u;
    static constexpr ::std::uintptr_t kRva_IndexOfTimePart = 0x1E1DC1C0u;
    static constexpr ::std::uintptr_t kRva_UnescapeNlsString = 0x1E1DC300u;
    static constexpr ::std::uintptr_t kRva_ReescapeWin32Strings = 0x1E1D6CB0u;
    static constexpr ::std::uintptr_t kRva_ReescapeWin32String = 0x1E1D6CC0u;
    static constexpr ::std::uintptr_t kRva_GetNFIValues = 0x1E1DC750u;
    static constexpr ::std::uintptr_t kRva_fill_number_data = 0x1E1DC7B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CultureData_TypeDefinitionIndex = 783u;
#pragma pack(push, 1)
class CultureData : public ::Il2CppObject {
public:
    ::System::String* sAM1159; // 0x10
    ::System::String* sPM2359; // 0x18
    ::System::String* sTimeSeparator; // 0x20
    ::Il2CppArray<::System::String*>* saLongTimes; // 0x28
    ::Il2CppArray<::System::String*>* saShortTimes; // 0x30
    ::System::Int32 iFirstDayOfWeek; // 0x38
    ::System::Int32 iFirstWeekOfYear; // 0x3C
    ::Il2CppArray<::System::Int32>* waCalendars; // 0x40
    ::Il2CppArray<::System::Globalization::CalendarData*>* calendars; // 0x48
    ::System::String* sISO639Language; // 0x50
    ::System::String* sRealName; // 0x58
    ::System::Boolean bUseOverrides; // 0x60
    ::std::uint8_t _pad_0x61[0x3];
    ::System::Int32 calendarId; // 0x64
    ::System::Int32 numberIndex; // 0x68
    ::System::Int32 iDefaultAnsiCodePage; // 0x6C
    ::System::Int32 iDefaultOemCodePage; // 0x70
    ::System::Int32 iDefaultMacCodePage; // 0x74
    ::System::Int32 iDefaultEbcdicCodePage; // 0x78
    ::System::Boolean isRightToLeft; // 0x7C
    ::std::uint8_t _pad_0x7D[0x3];
    ::System::String* sListSeparator; // 0x80
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Globalization::CultureData** StaticGet_s_Invariant() noexcept {
        return reinterpret_cast<::System::Globalization::CultureData**>(::Il2CppClass::GetStaticFieldFromIndex(CultureData_TypeDefinitionIndex, 0xEEF0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E1DB700u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_CULTUREDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_CULTUREDATA_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Invariant = ::System::Globalization::CultureData* (*)(const ::MethodInfo*);
    struct Hook_get_Invariant { static constexpr ::std::uintptr_t rva = 0x1E1DB710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Invariant"; using Fn = Fn_get_Invariant; };
    static ::System::Globalization::CultureData* get_Invariant(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_CULTUREDATA_GET_INVARIANT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Globalization::CultureData* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_CULTUREDATA_GET_INVARIANT_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetCultureData = ::System::Globalization::CultureData* (*)(::System::String*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GetCultureData { static constexpr ::std::uintptr_t rva = 0x1E1DB950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCultureData"; using Fn = Fn_GetCultureData; };
    static ::System::Globalization::CultureData* GetCultureData(::System::String* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_CULTUREDATA_GETCULTUREDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Globalization::CultureData* (*)(::System::String*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_CULTUREDATA_GETCULTUREDATA_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetCultureData_2 = ::System::Globalization::CultureData* (*)(::System::String*, ::System::Boolean, ::System::Int32, ::System::Int32, ::System::Int32, ::System::String*, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Boolean, ::System::String*, const ::MethodInfo*);
    struct Hook_GetCultureData_2 { static constexpr ::std::uintptr_t rva = 0x1E1DB9F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCultureData"; using Fn = Fn_GetCultureData_2; };
    static ::System::Globalization::CultureData* GetCultureData_2(::System::String* a1, ::System::Boolean a2, ::System::Int32 a3, ::System::Int32 a4, ::System::Int32 a5, ::System::String* a6, ::System::Int32 a7, ::System::Int32 a8, ::System::Int32 a9, ::System::Int32 a10, ::System::Boolean a11, ::System::String* a12, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_CULTUREDATA_GETCULTUREDATA_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Globalization::CultureData* (*)(::System::String*, ::System::Boolean, ::System::Int32, ::System::Int32, ::System::Int32, ::System::String*, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Boolean, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_CULTUREDATA_GETCULTUREDATA_OFFSET_2);
        return sdk_fn(a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, sdk_method_info);
    }
    using Fn_GetCultureData_3 = ::System::Globalization::CultureData* (*)(::System::Int32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GetCultureData_3 { static constexpr ::std::uintptr_t rva = 0x1E1DBCA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCultureData"; using Fn = Fn_GetCultureData_3; };
    static ::System::Globalization::CultureData* GetCultureData_3(::System::Int32 a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_CULTUREDATA_GETCULTUREDATA_OFFSET_3 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Globalization::CultureData* (*)(::System::Int32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_CULTUREDATA_GETCULTUREDATA_OFFSET_3);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_fill_culture_data = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_fill_culture_data { static constexpr ::std::uintptr_t rva = 0x1E1DBBC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "fill_culture_data"; using Fn = Fn_fill_culture_data; };
    ::System::Void fill_culture_data(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_CULTUREDATA_FILL_CULTURE_DATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_CULTUREDATA_FILL_CULTURE_DATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetCalendar = ::System::Globalization::CalendarData* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetCalendar { static constexpr ::std::uintptr_t rva = 0x1E1D7850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCalendar"; using Fn = Fn_GetCalendar; };
    ::System::Globalization::CalendarData* GetCalendar(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_CULTUREDATA_GETCALENDAR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Globalization::CalendarData* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_CULTUREDATA_GETCALENDAR_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_LongTimes = ::Il2CppArray<::System::String*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_LongTimes { static constexpr ::std::uintptr_t rva = 0x1E1DBCB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LongTimes"; using Fn = Fn_get_LongTimes; };
    ::Il2CppArray<::System::String*>* get_LongTimes(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_CULTUREDATA_GET_LONGTIMES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::String*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_CULTUREDATA_GET_LONGTIMES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ShortTimes = ::Il2CppArray<::System::String*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ShortTimes { static constexpr ::std::uintptr_t rva = 0x1E1DBCC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ShortTimes"; using Fn = Fn_get_ShortTimes; };
    ::Il2CppArray<::System::String*>* get_ShortTimes(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_CULTUREDATA_GET_SHORTTIMES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::String*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_CULTUREDATA_GET_SHORTTIMES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SISO639LANGNAME = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SISO639LANGNAME { static constexpr ::std::uintptr_t rva = 0x1E1DBCD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SISO639LANGNAME"; using Fn = Fn_get_SISO639LANGNAME; };
    ::System::String* get_SISO639LANGNAME(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_CULTUREDATA_GET_SISO639LANGNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_CULTUREDATA_GET_SISO639LANGNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IFIRSTDAYOFWEEK = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_IFIRSTDAYOFWEEK { static constexpr ::std::uintptr_t rva = 0x1E1DBCE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IFIRSTDAYOFWEEK"; using Fn = Fn_get_IFIRSTDAYOFWEEK; };
    ::System::Int32 get_IFIRSTDAYOFWEEK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_CULTUREDATA_GET_IFIRSTDAYOFWEEK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_CULTUREDATA_GET_IFIRSTDAYOFWEEK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IFIRSTWEEKOFYEAR = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_IFIRSTWEEKOFYEAR { static constexpr ::std::uintptr_t rva = 0x1E1DBCF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IFIRSTWEEKOFYEAR"; using Fn = Fn_get_IFIRSTWEEKOFYEAR; };
    ::System::Int32 get_IFIRSTWEEKOFYEAR(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_CULTUREDATA_GET_IFIRSTWEEKOFYEAR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_CULTUREDATA_GET_IFIRSTWEEKOFYEAR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SAM1159 = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SAM1159 { static constexpr ::std::uintptr_t rva = 0x1E1DBD00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SAM1159"; using Fn = Fn_get_SAM1159; };
    ::System::String* get_SAM1159(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_CULTUREDATA_GET_SAM1159_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_CULTUREDATA_GET_SAM1159_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SPM2359 = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SPM2359 { static constexpr ::std::uintptr_t rva = 0x1E1DBD10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SPM2359"; using Fn = Fn_get_SPM2359; };
    ::System::String* get_SPM2359(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_CULTUREDATA_GET_SPM2359_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_CULTUREDATA_GET_SPM2359_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TimeSeparator = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TimeSeparator { static constexpr ::std::uintptr_t rva = 0x1E1DBD20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TimeSeparator"; using Fn = Fn_get_TimeSeparator; };
    ::System::String* get_TimeSeparator(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_CULTUREDATA_GET_TIMESEPARATOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_CULTUREDATA_GET_TIMESEPARATOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CalendarIds = ::Il2CppArray<::System::Int32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CalendarIds { static constexpr ::std::uintptr_t rva = 0x1E1DBD30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CalendarIds"; using Fn = Fn_get_CalendarIds; };
    ::Il2CppArray<::System::Int32>* get_CalendarIds(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_CULTUREDATA_GET_CALENDARIDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Int32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_CULTUREDATA_GET_CALENDARIDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsInvariantCulture = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsInvariantCulture { static constexpr ::std::uintptr_t rva = 0x1E1DBE70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsInvariantCulture"; using Fn = Fn_get_IsInvariantCulture; };
    ::System::Boolean get_IsInvariantCulture(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_CULTUREDATA_GET_ISINVARIANTCULTURE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_CULTUREDATA_GET_ISINVARIANTCULTURE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CultureName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CultureName { static constexpr ::std::uintptr_t rva = 0x1E1DBE90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CultureName"; using Fn = Fn_get_CultureName; };
    ::System::String* get_CultureName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_CULTUREDATA_GET_CULTURENAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_CULTUREDATA_GET_CULTURENAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SCOMPAREINFO = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SCOMPAREINFO { static constexpr ::std::uintptr_t rva = 0x1E1DBEA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SCOMPAREINFO"; using Fn = Fn_get_SCOMPAREINFO; };
    ::System::String* get_SCOMPAREINFO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_CULTUREDATA_GET_SCOMPAREINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_CULTUREDATA_GET_SCOMPAREINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_STEXTINFO = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_STEXTINFO { static constexpr ::std::uintptr_t rva = 0x1E1DBEB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_STEXTINFO"; using Fn = Fn_get_STEXTINFO; };
    ::System::String* get_STEXTINFO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_CULTUREDATA_GET_STEXTINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_CULTUREDATA_GET_STEXTINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ILANGUAGE = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ILANGUAGE { static constexpr ::std::uintptr_t rva = 0x1E1DBEC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ILANGUAGE"; using Fn = Fn_get_ILANGUAGE; };
    ::System::Int32 get_ILANGUAGE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_CULTUREDATA_GET_ILANGUAGE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_CULTUREDATA_GET_ILANGUAGE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_UseUserOverride = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_UseUserOverride { static constexpr ::std::uintptr_t rva = 0x1E1DBED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UseUserOverride"; using Fn = Fn_get_UseUserOverride; };
    ::System::Boolean get_UseUserOverride(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_CULTUREDATA_GET_USEUSEROVERRIDE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_CULTUREDATA_GET_USEUSEROVERRIDE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_EraNames = ::Il2CppArray<::System::String*>* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_EraNames { static constexpr ::std::uintptr_t rva = 0x1E1DBEE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EraNames"; using Fn = Fn_EraNames; };
    ::Il2CppArray<::System::String*>* EraNames(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_CULTUREDATA_ERANAMES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::String*>* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_CULTUREDATA_ERANAMES_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AbbrevEraNames = ::Il2CppArray<::System::String*>* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_AbbrevEraNames { static constexpr ::std::uintptr_t rva = 0x1E1DBF00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AbbrevEraNames"; using Fn = Fn_AbbrevEraNames; };
    ::Il2CppArray<::System::String*>* AbbrevEraNames(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_CULTUREDATA_ABBREVERANAMES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::String*>* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_CULTUREDATA_ABBREVERANAMES_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AbbreviatedEnglishEraNames = ::Il2CppArray<::System::String*>* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_AbbreviatedEnglishEraNames { static constexpr ::std::uintptr_t rva = 0x1E1DBF20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AbbreviatedEnglishEraNames"; using Fn = Fn_AbbreviatedEnglishEraNames; };
    ::Il2CppArray<::System::String*>* AbbreviatedEnglishEraNames(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_CULTUREDATA_ABBREVIATEDENGLISHERANAMES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::String*>* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_CULTUREDATA_ABBREVIATEDENGLISHERANAMES_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ShortDates = ::Il2CppArray<::System::String*>* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_ShortDates { static constexpr ::std::uintptr_t rva = 0x1E1DBF40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShortDates"; using Fn = Fn_ShortDates; };
    ::Il2CppArray<::System::String*>* ShortDates(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_CULTUREDATA_SHORTDATES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::String*>* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_CULTUREDATA_SHORTDATES_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LongDates = ::Il2CppArray<::System::String*>* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_LongDates { static constexpr ::std::uintptr_t rva = 0x1E1DBF60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LongDates"; using Fn = Fn_LongDates; };
    ::Il2CppArray<::System::String*>* LongDates(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_CULTUREDATA_LONGDATES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::String*>* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_CULTUREDATA_LONGDATES_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_YearMonths = ::Il2CppArray<::System::String*>* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_YearMonths { static constexpr ::std::uintptr_t rva = 0x1E1DBF80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "YearMonths"; using Fn = Fn_YearMonths; };
    ::Il2CppArray<::System::String*>* YearMonths(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_CULTUREDATA_YEARMONTHS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::String*>* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_CULTUREDATA_YEARMONTHS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DayNames = ::Il2CppArray<::System::String*>* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_DayNames { static constexpr ::std::uintptr_t rva = 0x1E1DBFA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DayNames"; using Fn = Fn_DayNames; };
    ::Il2CppArray<::System::String*>* DayNames(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_CULTUREDATA_DAYNAMES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::String*>* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_CULTUREDATA_DAYNAMES_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AbbreviatedDayNames = ::Il2CppArray<::System::String*>* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_AbbreviatedDayNames { static constexpr ::std::uintptr_t rva = 0x1E1DBFC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AbbreviatedDayNames"; using Fn = Fn_AbbreviatedDayNames; };
    ::Il2CppArray<::System::String*>* AbbreviatedDayNames(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_CULTUREDATA_ABBREVIATEDDAYNAMES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::String*>* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_CULTUREDATA_ABBREVIATEDDAYNAMES_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MonthNames = ::Il2CppArray<::System::String*>* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_MonthNames { static constexpr ::std::uintptr_t rva = 0x1E1DBFE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MonthNames"; using Fn = Fn_MonthNames; };
    ::Il2CppArray<::System::String*>* MonthNames(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_CULTUREDATA_MONTHNAMES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::String*>* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_CULTUREDATA_MONTHNAMES_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GenitiveMonthNames = ::Il2CppArray<::System::String*>* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GenitiveMonthNames { static constexpr ::std::uintptr_t rva = 0x1E1DC000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GenitiveMonthNames"; using Fn = Fn_GenitiveMonthNames; };
    ::Il2CppArray<::System::String*>* GenitiveMonthNames(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_CULTUREDATA_GENITIVEMONTHNAMES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::String*>* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_CULTUREDATA_GENITIVEMONTHNAMES_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AbbreviatedMonthNames = ::Il2CppArray<::System::String*>* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_AbbreviatedMonthNames { static constexpr ::std::uintptr_t rva = 0x1E1DC020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AbbreviatedMonthNames"; using Fn = Fn_AbbreviatedMonthNames; };
    ::Il2CppArray<::System::String*>* AbbreviatedMonthNames(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_CULTUREDATA_ABBREVIATEDMONTHNAMES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::String*>* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_CULTUREDATA_ABBREVIATEDMONTHNAMES_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AbbreviatedGenitiveMonthNames = ::Il2CppArray<::System::String*>* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_AbbreviatedGenitiveMonthNames { static constexpr ::std::uintptr_t rva = 0x1E1DC040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AbbreviatedGenitiveMonthNames"; using Fn = Fn_AbbreviatedGenitiveMonthNames; };
    ::Il2CppArray<::System::String*>* AbbreviatedGenitiveMonthNames(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_CULTUREDATA_ABBREVIATEDGENITIVEMONTHNAMES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::String*>* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_CULTUREDATA_ABBREVIATEDGENITIVEMONTHNAMES_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LeapYearMonthNames = ::Il2CppArray<::System::String*>* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_LeapYearMonthNames { static constexpr ::std::uintptr_t rva = 0x1E1DC060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LeapYearMonthNames"; using Fn = Fn_LeapYearMonthNames; };
    ::Il2CppArray<::System::String*>* LeapYearMonthNames(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_CULTUREDATA_LEAPYEARMONTHNAMES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::String*>* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_CULTUREDATA_LEAPYEARMONTHNAMES_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MonthDay = ::System::String* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_MonthDay { static constexpr ::std::uintptr_t rva = 0x1E1DC080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MonthDay"; using Fn = Fn_MonthDay; };
    ::System::String* MonthDay(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_CULTUREDATA_MONTHDAY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_CULTUREDATA_MONTHDAY_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DateSeparator = ::System::String* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_DateSeparator { static constexpr ::std::uintptr_t rva = 0x1E1DC0A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DateSeparator"; using Fn = Fn_DateSeparator; };
    ::System::String* DateSeparator(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_CULTUREDATA_DATESEPARATOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_CULTUREDATA_DATESEPARATOR_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetDateSeparator = ::System::String* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_GetDateSeparator { static constexpr ::std::uintptr_t rva = 0x1E1DC0F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetDateSeparator"; using Fn = Fn_GetDateSeparator; };
    static ::System::String* GetDateSeparator(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_CULTUREDATA_GETDATESEPARATOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_CULTUREDATA_GETDATESEPARATOR_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetSeparator = ::System::String* (*)(::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_GetSeparator { static constexpr ::std::uintptr_t rva = 0x1E1DC100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSeparator"; using Fn = Fn_GetSeparator; };
    static ::System::String* GetSeparator(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_CULTUREDATA_GETSEPARATOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_CULTUREDATA_GETSEPARATOR_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_IndexOfTimePart = ::System::Int32 (*)(::System::String*, ::System::Int32, ::System::String*, const ::MethodInfo*);
    struct Hook_IndexOfTimePart { static constexpr ::std::uintptr_t rva = 0x1E1DC1C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IndexOfTimePart"; using Fn = Fn_IndexOfTimePart; };
    static ::System::Int32 IndexOfTimePart(::System::String* a1, ::System::Int32 a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_CULTUREDATA_INDEXOFTIMEPART_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::String*, ::System::Int32, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_CULTUREDATA_INDEXOFTIMEPART_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_UnescapeNlsString = ::System::String* (*)(::System::String*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_UnescapeNlsString { static constexpr ::std::uintptr_t rva = 0x1E1DC300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UnescapeNlsString"; using Fn = Fn_UnescapeNlsString; };
    static ::System::String* UnescapeNlsString(::System::String* a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_CULTUREDATA_UNESCAPENLSSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_CULTUREDATA_UNESCAPENLSSTRING_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_ReescapeWin32Strings = ::Il2CppArray<::System::String*>* (*)(::Il2CppArray<::System::String*>*, const ::MethodInfo*);
    struct Hook_ReescapeWin32Strings { static constexpr ::std::uintptr_t rva = 0x1E1D6CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReescapeWin32Strings"; using Fn = Fn_ReescapeWin32Strings; };
    static ::Il2CppArray<::System::String*>* ReescapeWin32Strings(::Il2CppArray<::System::String*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_CULTUREDATA_REESCAPEWIN32STRINGS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::String*>* (*)(::Il2CppArray<::System::String*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_CULTUREDATA_REESCAPEWIN32STRINGS_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ReescapeWin32String = ::System::String* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_ReescapeWin32String { static constexpr ::std::uintptr_t rva = 0x1E1D6CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReescapeWin32String"; using Fn = Fn_ReescapeWin32String; };
    static ::System::String* ReescapeWin32String(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_CULTUREDATA_REESCAPEWIN32STRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_CULTUREDATA_REESCAPEWIN32STRING_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetNFIValues = ::System::Void (*)(void*, ::System::Globalization::NumberFormatInfo*, const ::MethodInfo*);
    struct Hook_GetNFIValues { static constexpr ::std::uintptr_t rva = 0x1E1DC750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetNFIValues"; using Fn = Fn_GetNFIValues; };
    ::System::Void GetNFIValues(::System::Globalization::NumberFormatInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_CULTUREDATA_GETNFIVALUES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Globalization::NumberFormatInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_CULTUREDATA_GETNFIVALUES_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_fill_number_data = ::System::Void (*)(::System::Globalization::NumberFormatInfo*, ::System::Int32, const ::MethodInfo*);
    struct Hook_fill_number_data { static constexpr ::std::uintptr_t rva = 0x1E1DC7B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "fill_number_data"; using Fn = Fn_fill_number_data; };
    static ::System::Void fill_number_data(::System::Globalization::NumberFormatInfo* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_CULTUREDATA_FILL_NUMBER_DATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Globalization::NumberFormatInfo*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_CULTUREDATA_FILL_NUMBER_DATA_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CultureData) == 0x88, "CultureData size mismatch");
static_assert(offsetof(CultureData, sAM1159) == 0x10, "CultureData.sAM1159 offset mismatch");
static_assert(offsetof(CultureData, sPM2359) == 0x18, "CultureData.sPM2359 offset mismatch");
static_assert(offsetof(CultureData, sTimeSeparator) == 0x20, "CultureData.sTimeSeparator offset mismatch");
static_assert(offsetof(CultureData, saLongTimes) == 0x28, "CultureData.saLongTimes offset mismatch");
static_assert(offsetof(CultureData, saShortTimes) == 0x30, "CultureData.saShortTimes offset mismatch");
static_assert(offsetof(CultureData, iFirstDayOfWeek) == 0x38, "CultureData.iFirstDayOfWeek offset mismatch");
static_assert(offsetof(CultureData, iFirstWeekOfYear) == 0x3C, "CultureData.iFirstWeekOfYear offset mismatch");
static_assert(offsetof(CultureData, waCalendars) == 0x40, "CultureData.waCalendars offset mismatch");
static_assert(offsetof(CultureData, calendars) == 0x48, "CultureData.calendars offset mismatch");
static_assert(offsetof(CultureData, sISO639Language) == 0x50, "CultureData.sISO639Language offset mismatch");
static_assert(offsetof(CultureData, sRealName) == 0x58, "CultureData.sRealName offset mismatch");
static_assert(offsetof(CultureData, bUseOverrides) == 0x60, "CultureData.bUseOverrides offset mismatch");
static_assert(offsetof(CultureData, calendarId) == 0x64, "CultureData.calendarId offset mismatch");
static_assert(offsetof(CultureData, numberIndex) == 0x68, "CultureData.numberIndex offset mismatch");
static_assert(offsetof(CultureData, iDefaultAnsiCodePage) == 0x6C, "CultureData.iDefaultAnsiCodePage offset mismatch");
static_assert(offsetof(CultureData, iDefaultOemCodePage) == 0x70, "CultureData.iDefaultOemCodePage offset mismatch");
static_assert(offsetof(CultureData, iDefaultMacCodePage) == 0x74, "CultureData.iDefaultMacCodePage offset mismatch");
static_assert(offsetof(CultureData, iDefaultEbcdicCodePage) == 0x78, "CultureData.iDefaultEbcdicCodePage offset mismatch");
static_assert(offsetof(CultureData, isRightToLeft) == 0x7C, "CultureData.isRightToLeft offset mismatch");
static_assert(offsetof(CultureData, sListSeparator) == 0x80, "CultureData.sListSeparator offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Globalization
