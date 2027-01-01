#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/dt/DTSubString.h"

#define SYSTEM_U_U_DTSTRING_CTOR_OFFSET UNITYSDK_OFFSET(0x3EB7190)
#define SYSTEM_U_U_DTSTRING_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x3EB71B0)
#define SYSTEM_U_U_DTSTRING_CCTOR_OFFSET UNITYSDK_OFFSET(0x1E1588E0)
#define SYSTEM_U_U_DTSTRING_GET_COMPAREINFO_OFFSET UNITYSDK_OFFSET(0x9AF0)
#define SYSTEM_U_U_DTSTRING_GETNEXT_OFFSET UNITYSDK_OFFSET(0x3EB71C0)
#define SYSTEM_U_U_DTSTRING_ATEND_OFFSET UNITYSDK_OFFSET(0x3EB7230)
#define SYSTEM_U_U_DTSTRING_ADVANCE_OFFSET UNITYSDK_OFFSET(0x3EB7240)
#define SYSTEM_U_U_DTSTRING_GETREGULARTOKEN_OFFSET UNITYSDK_OFFSET(0x3EB72B0)
#define SYSTEM_U_U_DTSTRING_GETSEPARATORTOKEN_OFFSET UNITYSDK_OFFSET(0x3EB72C0)
#define SYSTEM_U_U_DTSTRING_MATCHSPECIFIEDWORD_OFFSET UNITYSDK_OFFSET(0x3EB72D0)
#define SYSTEM_U_U_DTSTRING_MATCHSPECIFIEDWORD_OFFSET_2 UNITYSDK_OFFSET(0x3EB7300)
#define SYSTEM_U_U_DTSTRING_MATCHSPECIFIEDWORDS_OFFSET UNITYSDK_OFFSET(0x3EB7310)
#define SYSTEM_U_U_DTSTRING_MATCH_OFFSET UNITYSDK_OFFSET(0x3EB7320)
#define SYSTEM_U_U_DTSTRING_MATCH_OFFSET_2 UNITYSDK_OFFSET(0x3EB7330)
#define SYSTEM_U_U_DTSTRING_MATCHLONGESTWORDS_OFFSET UNITYSDK_OFFSET(0x3EB73B0)
#define SYSTEM_U_U_DTSTRING_GETREPEATCOUNT_OFFSET UNITYSDK_OFFSET(0x3EB7460)
#define SYSTEM_U_U_DTSTRING_GETNEXTDIGIT_OFFSET UNITYSDK_OFFSET(0x3EB7540)
#define SYSTEM_U_U_DTSTRING_GETCHAR_OFFSET UNITYSDK_OFFSET(0x3EB75D0)
#define SYSTEM_U_U_DTSTRING_GETDIGIT_OFFSET UNITYSDK_OFFSET(0x3EB7630)
#define SYSTEM_U_U_DTSTRING_SKIPWHITESPACES_OFFSET UNITYSDK_OFFSET(0x3EB7690)
#define SYSTEM_U_U_DTSTRING_SKIPWHITESPACECURRENT_OFFSET UNITYSDK_OFFSET(0x3EB7720)
#define SYSTEM_U_U_DTSTRING_TRIMTAIL_OFFSET UNITYSDK_OFFSET(0x3EB77D0)
#define SYSTEM_U_U_DTSTRING_REMOVETRAILINGINQUOTESPACES_OFFSET UNITYSDK_OFFSET(0x3EB77E0)
#define SYSTEM_U_U_DTSTRING_REMOVELEADINGINQUOTESPACES_OFFSET UNITYSDK_OFFSET(0x3EB77F0)
#define SYSTEM_U_U_DTSTRING_GETSUBSTRING_OFFSET UNITYSDK_OFFSET(0x3EB7800)
#define SYSTEM_U_U_DTSTRING_CONSUMESUBSTRING_OFFSET UNITYSDK_OFFSET(0x3EB7820)

namespace System {
namespace offsets {
struct u_u_DTString_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 257u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Value = 0x0u;
    static constexpr ::std::size_t kField_Index = 0x8u;
    static constexpr ::std::size_t kField_len = 0xCu;
    static constexpr ::std::size_t kField_m_current = 0x10u;
    static constexpr ::std::size_t kField_m_info = 0x18u;
    static constexpr ::std::size_t kField_m_checkDigitToken = 0x20u;
    static constexpr ::std::uint32_t kStatic_WhiteSpaceChecks = 0x2C390u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x3EB7190u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x3EB71B0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1E1588E0u;
    static constexpr ::std::uintptr_t kRva_get_CompareInfo = 0x9AF0u;
    static constexpr ::std::uintptr_t kRva_GetNext = 0x3EB71C0u;
    static constexpr ::std::uintptr_t kRva_AtEnd = 0x3EB7230u;
    static constexpr ::std::uintptr_t kRva_Advance = 0x3EB7240u;
    static constexpr ::std::uintptr_t kRva_GetRegularToken = 0x3EB72B0u;
    static constexpr ::std::uintptr_t kRva_GetSeparatorToken = 0x3EB72C0u;
    static constexpr ::std::uintptr_t kRva_MatchSpecifiedWord = 0x3EB72D0u;
    static constexpr ::std::uintptr_t kRva_MatchSpecifiedWord_2 = 0x3EB7300u;
    static constexpr ::std::uintptr_t kRva_MatchSpecifiedWords = 0x3EB7310u;
    static constexpr ::std::uintptr_t kRva_Match = 0x3EB7320u;
    static constexpr ::std::uintptr_t kRva_Match_2 = 0x3EB7330u;
    static constexpr ::std::uintptr_t kRva_MatchLongestWords = 0x3EB73B0u;
    static constexpr ::std::uintptr_t kRva_GetRepeatCount = 0x3EB7460u;
    static constexpr ::std::uintptr_t kRva_GetNextDigit = 0x3EB7540u;
    static constexpr ::std::uintptr_t kRva_GetChar = 0x3EB75D0u;
    static constexpr ::std::uintptr_t kRva_GetDigit = 0x3EB7630u;
    static constexpr ::std::uintptr_t kRva_SkipWhiteSpaces = 0x3EB7690u;
    static constexpr ::std::uintptr_t kRva_SkipWhiteSpaceCurrent = 0x3EB7720u;
    static constexpr ::std::uintptr_t kRva_TrimTail = 0x3EB77D0u;
    static constexpr ::std::uintptr_t kRva_RemoveTrailingInQuoteSpaces = 0x3EB77E0u;
    static constexpr ::std::uintptr_t kRva_RemoveLeadingInQuoteSpaces = 0x3EB77F0u;
    static constexpr ::std::uintptr_t kRva_GetSubString = 0x3EB7800u;
    static constexpr ::std::uintptr_t kRva_ConsumeSubString = 0x3EB7820u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t u_u_DTString_TypeDefinitionIndex = 257u;
#pragma pack(push, 1)
struct u_u_DTString {
    ::System::String* Value; // 0x0
    ::System::Int32 Index; // 0x8
    ::System::Int32 len; // 0xC
    ::System::Char m_current; // 0x10
    ::std::uint8_t _pad_0x12[0x6];
    ::System::Globalization::CompareInfo* m_info; // 0x18
    ::System::Boolean m_checkDigitToken; // 0x20
    ::std::uint8_t _tail_pad_0x21[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppArray<::System::Char>** StaticGet_WhiteSpaceChecks() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::Char>**>(::Il2CppClass::GetStaticFieldFromIndex(u_u_DTString_TypeDefinitionIndex, 0x2C390u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::System::String*, ::System::Globalization::DateTimeFormatInfo*, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x3EB7190u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::String* a1, ::System::Globalization::DateTimeFormatInfo* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_U_U_DTSTRING_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Globalization::DateTimeFormatInfo*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_U_U_DTSTRING_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::System::String*, ::System::Globalization::DateTimeFormatInfo*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x3EB71B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::System::String* a1, ::System::Globalization::DateTimeFormatInfo* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_U_U_DTSTRING_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Globalization::DateTimeFormatInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_U_U_DTSTRING_CTOR_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1E1588E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_U_U_DTSTRING_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_U_U_DTSTRING_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_get_CompareInfo = ::System::Globalization::CompareInfo* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CompareInfo { static constexpr ::std::uintptr_t rva = 0x9AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CompareInfo"; using Fn = Fn_get_CompareInfo; };
    ::System::Globalization::CompareInfo* get_CompareInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_U_U_DTSTRING_GET_COMPAREINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Globalization::CompareInfo* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_U_U_DTSTRING_GET_COMPAREINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetNext = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_GetNext { static constexpr ::std::uintptr_t rva = 0x3EB71C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetNext"; using Fn = Fn_GetNext; };
    ::System::Boolean GetNext(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_U_U_DTSTRING_GETNEXT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_U_U_DTSTRING_GETNEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_AtEnd = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_AtEnd { static constexpr ::std::uintptr_t rva = 0x3EB7230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AtEnd"; using Fn = Fn_AtEnd; };
    ::System::Boolean AtEnd(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_U_U_DTSTRING_ATEND_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_U_U_DTSTRING_ATEND_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Advance = ::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_Advance { static constexpr ::std::uintptr_t rva = 0x3EB7240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Advance"; using Fn = Fn_Advance; };
    ::System::Boolean Advance(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_U_U_DTSTRING_ADVANCE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_U_U_DTSTRING_ADVANCE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetRegularToken = ::System::Void (*)(void*, ::System::TokenType*, ::System::Int32*, ::System::Globalization::DateTimeFormatInfo*, const ::MethodInfo*);
    struct Hook_GetRegularToken { static constexpr ::std::uintptr_t rva = 0x3EB72B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRegularToken"; using Fn = Fn_GetRegularToken; };
    ::System::Void GetRegularToken(::System::TokenType* a1, ::System::Int32* a2, ::System::Globalization::DateTimeFormatInfo* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_U_U_DTSTRING_GETREGULARTOKEN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::TokenType*, ::System::Int32*, ::System::Globalization::DateTimeFormatInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_U_U_DTSTRING_GETREGULARTOKEN_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_GetSeparatorToken = ::System::TokenType (*)(void*, ::System::Globalization::DateTimeFormatInfo*, ::System::Int32*, ::System::Char*, const ::MethodInfo*);
    struct Hook_GetSeparatorToken { static constexpr ::std::uintptr_t rva = 0x3EB72C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSeparatorToken"; using Fn = Fn_GetSeparatorToken; };
    ::System::TokenType GetSeparatorToken(::System::Globalization::DateTimeFormatInfo* a1, ::System::Int32* a2, ::System::Char* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_U_U_DTSTRING_GETSEPARATORTOKEN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::TokenType (*)(void*, ::System::Globalization::DateTimeFormatInfo*, ::System::Int32*, ::System::Char*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_U_U_DTSTRING_GETSEPARATORTOKEN_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_MatchSpecifiedWord = ::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_MatchSpecifiedWord { static constexpr ::std::uintptr_t rva = 0x3EB72D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MatchSpecifiedWord"; using Fn = Fn_MatchSpecifiedWord; };
    ::System::Boolean MatchSpecifiedWord(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_U_U_DTSTRING_MATCHSPECIFIEDWORD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_U_U_DTSTRING_MATCHSPECIFIEDWORD_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MatchSpecifiedWord_2 = ::System::Boolean (*)(void*, ::System::String*, ::System::Int32, const ::MethodInfo*);
    struct Hook_MatchSpecifiedWord_2 { static constexpr ::std::uintptr_t rva = 0x3EB7300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MatchSpecifiedWord"; using Fn = Fn_MatchSpecifiedWord_2; };
    ::System::Boolean MatchSpecifiedWord_2(::System::String* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_U_U_DTSTRING_MATCHSPECIFIEDWORD_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_U_U_DTSTRING_MATCHSPECIFIEDWORD_OFFSET_2);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_MatchSpecifiedWords = ::System::Boolean (*)(void*, ::System::String*, ::System::Boolean, ::System::Int32*, const ::MethodInfo*);
    struct Hook_MatchSpecifiedWords { static constexpr ::std::uintptr_t rva = 0x3EB7310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MatchSpecifiedWords"; using Fn = Fn_MatchSpecifiedWords; };
    ::System::Boolean MatchSpecifiedWords(::System::String* a1, ::System::Boolean a2, ::System::Int32* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_U_U_DTSTRING_MATCHSPECIFIEDWORDS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, ::System::Boolean, ::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_U_U_DTSTRING_MATCHSPECIFIEDWORDS_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_Match = ::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_Match { static constexpr ::std::uintptr_t rva = 0x3EB7320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Match"; using Fn = Fn_Match; };
    ::System::Boolean Match(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_U_U_DTSTRING_MATCH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_U_U_DTSTRING_MATCH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Match_2 = ::System::Boolean (*)(void*, ::System::Char, const ::MethodInfo*);
    struct Hook_Match_2 { static constexpr ::std::uintptr_t rva = 0x3EB7330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Match"; using Fn = Fn_Match_2; };
    ::System::Boolean Match_2(::System::Char a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_U_U_DTSTRING_MATCH_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Char, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_U_U_DTSTRING_MATCH_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MatchLongestWords = ::System::Int32 (*)(void*, ::Il2CppArray<::System::String*>*, ::System::Int32*, const ::MethodInfo*);
    struct Hook_MatchLongestWords { static constexpr ::std::uintptr_t rva = 0x3EB73B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MatchLongestWords"; using Fn = Fn_MatchLongestWords; };
    ::System::Int32 MatchLongestWords(::Il2CppArray<::System::String*>* a1, ::System::Int32* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_U_U_DTSTRING_MATCHLONGESTWORDS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::Il2CppArray<::System::String*>*, ::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_U_U_DTSTRING_MATCHLONGESTWORDS_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetRepeatCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetRepeatCount { static constexpr ::std::uintptr_t rva = 0x3EB7460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRepeatCount"; using Fn = Fn_GetRepeatCount; };
    ::System::Int32 GetRepeatCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_U_U_DTSTRING_GETREPEATCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_U_U_DTSTRING_GETREPEATCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetNextDigit = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_GetNextDigit { static constexpr ::std::uintptr_t rva = 0x3EB7540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetNextDigit"; using Fn = Fn_GetNextDigit; };
    ::System::Boolean GetNextDigit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_U_U_DTSTRING_GETNEXTDIGIT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_U_U_DTSTRING_GETNEXTDIGIT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetChar = ::System::Char (*)(void*, const ::MethodInfo*);
    struct Hook_GetChar { static constexpr ::std::uintptr_t rva = 0x3EB75D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetChar"; using Fn = Fn_GetChar; };
    ::System::Char GetChar(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_U_U_DTSTRING_GETCHAR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Char (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_U_U_DTSTRING_GETCHAR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetDigit = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetDigit { static constexpr ::std::uintptr_t rva = 0x3EB7630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetDigit"; using Fn = Fn_GetDigit; };
    ::System::Int32 GetDigit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_U_U_DTSTRING_GETDIGIT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_U_U_DTSTRING_GETDIGIT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SkipWhiteSpaces = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SkipWhiteSpaces { static constexpr ::std::uintptr_t rva = 0x3EB7690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SkipWhiteSpaces"; using Fn = Fn_SkipWhiteSpaces; };
    ::System::Void SkipWhiteSpaces(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_U_U_DTSTRING_SKIPWHITESPACES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_U_U_DTSTRING_SKIPWHITESPACES_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SkipWhiteSpaceCurrent = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_SkipWhiteSpaceCurrent { static constexpr ::std::uintptr_t rva = 0x3EB7720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SkipWhiteSpaceCurrent"; using Fn = Fn_SkipWhiteSpaceCurrent; };
    ::System::Boolean SkipWhiteSpaceCurrent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_U_U_DTSTRING_SKIPWHITESPACECURRENT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_U_U_DTSTRING_SKIPWHITESPACECURRENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_TrimTail = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_TrimTail { static constexpr ::std::uintptr_t rva = 0x3EB77D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TrimTail"; using Fn = Fn_TrimTail; };
    ::System::Void TrimTail(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_U_U_DTSTRING_TRIMTAIL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_U_U_DTSTRING_TRIMTAIL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_RemoveTrailingInQuoteSpaces = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RemoveTrailingInQuoteSpaces { static constexpr ::std::uintptr_t rva = 0x3EB77E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RemoveTrailingInQuoteSpaces"; using Fn = Fn_RemoveTrailingInQuoteSpaces; };
    ::System::Void RemoveTrailingInQuoteSpaces(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_U_U_DTSTRING_REMOVETRAILINGINQUOTESPACES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_U_U_DTSTRING_REMOVETRAILINGINQUOTESPACES_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_RemoveLeadingInQuoteSpaces = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RemoveLeadingInQuoteSpaces { static constexpr ::std::uintptr_t rva = 0x3EB77F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RemoveLeadingInQuoteSpaces"; using Fn = Fn_RemoveLeadingInQuoteSpaces; };
    ::System::Void RemoveLeadingInQuoteSpaces(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_U_U_DTSTRING_REMOVELEADINGINQUOTESPACES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_U_U_DTSTRING_REMOVELEADINGINQUOTESPACES_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetSubString = ::System::DTSubString (*)(void*, const ::MethodInfo*);
    struct Hook_GetSubString { static constexpr ::std::uintptr_t rva = 0x3EB7800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSubString"; using Fn = Fn_GetSubString; };
    ::System::DTSubString GetSubString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_U_U_DTSTRING_GETSUBSTRING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::DTSubString (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_U_U_DTSTRING_GETSUBSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ConsumeSubString = ::System::Void (*)(void*, ::System::DTSubString, const ::MethodInfo*);
    struct Hook_ConsumeSubString { static constexpr ::std::uintptr_t rva = 0x3EB7820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ConsumeSubString"; using Fn = Fn_ConsumeSubString; };
    ::System::Void ConsumeSubString(::System::DTSubString a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_U_U_DTSTRING_CONSUMESUBSTRING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::DTSubString, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_U_U_DTSTRING_CONSUMESUBSTRING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(u_u_DTString) == 0x28, "u_u_DTString size mismatch");
static_assert(offsetof(u_u_DTString, Value) == 0x0, "u_u_DTString.Value offset mismatch");
static_assert(offsetof(u_u_DTString, Index) == 0x8, "u_u_DTString.Index offset mismatch");
static_assert(offsetof(u_u_DTString, len) == 0xC, "u_u_DTString.len offset mismatch");
static_assert(offsetof(u_u_DTString, m_current) == 0x10, "u_u_DTString.m_current offset mismatch");
static_assert(offsetof(u_u_DTString, m_info) == 0x18, "u_u_DTString.m_info offset mismatch");
static_assert(offsetof(u_u_DTString, m_checkDigitToken) == 0x20, "u_u_DTString.m_checkDigitToken offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System
