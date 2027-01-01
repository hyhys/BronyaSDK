#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_PLUGINUI_HOYOSDKWEBVIEW_U_U_C_U_DISPLAYCLASS37_0_CTOR_OFFSET UNITYSDK_OFFSET(0xB9C56D0)
#define MIHOYO_SDK_PLUGINUI_HOYOSDKWEBVIEW_U_U_C_U_DISPLAYCLASS37_0_SETCOOKIES_B_0_OFFSET UNITYSDK_OFFSET(0xB9C5880)

namespace MiHoYo::SDK::PluginUI {
namespace offsets {
struct HoYoSDKWebView__u_u_c_u_DisplayClass37_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48651u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_webview = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xB9C56D0u;
    static constexpr ::std::uintptr_t kRva_m_SetCookies_b_u_0 = 0xB9C5880u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HoYoSDKWebView__u_u_c_u_DisplayClass37_0_TypeDefinitionIndex = 48651u;
#pragma pack(push, 1)
class HoYoSDKWebView__u_u_c_u_DisplayClass37_0 : public ::Il2CppObject {
public:
    ::MiHoYo::SDK::MiHoYoSDKWebView* webview; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xB9C56D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PLUGINUI_HOYOSDKWEBVIEW_U_U_C_U_DISPLAYCLASS37_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PLUGINUI_HOYOSDKWEBVIEW_U_U_C_U_DISPLAYCLASS37_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SetCookies_b_u_0 = ::System::Void (*)(void*, ::MiHoYo::SDK::PluginUI::HoYoSDKWebView__CookieInfo*, const ::MethodInfo*);
    struct Hook_m_SetCookies_b_u_0 { static constexpr ::std::uintptr_t rva = 0xB9C5880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<SetCookies>b__0"; using Fn = Fn_m_SetCookies_b_u_0; };
    ::System::Void m_SetCookies_b_u_0(::MiHoYo::SDK::PluginUI::HoYoSDKWebView__CookieInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PLUGINUI_HOYOSDKWEBVIEW_U_U_C_U_DISPLAYCLASS37_0_SETCOOKIES_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::PluginUI::HoYoSDKWebView__CookieInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PLUGINUI_HOYOSDKWEBVIEW_U_U_C_U_DISPLAYCLASS37_0_SETCOOKIES_B_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HoYoSDKWebView__u_u_c_u_DisplayClass37_0) == 0x18, "HoYoSDKWebView__u_u_c_u_DisplayClass37_0 size mismatch");
static_assert(offsetof(HoYoSDKWebView__u_u_c_u_DisplayClass37_0, webview) == 0x10, "HoYoSDKWebView__u_u_c_u_DisplayClass37_0.webview offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::PluginUI
