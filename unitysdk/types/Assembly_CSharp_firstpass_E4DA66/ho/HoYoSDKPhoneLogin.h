#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_firstpass_E4DA66/mi/MiHoYoSDKUIContainer.h"

#define MIHOYO_SDK_PLUGINUI_HOYOSDKPHONELOGIN_CTOR_OFFSET UNITYSDK_OFFSET(0xB9B9AA0)
#define MIHOYO_SDK_PLUGINUI_HOYOSDKPHONELOGIN_INSTANCE_OFFSET UNITYSDK_OFFSET(0xB9B99F0)
#define MIHOYO_SDK_PLUGINUI_HOYOSDKPHONELOGIN_ONSHOW_OFFSET UNITYSDK_OFFSET(0xB9B9B20)
#define MIHOYO_SDK_PLUGINUI_HOYOSDKPHONELOGIN_ONCLOSE_OFFSET UNITYSDK_OFFSET(0xB9BA0B0)
#define MIHOYO_SDK_PLUGINUI_HOYOSDKPHONELOGIN_SHOW_OFFSET UNITYSDK_OFFSET(0xB9B9BE0)
#define MIHOYO_SDK_PLUGINUI_HOYOSDKPHONELOGIN_ONCLOSECALLBACK_OFFSET UNITYSDK_OFFSET(0xB9BA350)
#define MIHOYO_SDK_PLUGINUI_HOYOSDKPHONELOGIN_ONACCOUNTLOGIN_OFFSET UNITYSDK_OFFSET(0xB9BA420)
#define MIHOYO_SDK_PLUGINUI_HOYOSDKPHONELOGIN_ONQRCODELOGIN_OFFSET UNITYSDK_OFFSET(0xB9BA460)
#define MIHOYO_SDK_PLUGINUI_HOYOSDKPHONELOGIN_ONTOGGLECLICKED_OFFSET UNITYSDK_OFFSET(0xB9BA4A0)
#define MIHOYO_SDK_PLUGINUI_HOYOSDKPHONELOGIN_ONGETVERIFYCODECALLBACK_OFFSET UNITYSDK_OFFSET(0xB9BA580)
#define MIHOYO_SDK_PLUGINUI_HOYOSDKPHONELOGIN_ONGETVERIFYCODERESULT_OFFSET UNITYSDK_OFFSET(0xB9BA6C0)
#define MIHOYO_SDK_PLUGINUI_HOYOSDKPHONELOGIN_ONENTERGAME_OFFSET UNITYSDK_OFFSET(0xB9BA890)
#define MIHOYO_SDK_PLUGINUI_HOYOSDKPHONELOGIN_ONUSERAGREEMENT_OFFSET UNITYSDK_OFFSET(0xB9BA9C0)
#define MIHOYO_SDK_PLUGINUI_HOYOSDKPHONELOGIN_ONUSERPRIVACY_OFFSET UNITYSDK_OFFSET(0xB9BAA00)
#define MIHOYO_SDK_PLUGINUI_HOYOSDKPHONELOGIN_ONTAPTAPLOGIN_OFFSET UNITYSDK_OFFSET(0xB9BAA40)
#define MIHOYO_SDK_PLUGINUI_HOYOSDKPHONELOGIN_ONELEMENTSTATUSCHANGED_OFFSET UNITYSDK_OFFSET(0xB9BAA80)
#define MIHOYO_SDK_PLUGINUI_HOYOSDKPHONELOGIN_SHOW_B_4_0_OFFSET UNITYSDK_OFFSET(0xB9BAD00)

namespace MiHoYo::SDK::PluginUI {
namespace offsets {
struct HoYoSDKPhoneLogin_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48631u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic__instance = 0x77B0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xB9B9AA0u;
    static constexpr ::std::uintptr_t kRva_Instance = 0xB9B99F0u;
    static constexpr ::std::uintptr_t kRva_OnShow = 0xB9B9B20u;
    static constexpr int kSlot_OnShow = 4;
    static constexpr ::std::uintptr_t kRva_OnClose = 0xB9BA0B0u;
    static constexpr int kSlot_OnClose = 5;
    static constexpr ::std::uintptr_t kRva_Show = 0xB9B9BE0u;
    static constexpr ::std::uintptr_t kRva_OnCloseCallback = 0xB9BA350u;
    static constexpr ::std::uintptr_t kRva_OnAccountLogin = 0xB9BA420u;
    static constexpr ::std::uintptr_t kRva_OnQRCodeLogin = 0xB9BA460u;
    static constexpr ::std::uintptr_t kRva_OnToggleClicked = 0xB9BA4A0u;
    static constexpr ::std::uintptr_t kRva_OnGetVerifyCodeCallback = 0xB9BA580u;
    static constexpr ::std::uintptr_t kRva_OnGetVerifyCodeResult = 0xB9BA6C0u;
    static constexpr ::std::uintptr_t kRva_OnEnterGame = 0xB9BA890u;
    static constexpr ::std::uintptr_t kRva_OnUserAgreement = 0xB9BA9C0u;
    static constexpr ::std::uintptr_t kRva_OnUserPrivacy = 0xB9BAA00u;
    static constexpr ::std::uintptr_t kRva_OnTapTapLogin = 0xB9BAA40u;
    static constexpr ::std::uintptr_t kRva_OnElementStatusChanged = 0xB9BAA80u;
    static constexpr int kSlot_OnElementStatusChanged = 9;
    static constexpr ::std::uintptr_t kRva_m_Show_b_u_4_0 = 0xB9BAD00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HoYoSDKPhoneLogin_TypeDefinitionIndex = 48631u;
#pragma pack(push, 1)
class HoYoSDKPhoneLogin : public ::MiHoYo::SDK::PluginUI::MiHoYoSDKUIContainer {
public:
    using u_u_c = ::MiHoYo::SDK::PluginUI::HoYoSDKPhoneLogin__u_u_c;
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::MiHoYo::SDK::PluginUI::HoYoSDKPhoneLogin** StaticGet__instance() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::PluginUI::HoYoSDKPhoneLogin**>(::Il2CppClass::GetStaticFieldFromIndex(HoYoSDKPhoneLogin_TypeDefinitionIndex, 0x77B0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xB9B9AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PLUGINUI_HOYOSDKPHONELOGIN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PLUGINUI_HOYOSDKPHONELOGIN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Instance = ::MiHoYo::SDK::PluginUI::HoYoSDKPhoneLogin* (*)(const ::MethodInfo*);
    struct Hook_Instance { static constexpr ::std::uintptr_t rva = 0xB9B99F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Instance"; using Fn = Fn_Instance; };
    static ::MiHoYo::SDK::PluginUI::HoYoSDKPhoneLogin* Instance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PLUGINUI_HOYOSDKPHONELOGIN_INSTANCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::PluginUI::HoYoSDKPhoneLogin* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PLUGINUI_HOYOSDKPHONELOGIN_INSTANCE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_OnShow = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnShow { static constexpr ::std::uintptr_t rva = 0xB9B9B20u; static constexpr int slot = 4; static constexpr ::std::string_view name = "OnShow"; using Fn = Fn_OnShow; };
    ::System::Void OnShow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PLUGINUI_HOYOSDKPHONELOGIN_ONSHOW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PLUGINUI_HOYOSDKPHONELOGIN_ONSHOW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnShow() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_OnClose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnClose { static constexpr ::std::uintptr_t rva = 0xB9BA0B0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "OnClose"; using Fn = Fn_OnClose; };
    ::System::Void OnClose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PLUGINUI_HOYOSDKPHONELOGIN_ONCLOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PLUGINUI_HOYOSDKPHONELOGIN_ONCLOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnClose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_Show = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Show { static constexpr ::std::uintptr_t rva = 0xB9B9BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Show"; using Fn = Fn_Show; };
    ::System::Void Show(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PLUGINUI_HOYOSDKPHONELOGIN_SHOW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PLUGINUI_HOYOSDKPHONELOGIN_SHOW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnCloseCallback = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnCloseCallback { static constexpr ::std::uintptr_t rva = 0xB9BA350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnCloseCallback"; using Fn = Fn_OnCloseCallback; };
    ::System::Void OnCloseCallback(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PLUGINUI_HOYOSDKPHONELOGIN_ONCLOSECALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PLUGINUI_HOYOSDKPHONELOGIN_ONCLOSECALLBACK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnAccountLogin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnAccountLogin { static constexpr ::std::uintptr_t rva = 0xB9BA420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnAccountLogin"; using Fn = Fn_OnAccountLogin; };
    ::System::Void OnAccountLogin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PLUGINUI_HOYOSDKPHONELOGIN_ONACCOUNTLOGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PLUGINUI_HOYOSDKPHONELOGIN_ONACCOUNTLOGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnQRCodeLogin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnQRCodeLogin { static constexpr ::std::uintptr_t rva = 0xB9BA460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnQRCodeLogin"; using Fn = Fn_OnQRCodeLogin; };
    ::System::Void OnQRCodeLogin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PLUGINUI_HOYOSDKPHONELOGIN_ONQRCODELOGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PLUGINUI_HOYOSDKPHONELOGIN_ONQRCODELOGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnToggleClicked = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_OnToggleClicked { static constexpr ::std::uintptr_t rva = 0xB9BA4A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnToggleClicked"; using Fn = Fn_OnToggleClicked; };
    ::System::Void OnToggleClicked(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PLUGINUI_HOYOSDKPHONELOGIN_ONTOGGLECLICKED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PLUGINUI_HOYOSDKPHONELOGIN_ONTOGGLECLICKED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnGetVerifyCodeCallback = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_OnGetVerifyCodeCallback { static constexpr ::std::uintptr_t rva = 0xB9BA580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnGetVerifyCodeCallback"; using Fn = Fn_OnGetVerifyCodeCallback; };
    ::System::Void OnGetVerifyCodeCallback(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PLUGINUI_HOYOSDKPHONELOGIN_ONGETVERIFYCODECALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PLUGINUI_HOYOSDKPHONELOGIN_ONGETVERIFYCODECALLBACK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnGetVerifyCodeResult = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_OnGetVerifyCodeResult { static constexpr ::std::uintptr_t rva = 0xB9BA6C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnGetVerifyCodeResult"; using Fn = Fn_OnGetVerifyCodeResult; };
    ::System::Void OnGetVerifyCodeResult(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PLUGINUI_HOYOSDKPHONELOGIN_ONGETVERIFYCODERESULT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PLUGINUI_HOYOSDKPHONELOGIN_ONGETVERIFYCODERESULT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnEnterGame = ::System::Void (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_OnEnterGame { static constexpr ::std::uintptr_t rva = 0xB9BA890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnEnterGame"; using Fn = Fn_OnEnterGame; };
    ::System::Void OnEnterGame(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PLUGINUI_HOYOSDKPHONELOGIN_ONENTERGAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PLUGINUI_HOYOSDKPHONELOGIN_ONENTERGAME_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnUserAgreement = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnUserAgreement { static constexpr ::std::uintptr_t rva = 0xB9BA9C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnUserAgreement"; using Fn = Fn_OnUserAgreement; };
    ::System::Void OnUserAgreement(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PLUGINUI_HOYOSDKPHONELOGIN_ONUSERAGREEMENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PLUGINUI_HOYOSDKPHONELOGIN_ONUSERAGREEMENT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnUserPrivacy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnUserPrivacy { static constexpr ::std::uintptr_t rva = 0xB9BAA00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnUserPrivacy"; using Fn = Fn_OnUserPrivacy; };
    ::System::Void OnUserPrivacy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PLUGINUI_HOYOSDKPHONELOGIN_ONUSERPRIVACY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PLUGINUI_HOYOSDKPHONELOGIN_ONUSERPRIVACY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnTapTapLogin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTapTapLogin { static constexpr ::std::uintptr_t rva = 0xB9BAA40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnTapTapLogin"; using Fn = Fn_OnTapTapLogin; };
    ::System::Void OnTapTapLogin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PLUGINUI_HOYOSDKPHONELOGIN_ONTAPTAPLOGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PLUGINUI_HOYOSDKPHONELOGIN_ONTAPTAPLOGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnElementStatusChanged = ::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_OnElementStatusChanged { static constexpr ::std::uintptr_t rva = 0xB9BAA80u; static constexpr int slot = 9; static constexpr ::std::string_view name = "OnElementStatusChanged"; using Fn = Fn_OnElementStatusChanged; };
    ::System::Void OnElementStatusChanged(::System::String* a1, ::System::String* a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PLUGINUI_HOYOSDKPHONELOGIN_ONELEMENTSTATUSCHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PLUGINUI_HOYOSDKPHONELOGIN_ONELEMENTSTATUSCHANGED_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_OnElementStatusChanged(::System::String* a1, ::System::String* a2, ::System::String* a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1, a2, a3);
    }
    using Fn_m_Show_b_u_4_0 = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_Show_b_u_4_0 { static constexpr ::std::uintptr_t rva = 0xB9BAD00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Show>b__4_0"; using Fn = Fn_m_Show_b_u_4_0; };
    ::System::Void m_Show_b_u_4_0(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PLUGINUI_HOYOSDKPHONELOGIN_SHOW_B_4_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PLUGINUI_HOYOSDKPHONELOGIN_SHOW_B_4_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HoYoSDKPhoneLogin) == 0x18, "HoYoSDKPhoneLogin size mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::PluginUI
