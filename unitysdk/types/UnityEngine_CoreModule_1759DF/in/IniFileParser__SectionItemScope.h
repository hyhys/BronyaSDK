#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define INIPARSEREX_INIFILEPARSER_SECTIONITEMSCOPE_CTOR_OFFSET UNITYSDK_OFFSET(0x21572B30)
#define INIPARSEREX_INIFILEPARSER_SECTIONITEMSCOPE_GET_ITEM_OFFSET UNITYSDK_OFFSET(0x21574260)

namespace IniParserEx {
namespace offsets {
struct IniFileParser__SectionItemScope_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 3944u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Item_k_u_BackingField = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21572B30u;
    static constexpr ::std::uintptr_t kRva_get_Item = 0x21574260u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IniFileParser__SectionItemScope_TypeDefinitionIndex = 3944u;
#pragma pack(push, 1)
class IniFileParser__SectionItemScope : public ::Il2CppObject {
public:
    ::IniParserEx::IniFile__SectionItem* m_Item_k_u_BackingField; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::IniParserEx::IniFile__SectionItem*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21572B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::IniParserEx::IniFile__SectionItem* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INIPARSEREX_INIFILEPARSER_SECTIONITEMSCOPE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IniParserEx::IniFile__SectionItem*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INIPARSEREX_INIFILEPARSER_SECTIONITEMSCOPE_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Item = ::IniParserEx::IniFile__SectionItem* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Item { static constexpr ::std::uintptr_t rva = 0x21574260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Item"; using Fn = Fn_get_Item; };
    ::IniParserEx::IniFile__SectionItem* get_Item(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INIPARSEREX_INIFILEPARSER_SECTIONITEMSCOPE_GET_ITEM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::IniParserEx::IniFile__SectionItem* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INIPARSEREX_INIFILEPARSER_SECTIONITEMSCOPE_GET_ITEM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IniFileParser__SectionItemScope) == 0x18, "IniFileParser__SectionItemScope size mismatch");
static_assert(offsetof(IniFileParser__SectionItemScope, m_Item_k_u_BackingField) == 0x10, "IniFileParser__SectionItemScope.m_Item_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace IniParserEx
