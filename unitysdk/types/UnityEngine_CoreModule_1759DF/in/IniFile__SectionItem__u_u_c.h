#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define INIPARSEREX_INIFILE_SECTIONITEM_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0x215712B0)
#define INIPARSEREX_INIFILE_SECTIONITEM_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0x215712F0)
#define INIPARSEREX_INIFILE_SECTIONITEM_U_U_C_TOSTRING_B_30_0_OFFSET UNITYSDK_OFFSET(0x21571300)
#define INIPARSEREX_INIFILE_SECTIONITEM_U_U_C_TOSTRING_B_30_1_OFFSET UNITYSDK_OFFSET(0x21571320)

namespace IniParserEx {
namespace offsets {
struct IniFile__SectionItem__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 3937u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_30_0 = 0x5A850u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_30_1 = 0x5A858u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x5A860u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x215712B0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x215712F0u;
    static constexpr ::std::uintptr_t kRva_m_ToString_b_u_30_0 = 0x21571300u;
    static constexpr ::std::uintptr_t kRva_m_ToString_b_u_30_1 = 0x21571320u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IniFile__SectionItem__u_u_c_TypeDefinitionIndex = 3937u;
#pragma pack(push, 1)
class IniFile__SectionItem__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_30_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(IniFile__SectionItem__u_u_c_TypeDefinitionIndex, 0x5A850u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_30_1() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(IniFile__SectionItem__u_u_c_TypeDefinitionIndex, 0x5A858u));
    }
    [[nodiscard]] static ::IniParserEx::IniFile__SectionItem__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::IniParserEx::IniFile__SectionItem__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(IniFile__SectionItem__u_u_c_TypeDefinitionIndex, 0x5A860u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x215712B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INIPARSEREX_INIFILE_SECTIONITEM_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INIPARSEREX_INIFILE_SECTIONITEM_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x215712F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INIPARSEREX_INIFILE_SECTIONITEM_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INIPARSEREX_INIFILE_SECTIONITEM_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ToString_b_u_30_0 = ::System::String* (*)(void*, ::IniParserEx::IniFile__SectionItem*, const ::MethodInfo*);
    struct Hook_m_ToString_b_u_30_0 { static constexpr ::std::uintptr_t rva = 0x21571300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ToString>b__30_0"; using Fn = Fn_m_ToString_b_u_30_0; };
    ::System::String* m_ToString_b_u_30_0(::IniParserEx::IniFile__SectionItem* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INIPARSEREX_INIFILE_SECTIONITEM_U_U_C_TOSTRING_B_30_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::IniParserEx::IniFile__SectionItem*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INIPARSEREX_INIFILE_SECTIONITEM_U_U_C_TOSTRING_B_30_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_ToString_b_u_30_1 = ::System::String* (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_ToString_b_u_30_1 { static constexpr ::std::uintptr_t rva = 0x21571320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ToString>b__30_1"; using Fn = Fn_m_ToString_b_u_30_1; };
    ::System::String* m_ToString_b_u_30_1(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INIPARSEREX_INIFILE_SECTIONITEM_U_U_C_TOSTRING_B_30_1_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INIPARSEREX_INIFILE_SECTIONITEM_U_U_C_TOSTRING_B_30_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IniFile__SectionItem__u_u_c) == 0x10, "IniFile__SectionItem__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace IniParserEx
