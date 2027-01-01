#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_GLOBALIZATION_TIMESPANPARSE_STRINGPARSER_NEXTCHAR_OFFSET UNITYSDK_OFFSET(0x3EBD590)
#define SYSTEM_GLOBALIZATION_TIMESPANPARSE_STRINGPARSER_NEXTNONDIGIT_OFFSET UNITYSDK_OFFSET(0x3EBD600)
#define SYSTEM_GLOBALIZATION_TIMESPANPARSE_STRINGPARSER_TRYPARSE_OFFSET UNITYSDK_OFFSET(0x3EBD690)
#define SYSTEM_GLOBALIZATION_TIMESPANPARSE_STRINGPARSER_PARSEINT_OFFSET UNITYSDK_OFFSET(0x3EBD6A0)
#define SYSTEM_GLOBALIZATION_TIMESPANPARSE_STRINGPARSER_PARSETIME_OFFSET UNITYSDK_OFFSET(0x3EBD6B0)
#define SYSTEM_GLOBALIZATION_TIMESPANPARSE_STRINGPARSER_SKIPBLANKS_OFFSET UNITYSDK_OFFSET(0x3EBD6C0)

namespace System::Globalization {
namespace offsets {
struct TimeSpanParse__StringParser_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 780u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_str = 0x0u;
    static constexpr ::std::size_t kField_ch = 0x8u;
    static constexpr ::std::size_t kField_pos = 0xCu;
    static constexpr ::std::size_t kField_len = 0x10u;
    static constexpr ::std::uintptr_t kRva_NextChar = 0x3EBD590u;
    static constexpr ::std::uintptr_t kRva_NextNonDigit = 0x3EBD600u;
    static constexpr ::std::uintptr_t kRva_TryParse = 0x3EBD690u;
    static constexpr ::std::uintptr_t kRva_ParseInt = 0x3EBD6A0u;
    static constexpr ::std::uintptr_t kRva_ParseTime = 0x3EBD6B0u;
    static constexpr ::std::uintptr_t kRva_SkipBlanks = 0x3EBD6C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TimeSpanParse__StringParser_TypeDefinitionIndex = 780u;
#pragma pack(push, 1)
struct TimeSpanParse__StringParser {
    ::System::String* str; // 0x0
    ::System::Char ch; // 0x8
    ::std::uint8_t _pad_0xA[0x2];
    ::System::Int32 pos; // 0xC
    ::System::Int32 len; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_NextChar = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NextChar { static constexpr ::std::uintptr_t rva = 0x3EBD590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NextChar"; using Fn = Fn_NextChar; };
    ::System::Void NextChar(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_TIMESPANPARSE_STRINGPARSER_NEXTCHAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_TIMESPANPARSE_STRINGPARSER_NEXTCHAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NextNonDigit = ::System::Char (*)(void*, const ::MethodInfo*);
    struct Hook_NextNonDigit { static constexpr ::std::uintptr_t rva = 0x3EBD600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NextNonDigit"; using Fn = Fn_NextNonDigit; };
    ::System::Char NextNonDigit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_TIMESPANPARSE_STRINGPARSER_NEXTNONDIGIT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Char (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_TIMESPANPARSE_STRINGPARSER_NEXTNONDIGIT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_TryParse = ::System::Boolean (*)(void*, ::System::String*, ::System::Globalization::TimeSpanParse__TimeSpanResult*, const ::MethodInfo*);
    struct Hook_TryParse { static constexpr ::std::uintptr_t rva = 0x3EBD690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryParse"; using Fn = Fn_TryParse; };
    ::System::Boolean TryParse(::System::String* a1, ::System::Globalization::TimeSpanParse__TimeSpanResult* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_TIMESPANPARSE_STRINGPARSER_TRYPARSE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, ::System::Globalization::TimeSpanParse__TimeSpanResult*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_TIMESPANPARSE_STRINGPARSER_TRYPARSE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ParseInt = ::System::Boolean (*)(void*, ::System::Int32, ::System::Int32*, ::System::Globalization::TimeSpanParse__TimeSpanResult*, const ::MethodInfo*);
    struct Hook_ParseInt { static constexpr ::std::uintptr_t rva = 0x3EBD6A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ParseInt"; using Fn = Fn_ParseInt; };
    ::System::Boolean ParseInt(::System::Int32 a1, ::System::Int32* a2, ::System::Globalization::TimeSpanParse__TimeSpanResult* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_TIMESPANPARSE_STRINGPARSER_PARSEINT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, ::System::Int32*, ::System::Globalization::TimeSpanParse__TimeSpanResult*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_TIMESPANPARSE_STRINGPARSER_PARSEINT_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_ParseTime = ::System::Boolean (*)(void*, ::System::Int64*, ::System::Globalization::TimeSpanParse__TimeSpanResult*, const ::MethodInfo*);
    struct Hook_ParseTime { static constexpr ::std::uintptr_t rva = 0x3EBD6B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ParseTime"; using Fn = Fn_ParseTime; };
    ::System::Boolean ParseTime(::System::Int64* a1, ::System::Globalization::TimeSpanParse__TimeSpanResult* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_TIMESPANPARSE_STRINGPARSER_PARSETIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int64*, ::System::Globalization::TimeSpanParse__TimeSpanResult*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_TIMESPANPARSE_STRINGPARSER_PARSETIME_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SkipBlanks = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SkipBlanks { static constexpr ::std::uintptr_t rva = 0x3EBD6C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SkipBlanks"; using Fn = Fn_SkipBlanks; };
    ::System::Void SkipBlanks(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_TIMESPANPARSE_STRINGPARSER_SKIPBLANKS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_TIMESPANPARSE_STRINGPARSER_SKIPBLANKS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TimeSpanParse__StringParser) == 0x18, "TimeSpanParse__StringParser size mismatch");
static_assert(offsetof(TimeSpanParse__StringParser, str) == 0x0, "TimeSpanParse__StringParser.str offset mismatch");
static_assert(offsetof(TimeSpanParse__StringParser, ch) == 0x8, "TimeSpanParse__StringParser.ch offset mismatch");
static_assert(offsetof(TimeSpanParse__StringParser, pos) == 0xC, "TimeSpanParse__StringParser.pos offset mismatch");
static_assert(offsetof(TimeSpanParse__StringParser, len) == 0x10, "TimeSpanParse__StringParser.len offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Globalization
