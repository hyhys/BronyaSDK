#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_U_U_C_U_DISPLAYCLASS205_0_CTOR_OFFSET UNITYSDK_OFFSET(0x217E7410)
#define ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_U_U_C_U_DISPLAYCLASS205_0_SHOWDEVTOOLS_B_0_OFFSET UNITYSDK_OFFSET(0x217ED5E0)

namespace ZenFulcrum::EmbeddedBrowser {
namespace offsets {
struct Browser__u_u_c_u_DisplayClass205_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 40935u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x10u;
    static constexpr ::std::size_t kField_show = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x217E7410u;
    static constexpr ::std::uintptr_t kRva_m_ShowDevTools_b_u_0 = 0x217ED5E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Browser__u_u_c_u_DisplayClass205_0_TypeDefinitionIndex = 40935u;
#pragma pack(push, 1)
class Browser__u_u_c_u_DisplayClass205_0 : public ::Il2CppObject {
public:
    ::ZenFulcrum::EmbeddedBrowser::Browser* u_u_4_u_this; // 0x10
    ::System::Boolean show; // 0x18
    ::std::uint8_t _tail_pad_0x19[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x217E7410u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_U_U_C_U_DISPLAYCLASS205_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_U_U_C_U_DISPLAYCLASS205_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ShowDevTools_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ShowDevTools_b_u_0 { static constexpr ::std::uintptr_t rva = 0x217ED5E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ShowDevTools>b__0"; using Fn = Fn_m_ShowDevTools_b_u_0; };
    ::System::Void m_ShowDevTools_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_U_U_C_U_DISPLAYCLASS205_0_SHOWDEVTOOLS_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_U_U_C_U_DISPLAYCLASS205_0_SHOWDEVTOOLS_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Browser__u_u_c_u_DisplayClass205_0) == 0x20, "Browser__u_u_c_u_DisplayClass205_0 size mismatch");
static_assert(offsetof(Browser__u_u_c_u_DisplayClass205_0, u_u_4_u_this) == 0x10, "Browser__u_u_c_u_DisplayClass205_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(Browser__u_u_c_u_DisplayClass205_0, show) == 0x18, "Browser__u_u_c_u_DisplayClass205_0.show offset mismatch");
UNITYSDK_DIAG_POP
} // namespace ZenFulcrum::EmbeddedBrowser
