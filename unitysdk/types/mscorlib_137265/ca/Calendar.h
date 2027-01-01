#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/da/DateTime.h"

#define SYSTEM_GLOBALIZATION_CALENDAR_CTOR_OFFSET UNITYSDK_OFFSET(0x1E1D51F0)
#define SYSTEM_GLOBALIZATION_CALENDAR_GET_MINSUPPORTEDDATETIME_OFFSET UNITYSDK_OFFSET(0x1E1D51D0)
#define SYSTEM_GLOBALIZATION_CALENDAR_GET_MAXSUPPORTEDDATETIME_OFFSET UNITYSDK_OFFSET(0x1E1D51E0)
#define SYSTEM_GLOBALIZATION_CALENDAR_GET_ID_OFFSET UNITYSDK_OFFSET(0x1E1D5200)
#define SYSTEM_GLOBALIZATION_CALENDAR_GET_BASECALENDARID_OFFSET UNITYSDK_OFFSET(0x1E1D5210)
#define SYSTEM_GLOBALIZATION_CALENDAR_CLONE_OFFSET UNITYSDK_OFFSET(0x1E1D5290)
#define SYSTEM_GLOBALIZATION_CALENDAR_SETREADONLYSTATE_OFFSET UNITYSDK_OFFSET(0x1E1D5370)
#define SYSTEM_GLOBALIZATION_CALENDAR_GET_CURRENTERAVALUE_OFFSET UNITYSDK_OFFSET(0x1E1D5380)
#define SYSTEM_GLOBALIZATION_CALENDAR_GETMONTHSINYEAR_OFFSET UNITYSDK_OFFSET(0x1E1D54E0)
#define SYSTEM_GLOBALIZATION_CALENDAR_ISLEAPYEAR_OFFSET UNITYSDK_OFFSET(0x1E1D5570)
#define SYSTEM_GLOBALIZATION_CALENDAR_TODATETIME_OFFSET UNITYSDK_OFFSET(0x1E1D5600)
#define SYSTEM_GLOBALIZATION_CALENDAR_TRYTODATETIME_OFFSET UNITYSDK_OFFSET(0x1E1D56F0)
#define SYSTEM_GLOBALIZATION_CALENDAR_ISVALIDYEAR_OFFSET UNITYSDK_OFFSET(0x1E1D5880)
#define SYSTEM_GLOBALIZATION_CALENDAR_ISVALIDMONTH_OFFSET UNITYSDK_OFFSET(0x1E1D5A80)
#define SYSTEM_GLOBALIZATION_CALENDAR_ISVALIDDAY_OFFSET UNITYSDK_OFFSET(0x1E1D5BA0)
#define SYSTEM_GLOBALIZATION_CALENDAR_GET_TWODIGITYEARMAX_OFFSET UNITYSDK_OFFSET(0x1E1D5CE0)
#define SYSTEM_GLOBALIZATION_CALENDAR_TOFOURDIGITYEAR_OFFSET UNITYSDK_OFFSET(0x1E1D5CF0)
#define SYSTEM_GLOBALIZATION_CALENDAR_GETSYSTEMTWODIGITYEARSETTING_OFFSET UNITYSDK_OFFSET(0x1E1D5EA0)

namespace System::Globalization {
namespace offsets {
struct Calendar_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 734u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_twoDigitYearMax = 0x10u;
    static constexpr ::std::size_t kField_m_isReadOnly = 0x14u;
    static constexpr ::std::size_t kField_m_currentEraValue = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E1D51F0u;
    static constexpr ::std::uintptr_t kRva_get_MinSupportedDateTime = 0x1E1D51D0u;
    static constexpr int kSlot_get_MinSupportedDateTime = 5;
    static constexpr ::std::uintptr_t kRva_get_MaxSupportedDateTime = 0x1E1D51E0u;
    static constexpr int kSlot_get_MaxSupportedDateTime = 6;
    static constexpr ::std::uintptr_t kRva_get_ID = 0x1E1D5200u;
    static constexpr int kSlot_get_ID = 7;
    static constexpr ::std::uintptr_t kRva_get_BaseCalendarID = 0x1E1D5210u;
    static constexpr int kSlot_get_BaseCalendarID = 8;
    static constexpr ::std::uintptr_t kRva_Clone = 0x1E1D5290u;
    static constexpr int kSlot_Clone = 9;
    static constexpr ::std::uintptr_t kRva_SetReadOnlyState = 0x1E1D5370u;
    static constexpr ::std::uintptr_t kRva_get_CurrentEraValue = 0x1E1D5380u;
    static constexpr int kSlot_get_CurrentEraValue = 10;
    static constexpr ::std::uintptr_t kRva_GetMonthsInYear = 0x1E1D54E0u;
    static constexpr int kSlot_GetMonthsInYear = 17;
    static constexpr ::std::uintptr_t kRva_IsLeapYear = 0x1E1D5570u;
    static constexpr int kSlot_IsLeapYear = 20;
    static constexpr ::std::uintptr_t kRva_ToDateTime = 0x1E1D5600u;
    static constexpr int kSlot_ToDateTime = 22;
    static constexpr ::std::uintptr_t kRva_TryToDateTime = 0x1E1D56F0u;
    static constexpr int kSlot_TryToDateTime = 24;
    static constexpr ::std::uintptr_t kRva_IsValidYear = 0x1E1D5880u;
    static constexpr int kSlot_IsValidYear = 25;
    static constexpr ::std::uintptr_t kRva_IsValidMonth = 0x1E1D5A80u;
    static constexpr int kSlot_IsValidMonth = 26;
    static constexpr ::std::uintptr_t kRva_IsValidDay = 0x1E1D5BA0u;
    static constexpr int kSlot_IsValidDay = 27;
    static constexpr ::std::uintptr_t kRva_get_TwoDigitYearMax = 0x1E1D5CE0u;
    static constexpr int kSlot_get_TwoDigitYearMax = 28;
    static constexpr ::std::uintptr_t kRva_ToFourDigitYear = 0x1E1D5CF0u;
    static constexpr int kSlot_ToFourDigitYear = 29;
    static constexpr ::std::uintptr_t kRva_GetSystemTwoDigitYearSetting = 0x1E1D5EA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Calendar_TypeDefinitionIndex = 734u;
#pragma pack(push, 1)
class Calendar : public ::Il2CppObject {
public:
    ::System::Int32 twoDigitYearMax; // 0x10
    ::System::Boolean m_isReadOnly; // 0x14
    ::std::uint8_t _pad_0x15[0x3];
    ::System::Int32 m_currentEraValue; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E1D51F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_CALENDAR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_CALENDAR_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MinSupportedDateTime = ::System::DateTime (*)(void*, const ::MethodInfo*);
    struct Hook_get_MinSupportedDateTime { static constexpr ::std::uintptr_t rva = 0x1E1D51D0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_MinSupportedDateTime"; using Fn = Fn_get_MinSupportedDateTime; };
    ::System::DateTime get_MinSupportedDateTime(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_CALENDAR_GET_MINSUPPORTEDDATETIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::DateTime (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_CALENDAR_GET_MINSUPPORTEDDATETIME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::DateTime CallVirtual_get_MinSupportedDateTime() {
        return ::unitysdk::invoke_virtual<::System::DateTime>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_get_MaxSupportedDateTime = ::System::DateTime (*)(void*, const ::MethodInfo*);
    struct Hook_get_MaxSupportedDateTime { static constexpr ::std::uintptr_t rva = 0x1E1D51E0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_MaxSupportedDateTime"; using Fn = Fn_get_MaxSupportedDateTime; };
    ::System::DateTime get_MaxSupportedDateTime(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_CALENDAR_GET_MAXSUPPORTEDDATETIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::DateTime (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_CALENDAR_GET_MAXSUPPORTEDDATETIME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::DateTime CallVirtual_get_MaxSupportedDateTime() {
        return ::unitysdk::invoke_virtual<::System::DateTime>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_get_ID = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ID { static constexpr ::std::uintptr_t rva = 0x1E1D5200u; static constexpr int slot = 7; static constexpr ::std::string_view name = "get_ID"; using Fn = Fn_get_ID; };
    ::System::Int32 get_ID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_CALENDAR_GET_ID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_CALENDAR_GET_ID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_get_ID() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_get_BaseCalendarID = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_BaseCalendarID { static constexpr ::std::uintptr_t rva = 0x1E1D5210u; static constexpr int slot = 8; static constexpr ::std::string_view name = "get_BaseCalendarID"; using Fn = Fn_get_BaseCalendarID; };
    ::System::Int32 get_BaseCalendarID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_CALENDAR_GET_BASECALENDARID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_CALENDAR_GET_BASECALENDARID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_get_BaseCalendarID() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clone = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x1E1D5290u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::Il2CppObject* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_CALENDAR_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_CALENDAR_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_SetReadOnlyState = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetReadOnlyState { static constexpr ::std::uintptr_t rva = 0x1E1D5370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetReadOnlyState"; using Fn = Fn_SetReadOnlyState; };
    ::System::Void SetReadOnlyState(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_CALENDAR_SETREADONLYSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_CALENDAR_SETREADONLYSTATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CurrentEraValue = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrentEraValue { static constexpr ::std::uintptr_t rva = 0x1E1D5380u; static constexpr int slot = 10; static constexpr ::std::string_view name = "get_CurrentEraValue"; using Fn = Fn_get_CurrentEraValue; };
    ::System::Int32 get_CurrentEraValue(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_CALENDAR_GET_CURRENTERAVALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_CALENDAR_GET_CURRENTERAVALUE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_get_CurrentEraValue() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_GetMonthsInYear = ::System::Int32 (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetMonthsInYear { static constexpr ::std::uintptr_t rva = 0x1E1D54E0u; static constexpr int slot = 17; static constexpr ::std::string_view name = "GetMonthsInYear"; using Fn = Fn_GetMonthsInYear; };
    ::System::Int32 GetMonthsInYear(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_CALENDAR_GETMONTHSINYEAR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_CALENDAR_GETMONTHSINYEAR_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetMonthsInYear(::System::Int32 a1) {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 17, a1);
    }
    using Fn_IsLeapYear = ::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_IsLeapYear { static constexpr ::std::uintptr_t rva = 0x1E1D5570u; static constexpr int slot = 20; static constexpr ::std::string_view name = "IsLeapYear"; using Fn = Fn_IsLeapYear; };
    ::System::Boolean IsLeapYear(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_CALENDAR_ISLEAPYEAR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_CALENDAR_ISLEAPYEAR_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsLeapYear(::System::Int32 a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 20, a1);
    }
    using Fn_ToDateTime = ::System::DateTime (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_ToDateTime { static constexpr ::std::uintptr_t rva = 0x1E1D5600u; static constexpr int slot = 22; static constexpr ::std::string_view name = "ToDateTime"; using Fn = Fn_ToDateTime; };
    ::System::DateTime ToDateTime(::System::Int32 a1, ::System::Int32 a2, ::System::Int32 a3, ::System::Int32 a4, ::System::Int32 a5, ::System::Int32 a6, ::System::Int32 a7, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_CALENDAR_TODATETIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::DateTime (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_CALENDAR_TODATETIME_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, sdk_method_info);
    }
    ::System::DateTime CallVirtual_ToDateTime(::System::Int32 a1, ::System::Int32 a2, ::System::Int32 a3, ::System::Int32 a4, ::System::Int32 a5, ::System::Int32 a6, ::System::Int32 a7) {
        return ::unitysdk::invoke_virtual<::System::DateTime>(reinterpret_cast<::Il2CppObject*>(this), 22, a1, a2, a3, a4, a5, a6, a7);
    }
    using Fn_TryToDateTime = ::System::Boolean (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::DateTime*, const ::MethodInfo*);
    struct Hook_TryToDateTime { static constexpr ::std::uintptr_t rva = 0x1E1D56F0u; static constexpr int slot = 24; static constexpr ::std::string_view name = "TryToDateTime"; using Fn = Fn_TryToDateTime; };
    ::System::Boolean TryToDateTime(::System::Int32 a1, ::System::Int32 a2, ::System::Int32 a3, ::System::Int32 a4, ::System::Int32 a5, ::System::Int32 a6, ::System::Int32 a7, ::System::Int32 a8, ::System::DateTime* a9, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_CALENDAR_TRYTODATETIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::DateTime*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_CALENDAR_TRYTODATETIME_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, a8, a9, sdk_method_info);
    }
    ::System::Boolean CallVirtual_TryToDateTime(::System::Int32 a1, ::System::Int32 a2, ::System::Int32 a3, ::System::Int32 a4, ::System::Int32 a5, ::System::Int32 a6, ::System::Int32 a7, ::System::Int32 a8, ::System::DateTime* a9) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 24, a1, a2, a3, a4, a5, a6, a7, a8, a9);
    }
    using Fn_IsValidYear = ::System::Boolean (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_IsValidYear { static constexpr ::std::uintptr_t rva = 0x1E1D5880u; static constexpr int slot = 25; static constexpr ::std::string_view name = "IsValidYear"; using Fn = Fn_IsValidYear; };
    ::System::Boolean IsValidYear(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_CALENDAR_ISVALIDYEAR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_CALENDAR_ISVALIDYEAR_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsValidYear(::System::Int32 a1, ::System::Int32 a2) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 25, a1, a2);
    }
    using Fn_IsValidMonth = ::System::Boolean (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_IsValidMonth { static constexpr ::std::uintptr_t rva = 0x1E1D5A80u; static constexpr int slot = 26; static constexpr ::std::string_view name = "IsValidMonth"; using Fn = Fn_IsValidMonth; };
    ::System::Boolean IsValidMonth(::System::Int32 a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_CALENDAR_ISVALIDMONTH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_CALENDAR_ISVALIDMONTH_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsValidMonth(::System::Int32 a1, ::System::Int32 a2, ::System::Int32 a3) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 26, a1, a2, a3);
    }
    using Fn_IsValidDay = ::System::Boolean (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_IsValidDay { static constexpr ::std::uintptr_t rva = 0x1E1D5BA0u; static constexpr int slot = 27; static constexpr ::std::string_view name = "IsValidDay"; using Fn = Fn_IsValidDay; };
    ::System::Boolean IsValidDay(::System::Int32 a1, ::System::Int32 a2, ::System::Int32 a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_CALENDAR_ISVALIDDAY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_CALENDAR_ISVALIDDAY_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsValidDay(::System::Int32 a1, ::System::Int32 a2, ::System::Int32 a3, ::System::Int32 a4) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 27, a1, a2, a3, a4);
    }
    using Fn_get_TwoDigitYearMax = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_TwoDigitYearMax { static constexpr ::std::uintptr_t rva = 0x1E1D5CE0u; static constexpr int slot = 28; static constexpr ::std::string_view name = "get_TwoDigitYearMax"; using Fn = Fn_get_TwoDigitYearMax; };
    ::System::Int32 get_TwoDigitYearMax(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_CALENDAR_GET_TWODIGITYEARMAX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_CALENDAR_GET_TWODIGITYEARMAX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_get_TwoDigitYearMax() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 28);
    }
    using Fn_ToFourDigitYear = ::System::Int32 (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_ToFourDigitYear { static constexpr ::std::uintptr_t rva = 0x1E1D5CF0u; static constexpr int slot = 29; static constexpr ::std::string_view name = "ToFourDigitYear"; using Fn = Fn_ToFourDigitYear; };
    ::System::Int32 ToFourDigitYear(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_CALENDAR_TOFOURDIGITYEAR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_CALENDAR_TOFOURDIGITYEAR_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Int32 CallVirtual_ToFourDigitYear(::System::Int32 a1) {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 29, a1);
    }
    using Fn_GetSystemTwoDigitYearSetting = ::System::Int32 (*)(::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetSystemTwoDigitYearSetting { static constexpr ::std::uintptr_t rva = 0x1E1D5EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSystemTwoDigitYearSetting"; using Fn = Fn_GetSystemTwoDigitYearSetting; };
    static ::System::Int32 GetSystemTwoDigitYearSetting(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_CALENDAR_GETSYSTEMTWODIGITYEARSETTING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_CALENDAR_GETSYSTEMTWODIGITYEARSETTING_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Calendar) == 0x20, "Calendar size mismatch");
static_assert(offsetof(Calendar, twoDigitYearMax) == 0x10, "Calendar.twoDigitYearMax offset mismatch");
static_assert(offsetof(Calendar, m_isReadOnly) == 0x14, "Calendar.m_isReadOnly offset mismatch");
static_assert(offsetof(Calendar, m_currentEraValue) == 0x18, "Calendar.m_currentEraValue offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Globalization
