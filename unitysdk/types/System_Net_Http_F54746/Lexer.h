#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/System_Net_Http_F54746/Token.h"

#define SYSTEM_NET_HTTP_HEADERS_LEXER_CTOR_OFFSET UNITYSDK_OFFSET(0x20FF5400)
#define SYSTEM_NET_HTTP_HEADERS_LEXER_CCTOR_OFFSET UNITYSDK_OFFSET(0x21000990)
#define SYSTEM_NET_HTTP_HEADERS_LEXER_GET_POSITION_OFFSET UNITYSDK_OFFSET(0x210003D0)
#define SYSTEM_NET_HTTP_HEADERS_LEXER_SET_POSITION_OFFSET UNITYSDK_OFFSET(0x210003E0)
#define SYSTEM_NET_HTTP_HEADERS_LEXER_GETSTRINGVALUE_OFFSET UNITYSDK_OFFSET(0x20FF59B0)
#define SYSTEM_NET_HTTP_HEADERS_LEXER_GETSTRINGVALUE_OFFSET_2 UNITYSDK_OFFSET(0x210003F0)
#define SYSTEM_NET_HTTP_HEADERS_LEXER_GETQUOTEDSTRINGVALUE_OFFSET UNITYSDK_OFFSET(0x20FF7510)
#define SYSTEM_NET_HTTP_HEADERS_LEXER_GETREMAININGSTRINGVALUE_OFFSET UNITYSDK_OFFSET(0x20FF59E0)
#define SYSTEM_NET_HTTP_HEADERS_LEXER_ISSTARSTRINGVALUE_OFFSET UNITYSDK_OFFSET(0x20FF9320)
#define SYSTEM_NET_HTTP_HEADERS_LEXER_TRYGETNUMERICVALUE_OFFSET UNITYSDK_OFFSET(0x21000420)
#define SYSTEM_NET_HTTP_HEADERS_LEXER_TRYGETNUMERICVALUE_OFFSET_2 UNITYSDK_OFFSET(0x20FF9390)
#define SYSTEM_NET_HTTP_HEADERS_LEXER_TRYGETTIMESPANVALUE_OFFSET UNITYSDK_OFFSET(0x20FF7470)
#define SYSTEM_NET_HTTP_HEADERS_LEXER_TRYGETDATEVALUE_OFFSET UNITYSDK_OFFSET(0x21000480)
#define SYSTEM_NET_HTTP_HEADERS_LEXER_TRYGETDATEVALUE_OFFSET_2 UNITYSDK_OFFSET(0x21000590)
#define SYSTEM_NET_HTTP_HEADERS_LEXER_TRYGETDOUBLEVALUE_OFFSET UNITYSDK_OFFSET(0x21000620)
#define SYSTEM_NET_HTTP_HEADERS_LEXER_ISVALIDTOKEN_OFFSET UNITYSDK_OFFSET(0x21000680)
#define SYSTEM_NET_HTTP_HEADERS_LEXER_ISVALIDCHARACTER_OFFSET UNITYSDK_OFFSET(0x210007A0)
#define SYSTEM_NET_HTTP_HEADERS_LEXER_EATCHAR_OFFSET UNITYSDK_OFFSET(0x20FF9BA0)
#define SYSTEM_NET_HTTP_HEADERS_LEXER_PEEKCHAR_OFFSET UNITYSDK_OFFSET(0x20FF9B40)
#define SYSTEM_NET_HTTP_HEADERS_LEXER_SCANCOMMENTOPTIONAL_OFFSET UNITYSDK_OFFSET(0x21000840)
#define SYSTEM_NET_HTTP_HEADERS_LEXER_SCAN_OFFSET UNITYSDK_OFFSET(0x20FF5640)

namespace System::Net::Http::Headers {
namespace offsets {
struct Lexer_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 3802u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_s = 0x10u;
    static constexpr ::std::size_t kField_pos = 0x18u;
    static constexpr ::std::uint32_t kStatic_dt_formats = 0x58710u;
    static constexpr ::std::uint32_t kStatic_token_chars = 0x58718u;
    static constexpr ::std::uint32_t kStatic_last_token_char = 0x12FC0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20FF5400u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x21000990u;
    static constexpr ::std::uintptr_t kRva_get_Position = 0x210003D0u;
    static constexpr ::std::uintptr_t kRva_set_Position = 0x210003E0u;
    static constexpr ::std::uintptr_t kRva_GetStringValue = 0x20FF59B0u;
    static constexpr ::std::uintptr_t kRva_GetStringValue_2 = 0x210003F0u;
    static constexpr ::std::uintptr_t kRva_GetQuotedStringValue = 0x20FF7510u;
    static constexpr ::std::uintptr_t kRva_GetRemainingStringValue = 0x20FF59E0u;
    static constexpr ::std::uintptr_t kRva_IsStarStringValue = 0x20FF9320u;
    static constexpr ::std::uintptr_t kRva_TryGetNumericValue = 0x21000420u;
    static constexpr ::std::uintptr_t kRva_TryGetNumericValue_2 = 0x20FF9390u;
    static constexpr ::std::uintptr_t kRva_TryGetTimeSpanValue = 0x20FF7470u;
    static constexpr ::std::uintptr_t kRva_TryGetDateValue = 0x21000480u;
    static constexpr ::std::uintptr_t kRva_TryGetDateValue_2 = 0x21000590u;
    static constexpr ::std::uintptr_t kRva_TryGetDoubleValue = 0x21000620u;
    static constexpr ::std::uintptr_t kRva_IsValidToken = 0x21000680u;
    static constexpr ::std::uintptr_t kRva_IsValidCharacter = 0x210007A0u;
    static constexpr ::std::uintptr_t kRva_EatChar = 0x20FF9BA0u;
    static constexpr ::std::uintptr_t kRva_PeekChar = 0x20FF9B40u;
    static constexpr ::std::uintptr_t kRva_ScanCommentOptional = 0x21000840u;
    static constexpr ::std::uintptr_t kRva_Scan = 0x20FF5640u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Lexer_TypeDefinitionIndex = 3802u;
#pragma pack(push, 1)
class Lexer : public ::Il2CppObject {
public:
    ::System::String* s; // 0x10
    ::System::Int32 pos; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppArray<::System::String*>** StaticGet_dt_formats() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::String*>**>(::Il2CppClass::GetStaticFieldFromIndex(Lexer_TypeDefinitionIndex, 0x58710u));
    }
    [[nodiscard]] static ::Il2CppArray<::System::Boolean>** StaticGet_token_chars() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::Boolean>**>(::Il2CppClass::GetStaticFieldFromIndex(Lexer_TypeDefinitionIndex, 0x58718u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_last_token_char() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(Lexer_TypeDefinitionIndex, 0x12FC0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20FF5400u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTP_HEADERS_LEXER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTP_HEADERS_LEXER_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x21000990u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTP_HEADERS_LEXER_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTP_HEADERS_LEXER_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_get_Position = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Position { static constexpr ::std::uintptr_t rva = 0x210003D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Position"; using Fn = Fn_get_Position; };
    ::System::Int32 get_Position(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTP_HEADERS_LEXER_GET_POSITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTP_HEADERS_LEXER_GET_POSITION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Position = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_Position { static constexpr ::std::uintptr_t rva = 0x210003E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Position"; using Fn = Fn_set_Position; };
    ::System::Void set_Position(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTP_HEADERS_LEXER_SET_POSITION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTP_HEADERS_LEXER_SET_POSITION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetStringValue = ::System::String* (*)(void*, ::System::Net::Http::Headers::Token, const ::MethodInfo*);
    struct Hook_GetStringValue { static constexpr ::std::uintptr_t rva = 0x20FF59B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetStringValue"; using Fn = Fn_GetStringValue; };
    ::System::String* GetStringValue(::System::Net::Http::Headers::Token a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTP_HEADERS_LEXER_GETSTRINGVALUE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::Net::Http::Headers::Token, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTP_HEADERS_LEXER_GETSTRINGVALUE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetStringValue_2 = ::System::String* (*)(void*, ::System::Net::Http::Headers::Token, ::System::Net::Http::Headers::Token, const ::MethodInfo*);
    struct Hook_GetStringValue_2 { static constexpr ::std::uintptr_t rva = 0x210003F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetStringValue"; using Fn = Fn_GetStringValue_2; };
    ::System::String* GetStringValue_2(::System::Net::Http::Headers::Token a1, ::System::Net::Http::Headers::Token a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTP_HEADERS_LEXER_GETSTRINGVALUE_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::Net::Http::Headers::Token, ::System::Net::Http::Headers::Token, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTP_HEADERS_LEXER_GETSTRINGVALUE_OFFSET_2);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetQuotedStringValue = ::System::String* (*)(void*, ::System::Net::Http::Headers::Token, const ::MethodInfo*);
    struct Hook_GetQuotedStringValue { static constexpr ::std::uintptr_t rva = 0x20FF7510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetQuotedStringValue"; using Fn = Fn_GetQuotedStringValue; };
    ::System::String* GetQuotedStringValue(::System::Net::Http::Headers::Token a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTP_HEADERS_LEXER_GETQUOTEDSTRINGVALUE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::Net::Http::Headers::Token, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTP_HEADERS_LEXER_GETQUOTEDSTRINGVALUE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetRemainingStringValue = ::System::String* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetRemainingStringValue { static constexpr ::std::uintptr_t rva = 0x20FF59E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRemainingStringValue"; using Fn = Fn_GetRemainingStringValue; };
    ::System::String* GetRemainingStringValue(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTP_HEADERS_LEXER_GETREMAININGSTRINGVALUE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTP_HEADERS_LEXER_GETREMAININGSTRINGVALUE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsStarStringValue = ::System::Boolean (*)(void*, ::System::Net::Http::Headers::Token, const ::MethodInfo*);
    struct Hook_IsStarStringValue { static constexpr ::std::uintptr_t rva = 0x20FF9320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsStarStringValue"; using Fn = Fn_IsStarStringValue; };
    ::System::Boolean IsStarStringValue(::System::Net::Http::Headers::Token a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTP_HEADERS_LEXER_ISSTARSTRINGVALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Net::Http::Headers::Token, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTP_HEADERS_LEXER_ISSTARSTRINGVALUE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_TryGetNumericValue = ::System::Boolean (*)(void*, ::System::Net::Http::Headers::Token, ::System::Int32*, const ::MethodInfo*);
    struct Hook_TryGetNumericValue { static constexpr ::std::uintptr_t rva = 0x21000420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryGetNumericValue"; using Fn = Fn_TryGetNumericValue; };
    ::System::Boolean TryGetNumericValue(::System::Net::Http::Headers::Token a1, ::System::Int32* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTP_HEADERS_LEXER_TRYGETNUMERICVALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Net::Http::Headers::Token, ::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTP_HEADERS_LEXER_TRYGETNUMERICVALUE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_TryGetNumericValue_2 = ::System::Boolean (*)(void*, ::System::Net::Http::Headers::Token, ::System::Int64*, const ::MethodInfo*);
    struct Hook_TryGetNumericValue_2 { static constexpr ::std::uintptr_t rva = 0x20FF9390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryGetNumericValue"; using Fn = Fn_TryGetNumericValue_2; };
    ::System::Boolean TryGetNumericValue_2(::System::Net::Http::Headers::Token a1, ::System::Int64* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTP_HEADERS_LEXER_TRYGETNUMERICVALUE_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Net::Http::Headers::Token, ::System::Int64*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTP_HEADERS_LEXER_TRYGETNUMERICVALUE_OFFSET_2);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_TryGetTimeSpanValue = ::Il2CppObject* (*)(void*, ::System::Net::Http::Headers::Token, const ::MethodInfo*);
    struct Hook_TryGetTimeSpanValue { static constexpr ::std::uintptr_t rva = 0x20FF7470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryGetTimeSpanValue"; using Fn = Fn_TryGetTimeSpanValue; };
    ::Il2CppObject* TryGetTimeSpanValue(::System::Net::Http::Headers::Token a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTP_HEADERS_LEXER_TRYGETTIMESPANVALUE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::Net::Http::Headers::Token, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTP_HEADERS_LEXER_TRYGETTIMESPANVALUE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_TryGetDateValue = ::System::Boolean (*)(void*, ::System::Net::Http::Headers::Token, ::System::DateTimeOffset*, const ::MethodInfo*);
    struct Hook_TryGetDateValue { static constexpr ::std::uintptr_t rva = 0x21000480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryGetDateValue"; using Fn = Fn_TryGetDateValue; };
    ::System::Boolean TryGetDateValue(::System::Net::Http::Headers::Token a1, ::System::DateTimeOffset* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTP_HEADERS_LEXER_TRYGETDATEVALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Net::Http::Headers::Token, ::System::DateTimeOffset*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTP_HEADERS_LEXER_TRYGETDATEVALUE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_TryGetDateValue_2 = ::System::Boolean (*)(::System::String*, ::System::DateTimeOffset*, const ::MethodInfo*);
    struct Hook_TryGetDateValue_2 { static constexpr ::std::uintptr_t rva = 0x21000590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryGetDateValue"; using Fn = Fn_TryGetDateValue_2; };
    static ::System::Boolean TryGetDateValue_2(::System::String* a1, ::System::DateTimeOffset* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTP_HEADERS_LEXER_TRYGETDATEVALUE_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::String*, ::System::DateTimeOffset*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTP_HEADERS_LEXER_TRYGETDATEVALUE_OFFSET_2);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_TryGetDoubleValue = ::System::Boolean (*)(void*, ::System::Net::Http::Headers::Token, ::System::Double*, const ::MethodInfo*);
    struct Hook_TryGetDoubleValue { static constexpr ::std::uintptr_t rva = 0x21000620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryGetDoubleValue"; using Fn = Fn_TryGetDoubleValue; };
    ::System::Boolean TryGetDoubleValue(::System::Net::Http::Headers::Token a1, ::System::Double* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTP_HEADERS_LEXER_TRYGETDOUBLEVALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Net::Http::Headers::Token, ::System::Double*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTP_HEADERS_LEXER_TRYGETDOUBLEVALUE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_IsValidToken = ::System::Boolean (*)(::System::String*, const ::MethodInfo*);
    struct Hook_IsValidToken { static constexpr ::std::uintptr_t rva = 0x21000680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsValidToken"; using Fn = Fn_IsValidToken; };
    static ::System::Boolean IsValidToken(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTP_HEADERS_LEXER_ISVALIDTOKEN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTP_HEADERS_LEXER_ISVALIDTOKEN_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsValidCharacter = ::System::Boolean (*)(::System::Char, const ::MethodInfo*);
    struct Hook_IsValidCharacter { static constexpr ::std::uintptr_t rva = 0x210007A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsValidCharacter"; using Fn = Fn_IsValidCharacter; };
    static ::System::Boolean IsValidCharacter(::System::Char a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTP_HEADERS_LEXER_ISVALIDCHARACTER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Char, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTP_HEADERS_LEXER_ISVALIDCHARACTER_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_EatChar = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EatChar { static constexpr ::std::uintptr_t rva = 0x20FF9BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EatChar"; using Fn = Fn_EatChar; };
    ::System::Void EatChar(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTP_HEADERS_LEXER_EATCHAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTP_HEADERS_LEXER_EATCHAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PeekChar = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_PeekChar { static constexpr ::std::uintptr_t rva = 0x20FF9B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PeekChar"; using Fn = Fn_PeekChar; };
    ::System::Int32 PeekChar(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTP_HEADERS_LEXER_PEEKCHAR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTP_HEADERS_LEXER_PEEKCHAR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ScanCommentOptional = ::System::Boolean (*)(void*, ::System::String**, ::System::Net::Http::Headers::Token*, const ::MethodInfo*);
    struct Hook_ScanCommentOptional { static constexpr ::std::uintptr_t rva = 0x21000840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ScanCommentOptional"; using Fn = Fn_ScanCommentOptional; };
    ::System::Boolean ScanCommentOptional(::System::String** a1, ::System::Net::Http::Headers::Token* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTP_HEADERS_LEXER_SCANCOMMENTOPTIONAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String**, ::System::Net::Http::Headers::Token*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTP_HEADERS_LEXER_SCANCOMMENTOPTIONAL_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Scan = ::System::Net::Http::Headers::Token (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Scan { static constexpr ::std::uintptr_t rva = 0x20FF5640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Scan"; using Fn = Fn_Scan; };
    ::System::Net::Http::Headers::Token Scan(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTP_HEADERS_LEXER_SCAN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Net::Http::Headers::Token (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTP_HEADERS_LEXER_SCAN_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Lexer) == 0x20, "Lexer size mismatch");
static_assert(offsetof(Lexer, s) == 0x10, "Lexer.s offset mismatch");
static_assert(offsetof(Lexer, pos) == 0x18, "Lexer.pos offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Net::Http::Headers
