#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MINIJSON_MIN_JSON_PARSER_CTOR_OFFSET UNITYSDK_OFFSET(0x1E333450)
#define MINIJSON_MIN_JSON_PARSER_GET_PEEKCHAR_OFFSET UNITYSDK_OFFSET(0x1E3334D0)
#define MINIJSON_MIN_JSON_PARSER_GET_NEXTCHAR_OFFSET UNITYSDK_OFFSET(0x1E333530)
#define MINIJSON_MIN_JSON_PARSER_GET_NEXTWORD_OFFSET UNITYSDK_OFFSET(0x1E333590)
#define MINIJSON_MIN_JSON_PARSER_GET_NEXTTOKEN_OFFSET UNITYSDK_OFFSET(0x1E3338B0)
#define MINIJSON_MIN_JSON_PARSER_DISPOSE_OFFSET UNITYSDK_OFFSET(0x1E333C60)
#define MINIJSON_MIN_JSON_PARSER_PARSE_OFFSET UNITYSDK_OFFSET(0x1E333220)
#define MINIJSON_MIN_JSON_PARSER_PARSEOBJECT_OFFSET UNITYSDK_OFFSET(0x1E333CB0)
#define MINIJSON_MIN_JSON_PARSER_PARSEARRAY_OFFSET UNITYSDK_OFFSET(0x1E3346C0)
#define MINIJSON_MIN_JSON_PARSER_PARSEVALUE_OFFSET UNITYSDK_OFFSET(0x1E333C90)
#define MINIJSON_MIN_JSON_PARSER_PARSEBYTOKEN_OFFSET UNITYSDK_OFFSET(0x1E3347C0)
#define MINIJSON_MIN_JSON_PARSER_PARSESTRING_OFFSET UNITYSDK_OFFSET(0x1E333E60)
#define MINIJSON_MIN_JSON_PARSER_PARSENUMBER_OFFSET UNITYSDK_OFFSET(0x1E334860)
#define MINIJSON_MIN_JSON_PARSER_EATWHITESPACE_OFFSET UNITYSDK_OFFSET(0x1E333B80)

namespace MiniJSON_Min {
namespace offsets {
struct Json__Parser_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 42975u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_json = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E333450u;
    static constexpr ::std::uintptr_t kRva_get_PeekChar = 0x1E3334D0u;
    static constexpr ::std::uintptr_t kRva_get_NextChar = 0x1E333530u;
    static constexpr ::std::uintptr_t kRva_get_NextWord = 0x1E333590u;
    static constexpr ::std::uintptr_t kRva_get_NextToken = 0x1E3338B0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x1E333C60u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_Parse = 0x1E333220u;
    static constexpr ::std::uintptr_t kRva_ParseObject = 0x1E333CB0u;
    static constexpr ::std::uintptr_t kRva_ParseArray = 0x1E3346C0u;
    static constexpr ::std::uintptr_t kRva_ParseValue = 0x1E333C90u;
    static constexpr ::std::uintptr_t kRva_ParseByToken = 0x1E3347C0u;
    static constexpr ::std::uintptr_t kRva_ParseString = 0x1E333E60u;
    static constexpr ::std::uintptr_t kRva_ParseNumber = 0x1E334860u;
    static constexpr ::std::uintptr_t kRva_EatWhitespace = 0x1E333B80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Json__Parser_TypeDefinitionIndex = 42975u;
#pragma pack(push, 1)
class Json__Parser : public ::Il2CppObject {
public:
    using TOKEN = ::MiniJSON_Min::Json__Parser__TOKEN;
    ::System::IO::StringReader* json; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E333450u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MINIJSON_MIN_JSON_PARSER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MINIJSON_MIN_JSON_PARSER_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PeekChar = ::System::Char (*)(void*, const ::MethodInfo*);
    struct Hook_get_PeekChar { static constexpr ::std::uintptr_t rva = 0x1E3334D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PeekChar"; using Fn = Fn_get_PeekChar; };
    ::System::Char get_PeekChar(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MINIJSON_MIN_JSON_PARSER_GET_PEEKCHAR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Char (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MINIJSON_MIN_JSON_PARSER_GET_PEEKCHAR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_NextChar = ::System::Char (*)(void*, const ::MethodInfo*);
    struct Hook_get_NextChar { static constexpr ::std::uintptr_t rva = 0x1E333530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_NextChar"; using Fn = Fn_get_NextChar; };
    ::System::Char get_NextChar(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MINIJSON_MIN_JSON_PARSER_GET_NEXTCHAR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Char (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MINIJSON_MIN_JSON_PARSER_GET_NEXTCHAR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_NextWord = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_NextWord { static constexpr ::std::uintptr_t rva = 0x1E333590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_NextWord"; using Fn = Fn_get_NextWord; };
    ::System::String* get_NextWord(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MINIJSON_MIN_JSON_PARSER_GET_NEXTWORD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MINIJSON_MIN_JSON_PARSER_GET_NEXTWORD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_NextToken = ::MiniJSON_Min::Json__Parser__TOKEN (*)(void*, const ::MethodInfo*);
    struct Hook_get_NextToken { static constexpr ::std::uintptr_t rva = 0x1E3338B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_NextToken"; using Fn = Fn_get_NextToken; };
    ::MiniJSON_Min::Json__Parser__TOKEN get_NextToken(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MINIJSON_MIN_JSON_PARSER_GET_NEXTTOKEN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::MiniJSON_Min::Json__Parser__TOKEN (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MINIJSON_MIN_JSON_PARSER_GET_NEXTTOKEN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x1E333C60u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MINIJSON_MIN_JSON_PARSER_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MINIJSON_MIN_JSON_PARSER_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_Parse = ::Il2CppObject* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_Parse { static constexpr ::std::uintptr_t rva = 0x1E333220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Parse"; using Fn = Fn_Parse; };
    static ::Il2CppObject* Parse(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MINIJSON_MIN_JSON_PARSER_PARSE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MINIJSON_MIN_JSON_PARSER_PARSE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ParseObject = ::Il2CppDictionary<::System::String*, ::Il2CppObject*>* (*)(void*, const ::MethodInfo*);
    struct Hook_ParseObject { static constexpr ::std::uintptr_t rva = 0x1E333CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ParseObject"; using Fn = Fn_ParseObject; };
    ::Il2CppDictionary<::System::String*, ::Il2CppObject*>* ParseObject(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MINIJSON_MIN_JSON_PARSER_PARSEOBJECT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::System::String*, ::Il2CppObject*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MINIJSON_MIN_JSON_PARSER_PARSEOBJECT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ParseArray = ::Il2CppList<::Il2CppObject*>* (*)(void*, const ::MethodInfo*);
    struct Hook_ParseArray { static constexpr ::std::uintptr_t rva = 0x1E3346C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ParseArray"; using Fn = Fn_ParseArray; };
    ::Il2CppList<::Il2CppObject*>* ParseArray(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MINIJSON_MIN_JSON_PARSER_PARSEARRAY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::Il2CppObject*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MINIJSON_MIN_JSON_PARSER_PARSEARRAY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ParseValue = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_ParseValue { static constexpr ::std::uintptr_t rva = 0x1E333C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ParseValue"; using Fn = Fn_ParseValue; };
    ::Il2CppObject* ParseValue(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MINIJSON_MIN_JSON_PARSER_PARSEVALUE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MINIJSON_MIN_JSON_PARSER_PARSEVALUE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ParseByToken = ::Il2CppObject* (*)(void*, ::MiniJSON_Min::Json__Parser__TOKEN, const ::MethodInfo*);
    struct Hook_ParseByToken { static constexpr ::std::uintptr_t rva = 0x1E3347C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ParseByToken"; using Fn = Fn_ParseByToken; };
    ::Il2CppObject* ParseByToken(::MiniJSON_Min::Json__Parser__TOKEN a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MINIJSON_MIN_JSON_PARSER_PARSEBYTOKEN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::MiniJSON_Min::Json__Parser__TOKEN, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MINIJSON_MIN_JSON_PARSER_PARSEBYTOKEN_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ParseString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ParseString { static constexpr ::std::uintptr_t rva = 0x1E333E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ParseString"; using Fn = Fn_ParseString; };
    ::System::String* ParseString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MINIJSON_MIN_JSON_PARSER_PARSESTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MINIJSON_MIN_JSON_PARSER_PARSESTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ParseNumber = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_ParseNumber { static constexpr ::std::uintptr_t rva = 0x1E334860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ParseNumber"; using Fn = Fn_ParseNumber; };
    ::Il2CppObject* ParseNumber(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MINIJSON_MIN_JSON_PARSER_PARSENUMBER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MINIJSON_MIN_JSON_PARSER_PARSENUMBER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_EatWhitespace = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EatWhitespace { static constexpr ::std::uintptr_t rva = 0x1E333B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EatWhitespace"; using Fn = Fn_EatWhitespace; };
    ::System::Void EatWhitespace(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MINIJSON_MIN_JSON_PARSER_EATWHITESPACE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MINIJSON_MIN_JSON_PARSER_EATWHITESPACE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Json__Parser) == 0x18, "Json__Parser size mismatch");
static_assert(offsetof(Json__Parser, json) == 0x10, "Json__Parser.json offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiniJSON_Min
