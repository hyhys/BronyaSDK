#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define XLUA_TEMPLATEENGINE_PARSER_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0x16CF4CD0)
#define XLUA_TEMPLATEENGINE_PARSER_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0x16CF4D10)
#define XLUA_TEMPLATEENGINE_PARSER_U_U_C_PARSE_B_7_0_OFFSET UNITYSDK_OFFSET(0x16CF4D20)
#define XLUA_TEMPLATEENGINE_PARSER_U_U_C_PARSE_B_7_1_OFFSET UNITYSDK_OFFSET(0x16CF4DA0)
#define XLUA_TEMPLATEENGINE_PARSER_U_U_C_PARSE_B_7_2_OFFSET UNITYSDK_OFFSET(0x16CF4E40)
#define XLUA_TEMPLATEENGINE_PARSER_U_U_C_PARSE_B_7_3_OFFSET UNITYSDK_OFFSET(0x16CF4EC0)
#define XLUA_TEMPLATEENGINE_PARSER_U_U_C_PARSE_B_7_4_OFFSET UNITYSDK_OFFSET(0x16CF4EE0)

namespace XLua::TemplateEngine {
namespace offsets {
struct Parser__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52419u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_7_0 = 0x685D0u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_7_1 = 0x685D8u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_7_4 = 0x685E0u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_7_2 = 0x685E8u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_7_3 = 0x685F0u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x685F8u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x16CF4CD0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16CF4D10u;
    static constexpr ::std::uintptr_t kRva_m_Parse_b_u_7_0 = 0x16CF4D20u;
    static constexpr ::std::uintptr_t kRva_m_Parse_b_u_7_1 = 0x16CF4DA0u;
    static constexpr ::std::uintptr_t kRva_m_Parse_b_u_7_2 = 0x16CF4E40u;
    static constexpr ::std::uintptr_t kRva_m_Parse_b_u_7_3 = 0x16CF4EC0u;
    static constexpr ::std::uintptr_t kRva_m_Parse_b_u_7_4 = 0x16CF4EE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Parser__u_u_c_TypeDefinitionIndex = 52419u;
#pragma pack(push, 1)
class Parser__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_7_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(Parser__u_u_c_TypeDefinitionIndex, 0x685D0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_7_1() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(Parser__u_u_c_TypeDefinitionIndex, 0x685D8u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_7_4() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(Parser__u_u_c_TypeDefinitionIndex, 0x685E0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_7_2() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(Parser__u_u_c_TypeDefinitionIndex, 0x685E8u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_7_3() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(Parser__u_u_c_TypeDefinitionIndex, 0x685F0u));
    }
    [[nodiscard]] static ::XLua::TemplateEngine::Parser__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::XLua::TemplateEngine::Parser__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(Parser__u_u_c_TypeDefinitionIndex, 0x685F8u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x16CF4CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_TEMPLATEENGINE_PARSER_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_TEMPLATEENGINE_PARSER_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16CF4D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_TEMPLATEENGINE_PARSER_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_TEMPLATEENGINE_PARSER_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Parse_b_u_7_0 = ::Il2CppObject* (*)(void*, ::System::Text::RegularExpressions::Capture*, const ::MethodInfo*);
    struct Hook_m_Parse_b_u_7_0 { static constexpr ::std::uintptr_t rva = 0x16CF4D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Parse>b__7_0"; using Fn = Fn_m_Parse_b_u_7_0; };
    ::Il2CppObject* m_Parse_b_u_7_0(::System::Text::RegularExpressions::Capture* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_TEMPLATEENGINE_PARSER_U_U_C_PARSE_B_7_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::Text::RegularExpressions::Capture*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_TEMPLATEENGINE_PARSER_U_U_C_PARSE_B_7_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_Parse_b_u_7_1 = ::Il2CppObject* (*)(void*, ::System::Text::RegularExpressions::Capture*, const ::MethodInfo*);
    struct Hook_m_Parse_b_u_7_1 { static constexpr ::std::uintptr_t rva = 0x16CF4DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Parse>b__7_1"; using Fn = Fn_m_Parse_b_u_7_1; };
    ::Il2CppObject* m_Parse_b_u_7_1(::System::Text::RegularExpressions::Capture* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_TEMPLATEENGINE_PARSER_U_U_C_PARSE_B_7_1_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::Text::RegularExpressions::Capture*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_TEMPLATEENGINE_PARSER_U_U_C_PARSE_B_7_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_Parse_b_u_7_2 = ::Il2CppObject* (*)(void*, ::System::Text::RegularExpressions::Capture*, const ::MethodInfo*);
    struct Hook_m_Parse_b_u_7_2 { static constexpr ::std::uintptr_t rva = 0x16CF4E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Parse>b__7_2"; using Fn = Fn_m_Parse_b_u_7_2; };
    ::Il2CppObject* m_Parse_b_u_7_2(::System::Text::RegularExpressions::Capture* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_TEMPLATEENGINE_PARSER_U_U_C_PARSE_B_7_2_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::Text::RegularExpressions::Capture*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_TEMPLATEENGINE_PARSER_U_U_C_PARSE_B_7_2_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_Parse_b_u_7_3 = ::System::Int32 (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_Parse_b_u_7_3 { static constexpr ::std::uintptr_t rva = 0x16CF4EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Parse>b__7_3"; using Fn = Fn_m_Parse_b_u_7_3; };
    ::System::Int32 m_Parse_b_u_7_3(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_TEMPLATEENGINE_PARSER_U_U_C_PARSE_B_7_3_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_TEMPLATEENGINE_PARSER_U_U_C_PARSE_B_7_3_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_Parse_b_u_7_4 = ::XLua::TemplateEngine::Chunk* (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_Parse_b_u_7_4 { static constexpr ::std::uintptr_t rva = 0x16CF4EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Parse>b__7_4"; using Fn = Fn_m_Parse_b_u_7_4; };
    ::XLua::TemplateEngine::Chunk* m_Parse_b_u_7_4(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_TEMPLATEENGINE_PARSER_U_U_C_PARSE_B_7_4_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::XLua::TemplateEngine::Chunk* (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_TEMPLATEENGINE_PARSER_U_U_C_PARSE_B_7_4_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Parser__u_u_c) == 0x10, "Parser__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace XLua::TemplateEngine
