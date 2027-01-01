#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_GLOBALIZATION_CALENDARDATA_CTOR_OFFSET UNITYSDK_OFFSET(0x1E1D5EE0)
#define SYSTEM_GLOBALIZATION_CALENDARDATA_CCTOR_OFFSET UNITYSDK_OFFSET(0x1E1D5EF0)
#define SYSTEM_GLOBALIZATION_CALENDARDATA_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x1E1D6530)
#define SYSTEM_GLOBALIZATION_CALENDARDATA_INITIALIZEERANAMES_OFFSET UNITYSDK_OFFSET(0x1E1D6CD0)
#define SYSTEM_GLOBALIZATION_CALENDARDATA_INITIALIZEABBREVIATEDERANAMES_OFFSET UNITYSDK_OFFSET(0x1E1D70F0)
#define SYSTEM_GLOBALIZATION_CALENDARDATA_GETCALENDARDATA_OFFSET UNITYSDK_OFFSET(0x1E1D5440)
#define SYSTEM_GLOBALIZATION_CALENDARDATA_CALENDARIDTOCULTURENAME_OFFSET UNITYSDK_OFFSET(0x1E1D7630)
#define SYSTEM_GLOBALIZATION_CALENDARDATA_NATIVEGETTWODIGITYEARMAX_OFFSET UNITYSDK_OFFSET(0x1E1D5ED0)
#define SYSTEM_GLOBALIZATION_CALENDARDATA_NATIVEGETCALENDARDATA_OFFSET UNITYSDK_OFFSET(0x1E1D6C50)
#define SYSTEM_GLOBALIZATION_CALENDARDATA_FILL_CALENDAR_DATA_OFFSET UNITYSDK_OFFSET(0x1E1D7940)

namespace System::Globalization {
namespace offsets {
struct CalendarData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 735u;
    static constexpr ::std::size_t kSize = 0xA0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_sNativeName = 0x10u;
    static constexpr ::std::size_t kField_saShortDates = 0x18u;
    static constexpr ::std::size_t kField_saYearMonths = 0x20u;
    static constexpr ::std::size_t kField_saLongDates = 0x28u;
    static constexpr ::std::size_t kField_sMonthDay = 0x30u;
    static constexpr ::std::size_t kField_saEraNames = 0x38u;
    static constexpr ::std::size_t kField_saAbbrevEraNames = 0x40u;
    static constexpr ::std::size_t kField_saAbbrevEnglishEraNames = 0x48u;
    static constexpr ::std::size_t kField_saDayNames = 0x50u;
    static constexpr ::std::size_t kField_saAbbrevDayNames = 0x58u;
    static constexpr ::std::size_t kField_saSuperShortDayNames = 0x60u;
    static constexpr ::std::size_t kField_saMonthNames = 0x68u;
    static constexpr ::std::size_t kField_saAbbrevMonthNames = 0x70u;
    static constexpr ::std::size_t kField_saMonthGenitiveNames = 0x78u;
    static constexpr ::std::size_t kField_saAbbrevMonthGenitiveNames = 0x80u;
    static constexpr ::std::size_t kField_saLeapYearMonthNames = 0x88u;
    static constexpr ::std::size_t kField_iTwoDigitYearMax = 0x90u;
    static constexpr ::std::size_t kField_iCurrentEra = 0x94u;
    static constexpr ::std::size_t kField_bUseUserOverrides = 0x98u;
    static constexpr ::std::uint32_t kStatic_Invariant = 0xEAE0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E1D5EE0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1E1D5EF0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x1E1D6530u;
    static constexpr ::std::uintptr_t kRva_InitializeEraNames = 0x1E1D6CD0u;
    static constexpr ::std::uintptr_t kRva_InitializeAbbreviatedEraNames = 0x1E1D70F0u;
    static constexpr ::std::uintptr_t kRva_GetCalendarData = 0x1E1D5440u;
    static constexpr ::std::uintptr_t kRva_CalendarIdToCultureName = 0x1E1D7630u;
    static constexpr ::std::uintptr_t kRva_nativeGetTwoDigitYearMax = 0x1E1D5ED0u;
    static constexpr ::std::uintptr_t kRva_nativeGetCalendarData = 0x1E1D6C50u;
    static constexpr ::std::uintptr_t kRva_fill_calendar_data = 0x1E1D7940u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CalendarData_TypeDefinitionIndex = 735u;
#pragma pack(push, 1)
class CalendarData : public ::Il2CppObject {
public:
    ::System::String* sNativeName; // 0x10
    ::Il2CppArray<::System::String*>* saShortDates; // 0x18
    ::Il2CppArray<::System::String*>* saYearMonths; // 0x20
    ::Il2CppArray<::System::String*>* saLongDates; // 0x28
    ::System::String* sMonthDay; // 0x30
    ::Il2CppArray<::System::String*>* saEraNames; // 0x38
    ::Il2CppArray<::System::String*>* saAbbrevEraNames; // 0x40
    ::Il2CppArray<::System::String*>* saAbbrevEnglishEraNames; // 0x48
    ::Il2CppArray<::System::String*>* saDayNames; // 0x50
    ::Il2CppArray<::System::String*>* saAbbrevDayNames; // 0x58
    ::Il2CppArray<::System::String*>* saSuperShortDayNames; // 0x60
    ::Il2CppArray<::System::String*>* saMonthNames; // 0x68
    ::Il2CppArray<::System::String*>* saAbbrevMonthNames; // 0x70
    ::Il2CppArray<::System::String*>* saMonthGenitiveNames; // 0x78
    ::Il2CppArray<::System::String*>* saAbbrevMonthGenitiveNames; // 0x80
    ::Il2CppArray<::System::String*>* saLeapYearMonthNames; // 0x88
    ::System::Int32 iTwoDigitYearMax; // 0x90
    ::System::Int32 iCurrentEra; // 0x94
    ::System::Boolean bUseUserOverrides; // 0x98
    ::std::uint8_t _tail_pad_0x99[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Globalization::CalendarData** StaticGet_Invariant() noexcept {
        return reinterpret_cast<::System::Globalization::CalendarData**>(::Il2CppClass::GetStaticFieldFromIndex(CalendarData_TypeDefinitionIndex, 0xEAE0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E1D5EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_CALENDARDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_CALENDARDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1E1D5EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_CALENDARDATA_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_CALENDARDATA_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::System::String*, ::System::Int32, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x1E1D6530u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::System::String* a1, ::System::Int32 a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_CALENDARDATA_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Int32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_CALENDARDATA_CTOR_OFFSET_2);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_InitializeEraNames = ::System::Void (*)(void*, ::System::String*, ::System::Int32, const ::MethodInfo*);
    struct Hook_InitializeEraNames { static constexpr ::std::uintptr_t rva = 0x1E1D6CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InitializeEraNames"; using Fn = Fn_InitializeEraNames; };
    ::System::Void InitializeEraNames(::System::String* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_CALENDARDATA_INITIALIZEERANAMES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_CALENDARDATA_INITIALIZEERANAMES_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_InitializeAbbreviatedEraNames = ::System::Void (*)(void*, ::System::String*, ::System::Int32, const ::MethodInfo*);
    struct Hook_InitializeAbbreviatedEraNames { static constexpr ::std::uintptr_t rva = 0x1E1D70F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InitializeAbbreviatedEraNames"; using Fn = Fn_InitializeAbbreviatedEraNames; };
    ::System::Void InitializeAbbreviatedEraNames(::System::String* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_CALENDARDATA_INITIALIZEABBREVIATEDERANAMES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_CALENDARDATA_INITIALIZEABBREVIATEDERANAMES_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetCalendarData = ::System::Globalization::CalendarData* (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_GetCalendarData { static constexpr ::std::uintptr_t rva = 0x1E1D5440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCalendarData"; using Fn = Fn_GetCalendarData; };
    static ::System::Globalization::CalendarData* GetCalendarData(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_CALENDARDATA_GETCALENDARDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Globalization::CalendarData* (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_CALENDARDATA_GETCALENDARDATA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CalendarIdToCultureName = ::System::String* (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_CalendarIdToCultureName { static constexpr ::std::uintptr_t rva = 0x1E1D7630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CalendarIdToCultureName"; using Fn = Fn_CalendarIdToCultureName; };
    static ::System::String* CalendarIdToCultureName(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_CALENDARDATA_CALENDARIDTOCULTURENAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_CALENDARDATA_CALENDARIDTOCULTURENAME_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_nativeGetTwoDigitYearMax = ::System::Int32 (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_nativeGetTwoDigitYearMax { static constexpr ::std::uintptr_t rva = 0x1E1D5ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "nativeGetTwoDigitYearMax"; using Fn = Fn_nativeGetTwoDigitYearMax; };
    static ::System::Int32 nativeGetTwoDigitYearMax(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_CALENDARDATA_NATIVEGETTWODIGITYEARMAX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_CALENDARDATA_NATIVEGETTWODIGITYEARMAX_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_nativeGetCalendarData = ::System::Boolean (*)(::System::Globalization::CalendarData*, ::System::String*, ::System::Int32, const ::MethodInfo*);
    struct Hook_nativeGetCalendarData { static constexpr ::std::uintptr_t rva = 0x1E1D6C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "nativeGetCalendarData"; using Fn = Fn_nativeGetCalendarData; };
    static ::System::Boolean nativeGetCalendarData(::System::Globalization::CalendarData* a1, ::System::String* a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_CALENDARDATA_NATIVEGETCALENDARDATA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Globalization::CalendarData*, ::System::String*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_CALENDARDATA_NATIVEGETCALENDARDATA_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_fill_calendar_data = ::System::Boolean (*)(void*, ::System::String*, ::System::Int32, const ::MethodInfo*);
    struct Hook_fill_calendar_data { static constexpr ::std::uintptr_t rva = 0x1E1D7940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "fill_calendar_data"; using Fn = Fn_fill_calendar_data; };
    ::System::Boolean fill_calendar_data(::System::String* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_CALENDARDATA_FILL_CALENDAR_DATA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_CALENDARDATA_FILL_CALENDAR_DATA_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CalendarData) == 0xA0, "CalendarData size mismatch");
static_assert(offsetof(CalendarData, sNativeName) == 0x10, "CalendarData.sNativeName offset mismatch");
static_assert(offsetof(CalendarData, saShortDates) == 0x18, "CalendarData.saShortDates offset mismatch");
static_assert(offsetof(CalendarData, saYearMonths) == 0x20, "CalendarData.saYearMonths offset mismatch");
static_assert(offsetof(CalendarData, saLongDates) == 0x28, "CalendarData.saLongDates offset mismatch");
static_assert(offsetof(CalendarData, sMonthDay) == 0x30, "CalendarData.sMonthDay offset mismatch");
static_assert(offsetof(CalendarData, saEraNames) == 0x38, "CalendarData.saEraNames offset mismatch");
static_assert(offsetof(CalendarData, saAbbrevEraNames) == 0x40, "CalendarData.saAbbrevEraNames offset mismatch");
static_assert(offsetof(CalendarData, saAbbrevEnglishEraNames) == 0x48, "CalendarData.saAbbrevEnglishEraNames offset mismatch");
static_assert(offsetof(CalendarData, saDayNames) == 0x50, "CalendarData.saDayNames offset mismatch");
static_assert(offsetof(CalendarData, saAbbrevDayNames) == 0x58, "CalendarData.saAbbrevDayNames offset mismatch");
static_assert(offsetof(CalendarData, saSuperShortDayNames) == 0x60, "CalendarData.saSuperShortDayNames offset mismatch");
static_assert(offsetof(CalendarData, saMonthNames) == 0x68, "CalendarData.saMonthNames offset mismatch");
static_assert(offsetof(CalendarData, saAbbrevMonthNames) == 0x70, "CalendarData.saAbbrevMonthNames offset mismatch");
static_assert(offsetof(CalendarData, saMonthGenitiveNames) == 0x78, "CalendarData.saMonthGenitiveNames offset mismatch");
static_assert(offsetof(CalendarData, saAbbrevMonthGenitiveNames) == 0x80, "CalendarData.saAbbrevMonthGenitiveNames offset mismatch");
static_assert(offsetof(CalendarData, saLeapYearMonthNames) == 0x88, "CalendarData.saLeapYearMonthNames offset mismatch");
static_assert(offsetof(CalendarData, iTwoDigitYearMax) == 0x90, "CalendarData.iTwoDigitYearMax offset mismatch");
static_assert(offsetof(CalendarData, iCurrentEra) == 0x94, "CalendarData.iCurrentEra offset mismatch");
static_assert(offsetof(CalendarData, bUseUserOverrides) == 0x98, "CalendarData.bUseUserOverrides offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Globalization
