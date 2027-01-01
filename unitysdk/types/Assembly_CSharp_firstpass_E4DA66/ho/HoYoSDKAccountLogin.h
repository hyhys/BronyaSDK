#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_firstpass_E4DA66/mi/MiHoYoSDKUIContainer.h"

#define MIHOYO_SDK_PLUGINUI_HOYOSDKACCOUNTLOGIN_CTOR_OFFSET UNITYSDK_OFFSET(0xB9B4600)
#define MIHOYO_SDK_PLUGINUI_HOYOSDKACCOUNTLOGIN_INSTANCE_OFFSET UNITYSDK_OFFSET(0xB9B4550)
#define MIHOYO_SDK_PLUGINUI_HOYOSDKACCOUNTLOGIN_ONSHOW_OFFSET UNITYSDK_OFFSET(0xB9B4680)
#define MIHOYO_SDK_PLUGINUI_HOYOSDKACCOUNTLOGIN_ONCLOSE_OFFSET UNITYSDK_OFFSET(0xB9B5330)
#define MIHOYO_SDK_PLUGINUI_HOYOSDKACCOUNTLOGIN_SHOW_OFFSET UNITYSDK_OFFSET(0xB9B4740)
#define MIHOYO_SDK_PLUGINUI_HOYOSDKACCOUNTLOGIN_ONCLOSECALLBACK_OFFSET UNITYSDK_OFFSET(0xB9B57D0)
#define MIHOYO_SDK_PLUGINUI_HOYOSDKACCOUNTLOGIN_ONSAVERECORDTOGGLECLICKED_OFFSET UNITYSDK_OFFSET(0xB9B58A0)
#define MIHOYO_SDK_PLUGINUI_HOYOSDKACCOUNTLOGIN_ONPHONELOGIN_OFFSET UNITYSDK_OFFSET(0xB9B5980)
#define MIHOYO_SDK_PLUGINUI_HOYOSDKACCOUNTLOGIN_ONTOGGLECLICKED_OFFSET UNITYSDK_OFFSET(0xB9B5A30)
#define MIHOYO_SDK_PLUGINUI_HOYOSDKACCOUNTLOGIN_ONQRCODELOGIN_OFFSET UNITYSDK_OFFSET(0xB9B5B10)
#define MIHOYO_SDK_PLUGINUI_HOYOSDKACCOUNTLOGIN_ONTAPTAPLOGIN_OFFSET UNITYSDK_OFFSET(0xB9B5B50)
#define MIHOYO_SDK_PLUGINUI_HOYOSDKACCOUNTLOGIN_ONENTERGAME_OFFSET UNITYSDK_OFFSET(0xB9B5B90)
#define MIHOYO_SDK_PLUGINUI_HOYOSDKACCOUNTLOGIN_ONUSERAGREEMENT_OFFSET UNITYSDK_OFFSET(0xB9B5CC0)
#define MIHOYO_SDK_PLUGINUI_HOYOSDKACCOUNTLOGIN_ONUSERPRIVACY_OFFSET UNITYSDK_OFFSET(0xB9B5D00)
#define MIHOYO_SDK_PLUGINUI_HOYOSDKACCOUNTLOGIN_ONREGISTER_OFFSET UNITYSDK_OFFSET(0xB9B5D40)
#define MIHOYO_SDK_PLUGINUI_HOYOSDKACCOUNTLOGIN_ONFORGETPWD_OFFSET UNITYSDK_OFFSET(0xB9B5D80)
#define MIHOYO_SDK_PLUGINUI_HOYOSDKACCOUNTLOGIN_ONELEMENTSTATUSCHANGED_OFFSET UNITYSDK_OFFSET(0xB9B5DC0)

namespace MiHoYo::SDK::PluginUI {
namespace offsets {
struct HoYoSDKAccountLogin_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48611u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic__instance = 0x7010u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xB9B4600u;
    static constexpr ::std::uintptr_t kRva_Instance = 0xB9B4550u;
    static constexpr ::std::uintptr_t kRva_OnShow = 0xB9B4680u;
    static constexpr int kSlot_OnShow = 4;
    static constexpr ::std::uintptr_t kRva_OnClose = 0xB9B5330u;
    static constexpr int kSlot_OnClose = 5;
    static constexpr ::std::uintptr_t kRva_Show = 0xB9B4740u;
    static constexpr ::std::uintptr_t kRva_OnCloseCallback = 0xB9B57D0u;
    static constexpr ::std::uintptr_t kRva_OnSaveRecordToggleClicked = 0xB9B58A0u;
    static constexpr ::std::uintptr_t kRva_OnPhoneLogin = 0xB9B5980u;
    static constexpr ::std::uintptr_t kRva_OnToggleClicked = 0xB9B5A30u;
    static constexpr ::std::uintptr_t kRva_OnQRCodeLogin = 0xB9B5B10u;
    static constexpr ::std::uintptr_t kRva_OnTapTapLogin = 0xB9B5B50u;
    static constexpr ::std::uintptr_t kRva_OnEnterGame = 0xB9B5B90u;
    static constexpr ::std::uintptr_t kRva_OnUserAgreement = 0xB9B5CC0u;
    static constexpr ::std::uintptr_t kRva_OnUserPrivacy = 0xB9B5D00u;
    static constexpr ::std::uintptr_t kRva_OnRegister = 0xB9B5D40u;
    static constexpr ::std::uintptr_t kRva_OnForgetPwd = 0xB9B5D80u;
    static constexpr ::std::uintptr_t kRva_OnElementStatusChanged = 0xB9B5DC0u;
    static constexpr int kSlot_OnElementStatusChanged = 9;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HoYoSDKAccountLogin_TypeDefinitionIndex = 48611u;
#pragma pack(push, 1)
class HoYoSDKAccountLogin : public ::MiHoYo::SDK::PluginUI::MiHoYoSDKUIContainer {
public:
    using u_u_c = ::MiHoYo::SDK::PluginUI::HoYoSDKAccountLogin__u_u_c;
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::MiHoYo::SDK::PluginUI::HoYoSDKAccountLogin** StaticGet__instance() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::PluginUI::HoYoSDKAccountLogin**>(::Il2CppClass::GetStaticFieldFromIndex(HoYoSDKAccountLogin_TypeDefinitionIndex, 0x7010u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xB9B4600u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PLUGINUI_HOYOSDKACCOUNTLOGIN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PLUGINUI_HOYOSDKACCOUNTLOGIN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Instance = ::MiHoYo::SDK::PluginUI::HoYoSDKAccountLogin* (*)(const ::MethodInfo*);
    struct Hook_Instance { static constexpr ::std::uintptr_t rva = 0xB9B4550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Instance"; using Fn = Fn_Instance; };
    static ::MiHoYo::SDK::PluginUI::HoYoSDKAccountLogin* Instance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PLUGINUI_HOYOSDKACCOUNTLOGIN_INSTANCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::PluginUI::HoYoSDKAccountLogin* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PLUGINUI_HOYOSDKACCOUNTLOGIN_INSTANCE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_OnShow = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnShow { static constexpr ::std::uintptr_t rva = 0xB9B4680u; static constexpr int slot = 4; static constexpr ::std::string_view name = "OnShow"; using Fn = Fn_OnShow; };
    ::System::Void OnShow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PLUGINUI_HOYOSDKACCOUNTLOGIN_ONSHOW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PLUGINUI_HOYOSDKACCOUNTLOGIN_ONSHOW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnShow() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_OnClose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnClose { static constexpr ::std::uintptr_t rva = 0xB9B5330u; static constexpr int slot = 5; static constexpr ::std::string_view name = "OnClose"; using Fn = Fn_OnClose; };
    ::System::Void OnClose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PLUGINUI_HOYOSDKACCOUNTLOGIN_ONCLOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PLUGINUI_HOYOSDKACCOUNTLOGIN_ONCLOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnClose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_Show = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Show { static constexpr ::std::uintptr_t rva = 0xB9B4740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Show"; using Fn = Fn_Show; };
    ::System::Void Show(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PLUGINUI_HOYOSDKACCOUNTLOGIN_SHOW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PLUGINUI_HOYOSDKACCOUNTLOGIN_SHOW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnCloseCallback = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnCloseCallback { static constexpr ::std::uintptr_t rva = 0xB9B57D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnCloseCallback"; using Fn = Fn_OnCloseCallback; };
    ::System::Void OnCloseCallback(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PLUGINUI_HOYOSDKACCOUNTLOGIN_ONCLOSECALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PLUGINUI_HOYOSDKACCOUNTLOGIN_ONCLOSECALLBACK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnSaveRecordToggleClicked = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_OnSaveRecordToggleClicked { static constexpr ::std::uintptr_t rva = 0xB9B58A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnSaveRecordToggleClicked"; using Fn = Fn_OnSaveRecordToggleClicked; };
    ::System::Void OnSaveRecordToggleClicked(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PLUGINUI_HOYOSDKACCOUNTLOGIN_ONSAVERECORDTOGGLECLICKED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PLUGINUI_HOYOSDKACCOUNTLOGIN_ONSAVERECORDTOGGLECLICKED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnPhoneLogin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnPhoneLogin { static constexpr ::std::uintptr_t rva = 0xB9B5980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnPhoneLogin"; using Fn = Fn_OnPhoneLogin; };
    ::System::Void OnPhoneLogin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PLUGINUI_HOYOSDKACCOUNTLOGIN_ONPHONELOGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PLUGINUI_HOYOSDKACCOUNTLOGIN_ONPHONELOGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnToggleClicked = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_OnToggleClicked { static constexpr ::std::uintptr_t rva = 0xB9B5A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnToggleClicked"; using Fn = Fn_OnToggleClicked; };
    ::System::Void OnToggleClicked(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PLUGINUI_HOYOSDKACCOUNTLOGIN_ONTOGGLECLICKED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PLUGINUI_HOYOSDKACCOUNTLOGIN_ONTOGGLECLICKED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnQRCodeLogin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnQRCodeLogin { static constexpr ::std::uintptr_t rva = 0xB9B5B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnQRCodeLogin"; using Fn = Fn_OnQRCodeLogin; };
    ::System::Void OnQRCodeLogin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PLUGINUI_HOYOSDKACCOUNTLOGIN_ONQRCODELOGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PLUGINUI_HOYOSDKACCOUNTLOGIN_ONQRCODELOGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnTapTapLogin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTapTapLogin { static constexpr ::std::uintptr_t rva = 0xB9B5B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnTapTapLogin"; using Fn = Fn_OnTapTapLogin; };
    ::System::Void OnTapTapLogin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PLUGINUI_HOYOSDKACCOUNTLOGIN_ONTAPTAPLOGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PLUGINUI_HOYOSDKACCOUNTLOGIN_ONTAPTAPLOGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnEnterGame = ::System::Void (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_OnEnterGame { static constexpr ::std::uintptr_t rva = 0xB9B5B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnEnterGame"; using Fn = Fn_OnEnterGame; };
    ::System::Void OnEnterGame(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PLUGINUI_HOYOSDKACCOUNTLOGIN_ONENTERGAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PLUGINUI_HOYOSDKACCOUNTLOGIN_ONENTERGAME_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnUserAgreement = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnUserAgreement { static constexpr ::std::uintptr_t rva = 0xB9B5CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnUserAgreement"; using Fn = Fn_OnUserAgreement; };
    ::System::Void OnUserAgreement(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PLUGINUI_HOYOSDKACCOUNTLOGIN_ONUSERAGREEMENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PLUGINUI_HOYOSDKACCOUNTLOGIN_ONUSERAGREEMENT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnUserPrivacy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnUserPrivacy { static constexpr ::std::uintptr_t rva = 0xB9B5D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnUserPrivacy"; using Fn = Fn_OnUserPrivacy; };
    ::System::Void OnUserPrivacy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PLUGINUI_HOYOSDKACCOUNTLOGIN_ONUSERPRIVACY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PLUGINUI_HOYOSDKACCOUNTLOGIN_ONUSERPRIVACY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnRegister = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnRegister { static constexpr ::std::uintptr_t rva = 0xB9B5D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnRegister"; using Fn = Fn_OnRegister; };
    ::System::Void OnRegister(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PLUGINUI_HOYOSDKACCOUNTLOGIN_ONREGISTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PLUGINUI_HOYOSDKACCOUNTLOGIN_ONREGISTER_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnForgetPwd = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnForgetPwd { static constexpr ::std::uintptr_t rva = 0xB9B5D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnForgetPwd"; using Fn = Fn_OnForgetPwd; };
    ::System::Void OnForgetPwd(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PLUGINUI_HOYOSDKACCOUNTLOGIN_ONFORGETPWD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PLUGINUI_HOYOSDKACCOUNTLOGIN_ONFORGETPWD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnElementStatusChanged = ::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_OnElementStatusChanged { static constexpr ::std::uintptr_t rva = 0xB9B5DC0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "OnElementStatusChanged"; using Fn = Fn_OnElementStatusChanged; };
    ::System::Void OnElementStatusChanged(::System::String* a1, ::System::String* a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PLUGINUI_HOYOSDKACCOUNTLOGIN_ONELEMENTSTATUSCHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PLUGINUI_HOYOSDKACCOUNTLOGIN_ONELEMENTSTATUSCHANGED_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_OnElementStatusChanged(::System::String* a1, ::System::String* a2, ::System::String* a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1, a2, a3);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HoYoSDKAccountLogin) == 0x18, "HoYoSDKAccountLogin size mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::PluginUI
