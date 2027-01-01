#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define XLUA_TEMPLATEENGINE_PARSER_CCTOR_OFFSET UNITYSDK_OFFSET(0x16CF48A0)
#define XLUA_TEMPLATEENGINE_PARSER_CTOR_OFFSET UNITYSDK_OFFSET(0x16CF4CC0)
#define XLUA_TEMPLATEENGINE_PARSER_GET_REGEXSTRING_OFFSET UNITYSDK_OFFSET(0x16CF47E0)
#define XLUA_TEMPLATEENGINE_PARSER_SET_REGEXSTRING_OFFSET UNITYSDK_OFFSET(0x16CF4840)
#define XLUA_TEMPLATEENGINE_PARSER_ESCAPESTRING_OFFSET UNITYSDK_OFFSET(0x16CF4AA0)
#define XLUA_TEMPLATEENGINE_PARSER_GETREGEXSTRING_OFFSET UNITYSDK_OFFSET(0x16CF4910)
#define XLUA_TEMPLATEENGINE_PARSER_PARSE_OFFSET UNITYSDK_OFFSET(0x16CF3660)

namespace XLua::TemplateEngine {
namespace offsets {
struct Parser_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52418u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_m_RegexString_k_u_BackingField = 0x68580u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x16CF48A0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16CF4CC0u;
    static constexpr ::std::uintptr_t kRva_get_RegexString = 0x16CF47E0u;
    static constexpr ::std::uintptr_t kRva_set_RegexString = 0x16CF4840u;
    static constexpr ::std::uintptr_t kRva_EscapeString = 0x16CF4AA0u;
    static constexpr ::std::uintptr_t kRva_GetRegexString = 0x16CF4910u;
    static constexpr ::std::uintptr_t kRva_Parse = 0x16CF3660u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Parser_TypeDefinitionIndex = 52418u;
#pragma pack(push, 1)
class Parser : public ::Il2CppObject {
public:
    using u_u_c = ::XLua::TemplateEngine::Parser__u_u_c;
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::String** StaticGet_m_RegexString_k_u_BackingField() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(Parser_TypeDefinitionIndex, 0x68580u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x16CF48A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_TEMPLATEENGINE_PARSER_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_TEMPLATEENGINE_PARSER_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16CF4CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_TEMPLATEENGINE_PARSER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_TEMPLATEENGINE_PARSER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RegexString = ::System::String* (*)(const ::MethodInfo*);
    struct Hook_get_RegexString { static constexpr ::std::uintptr_t rva = 0x16CF47E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RegexString"; using Fn = Fn_get_RegexString; };
    static ::System::String* get_RegexString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_TEMPLATEENGINE_PARSER_GET_REGEXSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_TEMPLATEENGINE_PARSER_GET_REGEXSTRING_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_set_RegexString = ::System::Void (*)(::System::String*, const ::MethodInfo*);
    struct Hook_set_RegexString { static constexpr ::std::uintptr_t rva = 0x16CF4840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RegexString"; using Fn = Fn_set_RegexString; };
    static ::System::Void set_RegexString(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_TEMPLATEENGINE_PARSER_SET_REGEXSTRING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_TEMPLATEENGINE_PARSER_SET_REGEXSTRING_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_EscapeString = ::System::String* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_EscapeString { static constexpr ::std::uintptr_t rva = 0x16CF4AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EscapeString"; using Fn = Fn_EscapeString; };
    static ::System::String* EscapeString(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_TEMPLATEENGINE_PARSER_ESCAPESTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_TEMPLATEENGINE_PARSER_ESCAPESTRING_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetRegexString = ::System::String* (*)(const ::MethodInfo*);
    struct Hook_GetRegexString { static constexpr ::std::uintptr_t rva = 0x16CF4910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRegexString"; using Fn = Fn_GetRegexString; };
    static ::System::String* GetRegexString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_TEMPLATEENGINE_PARSER_GETREGEXSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_TEMPLATEENGINE_PARSER_GETREGEXSTRING_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_Parse = ::Il2CppList<::XLua::TemplateEngine::Chunk*>* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_Parse { static constexpr ::std::uintptr_t rva = 0x16CF3660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Parse"; using Fn = Fn_Parse; };
    static ::Il2CppList<::XLua::TemplateEngine::Chunk*>* Parse(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_TEMPLATEENGINE_PARSER_PARSE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::XLua::TemplateEngine::Chunk*>* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_TEMPLATEENGINE_PARSER_PARSE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Parser) == 0x10, "Parser size mismatch");
UNITYSDK_DIAG_POP
} // namespace XLua::TemplateEngine
