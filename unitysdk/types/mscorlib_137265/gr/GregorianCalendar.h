#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/ca/Calendar.h"
#include "unitysdk/types/mscorlib_137265/da/DateTime.h"
#include "unitysdk/types/mscorlib_137265/gr/GregorianCalendarTypes.h"
#include "unitysdk/types/mscorlib_137265/st/StreamingContext.h"

#define SYSTEM_GLOBALIZATION_GREGORIANCALENDAR_CTOR_OFFSET UNITYSDK_OFFSET(0x1E1F5970)
#define SYSTEM_GLOBALIZATION_GREGORIANCALENDAR_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x1E1E1E50)
#define SYSTEM_GLOBALIZATION_GREGORIANCALENDAR_CCTOR_OFFSET UNITYSDK_OFFSET(0x1E1F6550)
#define SYSTEM_GLOBALIZATION_GREGORIANCALENDAR_ONDESERIALIZED_OFFSET UNITYSDK_OFFSET(0x1E1F58B0)
#define SYSTEM_GLOBALIZATION_GREGORIANCALENDAR_GET_MINSUPPORTEDDATETIME_OFFSET UNITYSDK_OFFSET(0x1E1F5950)
#define SYSTEM_GLOBALIZATION_GREGORIANCALENDAR_GET_MAXSUPPORTEDDATETIME_OFFSET UNITYSDK_OFFSET(0x1E1F5960)
#define SYSTEM_GLOBALIZATION_GREGORIANCALENDAR_GETDEFAULTINSTANCE_OFFSET UNITYSDK_OFFSET(0x1E1E3530)
#define SYSTEM_GLOBALIZATION_GREGORIANCALENDAR_GET_ID_OFFSET UNITYSDK_OFFSET(0x1E1F5990)
#define SYSTEM_GLOBALIZATION_GREGORIANCALENDAR_GETDATEPART_OFFSET UNITYSDK_OFFSET(0x1E1F59A0)
#define SYSTEM_GLOBALIZATION_GREGORIANCALENDAR_GETDAYOFMONTH_OFFSET UNITYSDK_OFFSET(0x1E1F5BB0)
#define SYSTEM_GLOBALIZATION_GREGORIANCALENDAR_GETDAYOFWEEK_OFFSET UNITYSDK_OFFSET(0x1E1F5C50)
#define SYSTEM_GLOBALIZATION_GREGORIANCALENDAR_GETDAYSINMONTH_OFFSET UNITYSDK_OFFSET(0x1E1F5CA0)
#define SYSTEM_GLOBALIZATION_GREGORIANCALENDAR_GETERA_OFFSET UNITYSDK_OFFSET(0x1E1F5EE0)
#define SYSTEM_GLOBALIZATION_GREGORIANCALENDAR_GET_ERAS_OFFSET UNITYSDK_OFFSET(0x1E1F5EF0)
#define SYSTEM_GLOBALIZATION_GREGORIANCALENDAR_GETMONTH_OFFSET UNITYSDK_OFFSET(0x1E1F5F30)
#define SYSTEM_GLOBALIZATION_GREGORIANCALENDAR_GETMONTHSINYEAR_OFFSET UNITYSDK_OFFSET(0x1E1F5FD0)
#define SYSTEM_GLOBALIZATION_GREGORIANCALENDAR_GETYEAR_OFFSET UNITYSDK_OFFSET(0x1E1F60E0)
#define SYSTEM_GLOBALIZATION_GREGORIANCALENDAR_ISLEAPYEAR_OFFSET UNITYSDK_OFFSET(0x1E1F6180)
#define SYSTEM_GLOBALIZATION_GREGORIANCALENDAR_TODATETIME_OFFSET UNITYSDK_OFFSET(0x1E1F62C0)
#define SYSTEM_GLOBALIZATION_GREGORIANCALENDAR_TRYTODATETIME_OFFSET UNITYSDK_OFFSET(0x1E1F6390)
#define SYSTEM_GLOBALIZATION_GREGORIANCALENDAR_GET_TWODIGITYEARMAX_OFFSET UNITYSDK_OFFSET(0x1E1F6400)
#define SYSTEM_GLOBALIZATION_GREGORIANCALENDAR_TOFOURDIGITYEAR_OFFSET UNITYSDK_OFFSET(0x1E1F6440)

namespace System::Globalization {
namespace offsets {
struct GregorianCalendar_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 749u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_type = 0x20u;
    static constexpr ::std::uint32_t kStatic_s_defaultInstance = 0xFD10u;
    static constexpr ::std::uint32_t kStatic_DaysToMonth365 = 0xFD18u;
    static constexpr ::std::uint32_t kStatic_DaysToMonth366 = 0xFD20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E1F5970u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x1E1E1E50u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1E1F6550u;
    static constexpr ::std::uintptr_t kRva_OnDeserialized = 0x1E1F58B0u;
    static constexpr ::std::uintptr_t kRva_get_MinSupportedDateTime = 0x1E1F5950u;
    static constexpr int kSlot_get_MinSupportedDateTime = 5;
    static constexpr ::std::uintptr_t kRva_get_MaxSupportedDateTime = 0x1E1F5960u;
    static constexpr int kSlot_get_MaxSupportedDateTime = 6;
    static constexpr ::std::uintptr_t kRva_GetDefaultInstance = 0x1E1E3530u;
    static constexpr ::std::uintptr_t kRva_get_ID = 0x1E1F5990u;
    static constexpr int kSlot_get_ID = 7;
    static constexpr ::std::uintptr_t kRva_GetDatePart = 0x1E1F59A0u;
    static constexpr int kSlot_GetDatePart = 30;
    static constexpr ::std::uintptr_t kRva_GetDayOfMonth = 0x1E1F5BB0u;
    static constexpr int kSlot_GetDayOfMonth = 11;
    static constexpr ::std::uintptr_t kRva_GetDayOfWeek = 0x1E1F5C50u;
    static constexpr int kSlot_GetDayOfWeek = 12;
    static constexpr ::std::uintptr_t kRva_GetDaysInMonth = 0x1E1F5CA0u;
    static constexpr int kSlot_GetDaysInMonth = 13;
    static constexpr ::std::uintptr_t kRva_GetEra = 0x1E1F5EE0u;
    static constexpr int kSlot_GetEra = 14;
    static constexpr ::std::uintptr_t kRva_get_Eras = 0x1E1F5EF0u;
    static constexpr int kSlot_get_Eras = 15;
    static constexpr ::std::uintptr_t kRva_GetMonth = 0x1E1F5F30u;
    static constexpr int kSlot_GetMonth = 16;
    static constexpr ::std::uintptr_t kRva_GetMonthsInYear = 0x1E1F5FD0u;
    static constexpr int kSlot_GetMonthsInYear = 18;
    static constexpr ::std::uintptr_t kRva_GetYear = 0x1E1F60E0u;
    static constexpr int kSlot_GetYear = 19;
    static constexpr ::std::uintptr_t kRva_IsLeapYear = 0x1E1F6180u;
    static constexpr int kSlot_IsLeapYear = 21;
    static constexpr ::std::uintptr_t kRva_ToDateTime = 0x1E1F62C0u;
    static constexpr int kSlot_ToDateTime = 23;
    static constexpr ::std::uintptr_t kRva_TryToDateTime = 0x1E1F6390u;
    static constexpr int kSlot_TryToDateTime = 24;
    static constexpr ::std::uintptr_t kRva_get_TwoDigitYearMax = 0x1E1F6400u;
    static constexpr int kSlot_get_TwoDigitYearMax = 28;
    static constexpr ::std::uintptr_t kRva_ToFourDigitYear = 0x1E1F6440u;
    static constexpr int kSlot_ToFourDigitYear = 29;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GregorianCalendar_TypeDefinitionIndex = 749u;
#pragma pack(push, 1)
class GregorianCalendar : public ::System::Globalization::Calendar {
public:
    ::System::Globalization::GregorianCalendarTypes m_type; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Globalization::Calendar** StaticGet_s_defaultInstance() noexcept {
        return reinterpret_cast<::System::Globalization::Calendar**>(::Il2CppClass::GetStaticFieldFromIndex(GregorianCalendar_TypeDefinitionIndex, 0xFD10u));
    }
    [[nodiscard]] static ::Il2CppArray<::System::Int32>** StaticGet_DaysToMonth365() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::Int32>**>(::Il2CppClass::GetStaticFieldFromIndex(GregorianCalendar_TypeDefinitionIndex, 0xFD18u));
    }
    [[nodiscard]] static ::Il2CppArray<::System::Int32>** StaticGet_DaysToMonth366() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::Int32>**>(::Il2CppClass::GetStaticFieldFromIndex(GregorianCalendar_TypeDefinitionIndex, 0xFD20u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E1F5970u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_GREGORIANCALENDAR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_GREGORIANCALENDAR_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::System::Globalization::GregorianCalendarTypes, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x1E1E1E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::System::Globalization::GregorianCalendarTypes a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_GREGORIANCALENDAR_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Globalization::GregorianCalendarTypes, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_GREGORIANCALENDAR_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1E1F6550u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_GREGORIANCALENDAR_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_GREGORIANCALENDAR_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_OnDeserialized = ::System::Void (*)(void*, ::System::Runtime::Serialization::StreamingContext, const ::MethodInfo*);
    struct Hook_OnDeserialized { static constexpr ::std::uintptr_t rva = 0x1E1F58B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDeserialized"; using Fn = Fn_OnDeserialized; };
    ::System::Void OnDeserialized(::System::Runtime::Serialization::StreamingContext a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_GREGORIANCALENDAR_ONDESERIALIZED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Runtime::Serialization::StreamingContext, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_GREGORIANCALENDAR_ONDESERIALIZED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MinSupportedDateTime = ::System::DateTime (*)(void*, const ::MethodInfo*);
    struct Hook_get_MinSupportedDateTime { static constexpr ::std::uintptr_t rva = 0x1E1F5950u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_MinSupportedDateTime"; using Fn = Fn_get_MinSupportedDateTime; };
    ::System::DateTime get_MinSupportedDateTime(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_GREGORIANCALENDAR_GET_MINSUPPORTEDDATETIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::DateTime (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_GREGORIANCALENDAR_GET_MINSUPPORTEDDATETIME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::DateTime CallVirtual_get_MinSupportedDateTime() {
        return ::unitysdk::invoke_virtual<::System::DateTime>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_get_MaxSupportedDateTime = ::System::DateTime (*)(void*, const ::MethodInfo*);
    struct Hook_get_MaxSupportedDateTime { static constexpr ::std::uintptr_t rva = 0x1E1F5960u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_MaxSupportedDateTime"; using Fn = Fn_get_MaxSupportedDateTime; };
    ::System::DateTime get_MaxSupportedDateTime(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_GREGORIANCALENDAR_GET_MAXSUPPORTEDDATETIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::DateTime (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_GREGORIANCALENDAR_GET_MAXSUPPORTEDDATETIME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::DateTime CallVirtual_get_MaxSupportedDateTime() {
        return ::unitysdk::invoke_virtual<::System::DateTime>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_GetDefaultInstance = ::System::Globalization::Calendar* (*)(const ::MethodInfo*);
    struct Hook_GetDefaultInstance { static constexpr ::std::uintptr_t rva = 0x1E1E3530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetDefaultInstance"; using Fn = Fn_GetDefaultInstance; };
    static ::System::Globalization::Calendar* GetDefaultInstance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_GREGORIANCALENDAR_GETDEFAULTINSTANCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Globalization::Calendar* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_GREGORIANCALENDAR_GETDEFAULTINSTANCE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_ID = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ID { static constexpr ::std::uintptr_t rva = 0x1E1F5990u; static constexpr int slot = 7; static constexpr ::std::string_view name = "get_ID"; using Fn = Fn_get_ID; };
    ::System::Int32 get_ID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_GREGORIANCALENDAR_GET_ID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_GREGORIANCALENDAR_GET_ID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_get_ID() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_GetDatePart = ::System::Int32 (*)(void*, ::System::Int64, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetDatePart { static constexpr ::std::uintptr_t rva = 0x1E1F59A0u; static constexpr int slot = 30; static constexpr ::std::string_view name = "GetDatePart"; using Fn = Fn_GetDatePart; };
    ::System::Int32 GetDatePart(::System::Int64 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_GREGORIANCALENDAR_GETDATEPART_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::Int64, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_GREGORIANCALENDAR_GETDATEPART_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetDatePart(::System::Int64 a1, ::System::Int32 a2) {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 30, a1, a2);
    }
    using Fn_GetDayOfMonth = ::System::Int32 (*)(void*, ::System::DateTime, const ::MethodInfo*);
    struct Hook_GetDayOfMonth { static constexpr ::std::uintptr_t rva = 0x1E1F5BB0u; static constexpr int slot = 11; static constexpr ::std::string_view name = "GetDayOfMonth"; using Fn = Fn_GetDayOfMonth; };
    ::System::Int32 GetDayOfMonth(::System::DateTime a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_GREGORIANCALENDAR_GETDAYOFMONTH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::DateTime, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_GREGORIANCALENDAR_GETDAYOFMONTH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetDayOfMonth(::System::DateTime a1) {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 11, a1);
    }
    using Fn_GetDayOfWeek = ::System::DayOfWeek (*)(void*, ::System::DateTime, const ::MethodInfo*);
    struct Hook_GetDayOfWeek { static constexpr ::std::uintptr_t rva = 0x1E1F5C50u; static constexpr int slot = 12; static constexpr ::std::string_view name = "GetDayOfWeek"; using Fn = Fn_GetDayOfWeek; };
    ::System::DayOfWeek GetDayOfWeek(::System::DateTime a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_GREGORIANCALENDAR_GETDAYOFWEEK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::DayOfWeek (*)(void*, ::System::DateTime, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_GREGORIANCALENDAR_GETDAYOFWEEK_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::DayOfWeek CallVirtual_GetDayOfWeek(::System::DateTime a1) {
        return ::unitysdk::invoke_virtual<::System::DayOfWeek>(reinterpret_cast<::Il2CppObject*>(this), 12, a1);
    }
    using Fn_GetDaysInMonth = ::System::Int32 (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetDaysInMonth { static constexpr ::std::uintptr_t rva = 0x1E1F5CA0u; static constexpr int slot = 13; static constexpr ::std::string_view name = "GetDaysInMonth"; using Fn = Fn_GetDaysInMonth; };
    ::System::Int32 GetDaysInMonth(::System::Int32 a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_GREGORIANCALENDAR_GETDAYSINMONTH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_GREGORIANCALENDAR_GETDAYSINMONTH_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetDaysInMonth(::System::Int32 a1, ::System::Int32 a2, ::System::Int32 a3) {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 13, a1, a2, a3);
    }
    using Fn_GetEra = ::System::Int32 (*)(void*, ::System::DateTime, const ::MethodInfo*);
    struct Hook_GetEra { static constexpr ::std::uintptr_t rva = 0x1E1F5EE0u; static constexpr int slot = 14; static constexpr ::std::string_view name = "GetEra"; using Fn = Fn_GetEra; };
    ::System::Int32 GetEra(::System::DateTime a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_GREGORIANCALENDAR_GETERA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::DateTime, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_GREGORIANCALENDAR_GETERA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetEra(::System::DateTime a1) {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 14, a1);
    }
    using Fn_get_Eras = ::Il2CppArray<::System::Int32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Eras { static constexpr ::std::uintptr_t rva = 0x1E1F5EF0u; static constexpr int slot = 15; static constexpr ::std::string_view name = "get_Eras"; using Fn = Fn_get_Eras; };
    ::Il2CppArray<::System::Int32>* get_Eras(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_GREGORIANCALENDAR_GET_ERAS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Int32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_GREGORIANCALENDAR_GET_ERAS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppArray<::System::Int32>* CallVirtual_get_Eras() {
        return ::unitysdk::invoke_virtual<::Il2CppArray<::System::Int32>*>(reinterpret_cast<::Il2CppObject*>(this), 15);
    }
    using Fn_GetMonth = ::System::Int32 (*)(void*, ::System::DateTime, const ::MethodInfo*);
    struct Hook_GetMonth { static constexpr ::std::uintptr_t rva = 0x1E1F5F30u; static constexpr int slot = 16; static constexpr ::std::string_view name = "GetMonth"; using Fn = Fn_GetMonth; };
    ::System::Int32 GetMonth(::System::DateTime a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_GREGORIANCALENDAR_GETMONTH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::DateTime, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_GREGORIANCALENDAR_GETMONTH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetMonth(::System::DateTime a1) {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 16, a1);
    }
    using Fn_GetMonthsInYear = ::System::Int32 (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetMonthsInYear { static constexpr ::std::uintptr_t rva = 0x1E1F5FD0u; static constexpr int slot = 18; static constexpr ::std::string_view name = "GetMonthsInYear"; using Fn = Fn_GetMonthsInYear; };
    ::System::Int32 GetMonthsInYear(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_GREGORIANCALENDAR_GETMONTHSINYEAR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_GREGORIANCALENDAR_GETMONTHSINYEAR_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetMonthsInYear(::System::Int32 a1, ::System::Int32 a2) {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 18, a1, a2);
    }
    using Fn_GetYear = ::System::Int32 (*)(void*, ::System::DateTime, const ::MethodInfo*);
    struct Hook_GetYear { static constexpr ::std::uintptr_t rva = 0x1E1F60E0u; static constexpr int slot = 19; static constexpr ::std::string_view name = "GetYear"; using Fn = Fn_GetYear; };
    ::System::Int32 GetYear(::System::DateTime a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_GREGORIANCALENDAR_GETYEAR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::DateTime, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_GREGORIANCALENDAR_GETYEAR_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetYear(::System::DateTime a1) {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 19, a1);
    }
    using Fn_IsLeapYear = ::System::Boolean (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_IsLeapYear { static constexpr ::std::uintptr_t rva = 0x1E1F6180u; static constexpr int slot = 21; static constexpr ::std::string_view name = "IsLeapYear"; using Fn = Fn_IsLeapYear; };
    ::System::Boolean IsLeapYear(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_GREGORIANCALENDAR_ISLEAPYEAR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_GREGORIANCALENDAR_ISLEAPYEAR_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsLeapYear(::System::Int32 a1, ::System::Int32 a2) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 21, a1, a2);
    }
    using Fn_ToDateTime = ::System::DateTime (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_ToDateTime { static constexpr ::std::uintptr_t rva = 0x1E1F62C0u; static constexpr int slot = 23; static constexpr ::std::string_view name = "ToDateTime"; using Fn = Fn_ToDateTime; };
    ::System::DateTime ToDateTime(::System::Int32 a1, ::System::Int32 a2, ::System::Int32 a3, ::System::Int32 a4, ::System::Int32 a5, ::System::Int32 a6, ::System::Int32 a7, ::System::Int32 a8, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_GREGORIANCALENDAR_TODATETIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::DateTime (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_GREGORIANCALENDAR_TODATETIME_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, a8, sdk_method_info);
    }
    ::System::DateTime CallVirtual_ToDateTime(::System::Int32 a1, ::System::Int32 a2, ::System::Int32 a3, ::System::Int32 a4, ::System::Int32 a5, ::System::Int32 a6, ::System::Int32 a7, ::System::Int32 a8) {
        return ::unitysdk::invoke_virtual<::System::DateTime>(reinterpret_cast<::Il2CppObject*>(this), 23, a1, a2, a3, a4, a5, a6, a7, a8);
    }
    using Fn_TryToDateTime = ::System::Boolean (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::DateTime*, const ::MethodInfo*);
    struct Hook_TryToDateTime { static constexpr ::std::uintptr_t rva = 0x1E1F6390u; static constexpr int slot = 24; static constexpr ::std::string_view name = "TryToDateTime"; using Fn = Fn_TryToDateTime; };
    ::System::Boolean TryToDateTime(::System::Int32 a1, ::System::Int32 a2, ::System::Int32 a3, ::System::Int32 a4, ::System::Int32 a5, ::System::Int32 a6, ::System::Int32 a7, ::System::Int32 a8, ::System::DateTime* a9, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_GREGORIANCALENDAR_TRYTODATETIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::DateTime*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_GREGORIANCALENDAR_TRYTODATETIME_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, a8, a9, sdk_method_info);
    }
    ::System::Boolean CallVirtual_TryToDateTime(::System::Int32 a1, ::System::Int32 a2, ::System::Int32 a3, ::System::Int32 a4, ::System::Int32 a5, ::System::Int32 a6, ::System::Int32 a7, ::System::Int32 a8, ::System::DateTime* a9) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 24, a1, a2, a3, a4, a5, a6, a7, a8, a9);
    }
    using Fn_get_TwoDigitYearMax = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_TwoDigitYearMax { static constexpr ::std::uintptr_t rva = 0x1E1F6400u; static constexpr int slot = 28; static constexpr ::std::string_view name = "get_TwoDigitYearMax"; using Fn = Fn_get_TwoDigitYearMax; };
    ::System::Int32 get_TwoDigitYearMax(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_GREGORIANCALENDAR_GET_TWODIGITYEARMAX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_GREGORIANCALENDAR_GET_TWODIGITYEARMAX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_get_TwoDigitYearMax() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 28);
    }
    using Fn_ToFourDigitYear = ::System::Int32 (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_ToFourDigitYear { static constexpr ::std::uintptr_t rva = 0x1E1F6440u; static constexpr int slot = 29; static constexpr ::std::string_view name = "ToFourDigitYear"; using Fn = Fn_ToFourDigitYear; };
    ::System::Int32 ToFourDigitYear(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_GREGORIANCALENDAR_TOFOURDIGITYEAR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_GREGORIANCALENDAR_TOFOURDIGITYEAR_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Int32 CallVirtual_ToFourDigitYear(::System::Int32 a1) {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 29, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GregorianCalendar) == 0x28, "GregorianCalendar size mismatch");
static_assert(offsetof(GregorianCalendar, m_type) == 0x20, "GregorianCalendar.m_type offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Globalization
