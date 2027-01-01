#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Newtonsoft_Json_75B8FE/pa/ParserTimeZone.h"

#define NEWTONSOFT_JSON_UTILITIES_DATETIMEPARSER_CCTOR_OFFSET UNITYSDK_OFFSET(0x1E3D0640)
#define NEWTONSOFT_JSON_UTILITIES_DATETIMEPARSER_PARSE_OFFSET UNITYSDK_OFFSET(0x3EC2EB0)
#define NEWTONSOFT_JSON_UTILITIES_DATETIMEPARSER_PARSEDATE_OFFSET UNITYSDK_OFFSET(0x3EC2EC0)
#define NEWTONSOFT_JSON_UTILITIES_DATETIMEPARSER_PARSETIMEANDZONEANDWHITESPACE_OFFSET UNITYSDK_OFFSET(0x3EC2ED0)
#define NEWTONSOFT_JSON_UTILITIES_DATETIMEPARSER_PARSETIME_OFFSET UNITYSDK_OFFSET(0x3EC2F10)
#define NEWTONSOFT_JSON_UTILITIES_DATETIMEPARSER_PARSEZONE_OFFSET UNITYSDK_OFFSET(0x3EC2F20)
#define NEWTONSOFT_JSON_UTILITIES_DATETIMEPARSER_PARSE4DIGIT_OFFSET UNITYSDK_OFFSET(0x3EC2F30)
#define NEWTONSOFT_JSON_UTILITIES_DATETIMEPARSER_PARSE2DIGIT_OFFSET UNITYSDK_OFFSET(0x3EC2F40)
#define NEWTONSOFT_JSON_UTILITIES_DATETIMEPARSER_PARSECHAR_OFFSET UNITYSDK_OFFSET(0x3EC2FD0)

namespace Newtonsoft::Json::Utilities {
namespace offsets {
struct DateTimeParser_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 9767u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Year = 0x0u;
    static constexpr ::std::size_t kField_Month = 0x4u;
    static constexpr ::std::size_t kField_Day = 0x8u;
    static constexpr ::std::size_t kField_Hour = 0xCu;
    static constexpr ::std::size_t kField_Minute = 0x10u;
    static constexpr ::std::size_t kField_Second = 0x14u;
    static constexpr ::std::size_t kField_Fraction = 0x18u;
    static constexpr ::std::size_t kField_ZoneHour = 0x1Cu;
    static constexpr ::std::size_t kField_ZoneMinute = 0x20u;
    static constexpr ::std::size_t kField_Zone = 0x24u;
    static constexpr ::std::size_t kField__text = 0x28u;
    static constexpr ::std::size_t kField__end = 0x30u;
    static constexpr ::std::uint32_t kStatic_Power10 = 0x2FE30u;
    static constexpr ::std::uint32_t kStatic_Lz_ = 0x96E0u;
    static constexpr ::std::uint32_t kStatic_Lzyyyy = 0x96E4u;
    static constexpr ::std::uint32_t kStatic_Lzyyyy_MM_dd = 0x96E8u;
    static constexpr ::std::uint32_t kStatic_LzHH_ = 0x96ECu;
    static constexpr ::std::uint32_t kStatic_LzHH = 0x96F0u;
    static constexpr ::std::uint32_t kStatic_LzHH_mm_ss = 0x96F4u;
    static constexpr ::std::uint32_t kStatic_Lzyyyy_MM_ddT = 0x96F8u;
    static constexpr ::std::uint32_t kStatic_Lzyyyy_MM_ = 0x96FCu;
    static constexpr ::std::uint32_t kStatic_Lzyyyy_ = 0x9700u;
    static constexpr ::std::uint32_t kStatic_LzHH_mm_ = 0x9704u;
    static constexpr ::std::uint32_t kStatic_Lz_zz = 0x9708u;
    static constexpr ::std::uint32_t kStatic_LzHH_mm = 0x970Cu;
    static constexpr ::std::uint32_t kStatic_Lzyyyy_MM = 0x9710u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1E3D0640u;
    static constexpr ::std::uintptr_t kRva_Parse = 0x3EC2EB0u;
    static constexpr ::std::uintptr_t kRva_ParseDate = 0x3EC2EC0u;
    static constexpr ::std::uintptr_t kRva_ParseTimeAndZoneAndWhitespace = 0x3EC2ED0u;
    static constexpr ::std::uintptr_t kRva_ParseTime = 0x3EC2F10u;
    static constexpr ::std::uintptr_t kRva_ParseZone = 0x3EC2F20u;
    static constexpr ::std::uintptr_t kRva_Parse4Digit = 0x3EC2F30u;
    static constexpr ::std::uintptr_t kRva_Parse2Digit = 0x3EC2F40u;
    static constexpr ::std::uintptr_t kRva_ParseChar = 0x3EC2FD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DateTimeParser_TypeDefinitionIndex = 9767u;
#pragma pack(push, 1)
struct DateTimeParser {
    ::System::Int32 Year; // 0x0
    ::System::Int32 Month; // 0x4
    ::System::Int32 Day; // 0x8
    ::System::Int32 Hour; // 0xC
    ::System::Int32 Minute; // 0x10
    ::System::Int32 Second; // 0x14
    ::System::Int32 Fraction; // 0x18
    ::System::Int32 ZoneHour; // 0x1C
    ::System::Int32 ZoneMinute; // 0x20
    ::Newtonsoft::Json::Utilities::ParserTimeZone Zone; // 0x24
    ::Il2CppArray<::System::Char>* _text; // 0x28
    ::System::Int32 _end; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppArray<::System::Int32>** StaticGet_Power10() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::Int32>**>(::Il2CppClass::GetStaticFieldFromIndex(DateTimeParser_TypeDefinitionIndex, 0x2FE30u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_Lz_() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(DateTimeParser_TypeDefinitionIndex, 0x96E0u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_Lzyyyy() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(DateTimeParser_TypeDefinitionIndex, 0x96E4u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_Lzyyyy_MM_dd() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(DateTimeParser_TypeDefinitionIndex, 0x96E8u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_LzHH_() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(DateTimeParser_TypeDefinitionIndex, 0x96ECu));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_LzHH() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(DateTimeParser_TypeDefinitionIndex, 0x96F0u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_LzHH_mm_ss() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(DateTimeParser_TypeDefinitionIndex, 0x96F4u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_Lzyyyy_MM_ddT() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(DateTimeParser_TypeDefinitionIndex, 0x96F8u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_Lzyyyy_MM_() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(DateTimeParser_TypeDefinitionIndex, 0x96FCu));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_Lzyyyy_() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(DateTimeParser_TypeDefinitionIndex, 0x9700u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_LzHH_mm_() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(DateTimeParser_TypeDefinitionIndex, 0x9704u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_Lz_zz() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(DateTimeParser_TypeDefinitionIndex, 0x9708u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_LzHH_mm() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(DateTimeParser_TypeDefinitionIndex, 0x970Cu));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_Lzyyyy_MM() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(DateTimeParser_TypeDefinitionIndex, 0x9710u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1E3D0640u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_UTILITIES_DATETIMEPARSER_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_UTILITIES_DATETIMEPARSER_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Parse = ::System::Boolean (*)(void*, ::Il2CppArray<::System::Char>*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_Parse { static constexpr ::std::uintptr_t rva = 0x3EC2EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Parse"; using Fn = Fn_Parse; };
    ::System::Boolean Parse(::Il2CppArray<::System::Char>* a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_UTILITIES_DATETIMEPARSER_PARSE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppArray<::System::Char>*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_UTILITIES_DATETIMEPARSER_PARSE_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_ParseDate = ::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_ParseDate { static constexpr ::std::uintptr_t rva = 0x3EC2EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ParseDate"; using Fn = Fn_ParseDate; };
    ::System::Boolean ParseDate(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_UTILITIES_DATETIMEPARSER_PARSEDATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_UTILITIES_DATETIMEPARSER_PARSEDATE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ParseTimeAndZoneAndWhitespace = ::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_ParseTimeAndZoneAndWhitespace { static constexpr ::std::uintptr_t rva = 0x3EC2ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ParseTimeAndZoneAndWhitespace"; using Fn = Fn_ParseTimeAndZoneAndWhitespace; };
    ::System::Boolean ParseTimeAndZoneAndWhitespace(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_UTILITIES_DATETIMEPARSER_PARSETIMEANDZONEANDWHITESPACE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_UTILITIES_DATETIMEPARSER_PARSETIMEANDZONEANDWHITESPACE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ParseTime = ::System::Boolean (*)(void*, ::System::Int32*, const ::MethodInfo*);
    struct Hook_ParseTime { static constexpr ::std::uintptr_t rva = 0x3EC2F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ParseTime"; using Fn = Fn_ParseTime; };
    ::System::Boolean ParseTime(::System::Int32* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_UTILITIES_DATETIMEPARSER_PARSETIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_UTILITIES_DATETIMEPARSER_PARSETIME_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ParseZone = ::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_ParseZone { static constexpr ::std::uintptr_t rva = 0x3EC2F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ParseZone"; using Fn = Fn_ParseZone; };
    ::System::Boolean ParseZone(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_UTILITIES_DATETIMEPARSER_PARSEZONE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_UTILITIES_DATETIMEPARSER_PARSEZONE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Parse4Digit = ::System::Boolean (*)(void*, ::System::Int32, ::System::Int32*, const ::MethodInfo*);
    struct Hook_Parse4Digit { static constexpr ::std::uintptr_t rva = 0x3EC2F30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Parse4Digit"; using Fn = Fn_Parse4Digit; };
    ::System::Boolean Parse4Digit(::System::Int32 a1, ::System::Int32* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_UTILITIES_DATETIMEPARSER_PARSE4DIGIT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, ::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_UTILITIES_DATETIMEPARSER_PARSE4DIGIT_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Parse2Digit = ::System::Boolean (*)(void*, ::System::Int32, ::System::Int32*, const ::MethodInfo*);
    struct Hook_Parse2Digit { static constexpr ::std::uintptr_t rva = 0x3EC2F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Parse2Digit"; using Fn = Fn_Parse2Digit; };
    ::System::Boolean Parse2Digit(::System::Int32 a1, ::System::Int32* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_UTILITIES_DATETIMEPARSER_PARSE2DIGIT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, ::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_UTILITIES_DATETIMEPARSER_PARSE2DIGIT_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ParseChar = ::System::Boolean (*)(void*, ::System::Int32, ::System::Char, const ::MethodInfo*);
    struct Hook_ParseChar { static constexpr ::std::uintptr_t rva = 0x3EC2FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ParseChar"; using Fn = Fn_ParseChar; };
    ::System::Boolean ParseChar(::System::Int32 a1, ::System::Char a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_UTILITIES_DATETIMEPARSER_PARSECHAR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, ::System::Char, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_UTILITIES_DATETIMEPARSER_PARSECHAR_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DateTimeParser) == 0x38, "DateTimeParser size mismatch");
static_assert(offsetof(DateTimeParser, Year) == 0x0, "DateTimeParser.Year offset mismatch");
static_assert(offsetof(DateTimeParser, Month) == 0x4, "DateTimeParser.Month offset mismatch");
static_assert(offsetof(DateTimeParser, Day) == 0x8, "DateTimeParser.Day offset mismatch");
static_assert(offsetof(DateTimeParser, Hour) == 0xC, "DateTimeParser.Hour offset mismatch");
static_assert(offsetof(DateTimeParser, Minute) == 0x10, "DateTimeParser.Minute offset mismatch");
static_assert(offsetof(DateTimeParser, Second) == 0x14, "DateTimeParser.Second offset mismatch");
static_assert(offsetof(DateTimeParser, Fraction) == 0x18, "DateTimeParser.Fraction offset mismatch");
static_assert(offsetof(DateTimeParser, ZoneHour) == 0x1C, "DateTimeParser.ZoneHour offset mismatch");
static_assert(offsetof(DateTimeParser, ZoneMinute) == 0x20, "DateTimeParser.ZoneMinute offset mismatch");
static_assert(offsetof(DateTimeParser, Zone) == 0x24, "DateTimeParser.Zone offset mismatch");
static_assert(offsetof(DateTimeParser, _text) == 0x28, "DateTimeParser._text offset mismatch");
static_assert(offsetof(DateTimeParser, _end) == 0x30, "DateTimeParser._end offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Newtonsoft::Json::Utilities
