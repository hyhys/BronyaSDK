#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define INIPARSEREX_BASEPARSER_CTOR_OFFSET UNITYSDK_OFFSET(0x2156EC80)
#define INIPARSEREX_BASEPARSER_INITPARSERSOURCE_OFFSET UNITYSDK_OFFSET(0x2156C220)
#define INIPARSEREX_BASEPARSER_ISBEGINCOMMENT_OFFSET UNITYSDK_OFFSET(0x2156C260)
#define INIPARSEREX_BASEPARSER_ISENDCOMMENT_OFFSET UNITYSDK_OFFSET(0x2156C330)
#define INIPARSEREX_BASEPARSER_ISLINECOMMENT_OFFSET UNITYSDK_OFFSET(0x2156C3A0)
#define INIPARSEREX_BASEPARSER_GETCHAR_OFFSET UNITYSDK_OFFSET(0x2156C410)
#define INIPARSEREX_BASEPARSER_PEEKCHAR_OFFSET UNITYSDK_OFFSET(0x2156C2D0)
#define INIPARSEREX_BASEPARSER_GETLEADINGCHAR_OFFSET UNITYSDK_OFFSET(0x2156CD10)
#define INIPARSEREX_BASEPARSER_UNGETCHAR_OFFSET UNITYSDK_OFFSET(0x2156D310)
#define INIPARSEREX_BASEPARSER_ISEOL_OFFSET UNITYSDK_OFFSET(0x2156D2F0)
#define INIPARSEREX_BASEPARSER_ISWHITESPACE_OFFSET UNITYSDK_OFFSET(0x2156D2D0)
#define INIPARSEREX_BASEPARSER_CLEARCOMMENT_OFFSET UNITYSDK_OFFSET(0x2156CC00)
#define INIPARSEREX_BASEPARSER_GETTOKEN_OFFSET UNITYSDK_OFFSET(0x2156D320)
#define INIPARSEREX_BASEPARSER_UNGETTOKEN_OFFSET UNITYSDK_OFFSET(0x2156EB80)
#define INIPARSEREX_BASEPARSER_MATCHSYMBOL_OFFSET UNITYSDK_OFFSET(0x2156EBB0)
#define INIPARSEREX_BASEPARSER_ISENDOFLINE_OFFSET UNITYSDK_OFFSET(0x2156EC30)
#define INIPARSEREX_BASEPARSER_REQUIRESYMBOL_OFFSET UNITYSDK_OFFSET(0x2156EC70)
#define INIPARSEREX_BASEPARSER_GETLOCATION_OFFSET UNITYSDK_OFFSET(0x2156CC20)
#define INIPARSEREX_BASEPARSER_GETTOKEN_G_ISPAIR_22_0_OFFSET UNITYSDK_OFFSET(0x2156EB60)

namespace IniParserEx {
namespace offsets {
struct BaseParser_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 3928u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FileName = 0x10u;
    static constexpr ::std::size_t kField_Input = 0x18u;
    static constexpr ::std::size_t kField_InputLen = 0x20u;
    static constexpr ::std::size_t kField_InputLine = 0x24u;
    static constexpr ::std::size_t kField_InputPos = 0x28u;
    static constexpr ::std::size_t kField_PrevComment = 0x30u;
    static constexpr ::std::size_t kField_PrevLine = 0x38u;
    static constexpr ::std::size_t kField_PrevPos = 0x3Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x2156EC80u;
    static constexpr ::std::uintptr_t kRva_InitParserSource = 0x2156C220u;
    static constexpr int kSlot_InitParserSource = 4;
    static constexpr ::std::uintptr_t kRva_IsBeginComment = 0x2156C260u;
    static constexpr int kSlot_IsBeginComment = 5;
    static constexpr ::std::uintptr_t kRva_IsEndComment = 0x2156C330u;
    static constexpr int kSlot_IsEndComment = 6;
    static constexpr ::std::uintptr_t kRva_IsLineComment = 0x2156C3A0u;
    static constexpr int kSlot_IsLineComment = 7;
    static constexpr ::std::uintptr_t kRva_GetChar = 0x2156C410u;
    static constexpr ::std::uintptr_t kRva_PeekChar = 0x2156C2D0u;
    static constexpr ::std::uintptr_t kRva_GetLeadingChar = 0x2156CD10u;
    static constexpr ::std::uintptr_t kRva_UnGetChar = 0x2156D310u;
    static constexpr ::std::uintptr_t kRva_IsEOL = 0x2156D2F0u;
    static constexpr ::std::uintptr_t kRva_IsWhitespace = 0x2156D2D0u;
    static constexpr ::std::uintptr_t kRva_ClearComment = 0x2156CC00u;
    static constexpr ::std::uintptr_t kRva_GetToken = 0x2156D320u;
    static constexpr ::std::uintptr_t kRva_UnGetToken = 0x2156EB80u;
    static constexpr ::std::uintptr_t kRva_MatchSymbol = 0x2156EBB0u;
    static constexpr ::std::uintptr_t kRva_IsEndOfLine = 0x2156EC30u;
    static constexpr ::std::uintptr_t kRva_RequireSymbol = 0x2156EC70u;
    static constexpr ::std::uintptr_t kRva_GetLocation = 0x2156CC20u;
    static constexpr ::std::uintptr_t kRva_m_GetToken_g_u_IsPair_22_0 = 0x2156EB60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BaseParser_TypeDefinitionIndex = 3928u;
#pragma pack(push, 1)
class BaseParser : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass22_0 = ::IniParserEx::BaseParser__u_u_c_u_DisplayClass22_0;
    ::System::String* FileName; // 0x10
    ::System::String* Input; // 0x18
    ::System::Int32 InputLen; // 0x20
    ::System::Int32 InputLine; // 0x24
    ::System::Int32 InputPos; // 0x28
    ::std::uint8_t _pad_0x2C[0x4];
    ::System::Text::StringBuilder* PrevComment; // 0x30
    ::System::Int32 PrevLine; // 0x38
    ::System::Int32 PrevPos; // 0x3C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x2156EC80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INIPARSEREX_BASEPARSER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INIPARSEREX_BASEPARSER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_InitParserSource = ::System::Void (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_InitParserSource { static constexpr ::std::uintptr_t rva = 0x2156C220u; static constexpr int slot = 4; static constexpr ::std::string_view name = "InitParserSource"; using Fn = Fn_InitParserSource; };
    ::System::Void InitParserSource(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INIPARSEREX_BASEPARSER_INITPARSERSOURCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INIPARSEREX_BASEPARSER_INITPARSERSOURCE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_InitParserSource(::System::String* a1, ::System::String* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2);
    }
    using Fn_IsBeginComment = ::System::Boolean (*)(void*, ::System::Char, const ::MethodInfo*);
    struct Hook_IsBeginComment { static constexpr ::std::uintptr_t rva = 0x2156C260u; static constexpr int slot = 5; static constexpr ::std::string_view name = "IsBeginComment"; using Fn = Fn_IsBeginComment; };
    ::System::Boolean IsBeginComment(::System::Char a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INIPARSEREX_BASEPARSER_ISBEGINCOMMENT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Char, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INIPARSEREX_BASEPARSER_ISBEGINCOMMENT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsBeginComment(::System::Char a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_IsEndComment = ::System::Boolean (*)(void*, ::System::Char, const ::MethodInfo*);
    struct Hook_IsEndComment { static constexpr ::std::uintptr_t rva = 0x2156C330u; static constexpr int slot = 6; static constexpr ::std::string_view name = "IsEndComment"; using Fn = Fn_IsEndComment; };
    ::System::Boolean IsEndComment(::System::Char a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INIPARSEREX_BASEPARSER_ISENDCOMMENT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Char, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INIPARSEREX_BASEPARSER_ISENDCOMMENT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsEndComment(::System::Char a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_IsLineComment = ::System::Boolean (*)(void*, ::System::Char, const ::MethodInfo*);
    struct Hook_IsLineComment { static constexpr ::std::uintptr_t rva = 0x2156C3A0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "IsLineComment"; using Fn = Fn_IsLineComment; };
    ::System::Boolean IsLineComment(::System::Char a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INIPARSEREX_BASEPARSER_ISLINECOMMENT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Char, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INIPARSEREX_BASEPARSER_ISLINECOMMENT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsLineComment(::System::Char a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_GetChar = ::System::Char (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GetChar { static constexpr ::std::uintptr_t rva = 0x2156C410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetChar"; using Fn = Fn_GetChar; };
    ::System::Char GetChar(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INIPARSEREX_BASEPARSER_GETCHAR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Char (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INIPARSEREX_BASEPARSER_GETCHAR_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PeekChar = ::System::Char (*)(void*, const ::MethodInfo*);
    struct Hook_PeekChar { static constexpr ::std::uintptr_t rva = 0x2156C2D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PeekChar"; using Fn = Fn_PeekChar; };
    ::System::Char PeekChar(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INIPARSEREX_BASEPARSER_PEEKCHAR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Char (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INIPARSEREX_BASEPARSER_PEEKCHAR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetLeadingChar = ::System::Char (*)(void*, const ::MethodInfo*);
    struct Hook_GetLeadingChar { static constexpr ::std::uintptr_t rva = 0x2156CD10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetLeadingChar"; using Fn = Fn_GetLeadingChar; };
    ::System::Char GetLeadingChar(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INIPARSEREX_BASEPARSER_GETLEADINGCHAR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Char (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INIPARSEREX_BASEPARSER_GETLEADINGCHAR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_UnGetChar = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UnGetChar { static constexpr ::std::uintptr_t rva = 0x2156D310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UnGetChar"; using Fn = Fn_UnGetChar; };
    ::System::Void UnGetChar(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INIPARSEREX_BASEPARSER_UNGETCHAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INIPARSEREX_BASEPARSER_UNGETCHAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IsEOL = ::System::Boolean (*)(::System::Char, const ::MethodInfo*);
    struct Hook_IsEOL { static constexpr ::std::uintptr_t rva = 0x2156D2F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsEOL"; using Fn = Fn_IsEOL; };
    static ::System::Boolean IsEOL(::System::Char a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INIPARSEREX_BASEPARSER_ISEOL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Char, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INIPARSEREX_BASEPARSER_ISEOL_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsWhitespace = ::System::Boolean (*)(::System::Char, const ::MethodInfo*);
    struct Hook_IsWhitespace { static constexpr ::std::uintptr_t rva = 0x2156D2D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsWhitespace"; using Fn = Fn_IsWhitespace; };
    static ::System::Boolean IsWhitespace(::System::Char a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INIPARSEREX_BASEPARSER_ISWHITESPACE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Char, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INIPARSEREX_BASEPARSER_ISWHITESPACE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ClearComment = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClearComment { static constexpr ::std::uintptr_t rva = 0x2156CC00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearComment"; using Fn = Fn_ClearComment; };
    ::System::Void ClearComment(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INIPARSEREX_BASEPARSER_CLEARCOMMENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INIPARSEREX_BASEPARSER_CLEARCOMMENT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetToken = ::IniParserEx::Token* (*)(void*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GetToken { static constexpr ::std::uintptr_t rva = 0x2156D320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetToken"; using Fn = Fn_GetToken; };
    ::IniParserEx::Token* GetToken(::System::Boolean a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INIPARSEREX_BASEPARSER_GETTOKEN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::IniParserEx::Token* (*)(void*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INIPARSEREX_BASEPARSER_GETTOKEN_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_UnGetToken = ::System::Void (*)(void*, ::IniParserEx::Token*, const ::MethodInfo*);
    struct Hook_UnGetToken { static constexpr ::std::uintptr_t rva = 0x2156EB80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UnGetToken"; using Fn = Fn_UnGetToken; };
    ::System::Void UnGetToken(::IniParserEx::Token* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INIPARSEREX_BASEPARSER_UNGETTOKEN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IniParserEx::Token*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INIPARSEREX_BASEPARSER_UNGETTOKEN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MatchSymbol = ::System::Boolean (*)(void*, ::System::Char, const ::MethodInfo*);
    struct Hook_MatchSymbol { static constexpr ::std::uintptr_t rva = 0x2156EBB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MatchSymbol"; using Fn = Fn_MatchSymbol; };
    ::System::Boolean MatchSymbol(::System::Char a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INIPARSEREX_BASEPARSER_MATCHSYMBOL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Char, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INIPARSEREX_BASEPARSER_MATCHSYMBOL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsEndOfLine = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsEndOfLine { static constexpr ::std::uintptr_t rva = 0x2156EC30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsEndOfLine"; using Fn = Fn_IsEndOfLine; };
    ::System::Boolean IsEndOfLine(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INIPARSEREX_BASEPARSER_ISENDOFLINE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INIPARSEREX_BASEPARSER_ISENDOFLINE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_RequireSymbol = ::System::Void (*)(void*, ::System::Char, ::System::String*, const ::MethodInfo*);
    struct Hook_RequireSymbol { static constexpr ::std::uintptr_t rva = 0x2156EC70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RequireSymbol"; using Fn = Fn_RequireSymbol; };
    ::System::Void RequireSymbol(::System::Char a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INIPARSEREX_BASEPARSER_REQUIRESYMBOL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Char, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INIPARSEREX_BASEPARSER_REQUIRESYMBOL_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetLocation = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetLocation { static constexpr ::std::uintptr_t rva = 0x2156CC20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetLocation"; using Fn = Fn_GetLocation; };
    ::System::String* GetLocation(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INIPARSEREX_BASEPARSER_GETLOCATION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INIPARSEREX_BASEPARSER_GETLOCATION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetToken_g_u_IsPair_22_0 = ::System::Boolean (*)(::System::Char, ::System::Char, ::IniParserEx::BaseParser__u_u_c_u_DisplayClass22_0*, const ::MethodInfo*);
    struct Hook_m_GetToken_g_u_IsPair_22_0 { static constexpr ::std::uintptr_t rva = 0x2156EB60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetToken>g__IsPair|22_0"; using Fn = Fn_m_GetToken_g_u_IsPair_22_0; };
    static ::System::Boolean m_GetToken_g_u_IsPair_22_0(::System::Char a1, ::System::Char a2, ::IniParserEx::BaseParser__u_u_c_u_DisplayClass22_0* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INIPARSEREX_BASEPARSER_GETTOKEN_G_ISPAIR_22_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Char, ::System::Char, ::IniParserEx::BaseParser__u_u_c_u_DisplayClass22_0*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INIPARSEREX_BASEPARSER_GETTOKEN_G_ISPAIR_22_0_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BaseParser) == 0x40, "BaseParser size mismatch");
static_assert(offsetof(BaseParser, FileName) == 0x10, "BaseParser.FileName offset mismatch");
static_assert(offsetof(BaseParser, Input) == 0x18, "BaseParser.Input offset mismatch");
static_assert(offsetof(BaseParser, InputLen) == 0x20, "BaseParser.InputLen offset mismatch");
static_assert(offsetof(BaseParser, InputLine) == 0x24, "BaseParser.InputLine offset mismatch");
static_assert(offsetof(BaseParser, InputPos) == 0x28, "BaseParser.InputPos offset mismatch");
static_assert(offsetof(BaseParser, PrevComment) == 0x30, "BaseParser.PrevComment offset mismatch");
static_assert(offsetof(BaseParser, PrevLine) == 0x38, "BaseParser.PrevLine offset mismatch");
static_assert(offsetof(BaseParser, PrevPos) == 0x3C, "BaseParser.PrevPos offset mismatch");
UNITYSDK_DIAG_POP
} // namespace IniParserEx
