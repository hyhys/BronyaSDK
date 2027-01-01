#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_WIN_CALENDARUTILS_CTOR_OFFSET UNITYSDK_OFFSET(0x1DCC3DC0)
#define MIHOYO_SDK_WIN_CALENDARUTILS_FORMATTIMESTAMP_OFFSET UNITYSDK_OFFSET(0x1DCC2670)
#define MIHOYO_SDK_WIN_CALENDARUTILS_FORMATTIME_OFFSET UNITYSDK_OFFSET(0x1DCC2900)
#define MIHOYO_SDK_WIN_CALENDARUTILS_FORMATYEARMONTH_OFFSET UNITYSDK_OFFSET(0x1DCC2BA0)
#define MIHOYO_SDK_WIN_CALENDARUTILS_DATEFORMATTOTIMESTAMP_OFFSET UNITYSDK_OFFSET(0x1DCC2E10)
#define MIHOYO_SDK_WIN_CALENDARUTILS_GETDAYSINMONTH_OFFSET UNITYSDK_OFFSET(0x1DCC2F70)
#define MIHOYO_SDK_WIN_CALENDARUTILS_GETMONTHINYEAR_OFFSET UNITYSDK_OFFSET(0x1DCC3090)
#define MIHOYO_SDK_WIN_CALENDARUTILS_YEARGAPCALCULATE_OFFSET UNITYSDK_OFFSET(0x1DCC3160)
#define MIHOYO_SDK_WIN_CALENDARUTILS_GETMONTHSTRINGARRAY_OFFSET UNITYSDK_OFFSET(0x1DCC3860)
#define MIHOYO_SDK_WIN_CALENDARUTILS_FORMATMONTH_OFFSET UNITYSDK_OFFSET(0x1DCC39E0)
#define MIHOYO_SDK_WIN_CALENDARUTILS_GETNEXTMONTH_OFFSET UNITYSDK_OFFSET(0x1DCC3BC0)
#define MIHOYO_SDK_WIN_CALENDARUTILS_GETCURRENTYEAR_OFFSET UNITYSDK_OFFSET(0x1DCC3C50)
#define MIHOYO_SDK_WIN_CALENDARUTILS_ISVALIDDATE_OFFSET UNITYSDK_OFFSET(0x1DCC3D90)

namespace MiHoYo::SDK::Win {
namespace offsets {
struct CalendarUtils_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 9413u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DCC3DC0u;
    static constexpr ::std::uintptr_t kRva_FormatTimestamp = 0x1DCC2670u;
    static constexpr ::std::uintptr_t kRva_FormatTime = 0x1DCC2900u;
    static constexpr ::std::uintptr_t kRva_FormatYearMonth = 0x1DCC2BA0u;
    static constexpr ::std::uintptr_t kRva_DateFormatToTimestamp = 0x1DCC2E10u;
    static constexpr ::std::uintptr_t kRva_GetDaysInMonth = 0x1DCC2F70u;
    static constexpr ::std::uintptr_t kRva_GetMonthInYear = 0x1DCC3090u;
    static constexpr ::std::uintptr_t kRva_YearGapCalculate = 0x1DCC3160u;
    static constexpr ::std::uintptr_t kRva_GetMonthStringArray = 0x1DCC3860u;
    static constexpr ::std::uintptr_t kRva_FormatMonth = 0x1DCC39E0u;
    static constexpr ::std::uintptr_t kRva_GetNextMonth = 0x1DCC3BC0u;
    static constexpr ::std::uintptr_t kRva_GetCurrentYear = 0x1DCC3C50u;
    static constexpr ::std::uintptr_t kRva_IsValidDate = 0x1DCC3D90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CalendarUtils_TypeDefinitionIndex = 9413u;
#pragma pack(push, 1)
class CalendarUtils : public ::Il2CppObject {
public:
    using u_u_c = ::MiHoYo::SDK::Win::CalendarUtils__u_u_c;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DCC3DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_CALENDARUTILS_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_CALENDARUTILS_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FormatTimestamp = ::System::String* (*)(::System::Int64, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_FormatTimestamp { static constexpr ::std::uintptr_t rva = 0x1DCC2670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FormatTimestamp"; using Fn = Fn_FormatTimestamp; };
    static ::System::String* FormatTimestamp(::System::Int64 a1, ::System::String* a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_CALENDARUTILS_FORMATTIMESTAMP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::Int64, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_CALENDARUTILS_FORMATTIMESTAMP_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_FormatTime = ::System::String* (*)(::System::Int32, ::System::Int32, ::System::String*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_FormatTime { static constexpr ::std::uintptr_t rva = 0x1DCC2900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FormatTime"; using Fn = Fn_FormatTime; };
    static ::System::String* FormatTime(::System::Int32 a1, ::System::Int32 a2, ::System::String* a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_CALENDARUTILS_FORMATTIME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::Int32, ::System::Int32, ::System::String*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_CALENDARUTILS_FORMATTIME_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_FormatYearMonth = ::System::String* (*)(::System::Int32, ::System::Int32, ::System::String*, const ::MethodInfo*);
    struct Hook_FormatYearMonth { static constexpr ::std::uintptr_t rva = 0x1DCC2BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FormatYearMonth"; using Fn = Fn_FormatYearMonth; };
    static ::System::String* FormatYearMonth(::System::Int32 a1, ::System::Int32 a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_CALENDARUTILS_FORMATYEARMONTH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::Int32, ::System::Int32, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_CALENDARUTILS_FORMATYEARMONTH_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_DateFormatToTimestamp = ::System::Int64 (*)(::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_DateFormatToTimestamp { static constexpr ::std::uintptr_t rva = 0x1DCC2E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DateFormatToTimestamp"; using Fn = Fn_DateFormatToTimestamp; };
    static ::System::Int64 DateFormatToTimestamp(::System::Int32 a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_CALENDARUTILS_DATEFORMATTOTIMESTAMP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_CALENDARUTILS_DATEFORMATTOTIMESTAMP_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_GetDaysInMonth = ::System::Int32 (*)(::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetDaysInMonth { static constexpr ::std::uintptr_t rva = 0x1DCC2F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetDaysInMonth"; using Fn = Fn_GetDaysInMonth; };
    static ::System::Int32 GetDaysInMonth(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_CALENDARUTILS_GETDAYSINMONTH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_CALENDARUTILS_GETDAYSINMONTH_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetMonthInYear = ::System::Int32 (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_GetMonthInYear { static constexpr ::std::uintptr_t rva = 0x1DCC3090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMonthInYear"; using Fn = Fn_GetMonthInYear; };
    static ::System::Int32 GetMonthInYear(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_CALENDARUTILS_GETMONTHINYEAR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_CALENDARUTILS_GETMONTHINYEAR_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_YearGapCalculate = ::System::Int32 (*)(::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_YearGapCalculate { static constexpr ::std::uintptr_t rva = 0x1DCC3160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "YearGapCalculate"; using Fn = Fn_YearGapCalculate; };
    static ::System::Int32 YearGapCalculate(::System::Int32 a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_CALENDARUTILS_YEARGAPCALCULATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_CALENDARUTILS_YEARGAPCALCULATE_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_GetMonthStringArray = ::Il2CppArray<::System::String*>* (*)(const ::MethodInfo*);
    struct Hook_GetMonthStringArray { static constexpr ::std::uintptr_t rva = 0x1DCC3860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMonthStringArray"; using Fn = Fn_GetMonthStringArray; };
    static ::Il2CppArray<::System::String*>* GetMonthStringArray(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_CALENDARUTILS_GETMONTHSTRINGARRAY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::String*>* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_CALENDARUTILS_GETMONTHSTRINGARRAY_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_FormatMonth = ::System::String* (*)(::System::Int32, ::System::String*, const ::MethodInfo*);
    struct Hook_FormatMonth { static constexpr ::std::uintptr_t rva = 0x1DCC39E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FormatMonth"; using Fn = Fn_FormatMonth; };
    static ::System::String* FormatMonth(::System::Int32 a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_CALENDARUTILS_FORMATMONTH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::Int32, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_CALENDARUTILS_FORMATMONTH_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetNextMonth = ::Il2CppObject* (*)(::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetNextMonth { static constexpr ::std::uintptr_t rva = 0x1DCC3BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetNextMonth"; using Fn = Fn_GetNextMonth; };
    static ::Il2CppObject* GetNextMonth(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_CALENDARUTILS_GETNEXTMONTH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_CALENDARUTILS_GETNEXTMONTH_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetCurrentYear = ::System::Int32 (*)(const ::MethodInfo*);
    struct Hook_GetCurrentYear { static constexpr ::std::uintptr_t rva = 0x1DCC3C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCurrentYear"; using Fn = Fn_GetCurrentYear; };
    static ::System::Int32 GetCurrentYear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_CALENDARUTILS_GETCURRENTYEAR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_CALENDARUTILS_GETCURRENTYEAR_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_IsValidDate = ::System::Boolean (*)(::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_IsValidDate { static constexpr ::std::uintptr_t rva = 0x1DCC3D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsValidDate"; using Fn = Fn_IsValidDate; };
    static ::System::Boolean IsValidDate(::System::Int32 a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_CALENDARUTILS_ISVALIDDATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_CALENDARUTILS_ISVALIDDATE_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CalendarUtils) == 0x10, "CalendarUtils size mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::Win
