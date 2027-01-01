#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define ZENFULCRUM_EMBEDDEDBROWSER_EXTERNALKEYBOARD_U_U_C_U_DISPLAYCLASS16_0_CTOR_OFFSET UNITYSDK_OFFSET(0x218025D0)
#define ZENFULCRUM_EMBEDDEDBROWSER_EXTERNALKEYBOARD_U_U_C_U_DISPLAYCLASS16_0_OBSERVEBROWSER_B_0_OFFSET UNITYSDK_OFFSET(0x218034C0)
#define ZENFULCRUM_EMBEDDEDBROWSER_EXTERNALKEYBOARD_U_U_C_U_DISPLAYCLASS16_0_OBSERVEBROWSER_B_1_OFFSET UNITYSDK_OFFSET(0x21803510)

namespace ZenFulcrum::EmbeddedBrowser {
namespace offsets {
struct ExternalKeyboard__u_u_c_u_DisplayClass16_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41091u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_browser = 0x10u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x218025D0u;
    static constexpr ::std::uintptr_t kRva_m_ObserveBrowser_b_u_0 = 0x218034C0u;
    static constexpr ::std::uintptr_t kRva_m_ObserveBrowser_b_u_1 = 0x21803510u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ExternalKeyboard__u_u_c_u_DisplayClass16_0_TypeDefinitionIndex = 41091u;
#pragma pack(push, 1)
class ExternalKeyboard__u_u_c_u_DisplayClass16_0 : public ::Il2CppObject {
public:
    ::ZenFulcrum::EmbeddedBrowser::Browser* browser; // 0x10
    ::ZenFulcrum::EmbeddedBrowser::ExternalKeyboard* u_u_4_u_this; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x218025D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_EXTERNALKEYBOARD_U_U_C_U_DISPLAYCLASS16_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_EXTERNALKEYBOARD_U_U_C_U_DISPLAYCLASS16_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ObserveBrowser_b_u_0 = ::System::Void (*)(void*, ::System::String*, ::System::Boolean, ::System::String*, const ::MethodInfo*);
    struct Hook_m_ObserveBrowser_b_u_0 { static constexpr ::std::uintptr_t rva = 0x218034C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ObserveBrowser>b__0"; using Fn = Fn_m_ObserveBrowser_b_u_0; };
    ::System::Void m_ObserveBrowser_b_u_0(::System::String* a1, ::System::Boolean a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_EXTERNALKEYBOARD_U_U_C_U_DISPLAYCLASS16_0_OBSERVEBROWSER_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Boolean, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_EXTERNALKEYBOARD_U_U_C_U_DISPLAYCLASS16_0_OBSERVEBROWSER_B_0_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_m_ObserveBrowser_b_u_1 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ObserveBrowser_b_u_1 { static constexpr ::std::uintptr_t rva = 0x21803510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ObserveBrowser>b__1"; using Fn = Fn_m_ObserveBrowser_b_u_1; };
    ::System::Void m_ObserveBrowser_b_u_1(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_EXTERNALKEYBOARD_U_U_C_U_DISPLAYCLASS16_0_OBSERVEBROWSER_B_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_EXTERNALKEYBOARD_U_U_C_U_DISPLAYCLASS16_0_OBSERVEBROWSER_B_1_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ExternalKeyboard__u_u_c_u_DisplayClass16_0) == 0x20, "ExternalKeyboard__u_u_c_u_DisplayClass16_0 size mismatch");
static_assert(offsetof(ExternalKeyboard__u_u_c_u_DisplayClass16_0, browser) == 0x10, "ExternalKeyboard__u_u_c_u_DisplayClass16_0.browser offset mismatch");
static_assert(offsetof(ExternalKeyboard__u_u_c_u_DisplayClass16_0, u_u_4_u_this) == 0x18, "ExternalKeyboard__u_u_c_u_DisplayClass16_0.u_u_4_u_this offset mismatch");
UNITYSDK_DIAG_POP
} // namespace ZenFulcrum::EmbeddedBrowser
