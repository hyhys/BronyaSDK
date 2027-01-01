#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SHARPJSON_LEXER_CTOR_OFFSET UNITYSDK_OFFSET(0x20E3C340)
#define SHARPJSON_LEXER_GET_HASERROR_OFFSET UNITYSDK_OFFSET(0x20E3DB80)
#define SHARPJSON_LEXER_GET_LINENUMBER_OFFSET UNITYSDK_OFFSET(0x20E3DB90)
#define SHARPJSON_LEXER_SET_LINENUMBER_OFFSET UNITYSDK_OFFSET(0x20E3DBA0)
#define SHARPJSON_LEXER_GET_PARSENUMBERSASFLOAT_OFFSET UNITYSDK_OFFSET(0x20E3DBB0)
#define SHARPJSON_LEXER_SET_PARSENUMBERSASFLOAT_OFFSET UNITYSDK_OFFSET(0x20E3DBC0)
#define SHARPJSON_LEXER_RESET_OFFSET UNITYSDK_OFFSET(0x20E3DBD0)
#define SHARPJSON_LEXER_PARSESTRING_OFFSET UNITYSDK_OFFSET(0x20E3D120)
#define SHARPJSON_LEXER_GETNUMBERSTRING_OFFSET UNITYSDK_OFFSET(0x20E3DC70)
#define SHARPJSON_LEXER_PARSEFLOATNUMBER_OFFSET UNITYSDK_OFFSET(0x20E3DAC0)
#define SHARPJSON_LEXER_PARSEDOUBLENUMBER_OFFSET UNITYSDK_OFFSET(0x20E3DB20)
#define SHARPJSON_LEXER_GETLASTINDEXOFNUMBER_OFFSET UNITYSDK_OFFSET(0x20E3DD70)
#define SHARPJSON_LEXER_SKIPWHITESPACES_OFFSET UNITYSDK_OFFSET(0x20E3DBF0)
#define SHARPJSON_LEXER_LOOKAHEAD_OFFSET UNITYSDK_OFFSET(0x20E3D000)
#define SHARPJSON_LEXER_NEXTTOKEN_OFFSET UNITYSDK_OFFSET(0x20E3CF80)
#define SHARPJSON_LEXER_NEXTTOKEN_OFFSET_2 UNITYSDK_OFFSET(0x20E3DDF0)

namespace SharpJson {
namespace offsets {
struct Lexer_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41178u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_stringBuffer = 0x10u;
    static constexpr ::std::size_t kField_json = 0x18u;
    static constexpr ::std::size_t kField_index = 0x20u;
    static constexpr ::std::size_t kField__lineNumber_k_u_BackingField = 0x24u;
    static constexpr ::std::size_t kField__parseNumbersAsFloat_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_success = 0x29u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20E3C340u;
    static constexpr ::std::uintptr_t kRva_get_hasError = 0x20E3DB80u;
    static constexpr ::std::uintptr_t kRva_get_lineNumber = 0x20E3DB90u;
    static constexpr ::std::uintptr_t kRva_set_lineNumber = 0x20E3DBA0u;
    static constexpr ::std::uintptr_t kRva_get_parseNumbersAsFloat = 0x20E3DBB0u;
    static constexpr ::std::uintptr_t kRva_set_parseNumbersAsFloat = 0x20E3DBC0u;
    static constexpr ::std::uintptr_t kRva_Reset = 0x20E3DBD0u;
    static constexpr ::std::uintptr_t kRva_ParseString = 0x20E3D120u;
    static constexpr ::std::uintptr_t kRva_GetNumberString = 0x20E3DC70u;
    static constexpr ::std::uintptr_t kRva_ParseFloatNumber = 0x20E3DAC0u;
    static constexpr ::std::uintptr_t kRva_ParseDoubleNumber = 0x20E3DB20u;
    static constexpr ::std::uintptr_t kRva_GetLastIndexOfNumber = 0x20E3DD70u;
    static constexpr ::std::uintptr_t kRva_SkipWhiteSpaces = 0x20E3DBF0u;
    static constexpr ::std::uintptr_t kRva_LookAhead = 0x20E3D000u;
    static constexpr ::std::uintptr_t kRva_NextToken = 0x20E3CF80u;
    static constexpr ::std::uintptr_t kRva_NextToken_2 = 0x20E3DDF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Lexer_TypeDefinitionIndex = 41178u;
#pragma pack(push, 1)
class Lexer : public ::Il2CppObject {
public:
    using Token = ::SharpJson::Lexer__Token;
    ::Il2CppArray<::System::Char>* stringBuffer; // 0x10
    ::Il2CppArray<::System::Char>* json; // 0x18
    ::System::Int32 index; // 0x20
    ::System::Int32 _lineNumber_k_u_BackingField; // 0x24
    ::System::Boolean _parseNumbersAsFloat_k_u_BackingField; // 0x28
    ::System::Boolean success; // 0x29
    ::std::uint8_t _tail_pad_0x2A[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20E3C340u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SHARPJSON_LEXER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SHARPJSON_LEXER_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_hasError = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_hasError { static constexpr ::std::uintptr_t rva = 0x20E3DB80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_hasError"; using Fn = Fn_get_hasError; };
    ::System::Boolean get_hasError(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SHARPJSON_LEXER_GET_HASERROR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SHARPJSON_LEXER_GET_HASERROR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_lineNumber = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_lineNumber { static constexpr ::std::uintptr_t rva = 0x20E3DB90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_lineNumber"; using Fn = Fn_get_lineNumber; };
    ::System::Int32 get_lineNumber(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SHARPJSON_LEXER_GET_LINENUMBER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SHARPJSON_LEXER_GET_LINENUMBER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_lineNumber = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_lineNumber { static constexpr ::std::uintptr_t rva = 0x20E3DBA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_lineNumber"; using Fn = Fn_set_lineNumber; };
    ::System::Void set_lineNumber(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SHARPJSON_LEXER_SET_LINENUMBER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SHARPJSON_LEXER_SET_LINENUMBER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_parseNumbersAsFloat = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_parseNumbersAsFloat { static constexpr ::std::uintptr_t rva = 0x20E3DBB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_parseNumbersAsFloat"; using Fn = Fn_get_parseNumbersAsFloat; };
    ::System::Boolean get_parseNumbersAsFloat(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SHARPJSON_LEXER_GET_PARSENUMBERSASFLOAT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SHARPJSON_LEXER_GET_PARSENUMBERSASFLOAT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_parseNumbersAsFloat = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_parseNumbersAsFloat { static constexpr ::std::uintptr_t rva = 0x20E3DBC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_parseNumbersAsFloat"; using Fn = Fn_set_parseNumbersAsFloat; };
    ::System::Void set_parseNumbersAsFloat(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SHARPJSON_LEXER_SET_PARSENUMBERSASFLOAT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SHARPJSON_LEXER_SET_PARSENUMBERSASFLOAT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Reset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Reset { static constexpr ::std::uintptr_t rva = 0x20E3DBD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Reset"; using Fn = Fn_Reset; };
    ::System::Void Reset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SHARPJSON_LEXER_RESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SHARPJSON_LEXER_RESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ParseString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ParseString { static constexpr ::std::uintptr_t rva = 0x20E3D120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ParseString"; using Fn = Fn_ParseString; };
    ::System::String* ParseString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SHARPJSON_LEXER_PARSESTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SHARPJSON_LEXER_PARSESTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetNumberString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetNumberString { static constexpr ::std::uintptr_t rva = 0x20E3DC70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetNumberString"; using Fn = Fn_GetNumberString; };
    ::System::String* GetNumberString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SHARPJSON_LEXER_GETNUMBERSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SHARPJSON_LEXER_GETNUMBERSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ParseFloatNumber = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_ParseFloatNumber { static constexpr ::std::uintptr_t rva = 0x20E3DAC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ParseFloatNumber"; using Fn = Fn_ParseFloatNumber; };
    ::System::Single ParseFloatNumber(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SHARPJSON_LEXER_PARSEFLOATNUMBER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SHARPJSON_LEXER_PARSEFLOATNUMBER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ParseDoubleNumber = ::System::Double (*)(void*, const ::MethodInfo*);
    struct Hook_ParseDoubleNumber { static constexpr ::std::uintptr_t rva = 0x20E3DB20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ParseDoubleNumber"; using Fn = Fn_ParseDoubleNumber; };
    ::System::Double ParseDoubleNumber(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SHARPJSON_LEXER_PARSEDOUBLENUMBER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Double (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SHARPJSON_LEXER_PARSEDOUBLENUMBER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetLastIndexOfNumber = ::System::Int32 (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetLastIndexOfNumber { static constexpr ::std::uintptr_t rva = 0x20E3DD70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetLastIndexOfNumber"; using Fn = Fn_GetLastIndexOfNumber; };
    ::System::Int32 GetLastIndexOfNumber(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SHARPJSON_LEXER_GETLASTINDEXOFNUMBER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SHARPJSON_LEXER_GETLASTINDEXOFNUMBER_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SkipWhiteSpaces = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SkipWhiteSpaces { static constexpr ::std::uintptr_t rva = 0x20E3DBF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SkipWhiteSpaces"; using Fn = Fn_SkipWhiteSpaces; };
    ::System::Void SkipWhiteSpaces(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SHARPJSON_LEXER_SKIPWHITESPACES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SHARPJSON_LEXER_SKIPWHITESPACES_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LookAhead = ::SharpJson::Lexer__Token (*)(void*, const ::MethodInfo*);
    struct Hook_LookAhead { static constexpr ::std::uintptr_t rva = 0x20E3D000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LookAhead"; using Fn = Fn_LookAhead; };
    ::SharpJson::Lexer__Token LookAhead(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SHARPJSON_LEXER_LOOKAHEAD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::SharpJson::Lexer__Token (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SHARPJSON_LEXER_LOOKAHEAD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_NextToken = ::SharpJson::Lexer__Token (*)(void*, const ::MethodInfo*);
    struct Hook_NextToken { static constexpr ::std::uintptr_t rva = 0x20E3CF80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NextToken"; using Fn = Fn_NextToken; };
    ::SharpJson::Lexer__Token NextToken(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SHARPJSON_LEXER_NEXTTOKEN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::SharpJson::Lexer__Token (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SHARPJSON_LEXER_NEXTTOKEN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_NextToken_2 = ::SharpJson::Lexer__Token (*)(::Il2CppArray<::System::Char>*, ::System::Int32*, const ::MethodInfo*);
    struct Hook_NextToken_2 { static constexpr ::std::uintptr_t rva = 0x20E3DDF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NextToken"; using Fn = Fn_NextToken_2; };
    static ::SharpJson::Lexer__Token NextToken_2(::Il2CppArray<::System::Char>* a1, ::System::Int32* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SHARPJSON_LEXER_NEXTTOKEN_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::SharpJson::Lexer__Token (*)(::Il2CppArray<::System::Char>*, ::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SHARPJSON_LEXER_NEXTTOKEN_OFFSET_2);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Lexer) == 0x30, "Lexer size mismatch");
static_assert(offsetof(Lexer, stringBuffer) == 0x10, "Lexer.stringBuffer offset mismatch");
static_assert(offsetof(Lexer, json) == 0x18, "Lexer.json offset mismatch");
static_assert(offsetof(Lexer, index) == 0x20, "Lexer.index offset mismatch");
static_assert(offsetof(Lexer, _lineNumber_k_u_BackingField) == 0x24, "Lexer._lineNumber_k_u_BackingField offset mismatch");
static_assert(offsetof(Lexer, _parseNumbersAsFloat_k_u_BackingField) == 0x28, "Lexer._parseNumbersAsFloat_k_u_BackingField offset mismatch");
static_assert(offsetof(Lexer, success) == 0x29, "Lexer.success offset mismatch");
UNITYSDK_DIAG_POP
} // namespace SharpJson
