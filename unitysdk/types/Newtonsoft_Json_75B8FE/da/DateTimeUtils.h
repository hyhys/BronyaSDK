#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Newtonsoft_Json_75B8FE/da/DateTimeParser.h"
#include "unitysdk/types/Newtonsoft_Json_75B8FE/st/StringReference.h"
#include "unitysdk/types/mscorlib_137265/da/DateTime.h"
#include "unitysdk/types/mscorlib_137265/da/DateTimeOffset.h"
#include "unitysdk/types/mscorlib_137265/ti/TimeSpan.h"

#define NEWTONSOFT_JSON_UTILITIES_DATETIMEUTILS_CCTOR_OFFSET UNITYSDK_OFFSET(0x1E3D1560)
#define NEWTONSOFT_JSON_UTILITIES_DATETIMEUTILS_GETUTCOFFSET_OFFSET UNITYSDK_OFFSET(0x1E3D1640)
#define NEWTONSOFT_JSON_UTILITIES_DATETIMEUTILS_TOSERIALIZATIONMODE_OFFSET UNITYSDK_OFFSET(0x1E3D16F0)
#define NEWTONSOFT_JSON_UTILITIES_DATETIMEUTILS_ENSUREDATETIME_OFFSET UNITYSDK_OFFSET(0x1E3931E0)
#define NEWTONSOFT_JSON_UTILITIES_DATETIMEUTILS_SWITCHTOLOCALTIME_OFFSET UNITYSDK_OFFSET(0x1E3D1770)
#define NEWTONSOFT_JSON_UTILITIES_DATETIMEUTILS_SWITCHTOUTCTIME_OFFSET UNITYSDK_OFFSET(0x1E3D1830)
#define NEWTONSOFT_JSON_UTILITIES_DATETIMEUTILS_TOUNIVERSALTICKS_OFFSET UNITYSDK_OFFSET(0x1E3D1950)
#define NEWTONSOFT_JSON_UTILITIES_DATETIMEUTILS_TOUNIVERSALTICKS_OFFSET_2 UNITYSDK_OFFSET(0x1E3D1A90)
#define NEWTONSOFT_JSON_UTILITIES_DATETIMEUTILS_CONVERTDATETIMETOJAVASCRIPTTICKS_OFFSET UNITYSDK_OFFSET(0x1E3D1B00)
#define NEWTONSOFT_JSON_UTILITIES_DATETIMEUTILS_CONVERTDATETIMETOJAVASCRIPTTICKS_OFFSET_2 UNITYSDK_OFFSET(0x1E3D1C30)
#define NEWTONSOFT_JSON_UTILITIES_DATETIMEUTILS_CONVERTDATETIMETOJAVASCRIPTTICKS_OFFSET_3 UNITYSDK_OFFSET(0x1E3D1CD0)
#define NEWTONSOFT_JSON_UTILITIES_DATETIMEUTILS_UNIVERSIALTICKSTOJAVASCRIPTTICKS_OFFSET UNITYSDK_OFFSET(0x1E3D1BE0)
#define NEWTONSOFT_JSON_UTILITIES_DATETIMEUTILS_CONVERTJAVASCRIPTTICKSTODATETIME_OFFSET UNITYSDK_OFFSET(0x1E3D1D70)
#define NEWTONSOFT_JSON_UTILITIES_DATETIMEUTILS_TRYPARSEDATETIMEISO_OFFSET UNITYSDK_OFFSET(0x1E3D1E00)
#define NEWTONSOFT_JSON_UTILITIES_DATETIMEUTILS_TRYPARSEDATETIMEOFFSETISO_OFFSET UNITYSDK_OFFSET(0x1E3D26B0)
#define NEWTONSOFT_JSON_UTILITIES_DATETIMEUTILS_CREATEDATETIME_OFFSET UNITYSDK_OFFSET(0x1E3D2510)
#define NEWTONSOFT_JSON_UTILITIES_DATETIMEUTILS_TRYPARSEDATETIME_OFFSET UNITYSDK_OFFSET(0x1E3D2AC0)
#define NEWTONSOFT_JSON_UTILITIES_DATETIMEUTILS_TRYPARSEDATETIME_OFFSET_2 UNITYSDK_OFFSET(0x1E3B8A90)
#define NEWTONSOFT_JSON_UTILITIES_DATETIMEUTILS_TRYPARSEDATETIMEOFFSET_OFFSET UNITYSDK_OFFSET(0x1E3D3000)
#define NEWTONSOFT_JSON_UTILITIES_DATETIMEUTILS_TRYPARSEDATETIMEOFFSET_OFFSET_2 UNITYSDK_OFFSET(0x1E3B8D90)
#define NEWTONSOFT_JSON_UTILITIES_DATETIMEUTILS_TRYPARSEMICROSOFTDATE_OFFSET UNITYSDK_OFFSET(0x1E3D3590)
#define NEWTONSOFT_JSON_UTILITIES_DATETIMEUTILS_TRYPARSEDATETIMEMICROSOFT_OFFSET UNITYSDK_OFFSET(0x1E3D2DB0)
#define NEWTONSOFT_JSON_UTILITIES_DATETIMEUTILS_TRYPARSEDATETIMEEXACT_OFFSET UNITYSDK_OFFSET(0x1E3D2F80)
#define NEWTONSOFT_JSON_UTILITIES_DATETIMEUTILS_TRYPARSEDATETIMEOFFSETMICROSOFT_OFFSET UNITYSDK_OFFSET(0x1E3D32D0)
#define NEWTONSOFT_JSON_UTILITIES_DATETIMEUTILS_TRYPARSEDATETIMEOFFSETEXACT_OFFSET UNITYSDK_OFFSET(0x1E3D3520)
#define NEWTONSOFT_JSON_UTILITIES_DATETIMEUTILS_TRYREADOFFSET_OFFSET UNITYSDK_OFFSET(0x1E3D3730)
#define NEWTONSOFT_JSON_UTILITIES_DATETIMEUTILS_WRITEDATETIMESTRING_OFFSET UNITYSDK_OFFSET(0x1E3C59F0)
#define NEWTONSOFT_JSON_UTILITIES_DATETIMEUTILS_WRITEDATETIMESTRING_OFFSET_2 UNITYSDK_OFFSET(0x1E3D3940)
#define NEWTONSOFT_JSON_UTILITIES_DATETIMEUTILS_WRITEDEFAULTISODATE_OFFSET UNITYSDK_OFFSET(0x1E3D4030)
#define NEWTONSOFT_JSON_UTILITIES_DATETIMEUTILS_COPYINTTOCHARARRAY_OFFSET UNITYSDK_OFFSET(0x1E3D4750)
#define NEWTONSOFT_JSON_UTILITIES_DATETIMEUTILS_WRITEDATETIMEOFFSET_OFFSET UNITYSDK_OFFSET(0x1E3D3E20)
#define NEWTONSOFT_JSON_UTILITIES_DATETIMEUTILS_WRITEDATETIMEOFFSETSTRING_OFFSET UNITYSDK_OFFSET(0x1E3C5C00)
#define NEWTONSOFT_JSON_UTILITIES_DATETIMEUTILS_GETDATEVALUES_OFFSET UNITYSDK_OFFSET(0x1E3D4590)

namespace Newtonsoft::Json::Utilities {
namespace offsets {
struct DateTimeUtils_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 9800u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_DaysToMonth365 = 0x2FEB0u;
    static constexpr ::std::uint32_t kStatic_DaysToMonth366 = 0x2FEB8u;
    static constexpr ::std::uint32_t kStatic_InitialJavaScriptDateTicks = 0x9740u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1E3D1560u;
    static constexpr ::std::uintptr_t kRva_GetUtcOffset = 0x1E3D1640u;
    static constexpr ::std::uintptr_t kRva_ToSerializationMode = 0x1E3D16F0u;
    static constexpr ::std::uintptr_t kRva_EnsureDateTime = 0x1E3931E0u;
    static constexpr ::std::uintptr_t kRva_SwitchToLocalTime = 0x1E3D1770u;
    static constexpr ::std::uintptr_t kRva_SwitchToUtcTime = 0x1E3D1830u;
    static constexpr ::std::uintptr_t kRva_ToUniversalTicks = 0x1E3D1950u;
    static constexpr ::std::uintptr_t kRva_ToUniversalTicks_2 = 0x1E3D1A90u;
    static constexpr ::std::uintptr_t kRva_ConvertDateTimeToJavaScriptTicks = 0x1E3D1B00u;
    static constexpr ::std::uintptr_t kRva_ConvertDateTimeToJavaScriptTicks_2 = 0x1E3D1C30u;
    static constexpr ::std::uintptr_t kRva_ConvertDateTimeToJavaScriptTicks_3 = 0x1E3D1CD0u;
    static constexpr ::std::uintptr_t kRva_UniversialTicksToJavaScriptTicks = 0x1E3D1BE0u;
    static constexpr ::std::uintptr_t kRva_ConvertJavaScriptTicksToDateTime = 0x1E3D1D70u;
    static constexpr ::std::uintptr_t kRva_TryParseDateTimeIso = 0x1E3D1E00u;
    static constexpr ::std::uintptr_t kRva_TryParseDateTimeOffsetIso = 0x1E3D26B0u;
    static constexpr ::std::uintptr_t kRva_CreateDateTime = 0x1E3D2510u;
    static constexpr ::std::uintptr_t kRva_TryParseDateTime = 0x1E3D2AC0u;
    static constexpr ::std::uintptr_t kRva_TryParseDateTime_2 = 0x1E3B8A90u;
    static constexpr ::std::uintptr_t kRva_TryParseDateTimeOffset = 0x1E3D3000u;
    static constexpr ::std::uintptr_t kRva_TryParseDateTimeOffset_2 = 0x1E3B8D90u;
    static constexpr ::std::uintptr_t kRva_TryParseMicrosoftDate = 0x1E3D3590u;
    static constexpr ::std::uintptr_t kRva_TryParseDateTimeMicrosoft = 0x1E3D2DB0u;
    static constexpr ::std::uintptr_t kRva_TryParseDateTimeExact = 0x1E3D2F80u;
    static constexpr ::std::uintptr_t kRva_TryParseDateTimeOffsetMicrosoft = 0x1E3D32D0u;
    static constexpr ::std::uintptr_t kRva_TryParseDateTimeOffsetExact = 0x1E3D3520u;
    static constexpr ::std::uintptr_t kRva_TryReadOffset = 0x1E3D3730u;
    static constexpr ::std::uintptr_t kRva_WriteDateTimeString = 0x1E3C59F0u;
    static constexpr ::std::uintptr_t kRva_WriteDateTimeString_2 = 0x1E3D3940u;
    static constexpr ::std::uintptr_t kRva_WriteDefaultIsoDate = 0x1E3D4030u;
    static constexpr ::std::uintptr_t kRva_CopyIntToCharArray = 0x1E3D4750u;
    static constexpr ::std::uintptr_t kRva_WriteDateTimeOffset = 0x1E3D3E20u;
    static constexpr ::std::uintptr_t kRva_WriteDateTimeOffsetString = 0x1E3C5C00u;
    static constexpr ::std::uintptr_t kRva_GetDateValues = 0x1E3D4590u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DateTimeUtils_TypeDefinitionIndex = 9800u;
#pragma pack(push, 1)
class DateTimeUtils : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppArray<::System::Int32>** StaticGet_DaysToMonth365() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::Int32>**>(::Il2CppClass::GetStaticFieldFromIndex(DateTimeUtils_TypeDefinitionIndex, 0x2FEB0u));
    }
    [[nodiscard]] static ::Il2CppArray<::System::Int32>** StaticGet_DaysToMonth366() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::Int32>**>(::Il2CppClass::GetStaticFieldFromIndex(DateTimeUtils_TypeDefinitionIndex, 0x2FEB8u));
    }
    [[nodiscard]] static ::System::Int64* StaticGet_InitialJavaScriptDateTicks() noexcept {
        return reinterpret_cast<::System::Int64*>(::Il2CppClass::GetStaticFieldFromIndex(DateTimeUtils_TypeDefinitionIndex, 0x9740u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1E3D1560u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_UTILITIES_DATETIMEUTILS_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_UTILITIES_DATETIMEUTILS_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_GetUtcOffset = ::System::TimeSpan (*)(::System::DateTime, const ::MethodInfo*);
    struct Hook_GetUtcOffset { static constexpr ::std::uintptr_t rva = 0x1E3D1640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetUtcOffset"; using Fn = Fn_GetUtcOffset; };
    static ::System::TimeSpan GetUtcOffset(::System::DateTime a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_UTILITIES_DATETIMEUTILS_GETUTCOFFSET_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::TimeSpan (*)(::System::DateTime, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_UTILITIES_DATETIMEUTILS_GETUTCOFFSET_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ToSerializationMode = ::System::Xml::XmlDateTimeSerializationMode (*)(::System::DateTimeKind, const ::MethodInfo*);
    struct Hook_ToSerializationMode { static constexpr ::std::uintptr_t rva = 0x1E3D16F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ToSerializationMode"; using Fn = Fn_ToSerializationMode; };
    static ::System::Xml::XmlDateTimeSerializationMode ToSerializationMode(::System::DateTimeKind a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_UTILITIES_DATETIMEUTILS_TOSERIALIZATIONMODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Xml::XmlDateTimeSerializationMode (*)(::System::DateTimeKind, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_UTILITIES_DATETIMEUTILS_TOSERIALIZATIONMODE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_EnsureDateTime = ::System::DateTime (*)(::System::DateTime, ::Newtonsoft::Json::DateTimeZoneHandling, const ::MethodInfo*);
    struct Hook_EnsureDateTime { static constexpr ::std::uintptr_t rva = 0x1E3931E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EnsureDateTime"; using Fn = Fn_EnsureDateTime; };
    static ::System::DateTime EnsureDateTime(::System::DateTime a1, ::Newtonsoft::Json::DateTimeZoneHandling a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_UTILITIES_DATETIMEUTILS_ENSUREDATETIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::DateTime (*)(::System::DateTime, ::Newtonsoft::Json::DateTimeZoneHandling, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_UTILITIES_DATETIMEUTILS_ENSUREDATETIME_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_SwitchToLocalTime = ::System::DateTime (*)(::System::DateTime, const ::MethodInfo*);
    struct Hook_SwitchToLocalTime { static constexpr ::std::uintptr_t rva = 0x1E3D1770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SwitchToLocalTime"; using Fn = Fn_SwitchToLocalTime; };
    static ::System::DateTime SwitchToLocalTime(::System::DateTime a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_UTILITIES_DATETIMEUTILS_SWITCHTOLOCALTIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::DateTime (*)(::System::DateTime, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_UTILITIES_DATETIMEUTILS_SWITCHTOLOCALTIME_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_SwitchToUtcTime = ::System::DateTime (*)(::System::DateTime, const ::MethodInfo*);
    struct Hook_SwitchToUtcTime { static constexpr ::std::uintptr_t rva = 0x1E3D1830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SwitchToUtcTime"; using Fn = Fn_SwitchToUtcTime; };
    static ::System::DateTime SwitchToUtcTime(::System::DateTime a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_UTILITIES_DATETIMEUTILS_SWITCHTOUTCTIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::DateTime (*)(::System::DateTime, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_UTILITIES_DATETIMEUTILS_SWITCHTOUTCTIME_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ToUniversalTicks = ::System::Int64 (*)(::System::DateTime, const ::MethodInfo*);
    struct Hook_ToUniversalTicks { static constexpr ::std::uintptr_t rva = 0x1E3D1950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ToUniversalTicks"; using Fn = Fn_ToUniversalTicks; };
    static ::System::Int64 ToUniversalTicks(::System::DateTime a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_UTILITIES_DATETIMEUTILS_TOUNIVERSALTICKS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(::System::DateTime, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_UTILITIES_DATETIMEUTILS_TOUNIVERSALTICKS_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ToUniversalTicks_2 = ::System::Int64 (*)(::System::DateTime, ::System::TimeSpan, const ::MethodInfo*);
    struct Hook_ToUniversalTicks_2 { static constexpr ::std::uintptr_t rva = 0x1E3D1A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ToUniversalTicks"; using Fn = Fn_ToUniversalTicks_2; };
    static ::System::Int64 ToUniversalTicks_2(::System::DateTime a1, ::System::TimeSpan a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_UTILITIES_DATETIMEUTILS_TOUNIVERSALTICKS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(::System::DateTime, ::System::TimeSpan, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_UTILITIES_DATETIMEUTILS_TOUNIVERSALTICKS_OFFSET_2);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_ConvertDateTimeToJavaScriptTicks = ::System::Int64 (*)(::System::DateTime, ::System::TimeSpan, const ::MethodInfo*);
    struct Hook_ConvertDateTimeToJavaScriptTicks { static constexpr ::std::uintptr_t rva = 0x1E3D1B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ConvertDateTimeToJavaScriptTicks"; using Fn = Fn_ConvertDateTimeToJavaScriptTicks; };
    static ::System::Int64 ConvertDateTimeToJavaScriptTicks(::System::DateTime a1, ::System::TimeSpan a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_UTILITIES_DATETIMEUTILS_CONVERTDATETIMETOJAVASCRIPTTICKS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(::System::DateTime, ::System::TimeSpan, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_UTILITIES_DATETIMEUTILS_CONVERTDATETIMETOJAVASCRIPTTICKS_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_ConvertDateTimeToJavaScriptTicks_2 = ::System::Int64 (*)(::System::DateTime, const ::MethodInfo*);
    struct Hook_ConvertDateTimeToJavaScriptTicks_2 { static constexpr ::std::uintptr_t rva = 0x1E3D1C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ConvertDateTimeToJavaScriptTicks"; using Fn = Fn_ConvertDateTimeToJavaScriptTicks_2; };
    static ::System::Int64 ConvertDateTimeToJavaScriptTicks_2(::System::DateTime a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_UTILITIES_DATETIMEUTILS_CONVERTDATETIMETOJAVASCRIPTTICKS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(::System::DateTime, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_UTILITIES_DATETIMEUTILS_CONVERTDATETIMETOJAVASCRIPTTICKS_OFFSET_2);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ConvertDateTimeToJavaScriptTicks_3 = ::System::Int64 (*)(::System::DateTime, ::System::Boolean, const ::MethodInfo*);
    struct Hook_ConvertDateTimeToJavaScriptTicks_3 { static constexpr ::std::uintptr_t rva = 0x1E3D1CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ConvertDateTimeToJavaScriptTicks"; using Fn = Fn_ConvertDateTimeToJavaScriptTicks_3; };
    static ::System::Int64 ConvertDateTimeToJavaScriptTicks_3(::System::DateTime a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_UTILITIES_DATETIMEUTILS_CONVERTDATETIMETOJAVASCRIPTTICKS_OFFSET_3 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(::System::DateTime, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_UTILITIES_DATETIMEUTILS_CONVERTDATETIMETOJAVASCRIPTTICKS_OFFSET_3);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_UniversialTicksToJavaScriptTicks = ::System::Int64 (*)(::System::Int64, const ::MethodInfo*);
    struct Hook_UniversialTicksToJavaScriptTicks { static constexpr ::std::uintptr_t rva = 0x1E3D1BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UniversialTicksToJavaScriptTicks"; using Fn = Fn_UniversialTicksToJavaScriptTicks; };
    static ::System::Int64 UniversialTicksToJavaScriptTicks(::System::Int64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_UTILITIES_DATETIMEUTILS_UNIVERSIALTICKSTOJAVASCRIPTTICKS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(::System::Int64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_UTILITIES_DATETIMEUTILS_UNIVERSIALTICKSTOJAVASCRIPTTICKS_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ConvertJavaScriptTicksToDateTime = ::System::DateTime (*)(::System::Int64, const ::MethodInfo*);
    struct Hook_ConvertJavaScriptTicksToDateTime { static constexpr ::std::uintptr_t rva = 0x1E3D1D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ConvertJavaScriptTicksToDateTime"; using Fn = Fn_ConvertJavaScriptTicksToDateTime; };
    static ::System::DateTime ConvertJavaScriptTicksToDateTime(::System::Int64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_UTILITIES_DATETIMEUTILS_CONVERTJAVASCRIPTTICKSTODATETIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::DateTime (*)(::System::Int64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_UTILITIES_DATETIMEUTILS_CONVERTJAVASCRIPTTICKSTODATETIME_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_TryParseDateTimeIso = ::System::Boolean (*)(::Newtonsoft::Json::Utilities::StringReference, ::Newtonsoft::Json::DateTimeZoneHandling, ::System::DateTime*, const ::MethodInfo*);
    struct Hook_TryParseDateTimeIso { static constexpr ::std::uintptr_t rva = 0x1E3D1E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryParseDateTimeIso"; using Fn = Fn_TryParseDateTimeIso; };
    static ::System::Boolean TryParseDateTimeIso(::Newtonsoft::Json::Utilities::StringReference a1, ::Newtonsoft::Json::DateTimeZoneHandling a2, ::System::DateTime* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_UTILITIES_DATETIMEUTILS_TRYPARSEDATETIMEISO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::Newtonsoft::Json::Utilities::StringReference, ::Newtonsoft::Json::DateTimeZoneHandling, ::System::DateTime*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_UTILITIES_DATETIMEUTILS_TRYPARSEDATETIMEISO_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_TryParseDateTimeOffsetIso = ::System::Boolean (*)(::Newtonsoft::Json::Utilities::StringReference, ::System::DateTimeOffset*, const ::MethodInfo*);
    struct Hook_TryParseDateTimeOffsetIso { static constexpr ::std::uintptr_t rva = 0x1E3D26B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryParseDateTimeOffsetIso"; using Fn = Fn_TryParseDateTimeOffsetIso; };
    static ::System::Boolean TryParseDateTimeOffsetIso(::Newtonsoft::Json::Utilities::StringReference a1, ::System::DateTimeOffset* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_UTILITIES_DATETIMEUTILS_TRYPARSEDATETIMEOFFSETISO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::Newtonsoft::Json::Utilities::StringReference, ::System::DateTimeOffset*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_UTILITIES_DATETIMEUTILS_TRYPARSEDATETIMEOFFSETISO_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_CreateDateTime = ::System::DateTime (*)(::Newtonsoft::Json::Utilities::DateTimeParser, const ::MethodInfo*);
    struct Hook_CreateDateTime { static constexpr ::std::uintptr_t rva = 0x1E3D2510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateDateTime"; using Fn = Fn_CreateDateTime; };
    static ::System::DateTime CreateDateTime(::Newtonsoft::Json::Utilities::DateTimeParser a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_UTILITIES_DATETIMEUTILS_CREATEDATETIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::DateTime (*)(::Newtonsoft::Json::Utilities::DateTimeParser, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_UTILITIES_DATETIMEUTILS_CREATEDATETIME_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_TryParseDateTime = ::System::Boolean (*)(::Newtonsoft::Json::Utilities::StringReference, ::Newtonsoft::Json::DateTimeZoneHandling, ::System::String*, ::System::Globalization::CultureInfo*, ::System::DateTime*, const ::MethodInfo*);
    struct Hook_TryParseDateTime { static constexpr ::std::uintptr_t rva = 0x1E3D2AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryParseDateTime"; using Fn = Fn_TryParseDateTime; };
    static ::System::Boolean TryParseDateTime(::Newtonsoft::Json::Utilities::StringReference a1, ::Newtonsoft::Json::DateTimeZoneHandling a2, ::System::String* a3, ::System::Globalization::CultureInfo* a4, ::System::DateTime* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_UTILITIES_DATETIMEUTILS_TRYPARSEDATETIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::Newtonsoft::Json::Utilities::StringReference, ::Newtonsoft::Json::DateTimeZoneHandling, ::System::String*, ::System::Globalization::CultureInfo*, ::System::DateTime*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_UTILITIES_DATETIMEUTILS_TRYPARSEDATETIME_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_TryParseDateTime_2 = ::System::Boolean (*)(::System::String*, ::Newtonsoft::Json::DateTimeZoneHandling, ::System::String*, ::System::Globalization::CultureInfo*, ::System::DateTime*, const ::MethodInfo*);
    struct Hook_TryParseDateTime_2 { static constexpr ::std::uintptr_t rva = 0x1E3B8A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryParseDateTime"; using Fn = Fn_TryParseDateTime_2; };
    static ::System::Boolean TryParseDateTime_2(::System::String* a1, ::Newtonsoft::Json::DateTimeZoneHandling a2, ::System::String* a3, ::System::Globalization::CultureInfo* a4, ::System::DateTime* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_UTILITIES_DATETIMEUTILS_TRYPARSEDATETIME_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::String*, ::Newtonsoft::Json::DateTimeZoneHandling, ::System::String*, ::System::Globalization::CultureInfo*, ::System::DateTime*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_UTILITIES_DATETIMEUTILS_TRYPARSEDATETIME_OFFSET_2);
        return sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_TryParseDateTimeOffset = ::System::Boolean (*)(::Newtonsoft::Json::Utilities::StringReference, ::System::String*, ::System::Globalization::CultureInfo*, ::System::DateTimeOffset*, const ::MethodInfo*);
    struct Hook_TryParseDateTimeOffset { static constexpr ::std::uintptr_t rva = 0x1E3D3000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryParseDateTimeOffset"; using Fn = Fn_TryParseDateTimeOffset; };
    static ::System::Boolean TryParseDateTimeOffset(::Newtonsoft::Json::Utilities::StringReference a1, ::System::String* a2, ::System::Globalization::CultureInfo* a3, ::System::DateTimeOffset* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_UTILITIES_DATETIMEUTILS_TRYPARSEDATETIMEOFFSET_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::Newtonsoft::Json::Utilities::StringReference, ::System::String*, ::System::Globalization::CultureInfo*, ::System::DateTimeOffset*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_UTILITIES_DATETIMEUTILS_TRYPARSEDATETIMEOFFSET_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_TryParseDateTimeOffset_2 = ::System::Boolean (*)(::System::String*, ::System::String*, ::System::Globalization::CultureInfo*, ::System::DateTimeOffset*, const ::MethodInfo*);
    struct Hook_TryParseDateTimeOffset_2 { static constexpr ::std::uintptr_t rva = 0x1E3B8D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryParseDateTimeOffset"; using Fn = Fn_TryParseDateTimeOffset_2; };
    static ::System::Boolean TryParseDateTimeOffset_2(::System::String* a1, ::System::String* a2, ::System::Globalization::CultureInfo* a3, ::System::DateTimeOffset* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_UTILITIES_DATETIMEUTILS_TRYPARSEDATETIMEOFFSET_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::String*, ::System::String*, ::System::Globalization::CultureInfo*, ::System::DateTimeOffset*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_UTILITIES_DATETIMEUTILS_TRYPARSEDATETIMEOFFSET_OFFSET_2);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_TryParseMicrosoftDate = ::System::Boolean (*)(::Newtonsoft::Json::Utilities::StringReference, ::System::Int64*, ::System::TimeSpan*, ::System::DateTimeKind*, const ::MethodInfo*);
    struct Hook_TryParseMicrosoftDate { static constexpr ::std::uintptr_t rva = 0x1E3D3590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryParseMicrosoftDate"; using Fn = Fn_TryParseMicrosoftDate; };
    static ::System::Boolean TryParseMicrosoftDate(::Newtonsoft::Json::Utilities::StringReference a1, ::System::Int64* a2, ::System::TimeSpan* a3, ::System::DateTimeKind* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_UTILITIES_DATETIMEUTILS_TRYPARSEMICROSOFTDATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::Newtonsoft::Json::Utilities::StringReference, ::System::Int64*, ::System::TimeSpan*, ::System::DateTimeKind*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_UTILITIES_DATETIMEUTILS_TRYPARSEMICROSOFTDATE_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_TryParseDateTimeMicrosoft = ::System::Boolean (*)(::Newtonsoft::Json::Utilities::StringReference, ::Newtonsoft::Json::DateTimeZoneHandling, ::System::DateTime*, const ::MethodInfo*);
    struct Hook_TryParseDateTimeMicrosoft { static constexpr ::std::uintptr_t rva = 0x1E3D2DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryParseDateTimeMicrosoft"; using Fn = Fn_TryParseDateTimeMicrosoft; };
    static ::System::Boolean TryParseDateTimeMicrosoft(::Newtonsoft::Json::Utilities::StringReference a1, ::Newtonsoft::Json::DateTimeZoneHandling a2, ::System::DateTime* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_UTILITIES_DATETIMEUTILS_TRYPARSEDATETIMEMICROSOFT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::Newtonsoft::Json::Utilities::StringReference, ::Newtonsoft::Json::DateTimeZoneHandling, ::System::DateTime*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_UTILITIES_DATETIMEUTILS_TRYPARSEDATETIMEMICROSOFT_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_TryParseDateTimeExact = ::System::Boolean (*)(::System::String*, ::Newtonsoft::Json::DateTimeZoneHandling, ::System::String*, ::System::Globalization::CultureInfo*, ::System::DateTime*, const ::MethodInfo*);
    struct Hook_TryParseDateTimeExact { static constexpr ::std::uintptr_t rva = 0x1E3D2F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryParseDateTimeExact"; using Fn = Fn_TryParseDateTimeExact; };
    static ::System::Boolean TryParseDateTimeExact(::System::String* a1, ::Newtonsoft::Json::DateTimeZoneHandling a2, ::System::String* a3, ::System::Globalization::CultureInfo* a4, ::System::DateTime* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_UTILITIES_DATETIMEUTILS_TRYPARSEDATETIMEEXACT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::String*, ::Newtonsoft::Json::DateTimeZoneHandling, ::System::String*, ::System::Globalization::CultureInfo*, ::System::DateTime*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_UTILITIES_DATETIMEUTILS_TRYPARSEDATETIMEEXACT_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_TryParseDateTimeOffsetMicrosoft = ::System::Boolean (*)(::Newtonsoft::Json::Utilities::StringReference, ::System::DateTimeOffset*, const ::MethodInfo*);
    struct Hook_TryParseDateTimeOffsetMicrosoft { static constexpr ::std::uintptr_t rva = 0x1E3D32D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryParseDateTimeOffsetMicrosoft"; using Fn = Fn_TryParseDateTimeOffsetMicrosoft; };
    static ::System::Boolean TryParseDateTimeOffsetMicrosoft(::Newtonsoft::Json::Utilities::StringReference a1, ::System::DateTimeOffset* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_UTILITIES_DATETIMEUTILS_TRYPARSEDATETIMEOFFSETMICROSOFT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::Newtonsoft::Json::Utilities::StringReference, ::System::DateTimeOffset*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_UTILITIES_DATETIMEUTILS_TRYPARSEDATETIMEOFFSETMICROSOFT_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_TryParseDateTimeOffsetExact = ::System::Boolean (*)(::System::String*, ::System::String*, ::System::Globalization::CultureInfo*, ::System::DateTimeOffset*, const ::MethodInfo*);
    struct Hook_TryParseDateTimeOffsetExact { static constexpr ::std::uintptr_t rva = 0x1E3D3520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryParseDateTimeOffsetExact"; using Fn = Fn_TryParseDateTimeOffsetExact; };
    static ::System::Boolean TryParseDateTimeOffsetExact(::System::String* a1, ::System::String* a2, ::System::Globalization::CultureInfo* a3, ::System::DateTimeOffset* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_UTILITIES_DATETIMEUTILS_TRYPARSEDATETIMEOFFSETEXACT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::String*, ::System::String*, ::System::Globalization::CultureInfo*, ::System::DateTimeOffset*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_UTILITIES_DATETIMEUTILS_TRYPARSEDATETIMEOFFSETEXACT_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_TryReadOffset = ::System::Boolean (*)(::Newtonsoft::Json::Utilities::StringReference, ::System::Int32, ::System::TimeSpan*, const ::MethodInfo*);
    struct Hook_TryReadOffset { static constexpr ::std::uintptr_t rva = 0x1E3D3730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryReadOffset"; using Fn = Fn_TryReadOffset; };
    static ::System::Boolean TryReadOffset(::Newtonsoft::Json::Utilities::StringReference a1, ::System::Int32 a2, ::System::TimeSpan* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_UTILITIES_DATETIMEUTILS_TRYREADOFFSET_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::Newtonsoft::Json::Utilities::StringReference, ::System::Int32, ::System::TimeSpan*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_UTILITIES_DATETIMEUTILS_TRYREADOFFSET_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_WriteDateTimeString = ::System::Void (*)(::System::IO::TextWriter*, ::System::DateTime, ::Newtonsoft::Json::DateFormatHandling, ::System::String*, ::System::Globalization::CultureInfo*, const ::MethodInfo*);
    struct Hook_WriteDateTimeString { static constexpr ::std::uintptr_t rva = 0x1E3C59F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "WriteDateTimeString"; using Fn = Fn_WriteDateTimeString; };
    static ::System::Void WriteDateTimeString(::System::IO::TextWriter* a1, ::System::DateTime a2, ::Newtonsoft::Json::DateFormatHandling a3, ::System::String* a4, ::System::Globalization::CultureInfo* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_UTILITIES_DATETIMEUTILS_WRITEDATETIMESTRING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IO::TextWriter*, ::System::DateTime, ::Newtonsoft::Json::DateFormatHandling, ::System::String*, ::System::Globalization::CultureInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_UTILITIES_DATETIMEUTILS_WRITEDATETIMESTRING_OFFSET);
        sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_WriteDateTimeString_2 = ::System::Int32 (*)(::Il2CppArray<::System::Char>*, ::System::Int32, ::System::DateTime, ::Il2CppObject*, ::System::DateTimeKind, ::Newtonsoft::Json::DateFormatHandling, const ::MethodInfo*);
    struct Hook_WriteDateTimeString_2 { static constexpr ::std::uintptr_t rva = 0x1E3D3940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "WriteDateTimeString"; using Fn = Fn_WriteDateTimeString_2; };
    static ::System::Int32 WriteDateTimeString_2(::Il2CppArray<::System::Char>* a1, ::System::Int32 a2, ::System::DateTime a3, ::Il2CppObject* a4, ::System::DateTimeKind a5, ::Newtonsoft::Json::DateFormatHandling a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_UTILITIES_DATETIMEUTILS_WRITEDATETIMESTRING_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::Il2CppArray<::System::Char>*, ::System::Int32, ::System::DateTime, ::Il2CppObject*, ::System::DateTimeKind, ::Newtonsoft::Json::DateFormatHandling, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_UTILITIES_DATETIMEUTILS_WRITEDATETIMESTRING_OFFSET_2);
        return sdk_fn(a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_WriteDefaultIsoDate = ::System::Int32 (*)(::Il2CppArray<::System::Char>*, ::System::Int32, ::System::DateTime, const ::MethodInfo*);
    struct Hook_WriteDefaultIsoDate { static constexpr ::std::uintptr_t rva = 0x1E3D4030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "WriteDefaultIsoDate"; using Fn = Fn_WriteDefaultIsoDate; };
    static ::System::Int32 WriteDefaultIsoDate(::Il2CppArray<::System::Char>* a1, ::System::Int32 a2, ::System::DateTime a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_UTILITIES_DATETIMEUTILS_WRITEDEFAULTISODATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::Il2CppArray<::System::Char>*, ::System::Int32, ::System::DateTime, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_UTILITIES_DATETIMEUTILS_WRITEDEFAULTISODATE_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_CopyIntToCharArray = ::System::Void (*)(::Il2CppArray<::System::Char>*, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_CopyIntToCharArray { static constexpr ::std::uintptr_t rva = 0x1E3D4750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CopyIntToCharArray"; using Fn = Fn_CopyIntToCharArray; };
    static ::System::Void CopyIntToCharArray(::Il2CppArray<::System::Char>* a1, ::System::Int32 a2, ::System::Int32 a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_UTILITIES_DATETIMEUTILS_COPYINTTOCHARARRAY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppArray<::System::Char>*, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_UTILITIES_DATETIMEUTILS_COPYINTTOCHARARRAY_OFFSET);
        sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_WriteDateTimeOffset = ::System::Int32 (*)(::Il2CppArray<::System::Char>*, ::System::Int32, ::System::TimeSpan, ::Newtonsoft::Json::DateFormatHandling, const ::MethodInfo*);
    struct Hook_WriteDateTimeOffset { static constexpr ::std::uintptr_t rva = 0x1E3D3E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "WriteDateTimeOffset"; using Fn = Fn_WriteDateTimeOffset; };
    static ::System::Int32 WriteDateTimeOffset(::Il2CppArray<::System::Char>* a1, ::System::Int32 a2, ::System::TimeSpan a3, ::Newtonsoft::Json::DateFormatHandling a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_UTILITIES_DATETIMEUTILS_WRITEDATETIMEOFFSET_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::Il2CppArray<::System::Char>*, ::System::Int32, ::System::TimeSpan, ::Newtonsoft::Json::DateFormatHandling, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_UTILITIES_DATETIMEUTILS_WRITEDATETIMEOFFSET_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_WriteDateTimeOffsetString = ::System::Void (*)(::System::IO::TextWriter*, ::System::DateTimeOffset, ::Newtonsoft::Json::DateFormatHandling, ::System::String*, ::System::Globalization::CultureInfo*, const ::MethodInfo*);
    struct Hook_WriteDateTimeOffsetString { static constexpr ::std::uintptr_t rva = 0x1E3C5C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "WriteDateTimeOffsetString"; using Fn = Fn_WriteDateTimeOffsetString; };
    static ::System::Void WriteDateTimeOffsetString(::System::IO::TextWriter* a1, ::System::DateTimeOffset a2, ::Newtonsoft::Json::DateFormatHandling a3, ::System::String* a4, ::System::Globalization::CultureInfo* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_UTILITIES_DATETIMEUTILS_WRITEDATETIMEOFFSETSTRING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IO::TextWriter*, ::System::DateTimeOffset, ::Newtonsoft::Json::DateFormatHandling, ::System::String*, ::System::Globalization::CultureInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_UTILITIES_DATETIMEUTILS_WRITEDATETIMEOFFSETSTRING_OFFSET);
        sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_GetDateValues = ::System::Void (*)(::System::DateTime, ::System::Int32*, ::System::Int32*, ::System::Int32*, const ::MethodInfo*);
    struct Hook_GetDateValues { static constexpr ::std::uintptr_t rva = 0x1E3D4590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetDateValues"; using Fn = Fn_GetDateValues; };
    static ::System::Void GetDateValues(::System::DateTime a1, ::System::Int32* a2, ::System::Int32* a3, ::System::Int32* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_UTILITIES_DATETIMEUTILS_GETDATEVALUES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::DateTime, ::System::Int32*, ::System::Int32*, ::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_UTILITIES_DATETIMEUTILS_GETDATEVALUES_OFFSET);
        sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DateTimeUtils) == 0x10, "DateTimeUtils size mismatch");
UNITYSDK_DIAG_POP
} // namespace Newtonsoft::Json::Utilities
