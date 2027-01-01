#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_WIN_SAFEPHONEMANAGER_CTOR_OFFSET UNITYSDK_OFFSET(0x1DD96600)
#define MIHOYO_SDK_WIN_SAFEPHONEMANAGER_CCTOR_OFFSET UNITYSDK_OFFSET(0x1DD96620)
#define MIHOYO_SDK_WIN_SAFEPHONEMANAGER_CHECKSAFEMOBILE_OFFSET UNITYSDK_OFFSET(0x1DD94690)
#define MIHOYO_SDK_WIN_SAFEPHONEMANAGER_SHOW_OFFSET UNITYSDK_OFFSET(0x1DD947C0)
#define MIHOYO_SDK_WIN_SAFEPHONEMANAGER_HIDEBINDMOBILEPLUGINUI_OFFSET UNITYSDK_OFFSET(0x1DD94B60)
#define MIHOYO_SDK_WIN_SAFEPHONEMANAGER_SHOWBINDMOBILEPLUGINUI_OFFSET UNITYSDK_OFFSET(0x1DD94C10)
#define MIHOYO_SDK_WIN_SAFEPHONEMANAGER_SHOWBINDMOBILE_OFFSET UNITYSDK_OFFSET(0x1DD94960)
#define MIHOYO_SDK_WIN_SAFEPHONEMANAGER_HIDEVERIFYMAILPLUGINUI_OFFSET UNITYSDK_OFFSET(0x1DD94FA0)
#define MIHOYO_SDK_WIN_SAFEPHONEMANAGER_SHOWVERIFYMAILPLUGINUI_OFFSET UNITYSDK_OFFSET(0x1DD95050)
#define MIHOYO_SDK_WIN_SAFEPHONEMANAGER_SHOWVERIFYMAIL_OFFSET UNITYSDK_OFFSET(0x1DD94800)
#define MIHOYO_SDK_WIN_SAFEPHONEMANAGER_CLOSE_OFFSET UNITYSDK_OFFSET(0x1DD95490)
#define MIHOYO_SDK_WIN_SAFEPHONEMANAGER_ONBINDMOBILE_OFFSET UNITYSDK_OFFSET(0x1DD954B0)
#define MIHOYO_SDK_WIN_SAFEPHONEMANAGER_ONGETBINDRESULT_OFFSET UNITYSDK_OFFSET(0x1DD958F0)
#define MIHOYO_SDK_WIN_SAFEPHONEMANAGER_REQUESTBINDMOBILE_OFFSET UNITYSDK_OFFSET(0x1DD955B0)
#define MIHOYO_SDK_WIN_SAFEPHONEMANAGER_ONGETMOBILECODE_OFFSET UNITYSDK_OFFSET(0x1DD95A20)
#define MIHOYO_SDK_WIN_SAFEPHONEMANAGER_BINDMOBILETICKET_OFFSET UNITYSDK_OFFSET(0x1DD95B20)
#define MIHOYO_SDK_WIN_SAFEPHONEMANAGER_REQUESTMOBILECAPTCHA_OFFSET UNITYSDK_OFFSET(0x1DD95D60)
#define MIHOYO_SDK_WIN_SAFEPHONEMANAGER_RESETTICKET_OFFSET UNITYSDK_OFFSET(0x1DD95EB0)
#define MIHOYO_SDK_WIN_SAFEPHONEMANAGER_ONGETMAILCODE_OFFSET UNITYSDK_OFFSET(0x1DD95EC0)
#define MIHOYO_SDK_WIN_SAFEPHONEMANAGER_REQUESTMAILCAPTCHA_OFFSET UNITYSDK_OFFSET(0x1DD95FC0)
#define MIHOYO_SDK_WIN_SAFEPHONEMANAGER_ONVERIFYMAIL_OFFSET UNITYSDK_OFFSET(0x1DD96110)
#define MIHOYO_SDK_WIN_SAFEPHONEMANAGER_HANDLETICKETINVALID_OFFSET UNITYSDK_OFFSET(0x1DD962C0)
#define MIHOYO_SDK_WIN_SAFEPHONEMANAGER_ONVERIFYMAILBYCODE_OFFSET UNITYSDK_OFFSET(0x1DD96430)
#define MIHOYO_SDK_WIN_SAFEPHONEMANAGER_SHOWBINDMOBILEPLUGINUI_B_12_0_OFFSET UNITYSDK_OFFSET(0x1DD96670)
#define MIHOYO_SDK_WIN_SAFEPHONEMANAGER_SHOWBINDMOBILEPLUGINUI_B_12_1_OFFSET UNITYSDK_OFFSET(0x1DD966B0)
#define MIHOYO_SDK_WIN_SAFEPHONEMANAGER_SHOWBINDMOBILEPLUGINUI_B_12_2_OFFSET UNITYSDK_OFFSET(0x1DD966F0)
#define MIHOYO_SDK_WIN_SAFEPHONEMANAGER_SHOWBINDMOBILEPLUGINUI_B_12_3_OFFSET UNITYSDK_OFFSET(0x1DD96880)
#define MIHOYO_SDK_WIN_SAFEPHONEMANAGER_SHOWBINDMOBILE_B_13_0_OFFSET UNITYSDK_OFFSET(0x1DD96CF0)
#define MIHOYO_SDK_WIN_SAFEPHONEMANAGER_SHOWVERIFYMAILPLUGINUI_B_16_0_OFFSET UNITYSDK_OFFSET(0x1DD96D90)
#define MIHOYO_SDK_WIN_SAFEPHONEMANAGER_SHOWVERIFYMAILPLUGINUI_B_16_1_OFFSET UNITYSDK_OFFSET(0x1DD96DD0)
#define MIHOYO_SDK_WIN_SAFEPHONEMANAGER_SHOWVERIFYMAILPLUGINUI_B_16_2_OFFSET UNITYSDK_OFFSET(0x1DD96E10)
#define MIHOYO_SDK_WIN_SAFEPHONEMANAGER_SHOWVERIFYMAILPLUGINUI_B_16_3_OFFSET UNITYSDK_OFFSET(0x1DD96E30)
#define MIHOYO_SDK_WIN_SAFEPHONEMANAGER_SHOWVERIFYMAIL_B_17_0_OFFSET UNITYSDK_OFFSET(0x1DD970D0)
#define MIHOYO_SDK_WIN_SAFEPHONEMANAGER_ONGETMOBILECODE_B_22_0_OFFSET UNITYSDK_OFFSET(0x1DD97170)
#define MIHOYO_SDK_WIN_SAFEPHONEMANAGER_REQUESTMOBILECAPTCHA_B_24_0_OFFSET UNITYSDK_OFFSET(0x1DD97450)
#define MIHOYO_SDK_WIN_SAFEPHONEMANAGER_ONGETMAILCODE_B_26_0_OFFSET UNITYSDK_OFFSET(0x1DD97640)
#define MIHOYO_SDK_WIN_SAFEPHONEMANAGER_REQUESTMAILCAPTCHA_B_27_0_OFFSET UNITYSDK_OFFSET(0x1DD97920)

namespace MiHoYo::SDK::Win {
namespace offsets {
struct SafePhoneManager_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 9481u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OnClose = 0x10u;
    static constexpr ::std::size_t kField_OnBindSafePhoneSuccess = 0x18u;
    static constexpr ::std::size_t kField_accountModel = 0x20u;
    static constexpr ::std::size_t kField_OnBindSafePhoneFail = 0x28u;
    static constexpr ::std::size_t kField_m_callbackPluginUIGetCaptcha = 0x30u;
    static constexpr ::std::size_t kField_phoneNumber = 0x38u;
    static constexpr ::std::size_t kField_ticket = 0x40u;
    static constexpr ::std::size_t kField_m_callbackPluginUIGetMailCaptcha = 0x48u;
    static constexpr ::std::uint32_t kStatic_Instance = 0x1A140u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DD96600u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1DD96620u;
    static constexpr ::std::uintptr_t kRva_CheckSafeMobile = 0x1DD94690u;
    static constexpr ::std::uintptr_t kRva_Show = 0x1DD947C0u;
    static constexpr ::std::uintptr_t kRva_HideBindMobilePluginUI = 0x1DD94B60u;
    static constexpr ::std::uintptr_t kRva_ShowBindMobilePluginUI = 0x1DD94C10u;
    static constexpr ::std::uintptr_t kRva_ShowBindMobile = 0x1DD94960u;
    static constexpr ::std::uintptr_t kRva_HideVerifyMailPluginUI = 0x1DD94FA0u;
    static constexpr ::std::uintptr_t kRva_ShowVerifyMailPluginUI = 0x1DD95050u;
    static constexpr ::std::uintptr_t kRva_ShowVerifyMail = 0x1DD94800u;
    static constexpr ::std::uintptr_t kRva_Close = 0x1DD95490u;
    static constexpr ::std::uintptr_t kRva_OnBindMobile = 0x1DD954B0u;
    static constexpr ::std::uintptr_t kRva_OnGetBindResult = 0x1DD958F0u;
    static constexpr ::std::uintptr_t kRva_RequestBindMobile = 0x1DD955B0u;
    static constexpr ::std::uintptr_t kRva_OnGetMobileCode = 0x1DD95A20u;
    static constexpr ::std::uintptr_t kRva_BindMobileTicket = 0x1DD95B20u;
    static constexpr ::std::uintptr_t kRva_RequestMobileCaptcha = 0x1DD95D60u;
    static constexpr ::std::uintptr_t kRva_ResetTicket = 0x1DD95EB0u;
    static constexpr ::std::uintptr_t kRva_OnGetMailCode = 0x1DD95EC0u;
    static constexpr ::std::uintptr_t kRva_RequestMailCaptcha = 0x1DD95FC0u;
    static constexpr ::std::uintptr_t kRva_OnVerifyMail = 0x1DD96110u;
    static constexpr ::std::uintptr_t kRva_HandleTicketInvalid = 0x1DD962C0u;
    static constexpr ::std::uintptr_t kRva_OnVerifyMailByCode = 0x1DD96430u;
    static constexpr ::std::uintptr_t kRva_m_ShowBindMobilePluginUI_b_u_12_0 = 0x1DD96670u;
    static constexpr ::std::uintptr_t kRva_m_ShowBindMobilePluginUI_b_u_12_1 = 0x1DD966B0u;
    static constexpr ::std::uintptr_t kRva_m_ShowBindMobilePluginUI_b_u_12_2 = 0x1DD966F0u;
    static constexpr ::std::uintptr_t kRva_m_ShowBindMobilePluginUI_b_u_12_3 = 0x1DD96880u;
    static constexpr ::std::uintptr_t kRva_m_ShowBindMobile_b_u_13_0 = 0x1DD96CF0u;
    static constexpr ::std::uintptr_t kRva_m_ShowVerifyMailPluginUI_b_u_16_0 = 0x1DD96D90u;
    static constexpr ::std::uintptr_t kRva_m_ShowVerifyMailPluginUI_b_u_16_1 = 0x1DD96DD0u;
    static constexpr ::std::uintptr_t kRva_m_ShowVerifyMailPluginUI_b_u_16_2 = 0x1DD96E10u;
    static constexpr ::std::uintptr_t kRva_m_ShowVerifyMailPluginUI_b_u_16_3 = 0x1DD96E30u;
    static constexpr ::std::uintptr_t kRva_m_ShowVerifyMail_b_u_17_0 = 0x1DD970D0u;
    static constexpr ::std::uintptr_t kRva_m_OnGetMobileCode_b_u_22_0 = 0x1DD97170u;
    static constexpr ::std::uintptr_t kRva_m_RequestMobileCaptcha_b_u_24_0 = 0x1DD97450u;
    static constexpr ::std::uintptr_t kRva_m_OnGetMailCode_b_u_26_0 = 0x1DD97640u;
    static constexpr ::std::uintptr_t kRva_m_RequestMailCaptcha_b_u_27_0 = 0x1DD97920u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SafePhoneManager_TypeDefinitionIndex = 9481u;
#pragma pack(push, 1)
class SafePhoneManager : public ::Il2CppObject {
public:
    ::System::Action* OnClose; // 0x10
    ::Il2CppObject* OnBindSafePhoneSuccess; // 0x18
    ::MiHoYo::SDK::AccountModel* accountModel; // 0x20
    ::Il2CppObject* OnBindSafePhoneFail; // 0x28
    ::Il2CppObject* m_callbackPluginUIGetCaptcha; // 0x30
    ::System::String* phoneNumber; // 0x38
    ::System::String* ticket; // 0x40
    ::Il2CppObject* m_callbackPluginUIGetMailCaptcha; // 0x48
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::MiHoYo::SDK::Win::SafePhoneManager** StaticGet_Instance() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::Win::SafePhoneManager**>(::Il2CppClass::GetStaticFieldFromIndex(SafePhoneManager_TypeDefinitionIndex, 0x1A140u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DD96600u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_SAFEPHONEMANAGER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_SAFEPHONEMANAGER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1DD96620u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_SAFEPHONEMANAGER_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_SAFEPHONEMANAGER_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_CheckSafeMobile = ::System::Boolean (*)(void*, ::MiHoYo::SDK::JSONNode*, const ::MethodInfo*);
    struct Hook_CheckSafeMobile { static constexpr ::std::uintptr_t rva = 0x1DD94690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckSafeMobile"; using Fn = Fn_CheckSafeMobile; };
    ::System::Boolean CheckSafeMobile(::MiHoYo::SDK::JSONNode* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_SAFEPHONEMANAGER_CHECKSAFEMOBILE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::MiHoYo::SDK::JSONNode*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_SAFEPHONEMANAGER_CHECKSAFEMOBILE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Show = ::System::Void (*)(void*, ::MiHoYo::SDK::AccountModel*, const ::MethodInfo*);
    struct Hook_Show { static constexpr ::std::uintptr_t rva = 0x1DD947C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Show"; using Fn = Fn_Show; };
    ::System::Void Show(::MiHoYo::SDK::AccountModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_SAFEPHONEMANAGER_SHOW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::AccountModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_SAFEPHONEMANAGER_SHOW_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HideBindMobilePluginUI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HideBindMobilePluginUI { static constexpr ::std::uintptr_t rva = 0x1DD94B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HideBindMobilePluginUI"; using Fn = Fn_HideBindMobilePluginUI; };
    ::System::Void HideBindMobilePluginUI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_SAFEPHONEMANAGER_HIDEBINDMOBILEPLUGINUI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_SAFEPHONEMANAGER_HIDEBINDMOBILEPLUGINUI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ShowBindMobilePluginUI = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_ShowBindMobilePluginUI { static constexpr ::std::uintptr_t rva = 0x1DD94C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowBindMobilePluginUI"; using Fn = Fn_ShowBindMobilePluginUI; };
    ::System::Boolean ShowBindMobilePluginUI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_SAFEPHONEMANAGER_SHOWBINDMOBILEPLUGINUI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_SAFEPHONEMANAGER_SHOWBINDMOBILEPLUGINUI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ShowBindMobile = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ShowBindMobile { static constexpr ::std::uintptr_t rva = 0x1DD94960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowBindMobile"; using Fn = Fn_ShowBindMobile; };
    ::System::Void ShowBindMobile(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_SAFEPHONEMANAGER_SHOWBINDMOBILE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_SAFEPHONEMANAGER_SHOWBINDMOBILE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HideVerifyMailPluginUI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HideVerifyMailPluginUI { static constexpr ::std::uintptr_t rva = 0x1DD94FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HideVerifyMailPluginUI"; using Fn = Fn_HideVerifyMailPluginUI; };
    ::System::Void HideVerifyMailPluginUI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_SAFEPHONEMANAGER_HIDEVERIFYMAILPLUGINUI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_SAFEPHONEMANAGER_HIDEVERIFYMAILPLUGINUI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ShowVerifyMailPluginUI = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_ShowVerifyMailPluginUI { static constexpr ::std::uintptr_t rva = 0x1DD95050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowVerifyMailPluginUI"; using Fn = Fn_ShowVerifyMailPluginUI; };
    ::System::Boolean ShowVerifyMailPluginUI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_SAFEPHONEMANAGER_SHOWVERIFYMAILPLUGINUI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_SAFEPHONEMANAGER_SHOWVERIFYMAILPLUGINUI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ShowVerifyMail = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ShowVerifyMail { static constexpr ::std::uintptr_t rva = 0x1DD94800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowVerifyMail"; using Fn = Fn_ShowVerifyMail; };
    ::System::Void ShowVerifyMail(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_SAFEPHONEMANAGER_SHOWVERIFYMAIL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_SAFEPHONEMANAGER_SHOWVERIFYMAIL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Close = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Close { static constexpr ::std::uintptr_t rva = 0x1DD95490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Close"; using Fn = Fn_Close; };
    ::System::Void Close(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_SAFEPHONEMANAGER_CLOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_SAFEPHONEMANAGER_CLOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnBindMobile = ::System::Void (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_OnBindMobile { static constexpr ::std::uintptr_t rva = 0x1DD954B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnBindMobile"; using Fn = Fn_OnBindMobile; };
    ::System::Void OnBindMobile(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_SAFEPHONEMANAGER_ONBINDMOBILE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_SAFEPHONEMANAGER_ONBINDMOBILE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnGetBindResult = ::System::Void (*)(void*, ::MiHoYo::SDK::NetworkResponseModel*, const ::MethodInfo*);
    struct Hook_OnGetBindResult { static constexpr ::std::uintptr_t rva = 0x1DD958F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnGetBindResult"; using Fn = Fn_OnGetBindResult; };
    ::System::Void OnGetBindResult(::MiHoYo::SDK::NetworkResponseModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_SAFEPHONEMANAGER_ONGETBINDRESULT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::NetworkResponseModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_SAFEPHONEMANAGER_ONGETBINDRESULT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RequestBindMobile = ::System::Void (*)(void*, ::System::String*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_RequestBindMobile { static constexpr ::std::uintptr_t rva = 0x1DD955B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RequestBindMobile"; using Fn = Fn_RequestBindMobile; };
    ::System::Void RequestBindMobile(::System::String* a1, ::System::String* a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_SAFEPHONEMANAGER_REQUESTBINDMOBILE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_SAFEPHONEMANAGER_REQUESTBINDMOBILE_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_OnGetMobileCode = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_OnGetMobileCode { static constexpr ::std::uintptr_t rva = 0x1DD95A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnGetMobileCode"; using Fn = Fn_OnGetMobileCode; };
    ::System::Void OnGetMobileCode(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_SAFEPHONEMANAGER_ONGETMOBILECODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_SAFEPHONEMANAGER_ONGETMOBILECODE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BindMobileTicket = ::System::Void (*)(void*, ::System::String*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_BindMobileTicket { static constexpr ::std::uintptr_t rva = 0x1DD95B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BindMobileTicket"; using Fn = Fn_BindMobileTicket; };
    ::System::Void BindMobileTicket(::System::String* a1, ::System::String* a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_SAFEPHONEMANAGER_BINDMOBILETICKET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_SAFEPHONEMANAGER_BINDMOBILETICKET_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_RequestMobileCaptcha = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_RequestMobileCaptcha { static constexpr ::std::uintptr_t rva = 0x1DD95D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RequestMobileCaptcha"; using Fn = Fn_RequestMobileCaptcha; };
    ::System::Void RequestMobileCaptcha(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_SAFEPHONEMANAGER_REQUESTMOBILECAPTCHA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_SAFEPHONEMANAGER_REQUESTMOBILECAPTCHA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ResetTicket = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ResetTicket { static constexpr ::std::uintptr_t rva = 0x1DD95EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ResetTicket"; using Fn = Fn_ResetTicket; };
    ::System::Void ResetTicket(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_SAFEPHONEMANAGER_RESETTICKET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_SAFEPHONEMANAGER_RESETTICKET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnGetMailCode = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_OnGetMailCode { static constexpr ::std::uintptr_t rva = 0x1DD95EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnGetMailCode"; using Fn = Fn_OnGetMailCode; };
    ::System::Void OnGetMailCode(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_SAFEPHONEMANAGER_ONGETMAILCODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_SAFEPHONEMANAGER_ONGETMAILCODE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RequestMailCaptcha = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_RequestMailCaptcha { static constexpr ::std::uintptr_t rva = 0x1DD95FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RequestMailCaptcha"; using Fn = Fn_RequestMailCaptcha; };
    ::System::Void RequestMailCaptcha(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_SAFEPHONEMANAGER_REQUESTMAILCAPTCHA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_SAFEPHONEMANAGER_REQUESTMAILCAPTCHA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnVerifyMail = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_OnVerifyMail { static constexpr ::std::uintptr_t rva = 0x1DD96110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnVerifyMail"; using Fn = Fn_OnVerifyMail; };
    ::System::Void OnVerifyMail(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_SAFEPHONEMANAGER_ONVERIFYMAIL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_SAFEPHONEMANAGER_ONVERIFYMAIL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HandleTicketInvalid = ::System::Void (*)(void*, ::System::Int32, ::System::String*, const ::MethodInfo*);
    struct Hook_HandleTicketInvalid { static constexpr ::std::uintptr_t rva = 0x1DD962C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HandleTicketInvalid"; using Fn = Fn_HandleTicketInvalid; };
    ::System::Void HandleTicketInvalid(::System::Int32 a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_SAFEPHONEMANAGER_HANDLETICKETINVALID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_SAFEPHONEMANAGER_HANDLETICKETINVALID_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnVerifyMailByCode = ::System::Void (*)(void*, ::MiHoYo::SDK::NetworkResponseModel*, const ::MethodInfo*);
    struct Hook_OnVerifyMailByCode { static constexpr ::std::uintptr_t rva = 0x1DD96430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnVerifyMailByCode"; using Fn = Fn_OnVerifyMailByCode; };
    ::System::Void OnVerifyMailByCode(::MiHoYo::SDK::NetworkResponseModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_SAFEPHONEMANAGER_ONVERIFYMAILBYCODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::NetworkResponseModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_SAFEPHONEMANAGER_ONVERIFYMAILBYCODE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_ShowBindMobilePluginUI_b_u_12_0 = ::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_ShowBindMobilePluginUI_b_u_12_0 { static constexpr ::std::uintptr_t rva = 0x1DD96670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ShowBindMobilePluginUI>b__12_0"; using Fn = Fn_m_ShowBindMobilePluginUI_b_u_12_0; };
    ::System::Void m_ShowBindMobilePluginUI_b_u_12_0(::System::String* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_SAFEPHONEMANAGER_SHOWBINDMOBILEPLUGINUI_B_12_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_SAFEPHONEMANAGER_SHOWBINDMOBILEPLUGINUI_B_12_0_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_ShowBindMobilePluginUI_b_u_12_1 = ::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_ShowBindMobilePluginUI_b_u_12_1 { static constexpr ::std::uintptr_t rva = 0x1DD966B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ShowBindMobilePluginUI>b__12_1"; using Fn = Fn_m_ShowBindMobilePluginUI_b_u_12_1; };
    ::System::Void m_ShowBindMobilePluginUI_b_u_12_1(::System::String* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_SAFEPHONEMANAGER_SHOWBINDMOBILEPLUGINUI_B_12_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_SAFEPHONEMANAGER_SHOWBINDMOBILEPLUGINUI_B_12_1_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_ShowBindMobilePluginUI_b_u_12_2 = ::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_ShowBindMobilePluginUI_b_u_12_2 { static constexpr ::std::uintptr_t rva = 0x1DD966F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ShowBindMobilePluginUI>b__12_2"; using Fn = Fn_m_ShowBindMobilePluginUI_b_u_12_2; };
    ::System::Void m_ShowBindMobilePluginUI_b_u_12_2(::System::String* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_SAFEPHONEMANAGER_SHOWBINDMOBILEPLUGINUI_B_12_2_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_SAFEPHONEMANAGER_SHOWBINDMOBILEPLUGINUI_B_12_2_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_ShowBindMobilePluginUI_b_u_12_3 = ::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_ShowBindMobilePluginUI_b_u_12_3 { static constexpr ::std::uintptr_t rva = 0x1DD96880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ShowBindMobilePluginUI>b__12_3"; using Fn = Fn_m_ShowBindMobilePluginUI_b_u_12_3; };
    ::System::Void m_ShowBindMobilePluginUI_b_u_12_3(::System::String* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_SAFEPHONEMANAGER_SHOWBINDMOBILEPLUGINUI_B_12_3_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_SAFEPHONEMANAGER_SHOWBINDMOBILEPLUGINUI_B_12_3_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_ShowBindMobile_b_u_13_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ShowBindMobile_b_u_13_0 { static constexpr ::std::uintptr_t rva = 0x1DD96CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ShowBindMobile>b__13_0"; using Fn = Fn_m_ShowBindMobile_b_u_13_0; };
    ::System::Void m_ShowBindMobile_b_u_13_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_SAFEPHONEMANAGER_SHOWBINDMOBILE_B_13_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_SAFEPHONEMANAGER_SHOWBINDMOBILE_B_13_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ShowVerifyMailPluginUI_b_u_16_0 = ::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_ShowVerifyMailPluginUI_b_u_16_0 { static constexpr ::std::uintptr_t rva = 0x1DD96D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ShowVerifyMailPluginUI>b__16_0"; using Fn = Fn_m_ShowVerifyMailPluginUI_b_u_16_0; };
    ::System::Void m_ShowVerifyMailPluginUI_b_u_16_0(::System::String* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_SAFEPHONEMANAGER_SHOWVERIFYMAILPLUGINUI_B_16_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_SAFEPHONEMANAGER_SHOWVERIFYMAILPLUGINUI_B_16_0_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_ShowVerifyMailPluginUI_b_u_16_1 = ::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_ShowVerifyMailPluginUI_b_u_16_1 { static constexpr ::std::uintptr_t rva = 0x1DD96DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ShowVerifyMailPluginUI>b__16_1"; using Fn = Fn_m_ShowVerifyMailPluginUI_b_u_16_1; };
    ::System::Void m_ShowVerifyMailPluginUI_b_u_16_1(::System::String* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_SAFEPHONEMANAGER_SHOWVERIFYMAILPLUGINUI_B_16_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_SAFEPHONEMANAGER_SHOWVERIFYMAILPLUGINUI_B_16_1_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_ShowVerifyMailPluginUI_b_u_16_2 = ::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_ShowVerifyMailPluginUI_b_u_16_2 { static constexpr ::std::uintptr_t rva = 0x1DD96E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ShowVerifyMailPluginUI>b__16_2"; using Fn = Fn_m_ShowVerifyMailPluginUI_b_u_16_2; };
    ::System::Void m_ShowVerifyMailPluginUI_b_u_16_2(::System::String* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_SAFEPHONEMANAGER_SHOWVERIFYMAILPLUGINUI_B_16_2_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_SAFEPHONEMANAGER_SHOWVERIFYMAILPLUGINUI_B_16_2_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_ShowVerifyMailPluginUI_b_u_16_3 = ::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_ShowVerifyMailPluginUI_b_u_16_3 { static constexpr ::std::uintptr_t rva = 0x1DD96E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ShowVerifyMailPluginUI>b__16_3"; using Fn = Fn_m_ShowVerifyMailPluginUI_b_u_16_3; };
    ::System::Void m_ShowVerifyMailPluginUI_b_u_16_3(::System::String* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_SAFEPHONEMANAGER_SHOWVERIFYMAILPLUGINUI_B_16_3_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_SAFEPHONEMANAGER_SHOWVERIFYMAILPLUGINUI_B_16_3_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_ShowVerifyMail_b_u_17_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ShowVerifyMail_b_u_17_0 { static constexpr ::std::uintptr_t rva = 0x1DD970D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ShowVerifyMail>b__17_0"; using Fn = Fn_m_ShowVerifyMail_b_u_17_0; };
    ::System::Void m_ShowVerifyMail_b_u_17_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_SAFEPHONEMANAGER_SHOWVERIFYMAIL_B_17_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_SAFEPHONEMANAGER_SHOWVERIFYMAIL_B_17_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnGetMobileCode_b_u_22_0 = ::System::Void (*)(void*, ::MiHoYo::SDK::NetworkResponseModel*, const ::MethodInfo*);
    struct Hook_m_OnGetMobileCode_b_u_22_0 { static constexpr ::std::uintptr_t rva = 0x1DD97170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<OnGetMobileCode>b__22_0"; using Fn = Fn_m_OnGetMobileCode_b_u_22_0; };
    ::System::Void m_OnGetMobileCode_b_u_22_0(::MiHoYo::SDK::NetworkResponseModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_SAFEPHONEMANAGER_ONGETMOBILECODE_B_22_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::NetworkResponseModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_SAFEPHONEMANAGER_ONGETMOBILECODE_B_22_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_RequestMobileCaptcha_b_u_24_0 = ::System::Void (*)(void*, ::MiHoYo::SDK::NetworkResponseModel*, const ::MethodInfo*);
    struct Hook_m_RequestMobileCaptcha_b_u_24_0 { static constexpr ::std::uintptr_t rva = 0x1DD97450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<RequestMobileCaptcha>b__24_0"; using Fn = Fn_m_RequestMobileCaptcha_b_u_24_0; };
    ::System::Void m_RequestMobileCaptcha_b_u_24_0(::MiHoYo::SDK::NetworkResponseModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_SAFEPHONEMANAGER_REQUESTMOBILECAPTCHA_B_24_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::NetworkResponseModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_SAFEPHONEMANAGER_REQUESTMOBILECAPTCHA_B_24_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnGetMailCode_b_u_26_0 = ::System::Void (*)(void*, ::MiHoYo::SDK::NetworkResponseModel*, const ::MethodInfo*);
    struct Hook_m_OnGetMailCode_b_u_26_0 { static constexpr ::std::uintptr_t rva = 0x1DD97640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<OnGetMailCode>b__26_0"; using Fn = Fn_m_OnGetMailCode_b_u_26_0; };
    ::System::Void m_OnGetMailCode_b_u_26_0(::MiHoYo::SDK::NetworkResponseModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_SAFEPHONEMANAGER_ONGETMAILCODE_B_26_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::NetworkResponseModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_SAFEPHONEMANAGER_ONGETMAILCODE_B_26_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_RequestMailCaptcha_b_u_27_0 = ::System::Void (*)(void*, ::MiHoYo::SDK::NetworkResponseModel*, const ::MethodInfo*);
    struct Hook_m_RequestMailCaptcha_b_u_27_0 { static constexpr ::std::uintptr_t rva = 0x1DD97920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<RequestMailCaptcha>b__27_0"; using Fn = Fn_m_RequestMailCaptcha_b_u_27_0; };
    ::System::Void m_RequestMailCaptcha_b_u_27_0(::MiHoYo::SDK::NetworkResponseModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_SAFEPHONEMANAGER_REQUESTMAILCAPTCHA_B_27_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::NetworkResponseModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_SAFEPHONEMANAGER_REQUESTMAILCAPTCHA_B_27_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SafePhoneManager) == 0x50, "SafePhoneManager size mismatch");
static_assert(offsetof(SafePhoneManager, OnClose) == 0x10, "SafePhoneManager.OnClose offset mismatch");
static_assert(offsetof(SafePhoneManager, OnBindSafePhoneSuccess) == 0x18, "SafePhoneManager.OnBindSafePhoneSuccess offset mismatch");
static_assert(offsetof(SafePhoneManager, accountModel) == 0x20, "SafePhoneManager.accountModel offset mismatch");
static_assert(offsetof(SafePhoneManager, OnBindSafePhoneFail) == 0x28, "SafePhoneManager.OnBindSafePhoneFail offset mismatch");
static_assert(offsetof(SafePhoneManager, m_callbackPluginUIGetCaptcha) == 0x30, "SafePhoneManager.m_callbackPluginUIGetCaptcha offset mismatch");
static_assert(offsetof(SafePhoneManager, phoneNumber) == 0x38, "SafePhoneManager.phoneNumber offset mismatch");
static_assert(offsetof(SafePhoneManager, ticket) == 0x40, "SafePhoneManager.ticket offset mismatch");
static_assert(offsetof(SafePhoneManager, m_callbackPluginUIGetMailCaptcha) == 0x48, "SafePhoneManager.m_callbackPluginUIGetMailCaptcha offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::Win
