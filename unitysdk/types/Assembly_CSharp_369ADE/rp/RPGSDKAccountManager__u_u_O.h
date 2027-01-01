#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct RPGSDKAccountManager__u_u_O_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63634u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic__4_u_u_OnUniWebViewMessage = 0x63520u;
    static constexpr ::std::uint32_t kStatic__2_u_u_OnGetPageClose = 0x63528u;
    static constexpr ::std::uint32_t kStatic__1_u_u_OnGetPageFinish = 0x63530u;
    static constexpr ::std::uint32_t kStatic__3_u_u_OnGetOnPageBeforeHide = 0x63538u;
    static constexpr ::std::uint32_t kStatic__0_u_u_OnSwitchRoleResponse = 0x63540u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RPGSDKAccountManager__u_u_O_TypeDefinitionIndex = 63634u;
#pragma pack(push, 1)
class RPGSDKAccountManager__u_u_O : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::MiHoYo::SDK::MiHoYoSDKWebView__OnUniWebViewMessageDelegate** StaticGet__4_u_u_OnUniWebViewMessage() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::MiHoYoSDKWebView__OnUniWebViewMessageDelegate**>(::Il2CppClass::GetStaticFieldFromIndex(RPGSDKAccountManager__u_u_O_TypeDefinitionIndex, 0x63520u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::MiHoYoSDKWebView__OnWebViewPageClose** StaticGet__2_u_u_OnGetPageClose() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::MiHoYoSDKWebView__OnWebViewPageClose**>(::Il2CppClass::GetStaticFieldFromIndex(RPGSDKAccountManager__u_u_O_TypeDefinitionIndex, 0x63528u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::MiHoYoSDKWebView__OnWebViewPageFinish** StaticGet__1_u_u_OnGetPageFinish() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::MiHoYoSDKWebView__OnWebViewPageFinish**>(::Il2CppClass::GetStaticFieldFromIndex(RPGSDKAccountManager__u_u_O_TypeDefinitionIndex, 0x63530u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::MiHoYoSDKWebView__OnWebViewPageBeforeHide** StaticGet__3_u_u_OnGetOnPageBeforeHide() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::MiHoYoSDKWebView__OnWebViewPageBeforeHide**>(::Il2CppClass::GetStaticFieldFromIndex(RPGSDKAccountManager__u_u_O_TypeDefinitionIndex, 0x63538u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet__0_u_u_OnSwitchRoleResponse() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(RPGSDKAccountManager__u_u_O_TypeDefinitionIndex, 0x63540u));
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RPGSDKAccountManager__u_u_O) == 0x10, "RPGSDKAccountManager__u_u_O size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
