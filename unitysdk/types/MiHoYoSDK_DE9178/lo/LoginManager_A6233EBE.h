#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_PS_LOGINMANAGER_CTOR_OFFSET UNITYSDK_OFFSET(0x1DF27F80)
#define MIHOYO_SDK_PS_LOGINMANAGER_CCTOR_OFFSET UNITYSDK_OFFSET(0x1DF27F90)
#define MIHOYO_SDK_PS_LOGINMANAGER_LOGIN_OFFSET UNITYSDK_OFFSET(0x1DF1EE90)
#define MIHOYO_SDK_PS_LOGINMANAGER_LOGOUT_OFFSET UNITYSDK_OFFSET(0x1DF1F1C0)
#define MIHOYO_SDK_PS_LOGINMANAGER_SWITCHROLE_OFFSET UNITYSDK_OFFSET(0x1DF1F300)
#define MIHOYO_SDK_PS_LOGINMANAGER_SHOWUSERAGREEMENT_OFFSET UNITYSDK_OFFSET(0x1DF22DE0)
#define MIHOYO_SDK_PS_LOGINMANAGER_SHOWPRIVACYPROTOCOL_OFFSET UNITYSDK_OFFSET(0x1DF234D0)
#define MIHOYO_SDK_PS_LOGINMANAGER_SHOWCHILDRENPRIVACY_OFFSET UNITYSDK_OFFSET(0x1DF23BB0)
#define MIHOYO_SDK_PS_LOGINMANAGER_OPENPROTOCOLWEBVIEW_OFFSET UNITYSDK_OFFSET(0x1DF24280)
#define MIHOYO_SDK_PS_LOGINMANAGER_SHOWACCOUNTUSERAGREEMENT_OFFSET UNITYSDK_OFFSET(0x1DF24520)
#define MIHOYO_SDK_PS_LOGINMANAGER_SHOWACCOUNTPRIVACYPOLICY_OFFSET UNITYSDK_OFFSET(0x1DF247A0)
#define MIHOYO_SDK_PS_LOGINMANAGER_CANOPENUSERCENTER_OFFSET UNITYSDK_OFFSET(0x1DF24A20)
#define MIHOYO_SDK_PS_LOGINMANAGER_OPENUSERCENTER_OFFSET UNITYSDK_OFFSET(0x1DF24A80)
#define MIHOYO_SDK_PS_LOGINMANAGER_SHOWUSERAGREEMENTDIALOG_OFFSET UNITYSDK_OFFSET(0x1DF251E0)
#define MIHOYO_SDK_PS_LOGINMANAGER_SHOWWELCOMEDIALOG_OFFSET UNITYSDK_OFFSET(0x1DF25510)
#define MIHOYO_SDK_PS_LOGINMANAGER_LOGINBYSONY_OFFSET UNITYSDK_OFFSET(0x1DF258B0)
#define MIHOYO_SDK_PS_LOGINMANAGER_ONASYNGETAUTHCODE_OFFSET UNITYSDK_OFFSET(0x1DF25D50)
#define MIHOYO_SDK_PS_LOGINMANAGER_REPORTLOGINFAIL_OFFSET UNITYSDK_OFFSET(0x1DF26190)
#define MIHOYO_SDK_PS_LOGINMANAGER_ASYNSONYLOGIN_OFFSET UNITYSDK_OFFSET(0x1DF228A0)
#define MIHOYO_SDK_PS_LOGINMANAGER_CANCELDBINDING_OFFSET UNITYSDK_OFFSET(0x1DF26560)
#define MIHOYO_SDK_PS_LOGINMANAGER_CREATEANDBINDNEWACCOUNT_OFFSET UNITYSDK_OFFSET(0x1DF266D0)
#define MIHOYO_SDK_PS_LOGINMANAGER_ONBINDEXISTINGACCOUNTCANCELED_OFFSET UNITYSDK_OFFSET(0x1DF267B0)
#define MIHOYO_SDK_PS_LOGINMANAGER_BINDEXISTINGACCOUNT_OFFSET UNITYSDK_OFFSET(0x1DF267C0)
#define MIHOYO_SDK_PS_LOGINMANAGER_GETACCOUNTPARAMETERS_OFFSET UNITYSDK_OFFSET(0x1DF269C0)
#define MIHOYO_SDK_PS_LOGINMANAGER_SHOWREALNAMEWEB_OFFSET UNITYSDK_OFFSET(0x1DF26A30)
#define MIHOYO_SDK_PS_LOGINMANAGER_ONPS4LOGINCALLBACK_OFFSET UNITYSDK_OFFSET(0x1DF26B90)
#define MIHOYO_SDK_PS_LOGINMANAGER_ONLOGINCALLBACK_OFFSET UNITYSDK_OFFSET(0x1DF263D0)
#define MIHOYO_SDK_PS_LOGINMANAGER_GETREALNAMEOPERATIONTYPE_OFFSET UNITYSDK_OFFSET(0x1DF27CB0)
#define MIHOYO_SDK_PS_LOGINMANAGER_ASYNSONYLOGIN_B_26_0_OFFSET UNITYSDK_OFFSET(0x1DF27FE0)

namespace MiHoYo::SDK::PS {
namespace offsets {
struct LoginManager_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 9023u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_userData = 0x10u;
    static constexpr ::std::size_t kField_loginCallback = 0x18u;
    static constexpr ::std::size_t kField_accessToken = 0x20u;
    static constexpr ::std::size_t kField_isAgreementAccepted = 0x28u;
    static constexpr ::std::size_t kField_isNoRegister = 0x29u;
    static constexpr ::std::uint32_t kStatic_Instance = 0x7830u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DF27F80u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1DF27F90u;
    static constexpr ::std::uintptr_t kRva_Login = 0x1DF1EE90u;
    static constexpr ::std::uintptr_t kRva_Logout = 0x1DF1F1C0u;
    static constexpr ::std::uintptr_t kRva_SwitchRole = 0x1DF1F300u;
    static constexpr ::std::uintptr_t kRva_ShowUserAgreement = 0x1DF22DE0u;
    static constexpr ::std::uintptr_t kRva_ShowPrivacyProtocol = 0x1DF234D0u;
    static constexpr ::std::uintptr_t kRva_ShowChildrenPrivacy = 0x1DF23BB0u;
    static constexpr ::std::uintptr_t kRva_OpenProtocolWebView = 0x1DF24280u;
    static constexpr ::std::uintptr_t kRva_ShowAccountUserAgreement = 0x1DF24520u;
    static constexpr ::std::uintptr_t kRva_ShowAccountPrivacyPolicy = 0x1DF247A0u;
    static constexpr ::std::uintptr_t kRva_CanOpenUserCenter = 0x1DF24A20u;
    static constexpr ::std::uintptr_t kRva_OpenUserCenter = 0x1DF24A80u;
    static constexpr ::std::uintptr_t kRva_ShowUserAgreementDialog = 0x1DF251E0u;
    static constexpr ::std::uintptr_t kRva_ShowWelcomeDialog = 0x1DF25510u;
    static constexpr ::std::uintptr_t kRva_LoginBySony = 0x1DF258B0u;
    static constexpr ::std::uintptr_t kRva_OnAsynGetAuthCode = 0x1DF25D50u;
    static constexpr ::std::uintptr_t kRva_ReportLoginFail = 0x1DF26190u;
    static constexpr ::std::uintptr_t kRva_AsynSonyLogin = 0x1DF228A0u;
    static constexpr ::std::uintptr_t kRva_CanceldBinding = 0x1DF26560u;
    static constexpr ::std::uintptr_t kRva_CreateAndBindNewAccount = 0x1DF266D0u;
    static constexpr ::std::uintptr_t kRva_OnBindExistingAccountCanceled = 0x1DF267B0u;
    static constexpr ::std::uintptr_t kRva_BindExistingAccount = 0x1DF267C0u;
    static constexpr ::std::uintptr_t kRva_GetAccountParameters = 0x1DF269C0u;
    static constexpr ::std::uintptr_t kRva_ShowRealNameWeb = 0x1DF26A30u;
    static constexpr ::std::uintptr_t kRva_OnPS4LoginCallback = 0x1DF26B90u;
    static constexpr ::std::uintptr_t kRva_OnLoginCallback = 0x1DF263D0u;
    static constexpr ::std::uintptr_t kRva_GetRealNameOperationType = 0x1DF27CB0u;
    static constexpr ::std::uintptr_t kRva_m_AsynSonyLogin_b_u_26_0 = 0x1DF27FE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LoginManager_TypeDefinitionIndex = 9023u;
#pragma pack(push, 1)
class LoginManager : public ::Il2CppObject {
public:
    using u_u_c = ::MiHoYo::SDK::PS::LoginManager__u_u_c;
    using u_u_c_u_DisplayClass21_0 = ::MiHoYo::SDK::PS::LoginManager__u_u_c_u_DisplayClass21_0;
    using u_u_c_u_DisplayClass33_0 = ::MiHoYo::SDK::PS::LoginManager__u_u_c_u_DisplayClass33_0;
    using u_u_c_u_DisplayClass33_1 = ::MiHoYo::SDK::PS::LoginManager__u_u_c_u_DisplayClass33_1;
    ::MiHoYo::SDK::AccountModel* userData; // 0x10
    ::Il2CppObject* loginCallback; // 0x18
    ::System::String* accessToken; // 0x20
    ::System::Boolean isAgreementAccepted; // 0x28
    ::System::Boolean isNoRegister; // 0x29
    ::std::uint8_t _tail_pad_0x2A[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::MiHoYo::SDK::PS::LoginManager** StaticGet_Instance() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::PS::LoginManager**>(::Il2CppClass::GetStaticFieldFromIndex(LoginManager_TypeDefinitionIndex, 0x7830u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DF27F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PS_LOGINMANAGER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PS_LOGINMANAGER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1DF27F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PS_LOGINMANAGER_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PS_LOGINMANAGER_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Login = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Login { static constexpr ::std::uintptr_t rva = 0x1DF1EE90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Login"; using Fn = Fn_Login; };
    ::System::Void Login(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PS_LOGINMANAGER_LOGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PS_LOGINMANAGER_LOGIN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Logout = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Logout { static constexpr ::std::uintptr_t rva = 0x1DF1F1C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Logout"; using Fn = Fn_Logout; };
    ::System::Void Logout(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PS_LOGINMANAGER_LOGOUT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PS_LOGINMANAGER_LOGOUT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SwitchRole = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_SwitchRole { static constexpr ::std::uintptr_t rva = 0x1DF1F300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SwitchRole"; using Fn = Fn_SwitchRole; };
    ::System::Void SwitchRole(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PS_LOGINMANAGER_SWITCHROLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PS_LOGINMANAGER_SWITCHROLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ShowUserAgreement = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ShowUserAgreement { static constexpr ::std::uintptr_t rva = 0x1DF22DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowUserAgreement"; using Fn = Fn_ShowUserAgreement; };
    ::System::Void ShowUserAgreement(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PS_LOGINMANAGER_SHOWUSERAGREEMENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PS_LOGINMANAGER_SHOWUSERAGREEMENT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ShowPrivacyProtocol = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ShowPrivacyProtocol { static constexpr ::std::uintptr_t rva = 0x1DF234D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowPrivacyProtocol"; using Fn = Fn_ShowPrivacyProtocol; };
    ::System::Void ShowPrivacyProtocol(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PS_LOGINMANAGER_SHOWPRIVACYPROTOCOL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PS_LOGINMANAGER_SHOWPRIVACYPROTOCOL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ShowChildrenPrivacy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ShowChildrenPrivacy { static constexpr ::std::uintptr_t rva = 0x1DF23BB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowChildrenPrivacy"; using Fn = Fn_ShowChildrenPrivacy; };
    ::System::Void ShowChildrenPrivacy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PS_LOGINMANAGER_SHOWCHILDRENPRIVACY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PS_LOGINMANAGER_SHOWCHILDRENPRIVACY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OpenProtocolWebView = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_OpenProtocolWebView { static constexpr ::std::uintptr_t rva = 0x1DF24280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OpenProtocolWebView"; using Fn = Fn_OpenProtocolWebView; };
    ::System::Void OpenProtocolWebView(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PS_LOGINMANAGER_OPENPROTOCOLWEBVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PS_LOGINMANAGER_OPENPROTOCOLWEBVIEW_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ShowAccountUserAgreement = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ShowAccountUserAgreement { static constexpr ::std::uintptr_t rva = 0x1DF24520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowAccountUserAgreement"; using Fn = Fn_ShowAccountUserAgreement; };
    ::System::Void ShowAccountUserAgreement(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PS_LOGINMANAGER_SHOWACCOUNTUSERAGREEMENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PS_LOGINMANAGER_SHOWACCOUNTUSERAGREEMENT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ShowAccountPrivacyPolicy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ShowAccountPrivacyPolicy { static constexpr ::std::uintptr_t rva = 0x1DF247A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowAccountPrivacyPolicy"; using Fn = Fn_ShowAccountPrivacyPolicy; };
    ::System::Void ShowAccountPrivacyPolicy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PS_LOGINMANAGER_SHOWACCOUNTPRIVACYPOLICY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PS_LOGINMANAGER_SHOWACCOUNTPRIVACYPOLICY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CanOpenUserCenter = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_CanOpenUserCenter { static constexpr ::std::uintptr_t rva = 0x1DF24A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CanOpenUserCenter"; using Fn = Fn_CanOpenUserCenter; };
    ::System::Boolean CanOpenUserCenter(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PS_LOGINMANAGER_CANOPENUSERCENTER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PS_LOGINMANAGER_CANOPENUSERCENTER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OpenUserCenter = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OpenUserCenter { static constexpr ::std::uintptr_t rva = 0x1DF24A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OpenUserCenter"; using Fn = Fn_OpenUserCenter; };
    ::System::Void OpenUserCenter(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PS_LOGINMANAGER_OPENUSERCENTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PS_LOGINMANAGER_OPENUSERCENTER_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ShowUserAgreementDialog = ::System::Void (*)(void*, ::System::Action*, ::MiHoYo::SDK::PS::PSUserAgreementDialog__DisplayMode, const ::MethodInfo*);
    struct Hook_ShowUserAgreementDialog { static constexpr ::std::uintptr_t rva = 0x1DF251E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowUserAgreementDialog"; using Fn = Fn_ShowUserAgreementDialog; };
    ::System::Void ShowUserAgreementDialog(::System::Action* a1, ::MiHoYo::SDK::PS::PSUserAgreementDialog__DisplayMode a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PS_LOGINMANAGER_SHOWUSERAGREEMENTDIALOG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, ::MiHoYo::SDK::PS::PSUserAgreementDialog__DisplayMode, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PS_LOGINMANAGER_SHOWUSERAGREEMENTDIALOG_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ShowWelcomeDialog = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ShowWelcomeDialog { static constexpr ::std::uintptr_t rva = 0x1DF25510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowWelcomeDialog"; using Fn = Fn_ShowWelcomeDialog; };
    ::System::Void ShowWelcomeDialog(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PS_LOGINMANAGER_SHOWWELCOMEDIALOG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PS_LOGINMANAGER_SHOWWELCOMEDIALOG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LoginBySony = ::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::Boolean, ::System::Int32, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_LoginBySony { static constexpr ::std::uintptr_t rva = 0x1DF258B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoginBySony"; using Fn = Fn_LoginBySony; };
    ::System::Void LoginBySony(::System::String* a1, ::System::String* a2, ::System::Boolean a3, ::System::Int32 a4, ::Il2CppObject* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PS_LOGINMANAGER_LOGINBYSONY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::Boolean, ::System::Int32, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PS_LOGINMANAGER_LOGINBYSONY_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_OnAsynGetAuthCode = ::System::Void (*)(void*, ::System::String*, ::System::Int32, const ::MethodInfo*);
    struct Hook_OnAsynGetAuthCode { static constexpr ::std::uintptr_t rva = 0x1DF25D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnAsynGetAuthCode"; using Fn = Fn_OnAsynGetAuthCode; };
    ::System::Void OnAsynGetAuthCode(::System::String* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PS_LOGINMANAGER_ONASYNGETAUTHCODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PS_LOGINMANAGER_ONASYNGETAUTHCODE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ReportLoginFail = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ReportLoginFail { static constexpr ::std::uintptr_t rva = 0x1DF26190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReportLoginFail"; using Fn = Fn_ReportLoginFail; };
    ::System::Void ReportLoginFail(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PS_LOGINMANAGER_REPORTLOGINFAIL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PS_LOGINMANAGER_REPORTLOGINFAIL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AsynSonyLogin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AsynSonyLogin { static constexpr ::std::uintptr_t rva = 0x1DF228A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AsynSonyLogin"; using Fn = Fn_AsynSonyLogin; };
    ::System::Void AsynSonyLogin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PS_LOGINMANAGER_ASYNSONYLOGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PS_LOGINMANAGER_ASYNSONYLOGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CanceldBinding = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CanceldBinding { static constexpr ::std::uintptr_t rva = 0x1DF26560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CanceldBinding"; using Fn = Fn_CanceldBinding; };
    ::System::Void CanceldBinding(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PS_LOGINMANAGER_CANCELDBINDING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PS_LOGINMANAGER_CANCELDBINDING_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CreateAndBindNewAccount = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CreateAndBindNewAccount { static constexpr ::std::uintptr_t rva = 0x1DF266D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateAndBindNewAccount"; using Fn = Fn_CreateAndBindNewAccount; };
    ::System::Void CreateAndBindNewAccount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PS_LOGINMANAGER_CREATEANDBINDNEWACCOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PS_LOGINMANAGER_CREATEANDBINDNEWACCOUNT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnBindExistingAccountCanceled = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnBindExistingAccountCanceled { static constexpr ::std::uintptr_t rva = 0x1DF267B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnBindExistingAccountCanceled"; using Fn = Fn_OnBindExistingAccountCanceled; };
    ::System::Void OnBindExistingAccountCanceled(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PS_LOGINMANAGER_ONBINDEXISTINGACCOUNTCANCELED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PS_LOGINMANAGER_ONBINDEXISTINGACCOUNTCANCELED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BindExistingAccount = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BindExistingAccount { static constexpr ::std::uintptr_t rva = 0x1DF267C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BindExistingAccount"; using Fn = Fn_BindExistingAccount; };
    ::System::Void BindExistingAccount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PS_LOGINMANAGER_BINDEXISTINGACCOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PS_LOGINMANAGER_BINDEXISTINGACCOUNT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetAccountParameters = ::System::String* (*)(void*, ::MiHoYo::SDK::AccountModel*, const ::MethodInfo*);
    struct Hook_GetAccountParameters { static constexpr ::std::uintptr_t rva = 0x1DF269C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAccountParameters"; using Fn = Fn_GetAccountParameters; };
    ::System::String* GetAccountParameters(::MiHoYo::SDK::AccountModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PS_LOGINMANAGER_GETACCOUNTPARAMETERS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::MiHoYo::SDK::AccountModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PS_LOGINMANAGER_GETACCOUNTPARAMETERS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ShowRealNameWeb = ::System::Void (*)(void*, ::MiHoYo::SDK::AccountModel*, const ::MethodInfo*);
    struct Hook_ShowRealNameWeb { static constexpr ::std::uintptr_t rva = 0x1DF26A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowRealNameWeb"; using Fn = Fn_ShowRealNameWeb; };
    ::System::Void ShowRealNameWeb(::MiHoYo::SDK::AccountModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PS_LOGINMANAGER_SHOWREALNAMEWEB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::AccountModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PS_LOGINMANAGER_SHOWREALNAMEWEB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnPS4LoginCallback = ::System::Void (*)(void*, ::MiHoYo::SDK::NetworkResponseModel*, const ::MethodInfo*);
    struct Hook_OnPS4LoginCallback { static constexpr ::std::uintptr_t rva = 0x1DF26B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnPS4LoginCallback"; using Fn = Fn_OnPS4LoginCallback; };
    ::System::Void OnPS4LoginCallback(::MiHoYo::SDK::NetworkResponseModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PS_LOGINMANAGER_ONPS4LOGINCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::NetworkResponseModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PS_LOGINMANAGER_ONPS4LOGINCALLBACK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnLoginCallback = ::System::Void (*)(void*, ::System::Int32, ::System::String*, ::MiHoYo::SDK::AccountModel*, const ::MethodInfo*);
    struct Hook_OnLoginCallback { static constexpr ::std::uintptr_t rva = 0x1DF263D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnLoginCallback"; using Fn = Fn_OnLoginCallback; };
    ::System::Void OnLoginCallback(::System::Int32 a1, ::System::String* a2, ::MiHoYo::SDK::AccountModel* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PS_LOGINMANAGER_ONLOGINCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::String*, ::MiHoYo::SDK::AccountModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PS_LOGINMANAGER_ONLOGINCALLBACK_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_GetRealNameOperationType = ::MiHoYo::SDK::RealNameOperation (*)(void*, ::MiHoYo::SDK::JSONNode*, const ::MethodInfo*);
    struct Hook_GetRealNameOperationType { static constexpr ::std::uintptr_t rva = 0x1DF27CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRealNameOperationType"; using Fn = Fn_GetRealNameOperationType; };
    ::MiHoYo::SDK::RealNameOperation GetRealNameOperationType(::MiHoYo::SDK::JSONNode* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PS_LOGINMANAGER_GETREALNAMEOPERATIONTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::RealNameOperation (*)(void*, ::MiHoYo::SDK::JSONNode*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PS_LOGINMANAGER_GETREALNAMEOPERATIONTYPE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_AsynSonyLogin_b_u_26_0 = ::System::Void (*)(void*, ::System::Int32, ::System::String*, ::System::Int32, const ::MethodInfo*);
    struct Hook_m_AsynSonyLogin_b_u_26_0 { static constexpr ::std::uintptr_t rva = 0x1DF27FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<AsynSonyLogin>b__26_0"; using Fn = Fn_m_AsynSonyLogin_b_u_26_0; };
    ::System::Void m_AsynSonyLogin_b_u_26_0(::System::Int32 a1, ::System::String* a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PS_LOGINMANAGER_ASYNSONYLOGIN_B_26_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::String*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PS_LOGINMANAGER_ASYNSONYLOGIN_B_26_0_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LoginManager) == 0x30, "LoginManager size mismatch");
static_assert(offsetof(LoginManager, userData) == 0x10, "LoginManager.userData offset mismatch");
static_assert(offsetof(LoginManager, loginCallback) == 0x18, "LoginManager.loginCallback offset mismatch");
static_assert(offsetof(LoginManager, accessToken) == 0x20, "LoginManager.accessToken offset mismatch");
static_assert(offsetof(LoginManager, isAgreementAccepted) == 0x28, "LoginManager.isAgreementAccepted offset mismatch");
static_assert(offsetof(LoginManager, isNoRegister) == 0x29, "LoginManager.isNoRegister offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::PS
