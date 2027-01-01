#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_U_U_C_U_DISPLAYCLASS179_0_CTOR_OFFSET UNITYSDK_OFFSET(0x217E5F40)
#define ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_U_U_C_U_DISPLAYCLASS179_0_LOADURL_B_0_OFFSET UNITYSDK_OFFSET(0x217ED4F0)

namespace ZenFulcrum::EmbeddedBrowser {
namespace offsets {
struct Browser__u_u_c_u_DisplayClass179_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 40930u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x10u;
    static constexpr ::std::size_t kField_url = 0x18u;
    static constexpr ::std::size_t kField_force = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x217E5F40u;
    static constexpr ::std::uintptr_t kRva_m_LoadURL_b_u_0 = 0x217ED4F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Browser__u_u_c_u_DisplayClass179_0_TypeDefinitionIndex = 40930u;
#pragma pack(push, 1)
class Browser__u_u_c_u_DisplayClass179_0 : public ::Il2CppObject {
public:
    ::ZenFulcrum::EmbeddedBrowser::Browser* u_u_4_u_this; // 0x10
    ::System::String* url; // 0x18
    ::System::Boolean force; // 0x20
    ::std::uint8_t _tail_pad_0x21[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x217E5F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_U_U_C_U_DISPLAYCLASS179_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_U_U_C_U_DISPLAYCLASS179_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_LoadURL_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_LoadURL_b_u_0 { static constexpr ::std::uintptr_t rva = 0x217ED4F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<LoadURL>b__0"; using Fn = Fn_m_LoadURL_b_u_0; };
    ::System::Void m_LoadURL_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_U_U_C_U_DISPLAYCLASS179_0_LOADURL_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_U_U_C_U_DISPLAYCLASS179_0_LOADURL_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Browser__u_u_c_u_DisplayClass179_0) == 0x28, "Browser__u_u_c_u_DisplayClass179_0 size mismatch");
static_assert(offsetof(Browser__u_u_c_u_DisplayClass179_0, u_u_4_u_this) == 0x10, "Browser__u_u_c_u_DisplayClass179_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(Browser__u_u_c_u_DisplayClass179_0, url) == 0x18, "Browser__u_u_c_u_DisplayClass179_0.url offset mismatch");
static_assert(offsetof(Browser__u_u_c_u_DisplayClass179_0, force) == 0x20, "Browser__u_u_c_u_DisplayClass179_0.force offset mismatch");
UNITYSDK_DIAG_POP
} // namespace ZenFulcrum::EmbeddedBrowser
