#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SRF_JSON_PARSER_CTOR_OFFSET UNITYSDK_OFFSET(0x20F1CF60)
#define SRF_JSON_PARSER_GET_PEEKCHAR_OFFSET UNITYSDK_OFFSET(0x20F1CFE0)
#define SRF_JSON_PARSER_GET_NEXTCHAR_OFFSET UNITYSDK_OFFSET(0x20F1D040)
#define SRF_JSON_PARSER_GET_NEXTWORD_OFFSET UNITYSDK_OFFSET(0x20F1D0A0)
#define SRF_JSON_PARSER_GET_NEXTTOKEN_OFFSET UNITYSDK_OFFSET(0x20F1D430)
#define SRF_JSON_PARSER_DISPOSE_OFFSET UNITYSDK_OFFSET(0x20F1D7A0)
#define SRF_JSON_PARSER_ISWORDBREAK_OFFSET UNITYSDK_OFFSET(0x20F1D3D0)
#define SRF_JSON_PARSER_PARSE_OFFSET UNITYSDK_OFFSET(0x20F1CD20)
#define SRF_JSON_PARSER_PARSEOBJECT_OFFSET UNITYSDK_OFFSET(0x20F1D7F0)
#define SRF_JSON_PARSER_PARSEARRAY_OFFSET UNITYSDK_OFFSET(0x20F1E090)
#define SRF_JSON_PARSER_PARSEVALUE_OFFSET UNITYSDK_OFFSET(0x20F1D7D0)
#define SRF_JSON_PARSER_PARSEBYTOKEN_OFFSET UNITYSDK_OFFSET(0x20F1E190)
#define SRF_JSON_PARSER_PARSESTRING_OFFSET UNITYSDK_OFFSET(0x20F1D9A0)
#define SRF_JSON_PARSER_PARSENUMBER_OFFSET UNITYSDK_OFFSET(0x20F1E230)
#define SRF_JSON_PARSER_EATWHITESPACE_OFFSET UNITYSDK_OFFSET(0x20F1D700)

namespace SRF {
namespace offsets {
struct Json__Parser_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 37042u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_json = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20F1CF60u;
    static constexpr ::std::uintptr_t kRva_get_PeekChar = 0x20F1CFE0u;
    static constexpr ::std::uintptr_t kRva_get_NextChar = 0x20F1D040u;
    static constexpr ::std::uintptr_t kRva_get_NextWord = 0x20F1D0A0u;
    static constexpr ::std::uintptr_t kRva_get_NextToken = 0x20F1D430u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x20F1D7A0u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_IsWordBreak = 0x20F1D3D0u;
    static constexpr ::std::uintptr_t kRva_Parse = 0x20F1CD20u;
    static constexpr ::std::uintptr_t kRva_ParseObject = 0x20F1D7F0u;
    static constexpr ::std::uintptr_t kRva_ParseArray = 0x20F1E090u;
    static constexpr ::std::uintptr_t kRva_ParseValue = 0x20F1D7D0u;
    static constexpr ::std::uintptr_t kRva_ParseByToken = 0x20F1E190u;
    static constexpr ::std::uintptr_t kRva_ParseString = 0x20F1D9A0u;
    static constexpr ::std::uintptr_t kRva_ParseNumber = 0x20F1E230u;
    static constexpr ::std::uintptr_t kRva_EatWhitespace = 0x20F1D700u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Json__Parser_TypeDefinitionIndex = 37042u;
#pragma pack(push, 1)
class Json__Parser : public ::Il2CppObject {
public:
    using TOKEN = ::SRF::Json__Parser__TOKEN;
    ::System::IO::StringReader* json; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20F1CF60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRF_JSON_PARSER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRF_JSON_PARSER_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PeekChar = ::System::Char (*)(void*, const ::MethodInfo*);
    struct Hook_get_PeekChar { static constexpr ::std::uintptr_t rva = 0x20F1CFE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PeekChar"; using Fn = Fn_get_PeekChar; };
    ::System::Char get_PeekChar(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRF_JSON_PARSER_GET_PEEKCHAR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Char (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRF_JSON_PARSER_GET_PEEKCHAR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_NextChar = ::System::Char (*)(void*, const ::MethodInfo*);
    struct Hook_get_NextChar { static constexpr ::std::uintptr_t rva = 0x20F1D040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_NextChar"; using Fn = Fn_get_NextChar; };
    ::System::Char get_NextChar(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRF_JSON_PARSER_GET_NEXTCHAR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Char (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRF_JSON_PARSER_GET_NEXTCHAR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_NextWord = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_NextWord { static constexpr ::std::uintptr_t rva = 0x20F1D0A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_NextWord"; using Fn = Fn_get_NextWord; };
    ::System::String* get_NextWord(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRF_JSON_PARSER_GET_NEXTWORD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRF_JSON_PARSER_GET_NEXTWORD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_NextToken = ::SRF::Json__Parser__TOKEN (*)(void*, const ::MethodInfo*);
    struct Hook_get_NextToken { static constexpr ::std::uintptr_t rva = 0x20F1D430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_NextToken"; using Fn = Fn_get_NextToken; };
    ::SRF::Json__Parser__TOKEN get_NextToken(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRF_JSON_PARSER_GET_NEXTTOKEN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::SRF::Json__Parser__TOKEN (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRF_JSON_PARSER_GET_NEXTTOKEN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x20F1D7A0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRF_JSON_PARSER_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRF_JSON_PARSER_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_IsWordBreak = ::System::Boolean (*)(::System::Char, const ::MethodInfo*);
    struct Hook_IsWordBreak { static constexpr ::std::uintptr_t rva = 0x20F1D3D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsWordBreak"; using Fn = Fn_IsWordBreak; };
    static ::System::Boolean IsWordBreak(::System::Char a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRF_JSON_PARSER_ISWORDBREAK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Char, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRF_JSON_PARSER_ISWORDBREAK_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Parse = ::Il2CppObject* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_Parse { static constexpr ::std::uintptr_t rva = 0x20F1CD20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Parse"; using Fn = Fn_Parse; };
    static ::Il2CppObject* Parse(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRF_JSON_PARSER_PARSE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRF_JSON_PARSER_PARSE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ParseObject = ::Il2CppDictionary<::System::String*, ::Il2CppObject*>* (*)(void*, const ::MethodInfo*);
    struct Hook_ParseObject { static constexpr ::std::uintptr_t rva = 0x20F1D7F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ParseObject"; using Fn = Fn_ParseObject; };
    ::Il2CppDictionary<::System::String*, ::Il2CppObject*>* ParseObject(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRF_JSON_PARSER_PARSEOBJECT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::System::String*, ::Il2CppObject*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRF_JSON_PARSER_PARSEOBJECT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ParseArray = ::Il2CppList<::Il2CppObject*>* (*)(void*, const ::MethodInfo*);
    struct Hook_ParseArray { static constexpr ::std::uintptr_t rva = 0x20F1E090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ParseArray"; using Fn = Fn_ParseArray; };
    ::Il2CppList<::Il2CppObject*>* ParseArray(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRF_JSON_PARSER_PARSEARRAY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::Il2CppObject*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRF_JSON_PARSER_PARSEARRAY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ParseValue = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_ParseValue { static constexpr ::std::uintptr_t rva = 0x20F1D7D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ParseValue"; using Fn = Fn_ParseValue; };
    ::Il2CppObject* ParseValue(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRF_JSON_PARSER_PARSEVALUE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRF_JSON_PARSER_PARSEVALUE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ParseByToken = ::Il2CppObject* (*)(void*, ::SRF::Json__Parser__TOKEN, const ::MethodInfo*);
    struct Hook_ParseByToken { static constexpr ::std::uintptr_t rva = 0x20F1E190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ParseByToken"; using Fn = Fn_ParseByToken; };
    ::Il2CppObject* ParseByToken(::SRF::Json__Parser__TOKEN a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRF_JSON_PARSER_PARSEBYTOKEN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::SRF::Json__Parser__TOKEN, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRF_JSON_PARSER_PARSEBYTOKEN_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ParseString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ParseString { static constexpr ::std::uintptr_t rva = 0x20F1D9A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ParseString"; using Fn = Fn_ParseString; };
    ::System::String* ParseString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRF_JSON_PARSER_PARSESTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRF_JSON_PARSER_PARSESTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ParseNumber = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_ParseNumber { static constexpr ::std::uintptr_t rva = 0x20F1E230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ParseNumber"; using Fn = Fn_ParseNumber; };
    ::Il2CppObject* ParseNumber(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRF_JSON_PARSER_PARSENUMBER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRF_JSON_PARSER_PARSENUMBER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_EatWhitespace = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EatWhitespace { static constexpr ::std::uintptr_t rva = 0x20F1D700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EatWhitespace"; using Fn = Fn_EatWhitespace; };
    ::System::Void EatWhitespace(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRF_JSON_PARSER_EATWHITESPACE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRF_JSON_PARSER_EATWHITESPACE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Json__Parser) == 0x18, "Json__Parser size mismatch");
static_assert(offsetof(Json__Parser, json) == 0x10, "Json__Parser.json offset mismatch");
UNITYSDK_DIAG_POP
} // namespace SRF
