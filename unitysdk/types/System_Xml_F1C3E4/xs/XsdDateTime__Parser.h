#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/System_Xml_F1C3E4/xs/XsdDateTime__DateTimeTypeCode.h"
#include "unitysdk/types/System_Xml_F1C3E4/xs/XsdDateTime__XsdDateTimeKind.h"

#define SYSTEM_XML_SCHEMA_XSDDATETIME_PARSER_CCTOR_OFFSET UNITYSDK_OFFSET(0x2109CB70)
#define SYSTEM_XML_SCHEMA_XSDDATETIME_PARSER_PARSE_OFFSET UNITYSDK_OFFSET(0x3EF6900)
#define SYSTEM_XML_SCHEMA_XSDDATETIME_PARSER_PARSEDATE_OFFSET UNITYSDK_OFFSET(0x3EF6910)
#define SYSTEM_XML_SCHEMA_XSDDATETIME_PARSER_PARSETIMEANDZONEANDWHITESPACE_OFFSET UNITYSDK_OFFSET(0x3EF6920)
#define SYSTEM_XML_SCHEMA_XSDDATETIME_PARSER_PARSETIMEANDWHITESPACE_OFFSET UNITYSDK_OFFSET(0x3EF6960)
#define SYSTEM_XML_SCHEMA_XSDDATETIME_PARSER_PARSETIME_OFFSET UNITYSDK_OFFSET(0x3EF69A0)
#define SYSTEM_XML_SCHEMA_XSDDATETIME_PARSER_PARSEZONEANDWHITESPACE_OFFSET UNITYSDK_OFFSET(0x3EF69B0)
#define SYSTEM_XML_SCHEMA_XSDDATETIME_PARSER_PARSE4DIG_OFFSET UNITYSDK_OFFSET(0x3EF69C0)
#define SYSTEM_XML_SCHEMA_XSDDATETIME_PARSER_PARSE2DIG_OFFSET UNITYSDK_OFFSET(0x3EF69D0)
#define SYSTEM_XML_SCHEMA_XSDDATETIME_PARSER_PARSECHAR_OFFSET UNITYSDK_OFFSET(0x3EF6A90)
#define SYSTEM_XML_SCHEMA_XSDDATETIME_PARSER_TEST_OFFSET UNITYSDK_OFFSET(0x2109BDF0)

namespace System::Xml::Schema {
namespace offsets {
struct XsdDateTime__Parser_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2237u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_typeCode = 0x0u;
    static constexpr ::std::size_t kField_year = 0x4u;
    static constexpr ::std::size_t kField_month = 0x8u;
    static constexpr ::std::size_t kField_day = 0xCu;
    static constexpr ::std::size_t kField_hour = 0x10u;
    static constexpr ::std::size_t kField_minute = 0x14u;
    static constexpr ::std::size_t kField_second = 0x18u;
    static constexpr ::std::size_t kField_fraction = 0x1Cu;
    static constexpr ::std::size_t kField_kind = 0x20u;
    static constexpr ::std::size_t kField_zoneHour = 0x24u;
    static constexpr ::std::size_t kField_zoneMinute = 0x28u;
    static constexpr ::std::size_t kField_text = 0x30u;
    static constexpr ::std::size_t kField_length = 0x38u;
    static constexpr ::std::uint32_t kStatic_Power10 = 0x31560u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x2109CB70u;
    static constexpr ::std::uintptr_t kRva_Parse = 0x3EF6900u;
    static constexpr ::std::uintptr_t kRva_ParseDate = 0x3EF6910u;
    static constexpr ::std::uintptr_t kRva_ParseTimeAndZoneAndWhitespace = 0x3EF6920u;
    static constexpr ::std::uintptr_t kRva_ParseTimeAndWhitespace = 0x3EF6960u;
    static constexpr ::std::uintptr_t kRva_ParseTime = 0x3EF69A0u;
    static constexpr ::std::uintptr_t kRva_ParseZoneAndWhitespace = 0x3EF69B0u;
    static constexpr ::std::uintptr_t kRva_Parse4Dig = 0x3EF69C0u;
    static constexpr ::std::uintptr_t kRva_Parse2Dig = 0x3EF69D0u;
    static constexpr ::std::uintptr_t kRva_ParseChar = 0x3EF6A90u;
    static constexpr ::std::uintptr_t kRva_Test = 0x2109BDF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t XsdDateTime__Parser_TypeDefinitionIndex = 2237u;
#pragma pack(push, 1)
struct XsdDateTime__Parser {
    ::System::Xml::Schema::XsdDateTime__DateTimeTypeCode typeCode; // 0x0
    ::System::Int32 year; // 0x4
    ::System::Int32 month; // 0x8
    ::System::Int32 day; // 0xC
    ::System::Int32 hour; // 0x10
    ::System::Int32 minute; // 0x14
    ::System::Int32 second; // 0x18
    ::System::Int32 fraction; // 0x1C
    ::System::Xml::Schema::XsdDateTime__XsdDateTimeKind kind; // 0x20
    ::System::Int32 zoneHour; // 0x24
    ::System::Int32 zoneMinute; // 0x28
    ::std::uint8_t _pad_0x2C[0x4];
    ::System::String* text; // 0x30
    ::System::Int32 length; // 0x38
    ::std::uint8_t _tail_pad_0x3C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppArray<::System::Int32>** StaticGet_Power10() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::Int32>**>(::Il2CppClass::GetStaticFieldFromIndex(XsdDateTime__Parser_TypeDefinitionIndex, 0x31560u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x2109CB70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_XSDDATETIME_PARSER_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_XSDDATETIME_PARSER_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Parse = ::System::Boolean (*)(void*, ::System::String*, ::System::Xml::Schema::XsdDateTimeFlags, const ::MethodInfo*);
    struct Hook_Parse { static constexpr ::std::uintptr_t rva = 0x3EF6900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Parse"; using Fn = Fn_Parse; };
    ::System::Boolean Parse(::System::String* a1, ::System::Xml::Schema::XsdDateTimeFlags a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_XSDDATETIME_PARSER_PARSE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, ::System::Xml::Schema::XsdDateTimeFlags, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_XSDDATETIME_PARSER_PARSE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ParseDate = ::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_ParseDate { static constexpr ::std::uintptr_t rva = 0x3EF6910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ParseDate"; using Fn = Fn_ParseDate; };
    ::System::Boolean ParseDate(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_XSDDATETIME_PARSER_PARSEDATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_XSDDATETIME_PARSER_PARSEDATE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ParseTimeAndZoneAndWhitespace = ::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_ParseTimeAndZoneAndWhitespace { static constexpr ::std::uintptr_t rva = 0x3EF6920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ParseTimeAndZoneAndWhitespace"; using Fn = Fn_ParseTimeAndZoneAndWhitespace; };
    ::System::Boolean ParseTimeAndZoneAndWhitespace(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_XSDDATETIME_PARSER_PARSETIMEANDZONEANDWHITESPACE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_XSDDATETIME_PARSER_PARSETIMEANDZONEANDWHITESPACE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ParseTimeAndWhitespace = ::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_ParseTimeAndWhitespace { static constexpr ::std::uintptr_t rva = 0x3EF6960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ParseTimeAndWhitespace"; using Fn = Fn_ParseTimeAndWhitespace; };
    ::System::Boolean ParseTimeAndWhitespace(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_XSDDATETIME_PARSER_PARSETIMEANDWHITESPACE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_XSDDATETIME_PARSER_PARSETIMEANDWHITESPACE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ParseTime = ::System::Boolean (*)(void*, ::System::Int32*, const ::MethodInfo*);
    struct Hook_ParseTime { static constexpr ::std::uintptr_t rva = 0x3EF69A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ParseTime"; using Fn = Fn_ParseTime; };
    ::System::Boolean ParseTime(::System::Int32* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_XSDDATETIME_PARSER_PARSETIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_XSDDATETIME_PARSER_PARSETIME_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ParseZoneAndWhitespace = ::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_ParseZoneAndWhitespace { static constexpr ::std::uintptr_t rva = 0x3EF69B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ParseZoneAndWhitespace"; using Fn = Fn_ParseZoneAndWhitespace; };
    ::System::Boolean ParseZoneAndWhitespace(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_XSDDATETIME_PARSER_PARSEZONEANDWHITESPACE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_XSDDATETIME_PARSER_PARSEZONEANDWHITESPACE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Parse4Dig = ::System::Boolean (*)(void*, ::System::Int32, ::System::Int32*, const ::MethodInfo*);
    struct Hook_Parse4Dig { static constexpr ::std::uintptr_t rva = 0x3EF69C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Parse4Dig"; using Fn = Fn_Parse4Dig; };
    ::System::Boolean Parse4Dig(::System::Int32 a1, ::System::Int32* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_XSDDATETIME_PARSER_PARSE4DIG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, ::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_XSDDATETIME_PARSER_PARSE4DIG_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Parse2Dig = ::System::Boolean (*)(void*, ::System::Int32, ::System::Int32*, const ::MethodInfo*);
    struct Hook_Parse2Dig { static constexpr ::std::uintptr_t rva = 0x3EF69D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Parse2Dig"; using Fn = Fn_Parse2Dig; };
    ::System::Boolean Parse2Dig(::System::Int32 a1, ::System::Int32* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_XSDDATETIME_PARSER_PARSE2DIG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, ::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_XSDDATETIME_PARSER_PARSE2DIG_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ParseChar = ::System::Boolean (*)(void*, ::System::Int32, ::System::Char, const ::MethodInfo*);
    struct Hook_ParseChar { static constexpr ::std::uintptr_t rva = 0x3EF6A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ParseChar"; using Fn = Fn_ParseChar; };
    ::System::Boolean ParseChar(::System::Int32 a1, ::System::Char a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_XSDDATETIME_PARSER_PARSECHAR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, ::System::Char, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_XSDDATETIME_PARSER_PARSECHAR_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Test = ::System::Boolean (*)(::System::Xml::Schema::XsdDateTimeFlags, ::System::Xml::Schema::XsdDateTimeFlags, const ::MethodInfo*);
    struct Hook_Test { static constexpr ::std::uintptr_t rva = 0x2109BDF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Test"; using Fn = Fn_Test; };
    static ::System::Boolean Test(::System::Xml::Schema::XsdDateTimeFlags a1, ::System::Xml::Schema::XsdDateTimeFlags a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_XSDDATETIME_PARSER_TEST_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Xml::Schema::XsdDateTimeFlags, ::System::Xml::Schema::XsdDateTimeFlags, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_XSDDATETIME_PARSER_TEST_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(XsdDateTime__Parser) == 0x40, "XsdDateTime__Parser size mismatch");
static_assert(offsetof(XsdDateTime__Parser, typeCode) == 0x0, "XsdDateTime__Parser.typeCode offset mismatch");
static_assert(offsetof(XsdDateTime__Parser, year) == 0x4, "XsdDateTime__Parser.year offset mismatch");
static_assert(offsetof(XsdDateTime__Parser, month) == 0x8, "XsdDateTime__Parser.month offset mismatch");
static_assert(offsetof(XsdDateTime__Parser, day) == 0xC, "XsdDateTime__Parser.day offset mismatch");
static_assert(offsetof(XsdDateTime__Parser, hour) == 0x10, "XsdDateTime__Parser.hour offset mismatch");
static_assert(offsetof(XsdDateTime__Parser, minute) == 0x14, "XsdDateTime__Parser.minute offset mismatch");
static_assert(offsetof(XsdDateTime__Parser, second) == 0x18, "XsdDateTime__Parser.second offset mismatch");
static_assert(offsetof(XsdDateTime__Parser, fraction) == 0x1C, "XsdDateTime__Parser.fraction offset mismatch");
static_assert(offsetof(XsdDateTime__Parser, kind) == 0x20, "XsdDateTime__Parser.kind offset mismatch");
static_assert(offsetof(XsdDateTime__Parser, zoneHour) == 0x24, "XsdDateTime__Parser.zoneHour offset mismatch");
static_assert(offsetof(XsdDateTime__Parser, zoneMinute) == 0x28, "XsdDateTime__Parser.zoneMinute offset mismatch");
static_assert(offsetof(XsdDateTime__Parser, text) == 0x30, "XsdDateTime__Parser.text offset mismatch");
static_assert(offsetof(XsdDateTime__Parser, length) == 0x38, "XsdDateTime__Parser.length offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Xml::Schema
