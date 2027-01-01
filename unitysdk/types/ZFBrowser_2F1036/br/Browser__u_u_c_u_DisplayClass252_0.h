#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_U_U_C_U_DISPLAYCLASS252_0_CTOR_OFFSET UNITYSDK_OFFSET(0x217EB760)
#define ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_U_U_C_U_DISPLAYCLASS252_0_CB_REPORTFUNC_B_0_OFFSET UNITYSDK_OFFSET(0x217EEDB0)

namespace ZenFulcrum::EmbeddedBrowser {
namespace offsets {
struct Browser__u_u_c_u_DisplayClass252_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 40952u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_browser = 0x10u;
    static constexpr ::std::size_t kField_param1 = 0x18u;
    static constexpr ::std::size_t kField_eventId = 0x20u;
    static constexpr ::std::size_t kField_browserId = 0x24u;
    static constexpr ::std::size_t kField_param2 = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x217EB760u;
    static constexpr ::std::uintptr_t kRva_m_CB_ReportFunc_b_u_0 = 0x217EEDB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Browser__u_u_c_u_DisplayClass252_0_TypeDefinitionIndex = 40952u;
#pragma pack(push, 1)
class Browser__u_u_c_u_DisplayClass252_0 : public ::Il2CppObject {
public:
    ::ZenFulcrum::EmbeddedBrowser::Browser* browser; // 0x10
    ::System::Int64 param1; // 0x18
    ::System::Int32 eventId; // 0x20
    ::System::Int32 browserId; // 0x24
    ::System::Int64 param2; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x217EB760u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_U_U_C_U_DISPLAYCLASS252_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_U_U_C_U_DISPLAYCLASS252_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_CB_ReportFunc_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_CB_ReportFunc_b_u_0 { static constexpr ::std::uintptr_t rva = 0x217EEDB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<CB_ReportFunc>b__0"; using Fn = Fn_m_CB_ReportFunc_b_u_0; };
    ::System::Void m_CB_ReportFunc_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_U_U_C_U_DISPLAYCLASS252_0_CB_REPORTFUNC_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_U_U_C_U_DISPLAYCLASS252_0_CB_REPORTFUNC_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Browser__u_u_c_u_DisplayClass252_0) == 0x30, "Browser__u_u_c_u_DisplayClass252_0 size mismatch");
static_assert(offsetof(Browser__u_u_c_u_DisplayClass252_0, browser) == 0x10, "Browser__u_u_c_u_DisplayClass252_0.browser offset mismatch");
static_assert(offsetof(Browser__u_u_c_u_DisplayClass252_0, param1) == 0x18, "Browser__u_u_c_u_DisplayClass252_0.param1 offset mismatch");
static_assert(offsetof(Browser__u_u_c_u_DisplayClass252_0, eventId) == 0x20, "Browser__u_u_c_u_DisplayClass252_0.eventId offset mismatch");
static_assert(offsetof(Browser__u_u_c_u_DisplayClass252_0, browserId) == 0x24, "Browser__u_u_c_u_DisplayClass252_0.browserId offset mismatch");
static_assert(offsetof(Browser__u_u_c_u_DisplayClass252_0, param2) == 0x28, "Browser__u_u_c_u_DisplayClass252_0.param2 offset mismatch");
UNITYSDK_DIAG_POP
} // namespace ZenFulcrum::EmbeddedBrowser
