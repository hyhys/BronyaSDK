#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/da/DateTime.h"

#define SYSTEM_GLOBALIZATION_GREGORIANCALENDARHELPER_CTOR_OFFSET UNITYSDK_OFFSET(0x1E1F6650)
#define SYSTEM_GLOBALIZATION_GREGORIANCALENDARHELPER_CCTOR_OFFSET UNITYSDK_OFFSET(0x1E1F7A80)
#define SYSTEM_GLOBALIZATION_GREGORIANCALENDARHELPER_GET_MAXYEAR_OFFSET UNITYSDK_OFFSET(0x1E1F6640)
#define SYSTEM_GLOBALIZATION_GREGORIANCALENDARHELPER_GETGREGORIANYEAR_OFFSET UNITYSDK_OFFSET(0x1E1F6720)
#define SYSTEM_GLOBALIZATION_GREGORIANCALENDARHELPER_ISVALIDYEAR_OFFSET UNITYSDK_OFFSET(0x1E1F6990)
#define SYSTEM_GLOBALIZATION_GREGORIANCALENDARHELPER_GETDATEPART_OFFSET UNITYSDK_OFFSET(0x1E1F6A90)
#define SYSTEM_GLOBALIZATION_GREGORIANCALENDARHELPER_GETABSOLUTEDATE_OFFSET UNITYSDK_OFFSET(0x1E1F6ED0)
#define SYSTEM_GLOBALIZATION_GREGORIANCALENDARHELPER_DATETOTICKS_OFFSET UNITYSDK_OFFSET(0x1E1F7070)
#define SYSTEM_GLOBALIZATION_GREGORIANCALENDARHELPER_TIMETOTICKS_OFFSET UNITYSDK_OFFSET(0x1E1F70F0)
#define SYSTEM_GLOBALIZATION_GREGORIANCALENDARHELPER_CHECKTICKSRANGE_OFFSET UNITYSDK_OFFSET(0x1E1F6CB0)
#define SYSTEM_GLOBALIZATION_GREGORIANCALENDARHELPER_GETDAYOFMONTH_OFFSET UNITYSDK_OFFSET(0x1E1F7230)
#define SYSTEM_GLOBALIZATION_GREGORIANCALENDARHELPER_GETDAYOFWEEK_OFFSET UNITYSDK_OFFSET(0x1E1F72D0)
#define SYSTEM_GLOBALIZATION_GREGORIANCALENDARHELPER_GETDAYSINMONTH_OFFSET UNITYSDK_OFFSET(0x1E1F7330)
#define SYSTEM_GLOBALIZATION_GREGORIANCALENDARHELPER_GETERA_OFFSET UNITYSDK_OFFSET(0x1E1F7480)
#define SYSTEM_GLOBALIZATION_GREGORIANCALENDARHELPER_GET_ERAS_OFFSET UNITYSDK_OFFSET(0x1E1F7540)
#define SYSTEM_GLOBALIZATION_GREGORIANCALENDARHELPER_GETMONTH_OFFSET UNITYSDK_OFFSET(0x1E1F76C0)
#define SYSTEM_GLOBALIZATION_GREGORIANCALENDARHELPER_GETMONTHSINYEAR_OFFSET UNITYSDK_OFFSET(0x1E1F7760)
#define SYSTEM_GLOBALIZATION_GREGORIANCALENDARHELPER_GETYEAR_OFFSET UNITYSDK_OFFSET(0x1E1F7780)
#define SYSTEM_GLOBALIZATION_GREGORIANCALENDARHELPER_ISLEAPYEAR_OFFSET UNITYSDK_OFFSET(0x1E1F78C0)
#define SYSTEM_GLOBALIZATION_GREGORIANCALENDARHELPER_TODATETIME_OFFSET UNITYSDK_OFFSET(0x1E1F7900)

namespace System::Globalization {
namespace offsets {
struct GregorianCalendarHelper_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 751u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_EraInfo = 0x10u;
    static constexpr ::std::size_t kField_m_eras = 0x18u;
    static constexpr ::std::size_t kField_m_Cal = 0x20u;
    static constexpr ::std::size_t kField_m_minYear = 0x28u;
    static constexpr ::std::size_t kField_m_maxYear = 0x2Cu;
    static constexpr ::std::size_t kField_m_minDate = 0x30u;
    static constexpr ::std::uint32_t kStatic_DaysToMonth366 = 0xFDC0u;
    static constexpr ::std::uint32_t kStatic_DaysToMonth365 = 0xFDC8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E1F6650u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1E1F7A80u;
    static constexpr ::std::uintptr_t kRva_get_MaxYear = 0x1E1F6640u;
    static constexpr ::std::uintptr_t kRva_GetGregorianYear = 0x1E1F6720u;
    static constexpr ::std::uintptr_t kRva_IsValidYear = 0x1E1F6990u;
    static constexpr ::std::uintptr_t kRva_GetDatePart = 0x1E1F6A90u;
    static constexpr int kSlot_GetDatePart = 4;
    static constexpr ::std::uintptr_t kRva_GetAbsoluteDate = 0x1E1F6ED0u;
    static constexpr ::std::uintptr_t kRva_DateToTicks = 0x1E1F7070u;
    static constexpr ::std::uintptr_t kRva_TimeToTicks = 0x1E1F70F0u;
    static constexpr ::std::uintptr_t kRva_CheckTicksRange = 0x1E1F6CB0u;
    static constexpr ::std::uintptr_t kRva_GetDayOfMonth = 0x1E1F7230u;
    static constexpr ::std::uintptr_t kRva_GetDayOfWeek = 0x1E1F72D0u;
    static constexpr ::std::uintptr_t kRva_GetDaysInMonth = 0x1E1F7330u;
    static constexpr ::std::uintptr_t kRva_GetEra = 0x1E1F7480u;
    static constexpr ::std::uintptr_t kRva_get_Eras = 0x1E1F7540u;
    static constexpr ::std::uintptr_t kRva_GetMonth = 0x1E1F76C0u;
    static constexpr ::std::uintptr_t kRva_GetMonthsInYear = 0x1E1F7760u;
    static constexpr ::std::uintptr_t kRva_GetYear = 0x1E1F7780u;
    static constexpr ::std::uintptr_t kRva_IsLeapYear = 0x1E1F78C0u;
    static constexpr ::std::uintptr_t kRva_ToDateTime = 0x1E1F7900u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GregorianCalendarHelper_TypeDefinitionIndex = 751u;
#pragma pack(push, 1)
class GregorianCalendarHelper : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::Globalization::EraInfo*>* m_EraInfo; // 0x10
    ::Il2CppArray<::System::Int32>* m_eras; // 0x18
    ::System::Globalization::Calendar* m_Cal; // 0x20
    ::System::Int32 m_minYear; // 0x28
    ::System::Int32 m_maxYear; // 0x2C
    ::System::DateTime m_minDate; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppArray<::System::Int32>** StaticGet_DaysToMonth366() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::Int32>**>(::Il2CppClass::GetStaticFieldFromIndex(GregorianCalendarHelper_TypeDefinitionIndex, 0xFDC0u));
    }
    [[nodiscard]] static ::Il2CppArray<::System::Int32>** StaticGet_DaysToMonth365() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::Int32>**>(::Il2CppClass::GetStaticFieldFromIndex(GregorianCalendarHelper_TypeDefinitionIndex, 0xFDC8u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::System::Globalization::Calendar*, ::Il2CppArray<::System::Globalization::EraInfo*>*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E1F6650u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Globalization::Calendar* a1, ::Il2CppArray<::System::Globalization::EraInfo*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_GREGORIANCALENDARHELPER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Globalization::Calendar*, ::Il2CppArray<::System::Globalization::EraInfo*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_GREGORIANCALENDARHELPER_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1E1F7A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_GREGORIANCALENDARHELPER_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_GREGORIANCALENDARHELPER_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_get_MaxYear = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MaxYear { static constexpr ::std::uintptr_t rva = 0x1E1F6640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MaxYear"; using Fn = Fn_get_MaxYear; };
    ::System::Int32 get_MaxYear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_GREGORIANCALENDARHELPER_GET_MAXYEAR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_GREGORIANCALENDARHELPER_GET_MAXYEAR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetGregorianYear = ::System::Int32 (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetGregorianYear { static constexpr ::std::uintptr_t rva = 0x1E1F6720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetGregorianYear"; using Fn = Fn_GetGregorianYear; };
    ::System::Int32 GetGregorianYear(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_GREGORIANCALENDARHELPER_GETGREGORIANYEAR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_GREGORIANCALENDARHELPER_GETGREGORIANYEAR_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_IsValidYear = ::System::Boolean (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_IsValidYear { static constexpr ::std::uintptr_t rva = 0x1E1F6990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsValidYear"; using Fn = Fn_IsValidYear; };
    ::System::Boolean IsValidYear(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_GREGORIANCALENDARHELPER_ISVALIDYEAR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_GREGORIANCALENDARHELPER_ISVALIDYEAR_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetDatePart = ::System::Int32 (*)(void*, ::System::Int64, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetDatePart { static constexpr ::std::uintptr_t rva = 0x1E1F6A90u; static constexpr int slot = 4; static constexpr ::std::string_view name = "GetDatePart"; using Fn = Fn_GetDatePart; };
    ::System::Int32 GetDatePart(::System::Int64 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_GREGORIANCALENDARHELPER_GETDATEPART_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::Int64, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_GREGORIANCALENDARHELPER_GETDATEPART_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetDatePart(::System::Int64 a1, ::System::Int32 a2) {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2);
    }
    using Fn_GetAbsoluteDate = ::System::Int64 (*)(::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetAbsoluteDate { static constexpr ::std::uintptr_t rva = 0x1E1F6ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAbsoluteDate"; using Fn = Fn_GetAbsoluteDate; };
    static ::System::Int64 GetAbsoluteDate(::System::Int32 a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_GREGORIANCALENDARHELPER_GETABSOLUTEDATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_GREGORIANCALENDARHELPER_GETABSOLUTEDATE_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_DateToTicks = ::System::Int64 (*)(::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_DateToTicks { static constexpr ::std::uintptr_t rva = 0x1E1F7070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DateToTicks"; using Fn = Fn_DateToTicks; };
    static ::System::Int64 DateToTicks(::System::Int32 a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_GREGORIANCALENDARHELPER_DATETOTICKS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_GREGORIANCALENDARHELPER_DATETOTICKS_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_TimeToTicks = ::System::Int64 (*)(::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_TimeToTicks { static constexpr ::std::uintptr_t rva = 0x1E1F70F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TimeToTicks"; using Fn = Fn_TimeToTicks; };
    static ::System::Int64 TimeToTicks(::System::Int32 a1, ::System::Int32 a2, ::System::Int32 a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_GREGORIANCALENDARHELPER_TIMETOTICKS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_GREGORIANCALENDARHELPER_TIMETOTICKS_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_CheckTicksRange = ::System::Void (*)(void*, ::System::Int64, const ::MethodInfo*);
    struct Hook_CheckTicksRange { static constexpr ::std::uintptr_t rva = 0x1E1F6CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckTicksRange"; using Fn = Fn_CheckTicksRange; };
    ::System::Void CheckTicksRange(::System::Int64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_GREGORIANCALENDARHELPER_CHECKTICKSRANGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_GREGORIANCALENDARHELPER_CHECKTICKSRANGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetDayOfMonth = ::System::Int32 (*)(void*, ::System::DateTime, const ::MethodInfo*);
    struct Hook_GetDayOfMonth { static constexpr ::std::uintptr_t rva = 0x1E1F7230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetDayOfMonth"; using Fn = Fn_GetDayOfMonth; };
    ::System::Int32 GetDayOfMonth(::System::DateTime a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_GREGORIANCALENDARHELPER_GETDAYOFMONTH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::DateTime, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_GREGORIANCALENDARHELPER_GETDAYOFMONTH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetDayOfWeek = ::System::DayOfWeek (*)(void*, ::System::DateTime, const ::MethodInfo*);
    struct Hook_GetDayOfWeek { static constexpr ::std::uintptr_t rva = 0x1E1F72D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetDayOfWeek"; using Fn = Fn_GetDayOfWeek; };
    ::System::DayOfWeek GetDayOfWeek(::System::DateTime a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_GREGORIANCALENDARHELPER_GETDAYOFWEEK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::DayOfWeek (*)(void*, ::System::DateTime, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_GREGORIANCALENDARHELPER_GETDAYOFWEEK_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetDaysInMonth = ::System::Int32 (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetDaysInMonth { static constexpr ::std::uintptr_t rva = 0x1E1F7330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetDaysInMonth"; using Fn = Fn_GetDaysInMonth; };
    ::System::Int32 GetDaysInMonth(::System::Int32 a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_GREGORIANCALENDARHELPER_GETDAYSINMONTH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_GREGORIANCALENDARHELPER_GETDAYSINMONTH_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_GetEra = ::System::Int32 (*)(void*, ::System::DateTime, const ::MethodInfo*);
    struct Hook_GetEra { static constexpr ::std::uintptr_t rva = 0x1E1F7480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetEra"; using Fn = Fn_GetEra; };
    ::System::Int32 GetEra(::System::DateTime a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_GREGORIANCALENDARHELPER_GETERA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::DateTime, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_GREGORIANCALENDARHELPER_GETERA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Eras = ::Il2CppArray<::System::Int32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Eras { static constexpr ::std::uintptr_t rva = 0x1E1F7540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Eras"; using Fn = Fn_get_Eras; };
    ::Il2CppArray<::System::Int32>* get_Eras(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_GREGORIANCALENDARHELPER_GET_ERAS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Int32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_GREGORIANCALENDARHELPER_GET_ERAS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetMonth = ::System::Int32 (*)(void*, ::System::DateTime, const ::MethodInfo*);
    struct Hook_GetMonth { static constexpr ::std::uintptr_t rva = 0x1E1F76C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMonth"; using Fn = Fn_GetMonth; };
    ::System::Int32 GetMonth(::System::DateTime a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_GREGORIANCALENDARHELPER_GETMONTH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::DateTime, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_GREGORIANCALENDARHELPER_GETMONTH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetMonthsInYear = ::System::Int32 (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetMonthsInYear { static constexpr ::std::uintptr_t rva = 0x1E1F7760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMonthsInYear"; using Fn = Fn_GetMonthsInYear; };
    ::System::Int32 GetMonthsInYear(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_GREGORIANCALENDARHELPER_GETMONTHSINYEAR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_GREGORIANCALENDARHELPER_GETMONTHSINYEAR_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetYear = ::System::Int32 (*)(void*, ::System::DateTime, const ::MethodInfo*);
    struct Hook_GetYear { static constexpr ::std::uintptr_t rva = 0x1E1F7780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetYear"; using Fn = Fn_GetYear; };
    ::System::Int32 GetYear(::System::DateTime a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_GREGORIANCALENDARHELPER_GETYEAR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::DateTime, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_GREGORIANCALENDARHELPER_GETYEAR_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsLeapYear = ::System::Boolean (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_IsLeapYear { static constexpr ::std::uintptr_t rva = 0x1E1F78C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsLeapYear"; using Fn = Fn_IsLeapYear; };
    ::System::Boolean IsLeapYear(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_GREGORIANCALENDARHELPER_ISLEAPYEAR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_GREGORIANCALENDARHELPER_ISLEAPYEAR_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ToDateTime = ::System::DateTime (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_ToDateTime { static constexpr ::std::uintptr_t rva = 0x1E1F7900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ToDateTime"; using Fn = Fn_ToDateTime; };
    ::System::DateTime ToDateTime(::System::Int32 a1, ::System::Int32 a2, ::System::Int32 a3, ::System::Int32 a4, ::System::Int32 a5, ::System::Int32 a6, ::System::Int32 a7, ::System::Int32 a8, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_GREGORIANCALENDARHELPER_TODATETIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::DateTime (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_GREGORIANCALENDARHELPER_TODATETIME_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, a8, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GregorianCalendarHelper) == 0x38, "GregorianCalendarHelper size mismatch");
static_assert(offsetof(GregorianCalendarHelper, m_EraInfo) == 0x10, "GregorianCalendarHelper.m_EraInfo offset mismatch");
static_assert(offsetof(GregorianCalendarHelper, m_eras) == 0x18, "GregorianCalendarHelper.m_eras offset mismatch");
static_assert(offsetof(GregorianCalendarHelper, m_Cal) == 0x20, "GregorianCalendarHelper.m_Cal offset mismatch");
static_assert(offsetof(GregorianCalendarHelper, m_minYear) == 0x28, "GregorianCalendarHelper.m_minYear offset mismatch");
static_assert(offsetof(GregorianCalendarHelper, m_maxYear) == 0x2C, "GregorianCalendarHelper.m_maxYear offset mismatch");
static_assert(offsetof(GregorianCalendarHelper, m_minDate) == 0x30, "GregorianCalendarHelper.m_minDate offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Globalization
