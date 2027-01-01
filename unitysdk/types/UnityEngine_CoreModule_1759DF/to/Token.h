#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/to/TokenConstType.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/to/TokenType.h"

#define INIPARSEREX_TOKEN_CTOR_OFFSET UNITYSDK_OFFSET(0x2156E950)
#define INIPARSEREX_TOKEN_GET_CONSTTYPE_OFFSET UNITYSDK_OFFSET(0x21574280)
#define INIPARSEREX_TOKEN_SET_CONSTTYPE_OFFSET UNITYSDK_OFFSET(0x21574290)
#define INIPARSEREX_TOKEN_GET_TOKENTYPE_OFFSET UNITYSDK_OFFSET(0x215742A0)
#define INIPARSEREX_TOKEN_SET_TOKENTYPE_OFFSET UNITYSDK_OFFSET(0x215742B0)
#define INIPARSEREX_TOKEN_GET_STARTPOS_OFFSET UNITYSDK_OFFSET(0x215742C0)
#define INIPARSEREX_TOKEN_SET_STARTPOS_OFFSET UNITYSDK_OFFSET(0x215742D0)
#define INIPARSEREX_TOKEN_GET_STARTLINE_OFFSET UNITYSDK_OFFSET(0x215742E0)
#define INIPARSEREX_TOKEN_SET_STARTLINE_OFFSET UNITYSDK_OFFSET(0x215742F0)
#define INIPARSEREX_TOKEN_GET_IDENTIFIER_OFFSET UNITYSDK_OFFSET(0x21574300)
#define INIPARSEREX_TOKEN_GETTOKENNAME_OFFSET UNITYSDK_OFFSET(0x21572B00)
#define INIPARSEREX_TOKEN_GETCONSTANTVALUE_OFFSET UNITYSDK_OFFSET(0x21573D90)
#define INIPARSEREX_TOKEN_MATCHES_OFFSET UNITYSDK_OFFSET(0x21572AA0)
#define INIPARSEREX_TOKEN_MATCHES_OFFSET_2 UNITYSDK_OFFSET(0x2156E9E0)
#define INIPARSEREX_TOKEN_SETINT64_OFFSET UNITYSDK_OFFSET(0x2156EAC0)
#define INIPARSEREX_TOKEN_SETCONSTBOOL_OFFSET UNITYSDK_OFFSET(0x2156EA40)
#define INIPARSEREX_TOKEN_SETCONSTFLOAT_OFFSET UNITYSDK_OFFSET(0x2156EA80)
#define INIPARSEREX_TOKEN_SETCONSTSTRING_OFFSET UNITYSDK_OFFSET(0x2156EB40)
#define INIPARSEREX_TOKEN_SETCONSTCHAR_OFFSET UNITYSDK_OFFSET(0x2156EB00)

namespace IniParserEx {
namespace offsets {
struct Token_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 3924u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_RawTokenValue = 0x10u;
    static constexpr ::std::size_t kField_m_ConstType_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_TokenType_k_u_BackingField = 0x1Cu;
    static constexpr ::std::size_t kField_m_StartPos_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_StartLine_k_u_BackingField = 0x24u;
    static constexpr ::std::size_t kField_m_Identifier_k_u_BackingField = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x2156E950u;
    static constexpr ::std::uintptr_t kRva_get_ConstType = 0x21574280u;
    static constexpr ::std::uintptr_t kRva_set_ConstType = 0x21574290u;
    static constexpr ::std::uintptr_t kRva_get_TokenType = 0x215742A0u;
    static constexpr ::std::uintptr_t kRva_set_TokenType = 0x215742B0u;
    static constexpr ::std::uintptr_t kRva_get_StartPos = 0x215742C0u;
    static constexpr ::std::uintptr_t kRva_set_StartPos = 0x215742D0u;
    static constexpr ::std::uintptr_t kRva_get_StartLine = 0x215742E0u;
    static constexpr ::std::uintptr_t kRva_set_StartLine = 0x215742F0u;
    static constexpr ::std::uintptr_t kRva_get_Identifier = 0x21574300u;
    static constexpr ::std::uintptr_t kRva_GetTokenName = 0x21572B00u;
    static constexpr ::std::uintptr_t kRva_GetConstantValue = 0x21573D90u;
    static constexpr ::std::uintptr_t kRva_Matches = 0x21572AA0u;
    static constexpr ::std::uintptr_t kRva_Matches_2 = 0x2156E9E0u;
    static constexpr ::std::uintptr_t kRva_SetInt64 = 0x2156EAC0u;
    static constexpr ::std::uintptr_t kRva_SetConstBool = 0x2156EA40u;
    static constexpr ::std::uintptr_t kRva_SetConstFloat = 0x2156EA80u;
    static constexpr ::std::uintptr_t kRva_SetConstString = 0x2156EB40u;
    static constexpr ::std::uintptr_t kRva_SetConstChar = 0x2156EB00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Token_TypeDefinitionIndex = 3924u;
#pragma pack(push, 1)
class Token : public ::Il2CppObject {
public:
    ::Il2CppObject* RawTokenValue; // 0x10
    ::IniParserEx::TokenConstType m_ConstType_k_u_BackingField; // 0x18
    ::IniParserEx::TokenType m_TokenType_k_u_BackingField; // 0x1C
    ::System::Int32 m_StartPos_k_u_BackingField; // 0x20
    ::System::Int32 m_StartLine_k_u_BackingField; // 0x24
    ::System::Text::StringBuilder* m_Identifier_k_u_BackingField; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x2156E950u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INIPARSEREX_TOKEN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INIPARSEREX_TOKEN_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_ConstType = ::IniParserEx::TokenConstType (*)(void*, const ::MethodInfo*);
    struct Hook_get_ConstType { static constexpr ::std::uintptr_t rva = 0x21574280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ConstType"; using Fn = Fn_get_ConstType; };
    ::IniParserEx::TokenConstType get_ConstType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INIPARSEREX_TOKEN_GET_CONSTTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::IniParserEx::TokenConstType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INIPARSEREX_TOKEN_GET_CONSTTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ConstType = ::System::Void (*)(void*, ::IniParserEx::TokenConstType, const ::MethodInfo*);
    struct Hook_set_ConstType { static constexpr ::std::uintptr_t rva = 0x21574290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ConstType"; using Fn = Fn_set_ConstType; };
    ::System::Void set_ConstType(::IniParserEx::TokenConstType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INIPARSEREX_TOKEN_SET_CONSTTYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IniParserEx::TokenConstType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INIPARSEREX_TOKEN_SET_CONSTTYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TokenType = ::IniParserEx::TokenType (*)(void*, const ::MethodInfo*);
    struct Hook_get_TokenType { static constexpr ::std::uintptr_t rva = 0x215742A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TokenType"; using Fn = Fn_get_TokenType; };
    ::IniParserEx::TokenType get_TokenType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INIPARSEREX_TOKEN_GET_TOKENTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::IniParserEx::TokenType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INIPARSEREX_TOKEN_GET_TOKENTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TokenType = ::System::Void (*)(void*, ::IniParserEx::TokenType, const ::MethodInfo*);
    struct Hook_set_TokenType { static constexpr ::std::uintptr_t rva = 0x215742B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TokenType"; using Fn = Fn_set_TokenType; };
    ::System::Void set_TokenType(::IniParserEx::TokenType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INIPARSEREX_TOKEN_SET_TOKENTYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IniParserEx::TokenType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INIPARSEREX_TOKEN_SET_TOKENTYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_StartPos = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_StartPos { static constexpr ::std::uintptr_t rva = 0x215742C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_StartPos"; using Fn = Fn_get_StartPos; };
    ::System::Int32 get_StartPos(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INIPARSEREX_TOKEN_GET_STARTPOS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INIPARSEREX_TOKEN_GET_STARTPOS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_StartPos = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_StartPos { static constexpr ::std::uintptr_t rva = 0x215742D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_StartPos"; using Fn = Fn_set_StartPos; };
    ::System::Void set_StartPos(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INIPARSEREX_TOKEN_SET_STARTPOS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INIPARSEREX_TOKEN_SET_STARTPOS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_StartLine = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_StartLine { static constexpr ::std::uintptr_t rva = 0x215742E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_StartLine"; using Fn = Fn_get_StartLine; };
    ::System::Int32 get_StartLine(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INIPARSEREX_TOKEN_GET_STARTLINE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INIPARSEREX_TOKEN_GET_STARTLINE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_StartLine = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_StartLine { static constexpr ::std::uintptr_t rva = 0x215742F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_StartLine"; using Fn = Fn_set_StartLine; };
    ::System::Void set_StartLine(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INIPARSEREX_TOKEN_SET_STARTLINE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INIPARSEREX_TOKEN_SET_STARTLINE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Identifier = ::System::Text::StringBuilder* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Identifier { static constexpr ::std::uintptr_t rva = 0x21574300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Identifier"; using Fn = Fn_get_Identifier; };
    ::System::Text::StringBuilder* get_Identifier(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INIPARSEREX_TOKEN_GET_IDENTIFIER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Text::StringBuilder* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INIPARSEREX_TOKEN_GET_IDENTIFIER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetTokenName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetTokenName { static constexpr ::std::uintptr_t rva = 0x21572B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTokenName"; using Fn = Fn_GetTokenName; };
    ::System::String* GetTokenName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INIPARSEREX_TOKEN_GETTOKENNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INIPARSEREX_TOKEN_GETTOKENNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetConstantValue = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetConstantValue { static constexpr ::std::uintptr_t rva = 0x21573D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetConstantValue"; using Fn = Fn_GetConstantValue; };
    ::System::String* GetConstantValue(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INIPARSEREX_TOKEN_GETCONSTANTVALUE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INIPARSEREX_TOKEN_GETCONSTANTVALUE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Matches = ::System::Boolean (*)(void*, ::System::Char, const ::MethodInfo*);
    struct Hook_Matches { static constexpr ::std::uintptr_t rva = 0x21572AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Matches"; using Fn = Fn_Matches; };
    ::System::Boolean Matches(::System::Char a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INIPARSEREX_TOKEN_MATCHES_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Char, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INIPARSEREX_TOKEN_MATCHES_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Matches_2 = ::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_Matches_2 { static constexpr ::std::uintptr_t rva = 0x2156E9E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Matches"; using Fn = Fn_Matches_2; };
    ::System::Boolean Matches_2(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INIPARSEREX_TOKEN_MATCHES_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INIPARSEREX_TOKEN_MATCHES_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetInt64 = ::System::Void (*)(void*, ::System::Int64, const ::MethodInfo*);
    struct Hook_SetInt64 { static constexpr ::std::uintptr_t rva = 0x2156EAC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetInt64"; using Fn = Fn_SetInt64; };
    ::System::Void SetInt64(::System::Int64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INIPARSEREX_TOKEN_SETINT64_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INIPARSEREX_TOKEN_SETINT64_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetConstBool = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetConstBool { static constexpr ::std::uintptr_t rva = 0x2156EA40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetConstBool"; using Fn = Fn_SetConstBool; };
    ::System::Void SetConstBool(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INIPARSEREX_TOKEN_SETCONSTBOOL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INIPARSEREX_TOKEN_SETCONSTBOOL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetConstFloat = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_SetConstFloat { static constexpr ::std::uintptr_t rva = 0x2156EA80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetConstFloat"; using Fn = Fn_SetConstFloat; };
    ::System::Void SetConstFloat(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INIPARSEREX_TOKEN_SETCONSTFLOAT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INIPARSEREX_TOKEN_SETCONSTFLOAT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetConstString = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_SetConstString { static constexpr ::std::uintptr_t rva = 0x2156EB40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetConstString"; using Fn = Fn_SetConstString; };
    ::System::Void SetConstString(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INIPARSEREX_TOKEN_SETCONSTSTRING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INIPARSEREX_TOKEN_SETCONSTSTRING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetConstChar = ::System::Void (*)(void*, ::System::Char, const ::MethodInfo*);
    struct Hook_SetConstChar { static constexpr ::std::uintptr_t rva = 0x2156EB00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetConstChar"; using Fn = Fn_SetConstChar; };
    ::System::Void SetConstChar(::System::Char a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INIPARSEREX_TOKEN_SETCONSTCHAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Char, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INIPARSEREX_TOKEN_SETCONSTCHAR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Token) == 0x30, "Token size mismatch");
static_assert(offsetof(Token, RawTokenValue) == 0x10, "Token.RawTokenValue offset mismatch");
static_assert(offsetof(Token, m_ConstType_k_u_BackingField) == 0x18, "Token.m_ConstType_k_u_BackingField offset mismatch");
static_assert(offsetof(Token, m_TokenType_k_u_BackingField) == 0x1C, "Token.m_TokenType_k_u_BackingField offset mismatch");
static_assert(offsetof(Token, m_StartPos_k_u_BackingField) == 0x20, "Token.m_StartPos_k_u_BackingField offset mismatch");
static_assert(offsetof(Token, m_StartLine_k_u_BackingField) == 0x24, "Token.m_StartLine_k_u_BackingField offset mismatch");
static_assert(offsetof(Token, m_Identifier_k_u_BackingField) == 0x28, "Token.m_Identifier_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace IniParserEx
