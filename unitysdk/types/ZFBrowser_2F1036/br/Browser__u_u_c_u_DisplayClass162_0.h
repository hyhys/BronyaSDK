#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_U_U_C_U_DISPLAYCLASS162_0_CTOR_OFFSET UNITYSDK_OFFSET(0x217E2360)
#define ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_U_U_C_U_DISPLAYCLASS162_0_WHENREADY_B_0_OFFSET UNITYSDK_OFFSET(0x217ED330)

namespace ZenFulcrum::EmbeddedBrowser {
namespace offsets {
struct Browser__u_u_c_u_DisplayClass162_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 40928u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_callback = 0x10u;
    static constexpr ::std::size_t kField_func = 0x18u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x217E2360u;
    static constexpr ::std::uintptr_t kRva_m_WhenReady_b_u_0 = 0x217ED330u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Browser__u_u_c_u_DisplayClass162_0_TypeDefinitionIndex = 40928u;
#pragma pack(push, 1)
class Browser__u_u_c_u_DisplayClass162_0 : public ::Il2CppObject {
public:
    ::System::Action* callback; // 0x10
    ::ZenFulcrum::EmbeddedBrowser::BrowserNative__ReadyFunc* func; // 0x18
    ::ZenFulcrum::EmbeddedBrowser::Browser* u_u_4_u_this; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x217E2360u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_U_U_C_U_DISPLAYCLASS162_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_U_U_C_U_DISPLAYCLASS162_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_WhenReady_b_u_0 = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_m_WhenReady_b_u_0 { static constexpr ::std::uintptr_t rva = 0x217ED330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<WhenReady>b__0"; using Fn = Fn_m_WhenReady_b_u_0; };
    ::System::Void m_WhenReady_b_u_0(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_U_U_C_U_DISPLAYCLASS162_0_WHENREADY_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_U_U_C_U_DISPLAYCLASS162_0_WHENREADY_B_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Browser__u_u_c_u_DisplayClass162_0) == 0x28, "Browser__u_u_c_u_DisplayClass162_0 size mismatch");
static_assert(offsetof(Browser__u_u_c_u_DisplayClass162_0, callback) == 0x10, "Browser__u_u_c_u_DisplayClass162_0.callback offset mismatch");
static_assert(offsetof(Browser__u_u_c_u_DisplayClass162_0, func) == 0x18, "Browser__u_u_c_u_DisplayClass162_0.func offset mismatch");
static_assert(offsetof(Browser__u_u_c_u_DisplayClass162_0, u_u_4_u_this) == 0x20, "Browser__u_u_c_u_DisplayClass162_0.u_u_4_u_this offset mismatch");
UNITYSDK_DIAG_POP
} // namespace ZenFulcrum::EmbeddedBrowser
