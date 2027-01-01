#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/da/DateTimeFormatFlags.h"
#include "unitysdk/types/mscorlib_137265/st/StreamingContext.h"

#define SYSTEM_GLOBALIZATION_DATETIMEFORMATINFO_CTOR_OFFSET UNITYSDK_OFFSET(0x1E1E34A0)
#define SYSTEM_GLOBALIZATION_DATETIMEFORMATINFO_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x1E1DECD0)
#define SYSTEM_GLOBALIZATION_DATETIMEFORMATINFO_CCTOR_OFFSET UNITYSDK_OFFSET(0x1E1ED250)
#define SYSTEM_GLOBALIZATION_DATETIMEFORMATINFO_INITPREFEREXISTINGTOKENS_OFFSET UNITYSDK_OFFSET(0x1E1E30A0)
#define SYSTEM_GLOBALIZATION_DATETIMEFORMATINFO_GET_CULTURENAME_OFFSET UNITYSDK_OFFSET(0x1E1E30B0)
#define SYSTEM_GLOBALIZATION_DATETIMEFORMATINFO_GET_CULTURE_OFFSET UNITYSDK_OFFSET(0x1E1E30E0)
#define SYSTEM_GLOBALIZATION_DATETIMEFORMATINFO_GET_LANGUAGENAME_OFFSET UNITYSDK_OFFSET(0x1E1E3130)
#define SYSTEM_GLOBALIZATION_DATETIMEFORMATINFO_INTERNALGETABBREVIATEDDAYOFWEEKNAMES_OFFSET UNITYSDK_OFFSET(0x1E1E3160)
#define SYSTEM_GLOBALIZATION_DATETIMEFORMATINFO_INTERNALGETDAYOFWEEKNAMES_OFFSET UNITYSDK_OFFSET(0x1E1E3230)
#define SYSTEM_GLOBALIZATION_DATETIMEFORMATINFO_INTERNALGETABBREVIATEDMONTHNAMES_OFFSET UNITYSDK_OFFSET(0x1E1E3300)
#define SYSTEM_GLOBALIZATION_DATETIMEFORMATINFO_INTERNALGETMONTHNAMES_OFFSET UNITYSDK_OFFSET(0x1E1E33D0)
#define SYSTEM_GLOBALIZATION_DATETIMEFORMATINFO_INITIALIZEOVERRIDABLEPROPERTIES_OFFSET UNITYSDK_OFFSET(0x1E1E3910)
#define SYSTEM_GLOBALIZATION_DATETIMEFORMATINFO_ONDESERIALIZED_OFFSET UNITYSDK_OFFSET(0x1E1E3B30)
#define SYSTEM_GLOBALIZATION_DATETIMEFORMATINFO_ONSERIALIZING_OFFSET UNITYSDK_OFFSET(0x1E1E4550)
#define SYSTEM_GLOBALIZATION_DATETIMEFORMATINFO_GET_INVARIANTINFO_OFFSET UNITYSDK_OFFSET(0x1E1E4E10)
#define SYSTEM_GLOBALIZATION_DATETIMEFORMATINFO_GET_CURRENTINFO_OFFSET UNITYSDK_OFFSET(0x1E1E4F80)
#define SYSTEM_GLOBALIZATION_DATETIMEFORMATINFO_GETINSTANCE_OFFSET UNITYSDK_OFFSET(0x1E1E50E0)
#define SYSTEM_GLOBALIZATION_DATETIMEFORMATINFO_GETFORMAT_OFFSET UNITYSDK_OFFSET(0x1E1E52F0)
#define SYSTEM_GLOBALIZATION_DATETIMEFORMATINFO_CLONE_OFFSET UNITYSDK_OFFSET(0x1E1DDE30)
#define SYSTEM_GLOBALIZATION_DATETIMEFORMATINFO_GET_AMDESIGNATOR_OFFSET UNITYSDK_OFFSET(0x1E1E5340)
#define SYSTEM_GLOBALIZATION_DATETIMEFORMATINFO_GET_CALENDAR_OFFSET UNITYSDK_OFFSET(0x1E1E5350)
#define SYSTEM_GLOBALIZATION_DATETIMEFORMATINFO_SET_CALENDAR_OFFSET UNITYSDK_OFFSET(0x1E1E3640)
#define SYSTEM_GLOBALIZATION_DATETIMEFORMATINFO_GET_OPTIONALCALENDARS_OFFSET UNITYSDK_OFFSET(0x1E1E5360)
#define SYSTEM_GLOBALIZATION_DATETIMEFORMATINFO_GET_ERANAMES_OFFSET UNITYSDK_OFFSET(0x1E1E53C0)
#define SYSTEM_GLOBALIZATION_DATETIMEFORMATINFO_GETERANAME_OFFSET UNITYSDK_OFFSET(0x1E1E5490)
#define SYSTEM_GLOBALIZATION_DATETIMEFORMATINFO_GET_ABBREVIATEDERANAMES_OFFSET UNITYSDK_OFFSET(0x1E1E55D0)
#define SYSTEM_GLOBALIZATION_DATETIMEFORMATINFO_GETABBREVIATEDERANAME_OFFSET UNITYSDK_OFFSET(0x1E1E56A0)
#define SYSTEM_GLOBALIZATION_DATETIMEFORMATINFO_GET_ABBREVIATEDENGLISHERANAMES_OFFSET UNITYSDK_OFFSET(0x1E1E5810)
#define SYSTEM_GLOBALIZATION_DATETIMEFORMATINFO_GET_DATESEPARATOR_OFFSET UNITYSDK_OFFSET(0x1E1E58E0)
#define SYSTEM_GLOBALIZATION_DATETIMEFORMATINFO_GET_FULLDATETIMEPATTERN_OFFSET UNITYSDK_OFFSET(0x1E1E58F0)
#define SYSTEM_GLOBALIZATION_DATETIMEFORMATINFO_GET_LONGDATEPATTERN_OFFSET UNITYSDK_OFFSET(0x1E1E49C0)
#define SYSTEM_GLOBALIZATION_DATETIMEFORMATINFO_SET_LONGDATEPATTERN_OFFSET UNITYSDK_OFFSET(0x1E1E4100)
#define SYSTEM_GLOBALIZATION_DATETIMEFORMATINFO_GET_LONGTIMEPATTERN_OFFSET UNITYSDK_OFFSET(0x1E1E4950)
#define SYSTEM_GLOBALIZATION_DATETIMEFORMATINFO_SET_LONGTIMEPATTERN_OFFSET UNITYSDK_OFFSET(0x1E1E4390)
#define SYSTEM_GLOBALIZATION_DATETIMEFORMATINFO_GET_MONTHDAYPATTERN_OFFSET UNITYSDK_OFFSET(0x1E1E5AD0)
#define SYSTEM_GLOBALIZATION_DATETIMEFORMATINFO_GET_PMDESIGNATOR_OFFSET UNITYSDK_OFFSET(0x1E1E5BA0)
#define SYSTEM_GLOBALIZATION_DATETIMEFORMATINFO_GET_RFC1123PATTERN_OFFSET UNITYSDK_OFFSET(0x1E1E5BB0)
#define SYSTEM_GLOBALIZATION_DATETIMEFORMATINFO_GET_SHORTDATEPATTERN_OFFSET UNITYSDK_OFFSET(0x1E1E4A80)
#define SYSTEM_GLOBALIZATION_DATETIMEFORMATINFO_SET_SHORTDATEPATTERN_OFFSET UNITYSDK_OFFSET(0x1E1E41E0)
#define SYSTEM_GLOBALIZATION_DATETIMEFORMATINFO_GET_SHORTTIMEPATTERN_OFFSET UNITYSDK_OFFSET(0x1E1E4A10)
#define SYSTEM_GLOBALIZATION_DATETIMEFORMATINFO_SET_SHORTTIMEPATTERN_OFFSET UNITYSDK_OFFSET(0x1E1E4480)
#define SYSTEM_GLOBALIZATION_DATETIMEFORMATINFO_GET_SORTABLEDATETIMEPATTERN_OFFSET UNITYSDK_OFFSET(0x1E1E5D00)
#define SYSTEM_GLOBALIZATION_DATETIMEFORMATINFO_GET_GENERALSHORTTIMEPATTERN_OFFSET UNITYSDK_OFFSET(0x1E1E5D10)
#define SYSTEM_GLOBALIZATION_DATETIMEFORMATINFO_GET_GENERALLONGTIMEPATTERN_OFFSET UNITYSDK_OFFSET(0x1E1E5DD0)
#define SYSTEM_GLOBALIZATION_DATETIMEFORMATINFO_GET_DATETIMEOFFSETPATTERN_OFFSET UNITYSDK_OFFSET(0x1E1E5E90)
#define SYSTEM_GLOBALIZATION_DATETIMEFORMATINFO_GET_TIMESEPARATOR_OFFSET UNITYSDK_OFFSET(0x1E1E61E0)
#define SYSTEM_GLOBALIZATION_DATETIMEFORMATINFO_GET_UNIVERSALSORTABLEDATETIMEPATTERN_OFFSET UNITYSDK_OFFSET(0x1E1E61F0)
#define SYSTEM_GLOBALIZATION_DATETIMEFORMATINFO_GET_YEARMONTHPATTERN_OFFSET UNITYSDK_OFFSET(0x1E1E4AD0)
#define SYSTEM_GLOBALIZATION_DATETIMEFORMATINFO_SET_YEARMONTHPATTERN_OFFSET UNITYSDK_OFFSET(0x1E1E42C0)
#define SYSTEM_GLOBALIZATION_DATETIMEFORMATINFO_GET_ABBREVIATEDDAYNAMES_OFFSET UNITYSDK_OFFSET(0x1E1E6300)
#define SYSTEM_GLOBALIZATION_DATETIMEFORMATINFO_GET_DAYNAMES_OFFSET UNITYSDK_OFFSET(0x1E1E63E0)
#define SYSTEM_GLOBALIZATION_DATETIMEFORMATINFO_GET_ABBREVIATEDMONTHNAMES_OFFSET UNITYSDK_OFFSET(0x1E1E64C0)
#define SYSTEM_GLOBALIZATION_DATETIMEFORMATINFO_GET_MONTHNAMES_OFFSET UNITYSDK_OFFSET(0x1E1E65A0)
#define SYSTEM_GLOBALIZATION_DATETIMEFORMATINFO_GET_HASSPACESINMONTHNAMES_OFFSET UNITYSDK_OFFSET(0x1E1E6680)
#define SYSTEM_GLOBALIZATION_DATETIMEFORMATINFO_GET_HASSPACESINDAYNAMES_OFFSET UNITYSDK_OFFSET(0x1E1E6DD0)
#define SYSTEM_GLOBALIZATION_DATETIMEFORMATINFO_INTERNALGETMONTHNAME_OFFSET UNITYSDK_OFFSET(0x1E1E6DF0)
#define SYSTEM_GLOBALIZATION_DATETIMEFORMATINFO_INTERNALGETGENITIVEMONTHNAMES_OFFSET UNITYSDK_OFFSET(0x1E1E6F60)
#define SYSTEM_GLOBALIZATION_DATETIMEFORMATINFO_INTERNALGETLEAPYEARMONTHNAMES_OFFSET UNITYSDK_OFFSET(0x1E1E7100)
#define SYSTEM_GLOBALIZATION_DATETIMEFORMATINFO_GETABBREVIATEDDAYNAME_OFFSET UNITYSDK_OFFSET(0x1E1E71D0)
#define SYSTEM_GLOBALIZATION_DATETIMEFORMATINFO_GETCOMBINEDPATTERNS_OFFSET UNITYSDK_OFFSET(0x1E1E7300)
#define SYSTEM_GLOBALIZATION_DATETIMEFORMATINFO_GETALLDATETIMEPATTERNS_OFFSET UNITYSDK_OFFSET(0x1E1E7430)
#define SYSTEM_GLOBALIZATION_DATETIMEFORMATINFO_GETDAYNAME_OFFSET UNITYSDK_OFFSET(0x1E1E79E0)
#define SYSTEM_GLOBALIZATION_DATETIMEFORMATINFO_GETABBREVIATEDMONTHNAME_OFFSET UNITYSDK_OFFSET(0x1E1E7B10)
#define SYSTEM_GLOBALIZATION_DATETIMEFORMATINFO_GETMONTHNAME_OFFSET UNITYSDK_OFFSET(0x1E1E7C40)
#define SYSTEM_GLOBALIZATION_DATETIMEFORMATINFO_GETMERGEDPATTERNS_OFFSET UNITYSDK_OFFSET(0x1E1E7D70)
#define SYSTEM_GLOBALIZATION_DATETIMEFORMATINFO_GET_ALLYEARMONTHPATTERNS_OFFSET UNITYSDK_OFFSET(0x1E1E4DA0)
#define SYSTEM_GLOBALIZATION_DATETIMEFORMATINFO_GET_ALLSHORTDATEPATTERNS_OFFSET UNITYSDK_OFFSET(0x1E1E4D30)
#define SYSTEM_GLOBALIZATION_DATETIMEFORMATINFO_GET_ALLSHORTTIMEPATTERNS_OFFSET UNITYSDK_OFFSET(0x1E1E4C60)
#define SYSTEM_GLOBALIZATION_DATETIMEFORMATINFO_GET_ALLLONGDATEPATTERNS_OFFSET UNITYSDK_OFFSET(0x1E1E4BF0)
#define SYSTEM_GLOBALIZATION_DATETIMEFORMATINFO_GET_ALLLONGTIMEPATTERNS_OFFSET UNITYSDK_OFFSET(0x1E1E4B20)
#define SYSTEM_GLOBALIZATION_DATETIMEFORMATINFO_GET_UNCLONEDYEARMONTHPATTERNS_OFFSET UNITYSDK_OFFSET(0x1E1E6230)
#define SYSTEM_GLOBALIZATION_DATETIMEFORMATINFO_GET_UNCLONEDSHORTDATEPATTERNS_OFFSET UNITYSDK_OFFSET(0x1E1E5BF0)
#define SYSTEM_GLOBALIZATION_DATETIMEFORMATINFO_GET_UNCLONEDLONGDATEPATTERNS_OFFSET UNITYSDK_OFFSET(0x1E1E59C0)
#define SYSTEM_GLOBALIZATION_DATETIMEFORMATINFO_GET_UNCLONEDSHORTTIMEPATTERNS_OFFSET UNITYSDK_OFFSET(0x1E1E5CC0)
#define SYSTEM_GLOBALIZATION_DATETIMEFORMATINFO_GET_UNCLONEDLONGTIMEPATTERNS_OFFSET UNITYSDK_OFFSET(0x1E1E5A90)
#define SYSTEM_GLOBALIZATION_DATETIMEFORMATINFO_GET_ISREADONLY_OFFSET UNITYSDK_OFFSET(0x1E1E8050)
#define SYSTEM_GLOBALIZATION_DATETIMEFORMATINFO_GET_MONTHGENITIVENAMES_OFFSET UNITYSDK_OFFSET(0x1E1E8060)
#define SYSTEM_GLOBALIZATION_DATETIMEFORMATINFO_GET_FULLTIMESPANPOSITIVEPATTERN_OFFSET UNITYSDK_OFFSET(0x1E1E8140)
#define SYSTEM_GLOBALIZATION_DATETIMEFORMATINFO_GET_FULLTIMESPANNEGATIVEPATTERN_OFFSET UNITYSDK_OFFSET(0x1E1E8280)
#define SYSTEM_GLOBALIZATION_DATETIMEFORMATINFO_GET_COMPAREINFO_OFFSET UNITYSDK_OFFSET(0x1E1E82F0)
#define SYSTEM_GLOBALIZATION_DATETIMEFORMATINFO_VALIDATESTYLES_OFFSET UNITYSDK_OFFSET(0x1E1E8330)
#define SYSTEM_GLOBALIZATION_DATETIMEFORMATINFO_GET_FORMATFLAGS_OFFSET UNITYSDK_OFFSET(0x1E1E66A0)
#define SYSTEM_GLOBALIZATION_DATETIMEFORMATINFO_GET_HASFORCETWODIGITYEARS_OFFSET UNITYSDK_OFFSET(0x1E1E8820)
#define SYSTEM_GLOBALIZATION_DATETIMEFORMATINFO_GET_HASYEARMONTHADJUSTMENT_OFFSET UNITYSDK_OFFSET(0x1E1E88B0)
#define SYSTEM_GLOBALIZATION_DATETIMEFORMATINFO_YEARMONTHADJUSTMENT_OFFSET UNITYSDK_OFFSET(0x1E1E88D0)
#define SYSTEM_GLOBALIZATION_DATETIMEFORMATINFO_GETJAPANESECALENDARDTFI_OFFSET UNITYSDK_OFFSET(0x1E1E8C00)
#define SYSTEM_GLOBALIZATION_DATETIMEFORMATINFO_GETTAIWANCALENDARDTFI_OFFSET UNITYSDK_OFFSET(0x1E1E8E50)
#define SYSTEM_GLOBALIZATION_DATETIMEFORMATINFO_CLEARTOKENHASHTABLE_OFFSET UNITYSDK_OFFSET(0x1E1E53A0)
#define SYSTEM_GLOBALIZATION_DATETIMEFORMATINFO_CREATETOKENHASHTABLE_OFFSET UNITYSDK_OFFSET(0x1E1E90E0)
#define SYSTEM_GLOBALIZATION_DATETIMEFORMATINFO_ADDMONTHNAMES_OFFSET UNITYSDK_OFFSET(0x1E1EC450)
#define SYSTEM_GLOBALIZATION_DATETIMEFORMATINFO_TRYPARSEHEBREWNUMBER_OFFSET UNITYSDK_OFFSET(0x1E1EC560)
#define SYSTEM_GLOBALIZATION_DATETIMEFORMATINFO_ISHEBREWCHAR_OFFSET UNITYSDK_OFFSET(0x1E1ECA70)
#define SYSTEM_GLOBALIZATION_DATETIMEFORMATINFO_TOKENIZE_OFFSET UNITYSDK_OFFSET(0x1E1ECA80)
#define SYSTEM_GLOBALIZATION_DATETIMEFORMATINFO_INSERTATCURRENTHASHNODE_OFFSET UNITYSDK_OFFSET(0x1E1ECF90)
#define SYSTEM_GLOBALIZATION_DATETIMEFORMATINFO_INSERTHASH_OFFSET UNITYSDK_OFFSET(0x1E1EBCC0)

namespace System::Globalization {
namespace offsets {
struct DateTimeFormatInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 742u;
    static constexpr ::std::size_t kSize = 0x178u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_cultureData = 0x10u;
    static constexpr ::std::size_t kField_m_name = 0x18u;
    static constexpr ::std::size_t kField_m_langName = 0x20u;
    static constexpr ::std::size_t kField_m_compareInfo = 0x28u;
    static constexpr ::std::size_t kField_m_cultureInfo = 0x30u;
    static constexpr ::std::size_t kField_amDesignator = 0x38u;
    static constexpr ::std::size_t kField_pmDesignator = 0x40u;
    static constexpr ::std::size_t kField_dateSeparator = 0x48u;
    static constexpr ::std::size_t kField_generalShortTimePattern = 0x50u;
    static constexpr ::std::size_t kField_generalLongTimePattern = 0x58u;
    static constexpr ::std::size_t kField_timeSeparator = 0x60u;
    static constexpr ::std::size_t kField_monthDayPattern = 0x68u;
    static constexpr ::std::size_t kField_dateTimeOffsetPattern = 0x70u;
    static constexpr ::std::size_t kField_calendar = 0x78u;
    static constexpr ::std::size_t kField_firstDayOfWeek = 0x80u;
    static constexpr ::std::size_t kField_calendarWeekRule = 0x84u;
    static constexpr ::std::size_t kField_fullDateTimePattern = 0x88u;
    static constexpr ::std::size_t kField_abbreviatedDayNames = 0x90u;
    static constexpr ::std::size_t kField_m_superShortDayNames = 0x98u;
    static constexpr ::std::size_t kField_dayNames = 0xA0u;
    static constexpr ::std::size_t kField_abbreviatedMonthNames = 0xA8u;
    static constexpr ::std::size_t kField_monthNames = 0xB0u;
    static constexpr ::std::size_t kField_genitiveMonthNames = 0xB8u;
    static constexpr ::std::size_t kField_m_genitiveAbbreviatedMonthNames = 0xC0u;
    static constexpr ::std::size_t kField_leapYearMonthNames = 0xC8u;
    static constexpr ::std::size_t kField_longDatePattern = 0xD0u;
    static constexpr ::std::size_t kField_shortDatePattern = 0xD8u;
    static constexpr ::std::size_t kField_yearMonthPattern = 0xE0u;
    static constexpr ::std::size_t kField_longTimePattern = 0xE8u;
    static constexpr ::std::size_t kField_shortTimePattern = 0xF0u;
    static constexpr ::std::size_t kField_allYearMonthPatterns = 0xF8u;
    static constexpr ::std::size_t kField_allShortDatePatterns = 0x100u;
    static constexpr ::std::size_t kField_allLongDatePatterns = 0x108u;
    static constexpr ::std::size_t kField_allShortTimePatterns = 0x110u;
    static constexpr ::std::size_t kField_allLongTimePatterns = 0x118u;
    static constexpr ::std::size_t kField_m_eraNames = 0x120u;
    static constexpr ::std::size_t kField_m_abbrevEraNames = 0x128u;
    static constexpr ::std::size_t kField_m_abbrevEnglishEraNames = 0x130u;
    static constexpr ::std::size_t kField_optionalCalendars = 0x138u;
    static constexpr ::std::size_t kField_m_isReadOnly = 0x140u;
    static constexpr ::std::size_t kField_formatFlags = 0x144u;
    static constexpr ::std::size_t kField_CultureID = 0x148u;
    static constexpr ::std::size_t kField_m_useUserOverride = 0x14Cu;
    static constexpr ::std::size_t kField_bUseCalendarInfo = 0x14Du;
    static constexpr ::std::size_t kField_nDataItem = 0x150u;
    static constexpr ::std::size_t kField_m_isDefaultCalendar = 0x154u;
    static constexpr ::std::size_t kField_m_dateWords = 0x158u;
    static constexpr ::std::size_t kField_m_fullTimeSpanPositivePattern = 0x160u;
    static constexpr ::std::size_t kField_m_fullTimeSpanNegativePattern = 0x168u;
    static constexpr ::std::size_t kField_m_dtfiTokenHash = 0x170u;
    static constexpr ::std::uint32_t kStatic_invariantInfo = 0xF4D0u;
    static constexpr ::std::uint32_t kStatic_s_jajpDTFI = 0xF4D8u;
    static constexpr ::std::uint32_t kStatic_s_zhtwDTFI = 0xF4E0u;
    static constexpr ::std::uint32_t kStatic_s_calendarNativeNames = 0xF4E8u;
    static constexpr ::std::uint32_t kStatic_preferExistingTokens = 0x56C0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E1E34A0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x1E1DECD0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1E1ED250u;
    static constexpr ::std::uintptr_t kRva_InitPreferExistingTokens = 0x1E1E30A0u;
    static constexpr ::std::uintptr_t kRva_get_CultureName = 0x1E1E30B0u;
    static constexpr ::std::uintptr_t kRva_get_Culture = 0x1E1E30E0u;
    static constexpr ::std::uintptr_t kRva_get_LanguageName = 0x1E1E3130u;
    static constexpr ::std::uintptr_t kRva_internalGetAbbreviatedDayOfWeekNames = 0x1E1E3160u;
    static constexpr ::std::uintptr_t kRva_internalGetDayOfWeekNames = 0x1E1E3230u;
    static constexpr ::std::uintptr_t kRva_internalGetAbbreviatedMonthNames = 0x1E1E3300u;
    static constexpr ::std::uintptr_t kRva_internalGetMonthNames = 0x1E1E33D0u;
    static constexpr ::std::uintptr_t kRva_InitializeOverridableProperties = 0x1E1E3910u;
    static constexpr ::std::uintptr_t kRva_OnDeserialized = 0x1E1E3B30u;
    static constexpr ::std::uintptr_t kRva_OnSerializing = 0x1E1E4550u;
    static constexpr ::std::uintptr_t kRva_get_InvariantInfo = 0x1E1E4E10u;
    static constexpr ::std::uintptr_t kRva_get_CurrentInfo = 0x1E1E4F80u;
    static constexpr ::std::uintptr_t kRva_GetInstance = 0x1E1E50E0u;
    static constexpr ::std::uintptr_t kRva_GetFormat = 0x1E1E52F0u;
    static constexpr int kSlot_GetFormat = 5;
    static constexpr ::std::uintptr_t kRva_Clone = 0x1E1DDE30u;
    static constexpr int kSlot_Clone = 4;
    static constexpr ::std::uintptr_t kRva_get_AMDesignator = 0x1E1E5340u;
    static constexpr ::std::uintptr_t kRva_get_Calendar = 0x1E1E5350u;
    static constexpr ::std::uintptr_t kRva_set_Calendar = 0x1E1E3640u;
    static constexpr ::std::uintptr_t kRva_get_OptionalCalendars = 0x1E1E5360u;
    static constexpr ::std::uintptr_t kRva_get_EraNames = 0x1E1E53C0u;
    static constexpr ::std::uintptr_t kRva_GetEraName = 0x1E1E5490u;
    static constexpr ::std::uintptr_t kRva_get_AbbreviatedEraNames = 0x1E1E55D0u;
    static constexpr ::std::uintptr_t kRva_GetAbbreviatedEraName = 0x1E1E56A0u;
    static constexpr ::std::uintptr_t kRva_get_AbbreviatedEnglishEraNames = 0x1E1E5810u;
    static constexpr ::std::uintptr_t kRva_get_DateSeparator = 0x1E1E58E0u;
    static constexpr ::std::uintptr_t kRva_get_FullDateTimePattern = 0x1E1E58F0u;
    static constexpr ::std::uintptr_t kRva_get_LongDatePattern = 0x1E1E49C0u;
    static constexpr ::std::uintptr_t kRva_set_LongDatePattern = 0x1E1E4100u;
    static constexpr ::std::uintptr_t kRva_get_LongTimePattern = 0x1E1E4950u;
    static constexpr ::std::uintptr_t kRva_set_LongTimePattern = 0x1E1E4390u;
    static constexpr ::std::uintptr_t kRva_get_MonthDayPattern = 0x1E1E5AD0u;
    static constexpr ::std::uintptr_t kRva_get_PMDesignator = 0x1E1E5BA0u;
    static constexpr ::std::uintptr_t kRva_get_RFC1123Pattern = 0x1E1E5BB0u;
    static constexpr ::std::uintptr_t kRva_get_ShortDatePattern = 0x1E1E4A80u;
    static constexpr ::std::uintptr_t kRva_set_ShortDatePattern = 0x1E1E41E0u;
    static constexpr ::std::uintptr_t kRva_get_ShortTimePattern = 0x1E1E4A10u;
    static constexpr ::std::uintptr_t kRva_set_ShortTimePattern = 0x1E1E4480u;
    static constexpr ::std::uintptr_t kRva_get_SortableDateTimePattern = 0x1E1E5D00u;
    static constexpr ::std::uintptr_t kRva_get_GeneralShortTimePattern = 0x1E1E5D10u;
    static constexpr ::std::uintptr_t kRva_get_GeneralLongTimePattern = 0x1E1E5DD0u;
    static constexpr ::std::uintptr_t kRva_get_DateTimeOffsetPattern = 0x1E1E5E90u;
    static constexpr ::std::uintptr_t kRva_get_TimeSeparator = 0x1E1E61E0u;
    static constexpr ::std::uintptr_t kRva_get_UniversalSortableDateTimePattern = 0x1E1E61F0u;
    static constexpr ::std::uintptr_t kRva_get_YearMonthPattern = 0x1E1E4AD0u;
    static constexpr ::std::uintptr_t kRva_set_YearMonthPattern = 0x1E1E42C0u;
    static constexpr ::std::uintptr_t kRva_get_AbbreviatedDayNames = 0x1E1E6300u;
    static constexpr ::std::uintptr_t kRva_get_DayNames = 0x1E1E63E0u;
    static constexpr ::std::uintptr_t kRva_get_AbbreviatedMonthNames = 0x1E1E64C0u;
    static constexpr ::std::uintptr_t kRva_get_MonthNames = 0x1E1E65A0u;
    static constexpr ::std::uintptr_t kRva_get_HasSpacesInMonthNames = 0x1E1E6680u;
    static constexpr ::std::uintptr_t kRva_get_HasSpacesInDayNames = 0x1E1E6DD0u;
    static constexpr ::std::uintptr_t kRva_internalGetMonthName = 0x1E1E6DF0u;
    static constexpr ::std::uintptr_t kRva_internalGetGenitiveMonthNames = 0x1E1E6F60u;
    static constexpr ::std::uintptr_t kRva_internalGetLeapYearMonthNames = 0x1E1E7100u;
    static constexpr ::std::uintptr_t kRva_GetAbbreviatedDayName = 0x1E1E71D0u;
    static constexpr ::std::uintptr_t kRva_GetCombinedPatterns = 0x1E1E7300u;
    static constexpr ::std::uintptr_t kRva_GetAllDateTimePatterns = 0x1E1E7430u;
    static constexpr ::std::uintptr_t kRva_GetDayName = 0x1E1E79E0u;
    static constexpr ::std::uintptr_t kRva_GetAbbreviatedMonthName = 0x1E1E7B10u;
    static constexpr ::std::uintptr_t kRva_GetMonthName = 0x1E1E7C40u;
    static constexpr ::std::uintptr_t kRva_GetMergedPatterns = 0x1E1E7D70u;
    static constexpr ::std::uintptr_t kRva_get_AllYearMonthPatterns = 0x1E1E4DA0u;
    static constexpr ::std::uintptr_t kRva_get_AllShortDatePatterns = 0x1E1E4D30u;
    static constexpr ::std::uintptr_t kRva_get_AllShortTimePatterns = 0x1E1E4C60u;
    static constexpr ::std::uintptr_t kRva_get_AllLongDatePatterns = 0x1E1E4BF0u;
    static constexpr ::std::uintptr_t kRva_get_AllLongTimePatterns = 0x1E1E4B20u;
    static constexpr ::std::uintptr_t kRva_get_UnclonedYearMonthPatterns = 0x1E1E6230u;
    static constexpr ::std::uintptr_t kRva_get_UnclonedShortDatePatterns = 0x1E1E5BF0u;
    static constexpr ::std::uintptr_t kRva_get_UnclonedLongDatePatterns = 0x1E1E59C0u;
    static constexpr ::std::uintptr_t kRva_get_UnclonedShortTimePatterns = 0x1E1E5CC0u;
    static constexpr ::std::uintptr_t kRva_get_UnclonedLongTimePatterns = 0x1E1E5A90u;
    static constexpr ::std::uintptr_t kRva_get_IsReadOnly = 0x1E1E8050u;
    static constexpr ::std::uintptr_t kRva_get_MonthGenitiveNames = 0x1E1E8060u;
    static constexpr ::std::uintptr_t kRva_get_FullTimeSpanPositivePattern = 0x1E1E8140u;
    static constexpr ::std::uintptr_t kRva_get_FullTimeSpanNegativePattern = 0x1E1E8280u;
    static constexpr ::std::uintptr_t kRva_get_CompareInfo = 0x1E1E82F0u;
    static constexpr ::std::uintptr_t kRva_ValidateStyles = 0x1E1E8330u;
    static constexpr ::std::uintptr_t kRva_get_FormatFlags = 0x1E1E66A0u;
    static constexpr ::std::uintptr_t kRva_get_HasForceTwoDigitYears = 0x1E1E8820u;
    static constexpr ::std::uintptr_t kRva_get_HasYearMonthAdjustment = 0x1E1E88B0u;
    static constexpr ::std::uintptr_t kRva_YearMonthAdjustment = 0x1E1E88D0u;
    static constexpr ::std::uintptr_t kRva_GetJapaneseCalendarDTFI = 0x1E1E8C00u;
    static constexpr ::std::uintptr_t kRva_GetTaiwanCalendarDTFI = 0x1E1E8E50u;
    static constexpr ::std::uintptr_t kRva_ClearTokenHashTable = 0x1E1E53A0u;
    static constexpr ::std::uintptr_t kRva_CreateTokenHashTable = 0x1E1E90E0u;
    static constexpr ::std::uintptr_t kRva_AddMonthNames = 0x1E1EC450u;
    static constexpr ::std::uintptr_t kRva_TryParseHebrewNumber = 0x1E1EC560u;
    static constexpr ::std::uintptr_t kRva_IsHebrewChar = 0x1E1ECA70u;
    static constexpr ::std::uintptr_t kRva_Tokenize = 0x1E1ECA80u;
    static constexpr ::std::uintptr_t kRva_InsertAtCurrentHashNode = 0x1E1ECF90u;
    static constexpr ::std::uintptr_t kRva_InsertHash = 0x1E1EBCC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DateTimeFormatInfo_TypeDefinitionIndex = 742u;
#pragma pack(push, 1)
class DateTimeFormatInfo : public ::Il2CppObject {
public:
    ::System::Globalization::CultureData* m_cultureData; // 0x10
    ::System::String* m_name; // 0x18
    ::System::String* m_langName; // 0x20
    ::System::Globalization::CompareInfo* m_compareInfo; // 0x28
    ::System::Globalization::CultureInfo* m_cultureInfo; // 0x30
    ::System::String* amDesignator; // 0x38
    ::System::String* pmDesignator; // 0x40
    ::System::String* dateSeparator; // 0x48
    ::System::String* generalShortTimePattern; // 0x50
    ::System::String* generalLongTimePattern; // 0x58
    ::System::String* timeSeparator; // 0x60
    ::System::String* monthDayPattern; // 0x68
    ::System::String* dateTimeOffsetPattern; // 0x70
    ::System::Globalization::Calendar* calendar; // 0x78
    ::System::Int32 firstDayOfWeek; // 0x80
    ::System::Int32 calendarWeekRule; // 0x84
    ::System::String* fullDateTimePattern; // 0x88
    ::Il2CppArray<::System::String*>* abbreviatedDayNames; // 0x90
    ::Il2CppArray<::System::String*>* m_superShortDayNames; // 0x98
    ::Il2CppArray<::System::String*>* dayNames; // 0xA0
    ::Il2CppArray<::System::String*>* abbreviatedMonthNames; // 0xA8
    ::Il2CppArray<::System::String*>* monthNames; // 0xB0
    ::Il2CppArray<::System::String*>* genitiveMonthNames; // 0xB8
    ::Il2CppArray<::System::String*>* m_genitiveAbbreviatedMonthNames; // 0xC0
    ::Il2CppArray<::System::String*>* leapYearMonthNames; // 0xC8
    ::System::String* longDatePattern; // 0xD0
    ::System::String* shortDatePattern; // 0xD8
    ::System::String* yearMonthPattern; // 0xE0
    ::System::String* longTimePattern; // 0xE8
    ::System::String* shortTimePattern; // 0xF0
    ::Il2CppArray<::System::String*>* allYearMonthPatterns; // 0xF8
    ::Il2CppArray<::System::String*>* allShortDatePatterns; // 0x100
    ::Il2CppArray<::System::String*>* allLongDatePatterns; // 0x108
    ::Il2CppArray<::System::String*>* allShortTimePatterns; // 0x110
    ::Il2CppArray<::System::String*>* allLongTimePatterns; // 0x118
    ::Il2CppArray<::System::String*>* m_eraNames; // 0x120
    ::Il2CppArray<::System::String*>* m_abbrevEraNames; // 0x128
    ::Il2CppArray<::System::String*>* m_abbrevEnglishEraNames; // 0x130
    ::Il2CppArray<::System::Int32>* optionalCalendars; // 0x138
    ::System::Boolean m_isReadOnly; // 0x140
    ::std::uint8_t _pad_0x141[0x3];
    ::System::Globalization::DateTimeFormatFlags formatFlags; // 0x144
    ::System::Int32 CultureID; // 0x148
    ::System::Boolean m_useUserOverride; // 0x14C
    ::System::Boolean bUseCalendarInfo; // 0x14D
    ::std::uint8_t _pad_0x14E[0x2];
    ::System::Int32 nDataItem; // 0x150
    ::System::Boolean m_isDefaultCalendar; // 0x154
    ::std::uint8_t _pad_0x155[0x3];
    ::Il2CppArray<::System::String*>* m_dateWords; // 0x158
    ::System::String* m_fullTimeSpanPositivePattern; // 0x160
    ::System::String* m_fullTimeSpanNegativePattern; // 0x168
    ::Il2CppArray<::System::Globalization::TokenHashValue*>* m_dtfiTokenHash; // 0x170
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Globalization::DateTimeFormatInfo** StaticGet_invariantInfo() noexcept {
        return reinterpret_cast<::System::Globalization::DateTimeFormatInfo**>(::Il2CppClass::GetStaticFieldFromIndex(DateTimeFormatInfo_TypeDefinitionIndex, 0xF4D0u));
    }
    [[nodiscard]] static ::System::Globalization::DateTimeFormatInfo** StaticGet_s_jajpDTFI() noexcept {
        return reinterpret_cast<::System::Globalization::DateTimeFormatInfo**>(::Il2CppClass::GetStaticFieldFromIndex(DateTimeFormatInfo_TypeDefinitionIndex, 0xF4D8u));
    }
    [[nodiscard]] static ::System::Globalization::DateTimeFormatInfo** StaticGet_s_zhtwDTFI() noexcept {
        return reinterpret_cast<::System::Globalization::DateTimeFormatInfo**>(::Il2CppClass::GetStaticFieldFromIndex(DateTimeFormatInfo_TypeDefinitionIndex, 0xF4E0u));
    }
    [[nodiscard]] static ::System::Collections::Hashtable** StaticGet_s_calendarNativeNames() noexcept {
        return reinterpret_cast<::System::Collections::Hashtable**>(::Il2CppClass::GetStaticFieldFromIndex(DateTimeFormatInfo_TypeDefinitionIndex, 0xF4E8u));
    }
    [[nodiscard]] static ::System::Boolean* StaticGet_preferExistingTokens() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(DateTimeFormatInfo_TypeDefinitionIndex, 0x56C0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E1E34A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_DATETIMEFORMATINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_DATETIMEFORMATINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::System::Globalization::CultureData*, ::System::Globalization::Calendar*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x1E1DECD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::System::Globalization::CultureData* a1, ::System::Globalization::Calendar* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_DATETIMEFORMATINFO_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Globalization::CultureData*, ::System::Globalization::Calendar*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_DATETIMEFORMATINFO_CTOR_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1E1ED250u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_DATETIMEFORMATINFO_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_DATETIMEFORMATINFO_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_InitPreferExistingTokens = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_InitPreferExistingTokens { static constexpr ::std::uintptr_t rva = 0x1E1E30A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InitPreferExistingTokens"; using Fn = Fn_InitPreferExistingTokens; };
    static ::System::Boolean InitPreferExistingTokens(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_DATETIMEFORMATINFO_INITPREFEREXISTINGTOKENS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_DATETIMEFORMATINFO_INITPREFEREXISTINGTOKENS_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_CultureName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CultureName { static constexpr ::std::uintptr_t rva = 0x1E1E30B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CultureName"; using Fn = Fn_get_CultureName; };
    ::System::String* get_CultureName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_DATETIMEFORMATINFO_GET_CULTURENAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_DATETIMEFORMATINFO_GET_CULTURENAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Culture = ::System::Globalization::CultureInfo* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Culture { static constexpr ::std::uintptr_t rva = 0x1E1E30E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Culture"; using Fn = Fn_get_Culture; };
    ::System::Globalization::CultureInfo* get_Culture(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_DATETIMEFORMATINFO_GET_CULTURE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Globalization::CultureInfo* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_DATETIMEFORMATINFO_GET_CULTURE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_LanguageName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_LanguageName { static constexpr ::std::uintptr_t rva = 0x1E1E3130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LanguageName"; using Fn = Fn_get_LanguageName; };
    ::System::String* get_LanguageName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_DATETIMEFORMATINFO_GET_LANGUAGENAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_DATETIMEFORMATINFO_GET_LANGUAGENAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_internalGetAbbreviatedDayOfWeekNames = ::Il2CppArray<::System::String*>* (*)(void*, const ::MethodInfo*);
    struct Hook_internalGetAbbreviatedDayOfWeekNames { static constexpr ::std::uintptr_t rva = 0x1E1E3160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "internalGetAbbreviatedDayOfWeekNames"; using Fn = Fn_internalGetAbbreviatedDayOfWeekNames; };
    ::Il2CppArray<::System::String*>* internalGetAbbreviatedDayOfWeekNames(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_DATETIMEFORMATINFO_INTERNALGETABBREVIATEDDAYOFWEEKNAMES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::String*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_DATETIMEFORMATINFO_INTERNALGETABBREVIATEDDAYOFWEEKNAMES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_internalGetDayOfWeekNames = ::Il2CppArray<::System::String*>* (*)(void*, const ::MethodInfo*);
    struct Hook_internalGetDayOfWeekNames { static constexpr ::std::uintptr_t rva = 0x1E1E3230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "internalGetDayOfWeekNames"; using Fn = Fn_internalGetDayOfWeekNames; };
    ::Il2CppArray<::System::String*>* internalGetDayOfWeekNames(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_DATETIMEFORMATINFO_INTERNALGETDAYOFWEEKNAMES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::String*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_DATETIMEFORMATINFO_INTERNALGETDAYOFWEEKNAMES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_internalGetAbbreviatedMonthNames = ::Il2CppArray<::System::String*>* (*)(void*, const ::MethodInfo*);
    struct Hook_internalGetAbbreviatedMonthNames { static constexpr ::std::uintptr_t rva = 0x1E1E3300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "internalGetAbbreviatedMonthNames"; using Fn = Fn_internalGetAbbreviatedMonthNames; };
    ::Il2CppArray<::System::String*>* internalGetAbbreviatedMonthNames(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_DATETIMEFORMATINFO_INTERNALGETABBREVIATEDMONTHNAMES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::String*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_DATETIMEFORMATINFO_INTERNALGETABBREVIATEDMONTHNAMES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_internalGetMonthNames = ::Il2CppArray<::System::String*>* (*)(void*, const ::MethodInfo*);
    struct Hook_internalGetMonthNames { static constexpr ::std::uintptr_t rva = 0x1E1E33D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "internalGetMonthNames"; using Fn = Fn_internalGetMonthNames; };
    ::Il2CppArray<::System::String*>* internalGetMonthNames(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_DATETIMEFORMATINFO_INTERNALGETMONTHNAMES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::String*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_DATETIMEFORMATINFO_INTERNALGETMONTHNAMES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_InitializeOverridableProperties = ::System::Void (*)(void*, ::System::Globalization::CultureData*, ::System::Int32, const ::MethodInfo*);
    struct Hook_InitializeOverridableProperties { static constexpr ::std::uintptr_t rva = 0x1E1E3910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InitializeOverridableProperties"; using Fn = Fn_InitializeOverridableProperties; };
    ::System::Void InitializeOverridableProperties(::System::Globalization::CultureData* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_DATETIMEFORMATINFO_INITIALIZEOVERRIDABLEPROPERTIES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Globalization::CultureData*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_DATETIMEFORMATINFO_INITIALIZEOVERRIDABLEPROPERTIES_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnDeserialized = ::System::Void (*)(void*, ::System::Runtime::Serialization::StreamingContext, const ::MethodInfo*);
    struct Hook_OnDeserialized { static constexpr ::std::uintptr_t rva = 0x1E1E3B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDeserialized"; using Fn = Fn_OnDeserialized; };
    ::System::Void OnDeserialized(::System::Runtime::Serialization::StreamingContext a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_DATETIMEFORMATINFO_ONDESERIALIZED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Runtime::Serialization::StreamingContext, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_DATETIMEFORMATINFO_ONDESERIALIZED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnSerializing = ::System::Void (*)(void*, ::System::Runtime::Serialization::StreamingContext, const ::MethodInfo*);
    struct Hook_OnSerializing { static constexpr ::std::uintptr_t rva = 0x1E1E4550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnSerializing"; using Fn = Fn_OnSerializing; };
    ::System::Void OnSerializing(::System::Runtime::Serialization::StreamingContext a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_DATETIMEFORMATINFO_ONSERIALIZING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Runtime::Serialization::StreamingContext, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_DATETIMEFORMATINFO_ONSERIALIZING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_InvariantInfo = ::System::Globalization::DateTimeFormatInfo* (*)(const ::MethodInfo*);
    struct Hook_get_InvariantInfo { static constexpr ::std::uintptr_t rva = 0x1E1E4E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_InvariantInfo"; using Fn = Fn_get_InvariantInfo; };
    static ::System::Globalization::DateTimeFormatInfo* get_InvariantInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_DATETIMEFORMATINFO_GET_INVARIANTINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Globalization::DateTimeFormatInfo* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_DATETIMEFORMATINFO_GET_INVARIANTINFO_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_CurrentInfo = ::System::Globalization::DateTimeFormatInfo* (*)(const ::MethodInfo*);
    struct Hook_get_CurrentInfo { static constexpr ::std::uintptr_t rva = 0x1E1E4F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurrentInfo"; using Fn = Fn_get_CurrentInfo; };
    static ::System::Globalization::DateTimeFormatInfo* get_CurrentInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_DATETIMEFORMATINFO_GET_CURRENTINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Globalization::DateTimeFormatInfo* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_DATETIMEFORMATINFO_GET_CURRENTINFO_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetInstance = ::System::Globalization::DateTimeFormatInfo* (*)(::System::IFormatProvider*, const ::MethodInfo*);
    struct Hook_GetInstance { static constexpr ::std::uintptr_t rva = 0x1E1E50E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetInstance"; using Fn = Fn_GetInstance; };
    static ::System::Globalization::DateTimeFormatInfo* GetInstance(::System::IFormatProvider* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_DATETIMEFORMATINFO_GETINSTANCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Globalization::DateTimeFormatInfo* (*)(::System::IFormatProvider*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_DATETIMEFORMATINFO_GETINSTANCE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetFormat = ::Il2CppObject* (*)(void*, ::System::Type*, const ::MethodInfo*);
    struct Hook_GetFormat { static constexpr ::std::uintptr_t rva = 0x1E1E52F0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "GetFormat"; using Fn = Fn_GetFormat; };
    ::Il2CppObject* GetFormat(::System::Type* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_DATETIMEFORMATINFO_GETFORMAT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_DATETIMEFORMATINFO_GETFORMAT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_GetFormat(::System::Type* a1) {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_Clone = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x1E1DDE30u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::Il2CppObject* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_DATETIMEFORMATINFO_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_DATETIMEFORMATINFO_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_get_AMDesignator = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AMDesignator { static constexpr ::std::uintptr_t rva = 0x1E1E5340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AMDesignator"; using Fn = Fn_get_AMDesignator; };
    ::System::String* get_AMDesignator(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_DATETIMEFORMATINFO_GET_AMDESIGNATOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_DATETIMEFORMATINFO_GET_AMDESIGNATOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Calendar = ::System::Globalization::Calendar* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Calendar { static constexpr ::std::uintptr_t rva = 0x1E1E5350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Calendar"; using Fn = Fn_get_Calendar; };
    ::System::Globalization::Calendar* get_Calendar(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_DATETIMEFORMATINFO_GET_CALENDAR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Globalization::Calendar* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_DATETIMEFORMATINFO_GET_CALENDAR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Calendar = ::System::Void (*)(void*, ::System::Globalization::Calendar*, const ::MethodInfo*);
    struct Hook_set_Calendar { static constexpr ::std::uintptr_t rva = 0x1E1E3640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Calendar"; using Fn = Fn_set_Calendar; };
    ::System::Void set_Calendar(::System::Globalization::Calendar* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_DATETIMEFORMATINFO_SET_CALENDAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Globalization::Calendar*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_DATETIMEFORMATINFO_SET_CALENDAR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_OptionalCalendars = ::Il2CppArray<::System::Int32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OptionalCalendars { static constexpr ::std::uintptr_t rva = 0x1E1E5360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OptionalCalendars"; using Fn = Fn_get_OptionalCalendars; };
    ::Il2CppArray<::System::Int32>* get_OptionalCalendars(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_DATETIMEFORMATINFO_GET_OPTIONALCALENDARS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Int32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_DATETIMEFORMATINFO_GET_OPTIONALCALENDARS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_EraNames = ::Il2CppArray<::System::String*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_EraNames { static constexpr ::std::uintptr_t rva = 0x1E1E53C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EraNames"; using Fn = Fn_get_EraNames; };
    ::Il2CppArray<::System::String*>* get_EraNames(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_DATETIMEFORMATINFO_GET_ERANAMES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::String*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_DATETIMEFORMATINFO_GET_ERANAMES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetEraName = ::System::String* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetEraName { static constexpr ::std::uintptr_t rva = 0x1E1E5490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetEraName"; using Fn = Fn_GetEraName; };
    ::System::String* GetEraName(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_DATETIMEFORMATINFO_GETERANAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_DATETIMEFORMATINFO_GETERANAME_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AbbreviatedEraNames = ::Il2CppArray<::System::String*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AbbreviatedEraNames { static constexpr ::std::uintptr_t rva = 0x1E1E55D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AbbreviatedEraNames"; using Fn = Fn_get_AbbreviatedEraNames; };
    ::Il2CppArray<::System::String*>* get_AbbreviatedEraNames(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_DATETIMEFORMATINFO_GET_ABBREVIATEDERANAMES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::String*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_DATETIMEFORMATINFO_GET_ABBREVIATEDERANAMES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetAbbreviatedEraName = ::System::String* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetAbbreviatedEraName { static constexpr ::std::uintptr_t rva = 0x1E1E56A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAbbreviatedEraName"; using Fn = Fn_GetAbbreviatedEraName; };
    ::System::String* GetAbbreviatedEraName(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_DATETIMEFORMATINFO_GETABBREVIATEDERANAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_DATETIMEFORMATINFO_GETABBREVIATEDERANAME_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AbbreviatedEnglishEraNames = ::Il2CppArray<::System::String*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AbbreviatedEnglishEraNames { static constexpr ::std::uintptr_t rva = 0x1E1E5810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AbbreviatedEnglishEraNames"; using Fn = Fn_get_AbbreviatedEnglishEraNames; };
    ::Il2CppArray<::System::String*>* get_AbbreviatedEnglishEraNames(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_DATETIMEFORMATINFO_GET_ABBREVIATEDENGLISHERANAMES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::String*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_DATETIMEFORMATINFO_GET_ABBREVIATEDENGLISHERANAMES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_DateSeparator = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DateSeparator { static constexpr ::std::uintptr_t rva = 0x1E1E58E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DateSeparator"; using Fn = Fn_get_DateSeparator; };
    ::System::String* get_DateSeparator(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_DATETIMEFORMATINFO_GET_DATESEPARATOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_DATETIMEFORMATINFO_GET_DATESEPARATOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_FullDateTimePattern = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_FullDateTimePattern { static constexpr ::std::uintptr_t rva = 0x1E1E58F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FullDateTimePattern"; using Fn = Fn_get_FullDateTimePattern; };
    ::System::String* get_FullDateTimePattern(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_DATETIMEFORMATINFO_GET_FULLDATETIMEPATTERN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_DATETIMEFORMATINFO_GET_FULLDATETIMEPATTERN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_LongDatePattern = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_LongDatePattern { static constexpr ::std::uintptr_t rva = 0x1E1E49C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LongDatePattern"; using Fn = Fn_get_LongDatePattern; };
    ::System::String* get_LongDatePattern(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_DATETIMEFORMATINFO_GET_LONGDATEPATTERN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_DATETIMEFORMATINFO_GET_LONGDATEPATTERN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_LongDatePattern = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_LongDatePattern { static constexpr ::std::uintptr_t rva = 0x1E1E4100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_LongDatePattern"; using Fn = Fn_set_LongDatePattern; };
    ::System::Void set_LongDatePattern(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_DATETIMEFORMATINFO_SET_LONGDATEPATTERN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_DATETIMEFORMATINFO_SET_LONGDATEPATTERN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_LongTimePattern = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_LongTimePattern { static constexpr ::std::uintptr_t rva = 0x1E1E4950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LongTimePattern"; using Fn = Fn_get_LongTimePattern; };
    ::System::String* get_LongTimePattern(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_DATETIMEFORMATINFO_GET_LONGTIMEPATTERN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_DATETIMEFORMATINFO_GET_LONGTIMEPATTERN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_LongTimePattern = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_LongTimePattern { static constexpr ::std::uintptr_t rva = 0x1E1E4390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_LongTimePattern"; using Fn = Fn_set_LongTimePattern; };
    ::System::Void set_LongTimePattern(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_DATETIMEFORMATINFO_SET_LONGTIMEPATTERN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_DATETIMEFORMATINFO_SET_LONGTIMEPATTERN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MonthDayPattern = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MonthDayPattern { static constexpr ::std::uintptr_t rva = 0x1E1E5AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MonthDayPattern"; using Fn = Fn_get_MonthDayPattern; };
    ::System::String* get_MonthDayPattern(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_DATETIMEFORMATINFO_GET_MONTHDAYPATTERN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_DATETIMEFORMATINFO_GET_MONTHDAYPATTERN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_PMDesignator = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PMDesignator { static constexpr ::std::uintptr_t rva = 0x1E1E5BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PMDesignator"; using Fn = Fn_get_PMDesignator; };
    ::System::String* get_PMDesignator(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_DATETIMEFORMATINFO_GET_PMDESIGNATOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_DATETIMEFORMATINFO_GET_PMDESIGNATOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RFC1123Pattern = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RFC1123Pattern { static constexpr ::std::uintptr_t rva = 0x1E1E5BB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RFC1123Pattern"; using Fn = Fn_get_RFC1123Pattern; };
    ::System::String* get_RFC1123Pattern(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_DATETIMEFORMATINFO_GET_RFC1123PATTERN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_DATETIMEFORMATINFO_GET_RFC1123PATTERN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ShortDatePattern = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ShortDatePattern { static constexpr ::std::uintptr_t rva = 0x1E1E4A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ShortDatePattern"; using Fn = Fn_get_ShortDatePattern; };
    ::System::String* get_ShortDatePattern(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_DATETIMEFORMATINFO_GET_SHORTDATEPATTERN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_DATETIMEFORMATINFO_GET_SHORTDATEPATTERN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ShortDatePattern = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_ShortDatePattern { static constexpr ::std::uintptr_t rva = 0x1E1E41E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ShortDatePattern"; using Fn = Fn_set_ShortDatePattern; };
    ::System::Void set_ShortDatePattern(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_DATETIMEFORMATINFO_SET_SHORTDATEPATTERN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_DATETIMEFORMATINFO_SET_SHORTDATEPATTERN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ShortTimePattern = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ShortTimePattern { static constexpr ::std::uintptr_t rva = 0x1E1E4A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ShortTimePattern"; using Fn = Fn_get_ShortTimePattern; };
    ::System::String* get_ShortTimePattern(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_DATETIMEFORMATINFO_GET_SHORTTIMEPATTERN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_DATETIMEFORMATINFO_GET_SHORTTIMEPATTERN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ShortTimePattern = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_ShortTimePattern { static constexpr ::std::uintptr_t rva = 0x1E1E4480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ShortTimePattern"; using Fn = Fn_set_ShortTimePattern; };
    ::System::Void set_ShortTimePattern(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_DATETIMEFORMATINFO_SET_SHORTTIMEPATTERN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_DATETIMEFORMATINFO_SET_SHORTTIMEPATTERN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SortableDateTimePattern = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SortableDateTimePattern { static constexpr ::std::uintptr_t rva = 0x1E1E5D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SortableDateTimePattern"; using Fn = Fn_get_SortableDateTimePattern; };
    ::System::String* get_SortableDateTimePattern(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_DATETIMEFORMATINFO_GET_SORTABLEDATETIMEPATTERN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_DATETIMEFORMATINFO_GET_SORTABLEDATETIMEPATTERN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_GeneralShortTimePattern = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_GeneralShortTimePattern { static constexpr ::std::uintptr_t rva = 0x1E1E5D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GeneralShortTimePattern"; using Fn = Fn_get_GeneralShortTimePattern; };
    ::System::String* get_GeneralShortTimePattern(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_DATETIMEFORMATINFO_GET_GENERALSHORTTIMEPATTERN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_DATETIMEFORMATINFO_GET_GENERALSHORTTIMEPATTERN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_GeneralLongTimePattern = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_GeneralLongTimePattern { static constexpr ::std::uintptr_t rva = 0x1E1E5DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GeneralLongTimePattern"; using Fn = Fn_get_GeneralLongTimePattern; };
    ::System::String* get_GeneralLongTimePattern(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_DATETIMEFORMATINFO_GET_GENERALLONGTIMEPATTERN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_DATETIMEFORMATINFO_GET_GENERALLONGTIMEPATTERN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_DateTimeOffsetPattern = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DateTimeOffsetPattern { static constexpr ::std::uintptr_t rva = 0x1E1E5E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DateTimeOffsetPattern"; using Fn = Fn_get_DateTimeOffsetPattern; };
    ::System::String* get_DateTimeOffsetPattern(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_DATETIMEFORMATINFO_GET_DATETIMEOFFSETPATTERN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_DATETIMEFORMATINFO_GET_DATETIMEOFFSETPATTERN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TimeSeparator = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TimeSeparator { static constexpr ::std::uintptr_t rva = 0x1E1E61E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TimeSeparator"; using Fn = Fn_get_TimeSeparator; };
    ::System::String* get_TimeSeparator(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_DATETIMEFORMATINFO_GET_TIMESEPARATOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_DATETIMEFORMATINFO_GET_TIMESEPARATOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_UniversalSortableDateTimePattern = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_UniversalSortableDateTimePattern { static constexpr ::std::uintptr_t rva = 0x1E1E61F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UniversalSortableDateTimePattern"; using Fn = Fn_get_UniversalSortableDateTimePattern; };
    ::System::String* get_UniversalSortableDateTimePattern(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_DATETIMEFORMATINFO_GET_UNIVERSALSORTABLEDATETIMEPATTERN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_DATETIMEFORMATINFO_GET_UNIVERSALSORTABLEDATETIMEPATTERN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_YearMonthPattern = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_YearMonthPattern { static constexpr ::std::uintptr_t rva = 0x1E1E4AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_YearMonthPattern"; using Fn = Fn_get_YearMonthPattern; };
    ::System::String* get_YearMonthPattern(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_DATETIMEFORMATINFO_GET_YEARMONTHPATTERN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_DATETIMEFORMATINFO_GET_YEARMONTHPATTERN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_YearMonthPattern = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_YearMonthPattern { static constexpr ::std::uintptr_t rva = 0x1E1E42C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_YearMonthPattern"; using Fn = Fn_set_YearMonthPattern; };
    ::System::Void set_YearMonthPattern(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_DATETIMEFORMATINFO_SET_YEARMONTHPATTERN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_DATETIMEFORMATINFO_SET_YEARMONTHPATTERN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AbbreviatedDayNames = ::Il2CppArray<::System::String*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AbbreviatedDayNames { static constexpr ::std::uintptr_t rva = 0x1E1E6300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AbbreviatedDayNames"; using Fn = Fn_get_AbbreviatedDayNames; };
    ::Il2CppArray<::System::String*>* get_AbbreviatedDayNames(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_DATETIMEFORMATINFO_GET_ABBREVIATEDDAYNAMES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::String*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_DATETIMEFORMATINFO_GET_ABBREVIATEDDAYNAMES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_DayNames = ::Il2CppArray<::System::String*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DayNames { static constexpr ::std::uintptr_t rva = 0x1E1E63E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DayNames"; using Fn = Fn_get_DayNames; };
    ::Il2CppArray<::System::String*>* get_DayNames(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_DATETIMEFORMATINFO_GET_DAYNAMES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::String*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_DATETIMEFORMATINFO_GET_DAYNAMES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AbbreviatedMonthNames = ::Il2CppArray<::System::String*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AbbreviatedMonthNames { static constexpr ::std::uintptr_t rva = 0x1E1E64C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AbbreviatedMonthNames"; using Fn = Fn_get_AbbreviatedMonthNames; };
    ::Il2CppArray<::System::String*>* get_AbbreviatedMonthNames(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_DATETIMEFORMATINFO_GET_ABBREVIATEDMONTHNAMES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::String*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_DATETIMEFORMATINFO_GET_ABBREVIATEDMONTHNAMES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MonthNames = ::Il2CppArray<::System::String*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MonthNames { static constexpr ::std::uintptr_t rva = 0x1E1E65A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MonthNames"; using Fn = Fn_get_MonthNames; };
    ::Il2CppArray<::System::String*>* get_MonthNames(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_DATETIMEFORMATINFO_GET_MONTHNAMES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::String*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_DATETIMEFORMATINFO_GET_MONTHNAMES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_HasSpacesInMonthNames = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HasSpacesInMonthNames { static constexpr ::std::uintptr_t rva = 0x1E1E6680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HasSpacesInMonthNames"; using Fn = Fn_get_HasSpacesInMonthNames; };
    ::System::Boolean get_HasSpacesInMonthNames(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_DATETIMEFORMATINFO_GET_HASSPACESINMONTHNAMES_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_DATETIMEFORMATINFO_GET_HASSPACESINMONTHNAMES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_HasSpacesInDayNames = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HasSpacesInDayNames { static constexpr ::std::uintptr_t rva = 0x1E1E6DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HasSpacesInDayNames"; using Fn = Fn_get_HasSpacesInDayNames; };
    ::System::Boolean get_HasSpacesInDayNames(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_DATETIMEFORMATINFO_GET_HASSPACESINDAYNAMES_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_DATETIMEFORMATINFO_GET_HASSPACESINDAYNAMES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_internalGetMonthName = ::System::String* (*)(void*, ::System::Int32, ::System::Globalization::MonthNameStyles, ::System::Boolean, const ::MethodInfo*);
    struct Hook_internalGetMonthName { static constexpr ::std::uintptr_t rva = 0x1E1E6DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "internalGetMonthName"; using Fn = Fn_internalGetMonthName; };
    ::System::String* internalGetMonthName(::System::Int32 a1, ::System::Globalization::MonthNameStyles a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_DATETIMEFORMATINFO_INTERNALGETMONTHNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::Int32, ::System::Globalization::MonthNameStyles, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_DATETIMEFORMATINFO_INTERNALGETMONTHNAME_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_internalGetGenitiveMonthNames = ::Il2CppArray<::System::String*>* (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_internalGetGenitiveMonthNames { static constexpr ::std::uintptr_t rva = 0x1E1E6F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "internalGetGenitiveMonthNames"; using Fn = Fn_internalGetGenitiveMonthNames; };
    ::Il2CppArray<::System::String*>* internalGetGenitiveMonthNames(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_DATETIMEFORMATINFO_INTERNALGETGENITIVEMONTHNAMES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::String*>* (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_DATETIMEFORMATINFO_INTERNALGETGENITIVEMONTHNAMES_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_internalGetLeapYearMonthNames = ::Il2CppArray<::System::String*>* (*)(void*, const ::MethodInfo*);
    struct Hook_internalGetLeapYearMonthNames { static constexpr ::std::uintptr_t rva = 0x1E1E7100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "internalGetLeapYearMonthNames"; using Fn = Fn_internalGetLeapYearMonthNames; };
    ::Il2CppArray<::System::String*>* internalGetLeapYearMonthNames(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_DATETIMEFORMATINFO_INTERNALGETLEAPYEARMONTHNAMES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::String*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_DATETIMEFORMATINFO_INTERNALGETLEAPYEARMONTHNAMES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetAbbreviatedDayName = ::System::String* (*)(void*, ::System::DayOfWeek, const ::MethodInfo*);
    struct Hook_GetAbbreviatedDayName { static constexpr ::std::uintptr_t rva = 0x1E1E71D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAbbreviatedDayName"; using Fn = Fn_GetAbbreviatedDayName; };
    ::System::String* GetAbbreviatedDayName(::System::DayOfWeek a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_DATETIMEFORMATINFO_GETABBREVIATEDDAYNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::DayOfWeek, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_DATETIMEFORMATINFO_GETABBREVIATEDDAYNAME_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetCombinedPatterns = ::Il2CppArray<::System::String*>* (*)(::Il2CppArray<::System::String*>*, ::Il2CppArray<::System::String*>*, ::System::String*, const ::MethodInfo*);
    struct Hook_GetCombinedPatterns { static constexpr ::std::uintptr_t rva = 0x1E1E7300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCombinedPatterns"; using Fn = Fn_GetCombinedPatterns; };
    static ::Il2CppArray<::System::String*>* GetCombinedPatterns(::Il2CppArray<::System::String*>* a1, ::Il2CppArray<::System::String*>* a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_DATETIMEFORMATINFO_GETCOMBINEDPATTERNS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::String*>* (*)(::Il2CppArray<::System::String*>*, ::Il2CppArray<::System::String*>*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_DATETIMEFORMATINFO_GETCOMBINEDPATTERNS_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_GetAllDateTimePatterns = ::Il2CppArray<::System::String*>* (*)(void*, ::System::Char, const ::MethodInfo*);
    struct Hook_GetAllDateTimePatterns { static constexpr ::std::uintptr_t rva = 0x1E1E7430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAllDateTimePatterns"; using Fn = Fn_GetAllDateTimePatterns; };
    ::Il2CppArray<::System::String*>* GetAllDateTimePatterns(::System::Char a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_DATETIMEFORMATINFO_GETALLDATETIMEPATTERNS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::String*>* (*)(void*, ::System::Char, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_DATETIMEFORMATINFO_GETALLDATETIMEPATTERNS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetDayName = ::System::String* (*)(void*, ::System::DayOfWeek, const ::MethodInfo*);
    struct Hook_GetDayName { static constexpr ::std::uintptr_t rva = 0x1E1E79E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetDayName"; using Fn = Fn_GetDayName; };
    ::System::String* GetDayName(::System::DayOfWeek a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_DATETIMEFORMATINFO_GETDAYNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::DayOfWeek, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_DATETIMEFORMATINFO_GETDAYNAME_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetAbbreviatedMonthName = ::System::String* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetAbbreviatedMonthName { static constexpr ::std::uintptr_t rva = 0x1E1E7B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAbbreviatedMonthName"; using Fn = Fn_GetAbbreviatedMonthName; };
    ::System::String* GetAbbreviatedMonthName(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_DATETIMEFORMATINFO_GETABBREVIATEDMONTHNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_DATETIMEFORMATINFO_GETABBREVIATEDMONTHNAME_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetMonthName = ::System::String* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetMonthName { static constexpr ::std::uintptr_t rva = 0x1E1E7C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMonthName"; using Fn = Fn_GetMonthName; };
    ::System::String* GetMonthName(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_DATETIMEFORMATINFO_GETMONTHNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_DATETIMEFORMATINFO_GETMONTHNAME_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetMergedPatterns = ::Il2CppArray<::System::String*>* (*)(::Il2CppArray<::System::String*>*, ::System::String*, const ::MethodInfo*);
    struct Hook_GetMergedPatterns { static constexpr ::std::uintptr_t rva = 0x1E1E7D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMergedPatterns"; using Fn = Fn_GetMergedPatterns; };
    static ::Il2CppArray<::System::String*>* GetMergedPatterns(::Il2CppArray<::System::String*>* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_DATETIMEFORMATINFO_GETMERGEDPATTERNS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::String*>* (*)(::Il2CppArray<::System::String*>*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_DATETIMEFORMATINFO_GETMERGEDPATTERNS_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_get_AllYearMonthPatterns = ::Il2CppArray<::System::String*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AllYearMonthPatterns { static constexpr ::std::uintptr_t rva = 0x1E1E4DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AllYearMonthPatterns"; using Fn = Fn_get_AllYearMonthPatterns; };
    ::Il2CppArray<::System::String*>* get_AllYearMonthPatterns(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_DATETIMEFORMATINFO_GET_ALLYEARMONTHPATTERNS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::String*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_DATETIMEFORMATINFO_GET_ALLYEARMONTHPATTERNS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AllShortDatePatterns = ::Il2CppArray<::System::String*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AllShortDatePatterns { static constexpr ::std::uintptr_t rva = 0x1E1E4D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AllShortDatePatterns"; using Fn = Fn_get_AllShortDatePatterns; };
    ::Il2CppArray<::System::String*>* get_AllShortDatePatterns(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_DATETIMEFORMATINFO_GET_ALLSHORTDATEPATTERNS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::String*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_DATETIMEFORMATINFO_GET_ALLSHORTDATEPATTERNS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AllShortTimePatterns = ::Il2CppArray<::System::String*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AllShortTimePatterns { static constexpr ::std::uintptr_t rva = 0x1E1E4C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AllShortTimePatterns"; using Fn = Fn_get_AllShortTimePatterns; };
    ::Il2CppArray<::System::String*>* get_AllShortTimePatterns(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_DATETIMEFORMATINFO_GET_ALLSHORTTIMEPATTERNS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::String*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_DATETIMEFORMATINFO_GET_ALLSHORTTIMEPATTERNS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AllLongDatePatterns = ::Il2CppArray<::System::String*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AllLongDatePatterns { static constexpr ::std::uintptr_t rva = 0x1E1E4BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AllLongDatePatterns"; using Fn = Fn_get_AllLongDatePatterns; };
    ::Il2CppArray<::System::String*>* get_AllLongDatePatterns(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_DATETIMEFORMATINFO_GET_ALLLONGDATEPATTERNS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::String*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_DATETIMEFORMATINFO_GET_ALLLONGDATEPATTERNS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AllLongTimePatterns = ::Il2CppArray<::System::String*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AllLongTimePatterns { static constexpr ::std::uintptr_t rva = 0x1E1E4B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AllLongTimePatterns"; using Fn = Fn_get_AllLongTimePatterns; };
    ::Il2CppArray<::System::String*>* get_AllLongTimePatterns(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_DATETIMEFORMATINFO_GET_ALLLONGTIMEPATTERNS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::String*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_DATETIMEFORMATINFO_GET_ALLLONGTIMEPATTERNS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_UnclonedYearMonthPatterns = ::Il2CppArray<::System::String*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_UnclonedYearMonthPatterns { static constexpr ::std::uintptr_t rva = 0x1E1E6230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UnclonedYearMonthPatterns"; using Fn = Fn_get_UnclonedYearMonthPatterns; };
    ::Il2CppArray<::System::String*>* get_UnclonedYearMonthPatterns(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_DATETIMEFORMATINFO_GET_UNCLONEDYEARMONTHPATTERNS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::String*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_DATETIMEFORMATINFO_GET_UNCLONEDYEARMONTHPATTERNS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_UnclonedShortDatePatterns = ::Il2CppArray<::System::String*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_UnclonedShortDatePatterns { static constexpr ::std::uintptr_t rva = 0x1E1E5BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UnclonedShortDatePatterns"; using Fn = Fn_get_UnclonedShortDatePatterns; };
    ::Il2CppArray<::System::String*>* get_UnclonedShortDatePatterns(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_DATETIMEFORMATINFO_GET_UNCLONEDSHORTDATEPATTERNS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::String*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_DATETIMEFORMATINFO_GET_UNCLONEDSHORTDATEPATTERNS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_UnclonedLongDatePatterns = ::Il2CppArray<::System::String*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_UnclonedLongDatePatterns { static constexpr ::std::uintptr_t rva = 0x1E1E59C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UnclonedLongDatePatterns"; using Fn = Fn_get_UnclonedLongDatePatterns; };
    ::Il2CppArray<::System::String*>* get_UnclonedLongDatePatterns(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_DATETIMEFORMATINFO_GET_UNCLONEDLONGDATEPATTERNS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::String*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_DATETIMEFORMATINFO_GET_UNCLONEDLONGDATEPATTERNS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_UnclonedShortTimePatterns = ::Il2CppArray<::System::String*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_UnclonedShortTimePatterns { static constexpr ::std::uintptr_t rva = 0x1E1E5CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UnclonedShortTimePatterns"; using Fn = Fn_get_UnclonedShortTimePatterns; };
    ::Il2CppArray<::System::String*>* get_UnclonedShortTimePatterns(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_DATETIMEFORMATINFO_GET_UNCLONEDSHORTTIMEPATTERNS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::String*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_DATETIMEFORMATINFO_GET_UNCLONEDSHORTTIMEPATTERNS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_UnclonedLongTimePatterns = ::Il2CppArray<::System::String*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_UnclonedLongTimePatterns { static constexpr ::std::uintptr_t rva = 0x1E1E5A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UnclonedLongTimePatterns"; using Fn = Fn_get_UnclonedLongTimePatterns; };
    ::Il2CppArray<::System::String*>* get_UnclonedLongTimePatterns(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_DATETIMEFORMATINFO_GET_UNCLONEDLONGTIMEPATTERNS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::String*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_DATETIMEFORMATINFO_GET_UNCLONEDLONGTIMEPATTERNS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsReadOnly = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsReadOnly { static constexpr ::std::uintptr_t rva = 0x1E1E8050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsReadOnly"; using Fn = Fn_get_IsReadOnly; };
    ::System::Boolean get_IsReadOnly(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_DATETIMEFORMATINFO_GET_ISREADONLY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_DATETIMEFORMATINFO_GET_ISREADONLY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MonthGenitiveNames = ::Il2CppArray<::System::String*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MonthGenitiveNames { static constexpr ::std::uintptr_t rva = 0x1E1E8060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MonthGenitiveNames"; using Fn = Fn_get_MonthGenitiveNames; };
    ::Il2CppArray<::System::String*>* get_MonthGenitiveNames(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_DATETIMEFORMATINFO_GET_MONTHGENITIVENAMES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::String*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_DATETIMEFORMATINFO_GET_MONTHGENITIVENAMES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_FullTimeSpanPositivePattern = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_FullTimeSpanPositivePattern { static constexpr ::std::uintptr_t rva = 0x1E1E8140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FullTimeSpanPositivePattern"; using Fn = Fn_get_FullTimeSpanPositivePattern; };
    ::System::String* get_FullTimeSpanPositivePattern(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_DATETIMEFORMATINFO_GET_FULLTIMESPANPOSITIVEPATTERN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_DATETIMEFORMATINFO_GET_FULLTIMESPANPOSITIVEPATTERN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_FullTimeSpanNegativePattern = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_FullTimeSpanNegativePattern { static constexpr ::std::uintptr_t rva = 0x1E1E8280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FullTimeSpanNegativePattern"; using Fn = Fn_get_FullTimeSpanNegativePattern; };
    ::System::String* get_FullTimeSpanNegativePattern(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_DATETIMEFORMATINFO_GET_FULLTIMESPANNEGATIVEPATTERN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_DATETIMEFORMATINFO_GET_FULLTIMESPANNEGATIVEPATTERN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CompareInfo = ::System::Globalization::CompareInfo* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CompareInfo { static constexpr ::std::uintptr_t rva = 0x1E1E82F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CompareInfo"; using Fn = Fn_get_CompareInfo; };
    ::System::Globalization::CompareInfo* get_CompareInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_DATETIMEFORMATINFO_GET_COMPAREINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Globalization::CompareInfo* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_DATETIMEFORMATINFO_GET_COMPAREINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ValidateStyles = ::System::Void (*)(::System::Globalization::DateTimeStyles, ::System::String*, const ::MethodInfo*);
    struct Hook_ValidateStyles { static constexpr ::std::uintptr_t rva = 0x1E1E8330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ValidateStyles"; using Fn = Fn_ValidateStyles; };
    static ::System::Void ValidateStyles(::System::Globalization::DateTimeStyles a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_DATETIMEFORMATINFO_VALIDATESTYLES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Globalization::DateTimeStyles, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_DATETIMEFORMATINFO_VALIDATESTYLES_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_get_FormatFlags = ::System::Globalization::DateTimeFormatFlags (*)(void*, const ::MethodInfo*);
    struct Hook_get_FormatFlags { static constexpr ::std::uintptr_t rva = 0x1E1E66A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FormatFlags"; using Fn = Fn_get_FormatFlags; };
    ::System::Globalization::DateTimeFormatFlags get_FormatFlags(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_DATETIMEFORMATINFO_GET_FORMATFLAGS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Globalization::DateTimeFormatFlags (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_DATETIMEFORMATINFO_GET_FORMATFLAGS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_HasForceTwoDigitYears = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HasForceTwoDigitYears { static constexpr ::std::uintptr_t rva = 0x1E1E8820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HasForceTwoDigitYears"; using Fn = Fn_get_HasForceTwoDigitYears; };
    ::System::Boolean get_HasForceTwoDigitYears(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_DATETIMEFORMATINFO_GET_HASFORCETWODIGITYEARS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_DATETIMEFORMATINFO_GET_HASFORCETWODIGITYEARS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_HasYearMonthAdjustment = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HasYearMonthAdjustment { static constexpr ::std::uintptr_t rva = 0x1E1E88B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HasYearMonthAdjustment"; using Fn = Fn_get_HasYearMonthAdjustment; };
    ::System::Boolean get_HasYearMonthAdjustment(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_DATETIMEFORMATINFO_GET_HASYEARMONTHADJUSTMENT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_DATETIMEFORMATINFO_GET_HASYEARMONTHADJUSTMENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_YearMonthAdjustment = ::System::Boolean (*)(void*, ::System::Int32*, ::System::Int32*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_YearMonthAdjustment { static constexpr ::std::uintptr_t rva = 0x1E1E88D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "YearMonthAdjustment"; using Fn = Fn_YearMonthAdjustment; };
    ::System::Boolean YearMonthAdjustment(::System::Int32* a1, ::System::Int32* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_DATETIMEFORMATINFO_YEARMONTHADJUSTMENT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32*, ::System::Int32*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_DATETIMEFORMATINFO_YEARMONTHADJUSTMENT_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_GetJapaneseCalendarDTFI = ::System::Globalization::DateTimeFormatInfo* (*)(const ::MethodInfo*);
    struct Hook_GetJapaneseCalendarDTFI { static constexpr ::std::uintptr_t rva = 0x1E1E8C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetJapaneseCalendarDTFI"; using Fn = Fn_GetJapaneseCalendarDTFI; };
    static ::System::Globalization::DateTimeFormatInfo* GetJapaneseCalendarDTFI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_DATETIMEFORMATINFO_GETJAPANESECALENDARDTFI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Globalization::DateTimeFormatInfo* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_DATETIMEFORMATINFO_GETJAPANESECALENDARDTFI_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetTaiwanCalendarDTFI = ::System::Globalization::DateTimeFormatInfo* (*)(const ::MethodInfo*);
    struct Hook_GetTaiwanCalendarDTFI { static constexpr ::std::uintptr_t rva = 0x1E1E8E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTaiwanCalendarDTFI"; using Fn = Fn_GetTaiwanCalendarDTFI; };
    static ::System::Globalization::DateTimeFormatInfo* GetTaiwanCalendarDTFI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_DATETIMEFORMATINFO_GETTAIWANCALENDARDTFI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Globalization::DateTimeFormatInfo* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_DATETIMEFORMATINFO_GETTAIWANCALENDARDTFI_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_ClearTokenHashTable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClearTokenHashTable { static constexpr ::std::uintptr_t rva = 0x1E1E53A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearTokenHashTable"; using Fn = Fn_ClearTokenHashTable; };
    ::System::Void ClearTokenHashTable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_DATETIMEFORMATINFO_CLEARTOKENHASHTABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_DATETIMEFORMATINFO_CLEARTOKENHASHTABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CreateTokenHashTable = ::Il2CppArray<::System::Globalization::TokenHashValue*>* (*)(void*, const ::MethodInfo*);
    struct Hook_CreateTokenHashTable { static constexpr ::std::uintptr_t rva = 0x1E1E90E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateTokenHashTable"; using Fn = Fn_CreateTokenHashTable; };
    ::Il2CppArray<::System::Globalization::TokenHashValue*>* CreateTokenHashTable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_DATETIMEFORMATINFO_CREATETOKENHASHTABLE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Globalization::TokenHashValue*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_DATETIMEFORMATINFO_CREATETOKENHASHTABLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_AddMonthNames = ::System::Void (*)(void*, ::Il2CppArray<::System::Globalization::TokenHashValue*>*, ::System::String*, const ::MethodInfo*);
    struct Hook_AddMonthNames { static constexpr ::std::uintptr_t rva = 0x1E1EC450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddMonthNames"; using Fn = Fn_AddMonthNames; };
    ::System::Void AddMonthNames(::Il2CppArray<::System::Globalization::TokenHashValue*>* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_DATETIMEFORMATINFO_ADDMONTHNAMES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::Globalization::TokenHashValue*>*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_DATETIMEFORMATINFO_ADDMONTHNAMES_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_TryParseHebrewNumber = ::System::Boolean (*)(::System::u_u_DTString*, ::System::Boolean*, ::System::Int32*, const ::MethodInfo*);
    struct Hook_TryParseHebrewNumber { static constexpr ::std::uintptr_t rva = 0x1E1EC560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryParseHebrewNumber"; using Fn = Fn_TryParseHebrewNumber; };
    static ::System::Boolean TryParseHebrewNumber(::System::u_u_DTString* a1, ::System::Boolean* a2, ::System::Int32* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_DATETIMEFORMATINFO_TRYPARSEHEBREWNUMBER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::u_u_DTString*, ::System::Boolean*, ::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_DATETIMEFORMATINFO_TRYPARSEHEBREWNUMBER_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_IsHebrewChar = ::System::Boolean (*)(::System::Char, const ::MethodInfo*);
    struct Hook_IsHebrewChar { static constexpr ::std::uintptr_t rva = 0x1E1ECA70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsHebrewChar"; using Fn = Fn_IsHebrewChar; };
    static ::System::Boolean IsHebrewChar(::System::Char a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_DATETIMEFORMATINFO_ISHEBREWCHAR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Char, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_DATETIMEFORMATINFO_ISHEBREWCHAR_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Tokenize = ::System::Boolean (*)(void*, ::System::TokenType, ::System::TokenType*, ::System::Int32*, ::System::u_u_DTString*, const ::MethodInfo*);
    struct Hook_Tokenize { static constexpr ::std::uintptr_t rva = 0x1E1ECA80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Tokenize"; using Fn = Fn_Tokenize; };
    ::System::Boolean Tokenize(::System::TokenType a1, ::System::TokenType* a2, ::System::Int32* a3, ::System::u_u_DTString* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_DATETIMEFORMATINFO_TOKENIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::TokenType, ::System::TokenType*, ::System::Int32*, ::System::u_u_DTString*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_DATETIMEFORMATINFO_TOKENIZE_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_InsertAtCurrentHashNode = ::System::Void (*)(void*, ::Il2CppArray<::System::Globalization::TokenHashValue*>*, ::System::String*, ::System::Char, ::System::TokenType, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_InsertAtCurrentHashNode { static constexpr ::std::uintptr_t rva = 0x1E1ECF90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InsertAtCurrentHashNode"; using Fn = Fn_InsertAtCurrentHashNode; };
    ::System::Void InsertAtCurrentHashNode(::Il2CppArray<::System::Globalization::TokenHashValue*>* a1, ::System::String* a2, ::System::Char a3, ::System::TokenType a4, ::System::Int32 a5, ::System::Int32 a6, ::System::Int32 a7, ::System::Int32 a8, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_DATETIMEFORMATINFO_INSERTATCURRENTHASHNODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::Globalization::TokenHashValue*>*, ::System::String*, ::System::Char, ::System::TokenType, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_DATETIMEFORMATINFO_INSERTATCURRENTHASHNODE_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, a8, sdk_method_info);
    }
    using Fn_InsertHash = ::System::Void (*)(void*, ::Il2CppArray<::System::Globalization::TokenHashValue*>*, ::System::String*, ::System::TokenType, ::System::Int32, const ::MethodInfo*);
    struct Hook_InsertHash { static constexpr ::std::uintptr_t rva = 0x1E1EBCC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InsertHash"; using Fn = Fn_InsertHash; };
    ::System::Void InsertHash(::Il2CppArray<::System::Globalization::TokenHashValue*>* a1, ::System::String* a2, ::System::TokenType a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_DATETIMEFORMATINFO_INSERTHASH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::Globalization::TokenHashValue*>*, ::System::String*, ::System::TokenType, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_DATETIMEFORMATINFO_INSERTHASH_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DateTimeFormatInfo) == 0x178, "DateTimeFormatInfo size mismatch");
static_assert(offsetof(DateTimeFormatInfo, m_cultureData) == 0x10, "DateTimeFormatInfo.m_cultureData offset mismatch");
static_assert(offsetof(DateTimeFormatInfo, m_name) == 0x18, "DateTimeFormatInfo.m_name offset mismatch");
static_assert(offsetof(DateTimeFormatInfo, m_langName) == 0x20, "DateTimeFormatInfo.m_langName offset mismatch");
static_assert(offsetof(DateTimeFormatInfo, m_compareInfo) == 0x28, "DateTimeFormatInfo.m_compareInfo offset mismatch");
static_assert(offsetof(DateTimeFormatInfo, m_cultureInfo) == 0x30, "DateTimeFormatInfo.m_cultureInfo offset mismatch");
static_assert(offsetof(DateTimeFormatInfo, amDesignator) == 0x38, "DateTimeFormatInfo.amDesignator offset mismatch");
static_assert(offsetof(DateTimeFormatInfo, pmDesignator) == 0x40, "DateTimeFormatInfo.pmDesignator offset mismatch");
static_assert(offsetof(DateTimeFormatInfo, dateSeparator) == 0x48, "DateTimeFormatInfo.dateSeparator offset mismatch");
static_assert(offsetof(DateTimeFormatInfo, generalShortTimePattern) == 0x50, "DateTimeFormatInfo.generalShortTimePattern offset mismatch");
static_assert(offsetof(DateTimeFormatInfo, generalLongTimePattern) == 0x58, "DateTimeFormatInfo.generalLongTimePattern offset mismatch");
static_assert(offsetof(DateTimeFormatInfo, timeSeparator) == 0x60, "DateTimeFormatInfo.timeSeparator offset mismatch");
static_assert(offsetof(DateTimeFormatInfo, monthDayPattern) == 0x68, "DateTimeFormatInfo.monthDayPattern offset mismatch");
static_assert(offsetof(DateTimeFormatInfo, dateTimeOffsetPattern) == 0x70, "DateTimeFormatInfo.dateTimeOffsetPattern offset mismatch");
static_assert(offsetof(DateTimeFormatInfo, calendar) == 0x78, "DateTimeFormatInfo.calendar offset mismatch");
static_assert(offsetof(DateTimeFormatInfo, firstDayOfWeek) == 0x80, "DateTimeFormatInfo.firstDayOfWeek offset mismatch");
static_assert(offsetof(DateTimeFormatInfo, calendarWeekRule) == 0x84, "DateTimeFormatInfo.calendarWeekRule offset mismatch");
static_assert(offsetof(DateTimeFormatInfo, fullDateTimePattern) == 0x88, "DateTimeFormatInfo.fullDateTimePattern offset mismatch");
static_assert(offsetof(DateTimeFormatInfo, abbreviatedDayNames) == 0x90, "DateTimeFormatInfo.abbreviatedDayNames offset mismatch");
static_assert(offsetof(DateTimeFormatInfo, m_superShortDayNames) == 0x98, "DateTimeFormatInfo.m_superShortDayNames offset mismatch");
static_assert(offsetof(DateTimeFormatInfo, dayNames) == 0xA0, "DateTimeFormatInfo.dayNames offset mismatch");
static_assert(offsetof(DateTimeFormatInfo, abbreviatedMonthNames) == 0xA8, "DateTimeFormatInfo.abbreviatedMonthNames offset mismatch");
static_assert(offsetof(DateTimeFormatInfo, monthNames) == 0xB0, "DateTimeFormatInfo.monthNames offset mismatch");
static_assert(offsetof(DateTimeFormatInfo, genitiveMonthNames) == 0xB8, "DateTimeFormatInfo.genitiveMonthNames offset mismatch");
static_assert(offsetof(DateTimeFormatInfo, m_genitiveAbbreviatedMonthNames) == 0xC0, "DateTimeFormatInfo.m_genitiveAbbreviatedMonthNames offset mismatch");
static_assert(offsetof(DateTimeFormatInfo, leapYearMonthNames) == 0xC8, "DateTimeFormatInfo.leapYearMonthNames offset mismatch");
static_assert(offsetof(DateTimeFormatInfo, longDatePattern) == 0xD0, "DateTimeFormatInfo.longDatePattern offset mismatch");
static_assert(offsetof(DateTimeFormatInfo, shortDatePattern) == 0xD8, "DateTimeFormatInfo.shortDatePattern offset mismatch");
static_assert(offsetof(DateTimeFormatInfo, yearMonthPattern) == 0xE0, "DateTimeFormatInfo.yearMonthPattern offset mismatch");
static_assert(offsetof(DateTimeFormatInfo, longTimePattern) == 0xE8, "DateTimeFormatInfo.longTimePattern offset mismatch");
static_assert(offsetof(DateTimeFormatInfo, shortTimePattern) == 0xF0, "DateTimeFormatInfo.shortTimePattern offset mismatch");
static_assert(offsetof(DateTimeFormatInfo, allYearMonthPatterns) == 0xF8, "DateTimeFormatInfo.allYearMonthPatterns offset mismatch");
static_assert(offsetof(DateTimeFormatInfo, allShortDatePatterns) == 0x100, "DateTimeFormatInfo.allShortDatePatterns offset mismatch");
static_assert(offsetof(DateTimeFormatInfo, allLongDatePatterns) == 0x108, "DateTimeFormatInfo.allLongDatePatterns offset mismatch");
static_assert(offsetof(DateTimeFormatInfo, allShortTimePatterns) == 0x110, "DateTimeFormatInfo.allShortTimePatterns offset mismatch");
static_assert(offsetof(DateTimeFormatInfo, allLongTimePatterns) == 0x118, "DateTimeFormatInfo.allLongTimePatterns offset mismatch");
static_assert(offsetof(DateTimeFormatInfo, m_eraNames) == 0x120, "DateTimeFormatInfo.m_eraNames offset mismatch");
static_assert(offsetof(DateTimeFormatInfo, m_abbrevEraNames) == 0x128, "DateTimeFormatInfo.m_abbrevEraNames offset mismatch");
static_assert(offsetof(DateTimeFormatInfo, m_abbrevEnglishEraNames) == 0x130, "DateTimeFormatInfo.m_abbrevEnglishEraNames offset mismatch");
static_assert(offsetof(DateTimeFormatInfo, optionalCalendars) == 0x138, "DateTimeFormatInfo.optionalCalendars offset mismatch");
static_assert(offsetof(DateTimeFormatInfo, m_isReadOnly) == 0x140, "DateTimeFormatInfo.m_isReadOnly offset mismatch");
static_assert(offsetof(DateTimeFormatInfo, formatFlags) == 0x144, "DateTimeFormatInfo.formatFlags offset mismatch");
static_assert(offsetof(DateTimeFormatInfo, CultureID) == 0x148, "DateTimeFormatInfo.CultureID offset mismatch");
static_assert(offsetof(DateTimeFormatInfo, m_useUserOverride) == 0x14C, "DateTimeFormatInfo.m_useUserOverride offset mismatch");
static_assert(offsetof(DateTimeFormatInfo, bUseCalendarInfo) == 0x14D, "DateTimeFormatInfo.bUseCalendarInfo offset mismatch");
static_assert(offsetof(DateTimeFormatInfo, nDataItem) == 0x150, "DateTimeFormatInfo.nDataItem offset mismatch");
static_assert(offsetof(DateTimeFormatInfo, m_isDefaultCalendar) == 0x154, "DateTimeFormatInfo.m_isDefaultCalendar offset mismatch");
static_assert(offsetof(DateTimeFormatInfo, m_dateWords) == 0x158, "DateTimeFormatInfo.m_dateWords offset mismatch");
static_assert(offsetof(DateTimeFormatInfo, m_fullTimeSpanPositivePattern) == 0x160, "DateTimeFormatInfo.m_fullTimeSpanPositivePattern offset mismatch");
static_assert(offsetof(DateTimeFormatInfo, m_fullTimeSpanNegativePattern) == 0x168, "DateTimeFormatInfo.m_fullTimeSpanNegativePattern offset mismatch");
static_assert(offsetof(DateTimeFormatInfo, m_dtfiTokenHash) == 0x170, "DateTimeFormatInfo.m_dtfiTokenHash offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Globalization
