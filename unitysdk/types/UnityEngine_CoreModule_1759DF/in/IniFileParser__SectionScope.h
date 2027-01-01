#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define INIPARSEREX_INIFILEPARSER_SECTIONSCOPE_CTOR_OFFSET UNITYSDK_OFFSET(0x21572B20)
#define INIPARSEREX_INIFILEPARSER_SECTIONSCOPE_GET_SECTION_OFFSET UNITYSDK_OFFSET(0x21574270)

namespace IniParserEx {
namespace offsets {
struct IniFileParser__SectionScope_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 3943u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Section_k_u_BackingField = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21572B20u;
    static constexpr ::std::uintptr_t kRva_get_Section = 0x21574270u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IniFileParser__SectionScope_TypeDefinitionIndex = 3943u;
#pragma pack(push, 1)
class IniFileParser__SectionScope : public ::Il2CppObject {
public:
    ::IniParserEx::IniFile__Section* m_Section_k_u_BackingField; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::IniParserEx::IniFile__Section*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21572B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::IniParserEx::IniFile__Section* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INIPARSEREX_INIFILEPARSER_SECTIONSCOPE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IniParserEx::IniFile__Section*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INIPARSEREX_INIFILEPARSER_SECTIONSCOPE_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Section = ::IniParserEx::IniFile__Section* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Section { static constexpr ::std::uintptr_t rva = 0x21574270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Section"; using Fn = Fn_get_Section; };
    ::IniParserEx::IniFile__Section* get_Section(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INIPARSEREX_INIFILEPARSER_SECTIONSCOPE_GET_SECTION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::IniParserEx::IniFile__Section* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INIPARSEREX_INIFILEPARSER_SECTIONSCOPE_GET_SECTION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IniFileParser__SectionScope) == 0x18, "IniFileParser__SectionScope size mismatch");
static_assert(offsetof(IniFileParser__SectionScope, m_Section_k_u_BackingField) == 0x10, "IniFileParser__SectionScope.m_Section_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace IniParserEx
