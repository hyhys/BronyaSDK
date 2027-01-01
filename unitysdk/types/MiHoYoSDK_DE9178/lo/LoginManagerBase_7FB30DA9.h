#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/MiHoYoSDK_DE9178/en/EnvType.h"
#include "unitysdk/types/MiHoYoSDK_DE9178/re/ReportType.h"

#define MIHOYO_SDK_CONSOLE_LOGINMANAGERBASE_CTOR_OFFSET UNITYSDK_OFFSET(0x1DC149F0)
#define MIHOYO_SDK_CONSOLE_LOGINMANAGERBASE_GET_INSTANCE_OFFSET UNITYSDK_OFFSET(0x1DC22A10)
#define MIHOYO_SDK_CONSOLE_LOGINMANAGERBASE_LOGIN_OFFSET UNITYSDK_OFFSET(0x1DC22D80)
#define MIHOYO_SDK_CONSOLE_LOGINMANAGERBASE_LOGOUT_OFFSET UNITYSDK_OFFSET(0x1DC23330)
#define MIHOYO_SDK_CONSOLE_LOGINMANAGERBASE_SWITCHROLE_OFFSET UNITYSDK_OFFSET(0x1DC23500)
#define MIHOYO_SDK_CONSOLE_LOGINMANAGERBASE_SHOWREACTIVATEDIALOG_OFFSET UNITYSDK_OFFSET(0x1DC18630)
#define MIHOYO_SDK_CONSOLE_LOGINMANAGERBASE_SHOWREALNAMEDIALOG_OFFSET UNITYSDK_OFFSET(0x1DC187B0)
#define MIHOYO_SDK_CONSOLE_LOGINMANAGERBASE_SHOWUSERAGREEMENT_OFFSET UNITYSDK_OFFSET(0x1DC42870)
#define MIHOYO_SDK_CONSOLE_LOGINMANAGERBASE_SHOWPRIVACYPROTOCOL_OFFSET UNITYSDK_OFFSET(0x1DC42C10)
#define MIHOYO_SDK_CONSOLE_LOGINMANAGERBASE_SHOWCHILDRENPRIVACY_OFFSET UNITYSDK_OFFSET(0x1DC42FB0)
#define MIHOYO_SDK_CONSOLE_LOGINMANAGERBASE_OPENPROTOCOLWEBVIEW_OFFSET UNITYSDK_OFFSET(0x1DC43350)
#define MIHOYO_SDK_CONSOLE_LOGINMANAGERBASE_SYNCFRIENDLIST_OFFSET UNITYSDK_OFFSET(0x1DC436B0)
#define MIHOYO_SDK_CONSOLE_LOGINMANAGERBASE_CANOPENUSERCENTER_OFFSET UNITYSDK_OFFSET(0x1DC436C0)
#define MIHOYO_SDK_CONSOLE_LOGINMANAGERBASE_SHOWACCOUNTUSERAGREEMENT_OFFSET UNITYSDK_OFFSET(0x1DC43720)
#define MIHOYO_SDK_CONSOLE_LOGINMANAGERBASE_SHOWACCOUNTPRIVACYPOLICY_OFFSET UNITYSDK_OFFSET(0x1DC43820)
#define MIHOYO_SDK_CONSOLE_LOGINMANAGERBASE_SHOWUSERAGREEMENTDIALOG_OFFSET UNITYSDK_OFFSET(0x1DC192B0)
#define MIHOYO_SDK_CONSOLE_LOGINMANAGERBASE_SHOWWELCOMEDIALOG_OFFSET UNITYSDK_OFFSET(0x1DC19060)
#define MIHOYO_SDK_CONSOLE_LOGINMANAGERBASE_REQUESTLOGINBYCONSOLE_OFFSET UNITYSDK_OFFSET(0x1DC43E30)
#define MIHOYO_SDK_CONSOLE_LOGINMANAGERBASE_ASYNCONSOLELOGIN_OFFSET UNITYSDK_OFFSET(0x1DC42530)
#define MIHOYO_SDK_CONSOLE_LOGINMANAGERBASE_CANCELDBINDING_OFFSET UNITYSDK_OFFSET(0x1DC443D0)
#define MIHOYO_SDK_CONSOLE_LOGINMANAGERBASE_CREATEANDBINDNEWACCOUNT_OFFSET UNITYSDK_OFFSET(0x1DC44580)
#define MIHOYO_SDK_CONSOLE_LOGINMANAGERBASE_ONBINDEXISTINGACCOUNTCANCELED_OFFSET UNITYSDK_OFFSET(0x1DC44670)
#define MIHOYO_SDK_CONSOLE_LOGINMANAGERBASE_BINDEXISTINGACCOUNT_OFFSET UNITYSDK_OFFSET(0x1DC44680)
#define MIHOYO_SDK_CONSOLE_LOGINMANAGERBASE_SHOWREALNAMEWEB_OFFSET UNITYSDK_OFFSET(0x1DC44880)
#define MIHOYO_SDK_CONSOLE_LOGINMANAGERBASE_ONLOGINCALLBACK_OFFSET UNITYSDK_OFFSET(0x1DC15160)
#define MIHOYO_SDK_CONSOLE_LOGINMANAGERBASE_GETREALNAMEOPERATIONTYPE_OFFSET UNITYSDK_OFFSET(0x1DC44AB0)
#define MIHOYO_SDK_CONSOLE_LOGINMANAGERBASE_GETACCOUNTPARAMETERS_OFFSET UNITYSDK_OFFSET(0x1DC44A40)
#define MIHOYO_SDK_CONSOLE_LOGINMANAGERBASE_ENVCHANGED_OFFSET UNITYSDK_OFFSET(0x1DC42340)
#define MIHOYO_SDK_CONSOLE_LOGINMANAGERBASE_REPORTSHOWAGREEMENTDIALOG_OFFSET UNITYSDK_OFFSET(0x1DC43930)
#define MIHOYO_SDK_CONSOLE_LOGINMANAGERBASE_REPORTACCEPTAGREEMENTS_OFFSET UNITYSDK_OFFSET(0x1DC44D80)
#define MIHOYO_SDK_CONSOLE_LOGINMANAGERBASE_REPORTREFUSEAGREEMENTS_OFFSET UNITYSDK_OFFSET(0x1DC45100)
#define MIHOYO_SDK_CONSOLE_LOGINMANAGERBASE_SHOWREACTIVATEDIALOG_B_16_0_OFFSET UNITYSDK_OFFSET(0x1DC45170)
#define MIHOYO_SDK_CONSOLE_LOGINMANAGERBASE_SHOWREACTIVATEDIALOG_B_16_1_OFFSET UNITYSDK_OFFSET(0x1DC45250)
#define MIHOYO_SDK_CONSOLE_LOGINMANAGERBASE_SHOWREALNAMEDIALOG_B_17_0_OFFSET UNITYSDK_OFFSET(0x1DC45450)
#define MIHOYO_SDK_CONSOLE_LOGINMANAGERBASE_SHOWREALNAMEDIALOG_B_17_1_OFFSET UNITYSDK_OFFSET(0x1DC45550)

namespace MiHoYo::SDK::Console {
namespace offsets {
struct LoginManagerBase_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 9094u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_loginCallback = 0x10u;
    static constexpr ::std::size_t kField_accessToken = 0x18u;
    static constexpr ::std::size_t kField_Platform = 0x20u;
    static constexpr ::std::size_t kField_forceTokenRefresh = 0x28u;
    static constexpr ::std::size_t kField_isNoRegister = 0x29u;
    static constexpr ::std::size_t kField_isAgreementAccepted = 0x2Au;
    static constexpr ::std::size_t kField__envType = 0x2Cu;
    static constexpr ::std::size_t kField__loginReportType = 0x30u;
    static constexpr ::std::size_t kField__registerReportType = 0x34u;
    static constexpr ::std::uint32_t kStatic__instance = 0x41530u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DC149F0u;
    static constexpr ::std::uintptr_t kRva_get_Instance = 0x1DC22A10u;
    static constexpr ::std::uintptr_t kRva_Login = 0x1DC22D80u;
    static constexpr ::std::uintptr_t kRva_Logout = 0x1DC23330u;
    static constexpr ::std::uintptr_t kRva_SwitchRole = 0x1DC23500u;
    static constexpr ::std::uintptr_t kRva_ShowReactivateDialog = 0x1DC18630u;
    static constexpr ::std::uintptr_t kRva_ShowRealNameDialog = 0x1DC187B0u;
    static constexpr ::std::uintptr_t kRva_ShowUserAgreement = 0x1DC42870u;
    static constexpr ::std::uintptr_t kRva_ShowPrivacyProtocol = 0x1DC42C10u;
    static constexpr ::std::uintptr_t kRva_ShowChildrenPrivacy = 0x1DC42FB0u;
    static constexpr ::std::uintptr_t kRva_OpenProtocolWebView = 0x1DC43350u;
    static constexpr ::std::uintptr_t kRva_SyncFriendList = 0x1DC436B0u;
    static constexpr int kSlot_SyncFriendList = 12;
    static constexpr ::std::uintptr_t kRva_CanOpenUserCenter = 0x1DC436C0u;
    static constexpr ::std::uintptr_t kRva_ShowAccountUserAgreement = 0x1DC43720u;
    static constexpr ::std::uintptr_t kRva_ShowAccountPrivacyPolicy = 0x1DC43820u;
    static constexpr ::std::uintptr_t kRva_ShowUserAgreementDialog = 0x1DC192B0u;
    static constexpr ::std::uintptr_t kRva_ShowWelcomeDialog = 0x1DC19060u;
    static constexpr ::std::uintptr_t kRva_RequestLoginByConsole = 0x1DC43E30u;
    static constexpr int kSlot_RequestLoginByConsole = 23;
    static constexpr ::std::uintptr_t kRva_AsynConsoleLogin = 0x1DC42530u;
    static constexpr ::std::uintptr_t kRva_CanceldBinding = 0x1DC443D0u;
    static constexpr ::std::uintptr_t kRva_CreateAndBindNewAccount = 0x1DC44580u;
    static constexpr ::std::uintptr_t kRva_OnBindExistingAccountCanceled = 0x1DC44670u;
    static constexpr ::std::uintptr_t kRva_BindExistingAccount = 0x1DC44680u;
    static constexpr ::std::uintptr_t kRva_ShowRealNameWeb = 0x1DC44880u;
    static constexpr ::std::uintptr_t kRva_OnLoginCallback = 0x1DC15160u;
    static constexpr ::std::uintptr_t kRva_GetRealNameOperationType = 0x1DC44AB0u;
    static constexpr ::std::uintptr_t kRva_GetAccountParameters = 0x1DC44A40u;
    static constexpr ::std::uintptr_t kRva_EnvChanged = 0x1DC42340u;
    static constexpr ::std::uintptr_t kRva_ReportShowAgreementDialog = 0x1DC43930u;
    static constexpr ::std::uintptr_t kRva_ReportAcceptAgreements = 0x1DC44D80u;
    static constexpr ::std::uintptr_t kRva_ReportRefuseAgreements = 0x1DC45100u;
    static constexpr ::std::uintptr_t kRva_m_ShowReactivateDialog_b_u_16_0 = 0x1DC45170u;
    static constexpr ::std::uintptr_t kRva_m_ShowReactivateDialog_b_u_16_1 = 0x1DC45250u;
    static constexpr ::std::uintptr_t kRva_m_ShowRealNameDialog_b_u_17_0 = 0x1DC45450u;
    static constexpr ::std::uintptr_t kRva_m_ShowRealNameDialog_b_u_17_1 = 0x1DC45550u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LoginManagerBase_TypeDefinitionIndex = 9094u;
#pragma pack(push, 1)
class LoginManagerBase : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass49_0 = ::MiHoYo::SDK::Console::LoginManagerBase__u_u_c_u_DisplayClass49_0;
    ::Il2CppObject* loginCallback; // 0x10
    ::System::String* accessToken; // 0x18
    ::System::String* Platform; // 0x20
    ::System::Boolean forceTokenRefresh; // 0x28
    ::System::Boolean isNoRegister; // 0x29
    ::System::Boolean isAgreementAccepted; // 0x2A
    ::std::uint8_t _pad_0x2B[0x1];
    ::MiHoYo::SDK::EnvType _envType; // 0x2C
    ::MiHoYo::SDK::ReportType _loginReportType; // 0x30
    ::MiHoYo::SDK::ReportType _registerReportType; // 0x34
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::MiHoYo::SDK::Console::LoginManagerBase** StaticGet__instance() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::Console::LoginManagerBase**>(::Il2CppClass::GetStaticFieldFromIndex(LoginManagerBase_TypeDefinitionIndex, 0x41530u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DC149F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_LOGINMANAGERBASE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_LOGINMANAGERBASE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Instance = ::MiHoYo::SDK::Console::LoginManagerBase* (*)(const ::MethodInfo*);
    struct Hook_get_Instance { static constexpr ::std::uintptr_t rva = 0x1DC22A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Instance"; using Fn = Fn_get_Instance; };
    static ::MiHoYo::SDK::Console::LoginManagerBase* get_Instance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_LOGINMANAGERBASE_GET_INSTANCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::Console::LoginManagerBase* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_LOGINMANAGERBASE_GET_INSTANCE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_Login = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Login { static constexpr ::std::uintptr_t rva = 0x1DC22D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Login"; using Fn = Fn_Login; };
    ::System::Void Login(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_LOGINMANAGERBASE_LOGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_LOGINMANAGERBASE_LOGIN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Logout = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Logout { static constexpr ::std::uintptr_t rva = 0x1DC23330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Logout"; using Fn = Fn_Logout; };
    ::System::Void Logout(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_LOGINMANAGERBASE_LOGOUT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_LOGINMANAGERBASE_LOGOUT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SwitchRole = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_SwitchRole { static constexpr ::std::uintptr_t rva = 0x1DC23500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SwitchRole"; using Fn = Fn_SwitchRole; };
    ::System::Void SwitchRole(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_LOGINMANAGERBASE_SWITCHROLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_LOGINMANAGERBASE_SWITCHROLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ShowReactivateDialog = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_ShowReactivateDialog { static constexpr ::std::uintptr_t rva = 0x1DC18630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowReactivateDialog"; using Fn = Fn_ShowReactivateDialog; };
    ::System::Void ShowReactivateDialog(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_LOGINMANAGERBASE_SHOWREACTIVATEDIALOG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_LOGINMANAGERBASE_SHOWREACTIVATEDIALOG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ShowRealNameDialog = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ShowRealNameDialog { static constexpr ::std::uintptr_t rva = 0x1DC187B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowRealNameDialog"; using Fn = Fn_ShowRealNameDialog; };
    ::System::Void ShowRealNameDialog(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_LOGINMANAGERBASE_SHOWREALNAMEDIALOG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_LOGINMANAGERBASE_SHOWREALNAMEDIALOG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ShowUserAgreement = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ShowUserAgreement { static constexpr ::std::uintptr_t rva = 0x1DC42870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowUserAgreement"; using Fn = Fn_ShowUserAgreement; };
    ::System::Void ShowUserAgreement(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_LOGINMANAGERBASE_SHOWUSERAGREEMENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_LOGINMANAGERBASE_SHOWUSERAGREEMENT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ShowPrivacyProtocol = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ShowPrivacyProtocol { static constexpr ::std::uintptr_t rva = 0x1DC42C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowPrivacyProtocol"; using Fn = Fn_ShowPrivacyProtocol; };
    ::System::Void ShowPrivacyProtocol(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_LOGINMANAGERBASE_SHOWPRIVACYPROTOCOL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_LOGINMANAGERBASE_SHOWPRIVACYPROTOCOL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ShowChildrenPrivacy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ShowChildrenPrivacy { static constexpr ::std::uintptr_t rva = 0x1DC42FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowChildrenPrivacy"; using Fn = Fn_ShowChildrenPrivacy; };
    ::System::Void ShowChildrenPrivacy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_LOGINMANAGERBASE_SHOWCHILDRENPRIVACY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_LOGINMANAGERBASE_SHOWCHILDRENPRIVACY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OpenProtocolWebView = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_OpenProtocolWebView { static constexpr ::std::uintptr_t rva = 0x1DC43350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OpenProtocolWebView"; using Fn = Fn_OpenProtocolWebView; };
    ::System::Void OpenProtocolWebView(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_LOGINMANAGERBASE_OPENPROTOCOLWEBVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_LOGINMANAGERBASE_OPENPROTOCOLWEBVIEW_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SyncFriendList = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_SyncFriendList { static constexpr ::std::uintptr_t rva = 0x1DC436B0u; static constexpr int slot = 12; static constexpr ::std::string_view name = "SyncFriendList"; using Fn = Fn_SyncFriendList; };
    ::System::Void SyncFriendList(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_LOGINMANAGERBASE_SYNCFRIENDLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_LOGINMANAGERBASE_SYNCFRIENDLIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_SyncFriendList(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12, a1);
    }
    using Fn_CanOpenUserCenter = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_CanOpenUserCenter { static constexpr ::std::uintptr_t rva = 0x1DC436C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CanOpenUserCenter"; using Fn = Fn_CanOpenUserCenter; };
    ::System::Boolean CanOpenUserCenter(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_LOGINMANAGERBASE_CANOPENUSERCENTER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_LOGINMANAGERBASE_CANOPENUSERCENTER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ShowAccountUserAgreement = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ShowAccountUserAgreement { static constexpr ::std::uintptr_t rva = 0x1DC43720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowAccountUserAgreement"; using Fn = Fn_ShowAccountUserAgreement; };
    ::System::Void ShowAccountUserAgreement(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_LOGINMANAGERBASE_SHOWACCOUNTUSERAGREEMENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_LOGINMANAGERBASE_SHOWACCOUNTUSERAGREEMENT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ShowAccountPrivacyPolicy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ShowAccountPrivacyPolicy { static constexpr ::std::uintptr_t rva = 0x1DC43820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowAccountPrivacyPolicy"; using Fn = Fn_ShowAccountPrivacyPolicy; };
    ::System::Void ShowAccountPrivacyPolicy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_LOGINMANAGERBASE_SHOWACCOUNTPRIVACYPOLICY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_LOGINMANAGERBASE_SHOWACCOUNTPRIVACYPOLICY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ShowUserAgreementDialog = ::System::Void (*)(void*, ::System::Action*, ::MiHoYo::SDK::Console::ConsoleUserAgreementDialog__DisplayMode, const ::MethodInfo*);
    struct Hook_ShowUserAgreementDialog { static constexpr ::std::uintptr_t rva = 0x1DC192B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowUserAgreementDialog"; using Fn = Fn_ShowUserAgreementDialog; };
    ::System::Void ShowUserAgreementDialog(::System::Action* a1, ::MiHoYo::SDK::Console::ConsoleUserAgreementDialog__DisplayMode a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_LOGINMANAGERBASE_SHOWUSERAGREEMENTDIALOG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, ::MiHoYo::SDK::Console::ConsoleUserAgreementDialog__DisplayMode, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_LOGINMANAGERBASE_SHOWUSERAGREEMENTDIALOG_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ShowWelcomeDialog = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ShowWelcomeDialog { static constexpr ::std::uintptr_t rva = 0x1DC19060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowWelcomeDialog"; using Fn = Fn_ShowWelcomeDialog; };
    ::System::Void ShowWelcomeDialog(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_LOGINMANAGERBASE_SHOWWELCOMEDIALOG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_LOGINMANAGERBASE_SHOWWELCOMEDIALOG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_RequestLoginByConsole = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_RequestLoginByConsole { static constexpr ::std::uintptr_t rva = 0x1DC43E30u; static constexpr int slot = 23; static constexpr ::std::string_view name = "RequestLoginByConsole"; using Fn = Fn_RequestLoginByConsole; };
    ::System::Void RequestLoginByConsole(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_LOGINMANAGERBASE_REQUESTLOGINBYCONSOLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_LOGINMANAGERBASE_REQUESTLOGINBYCONSOLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_RequestLoginByConsole(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 23, a1);
    }
    using Fn_AsynConsoleLogin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AsynConsoleLogin { static constexpr ::std::uintptr_t rva = 0x1DC42530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AsynConsoleLogin"; using Fn = Fn_AsynConsoleLogin; };
    ::System::Void AsynConsoleLogin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_LOGINMANAGERBASE_ASYNCONSOLELOGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_LOGINMANAGERBASE_ASYNCONSOLELOGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CanceldBinding = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CanceldBinding { static constexpr ::std::uintptr_t rva = 0x1DC443D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CanceldBinding"; using Fn = Fn_CanceldBinding; };
    ::System::Void CanceldBinding(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_LOGINMANAGERBASE_CANCELDBINDING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_LOGINMANAGERBASE_CANCELDBINDING_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CreateAndBindNewAccount = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CreateAndBindNewAccount { static constexpr ::std::uintptr_t rva = 0x1DC44580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateAndBindNewAccount"; using Fn = Fn_CreateAndBindNewAccount; };
    ::System::Void CreateAndBindNewAccount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_LOGINMANAGERBASE_CREATEANDBINDNEWACCOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_LOGINMANAGERBASE_CREATEANDBINDNEWACCOUNT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnBindExistingAccountCanceled = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnBindExistingAccountCanceled { static constexpr ::std::uintptr_t rva = 0x1DC44670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnBindExistingAccountCanceled"; using Fn = Fn_OnBindExistingAccountCanceled; };
    ::System::Void OnBindExistingAccountCanceled(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_LOGINMANAGERBASE_ONBINDEXISTINGACCOUNTCANCELED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_LOGINMANAGERBASE_ONBINDEXISTINGACCOUNTCANCELED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BindExistingAccount = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BindExistingAccount { static constexpr ::std::uintptr_t rva = 0x1DC44680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BindExistingAccount"; using Fn = Fn_BindExistingAccount; };
    ::System::Void BindExistingAccount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_LOGINMANAGERBASE_BINDEXISTINGACCOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_LOGINMANAGERBASE_BINDEXISTINGACCOUNT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ShowRealNameWeb = ::System::Void (*)(void*, ::MiHoYo::SDK::AccountModel*, const ::MethodInfo*);
    struct Hook_ShowRealNameWeb { static constexpr ::std::uintptr_t rva = 0x1DC44880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowRealNameWeb"; using Fn = Fn_ShowRealNameWeb; };
    ::System::Void ShowRealNameWeb(::MiHoYo::SDK::AccountModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_LOGINMANAGERBASE_SHOWREALNAMEWEB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::AccountModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_LOGINMANAGERBASE_SHOWREALNAMEWEB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnLoginCallback = ::System::Void (*)(void*, ::System::Int32, ::System::String*, ::MiHoYo::SDK::AccountModel*, const ::MethodInfo*);
    struct Hook_OnLoginCallback { static constexpr ::std::uintptr_t rva = 0x1DC15160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnLoginCallback"; using Fn = Fn_OnLoginCallback; };
    ::System::Void OnLoginCallback(::System::Int32 a1, ::System::String* a2, ::MiHoYo::SDK::AccountModel* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_LOGINMANAGERBASE_ONLOGINCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::String*, ::MiHoYo::SDK::AccountModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_LOGINMANAGERBASE_ONLOGINCALLBACK_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_GetRealNameOperationType = ::MiHoYo::SDK::RealNameOperation (*)(void*, ::MiHoYo::SDK::JSONNode*, const ::MethodInfo*);
    struct Hook_GetRealNameOperationType { static constexpr ::std::uintptr_t rva = 0x1DC44AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRealNameOperationType"; using Fn = Fn_GetRealNameOperationType; };
    ::MiHoYo::SDK::RealNameOperation GetRealNameOperationType(::MiHoYo::SDK::JSONNode* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_LOGINMANAGERBASE_GETREALNAMEOPERATIONTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::RealNameOperation (*)(void*, ::MiHoYo::SDK::JSONNode*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_LOGINMANAGERBASE_GETREALNAMEOPERATIONTYPE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetAccountParameters = ::System::String* (*)(void*, ::MiHoYo::SDK::AccountModel*, const ::MethodInfo*);
    struct Hook_GetAccountParameters { static constexpr ::std::uintptr_t rva = 0x1DC44A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAccountParameters"; using Fn = Fn_GetAccountParameters; };
    ::System::String* GetAccountParameters(::MiHoYo::SDK::AccountModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_LOGINMANAGERBASE_GETACCOUNTPARAMETERS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::MiHoYo::SDK::AccountModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_LOGINMANAGERBASE_GETACCOUNTPARAMETERS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EnvChanged = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_EnvChanged { static constexpr ::std::uintptr_t rva = 0x1DC42340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EnvChanged"; using Fn = Fn_EnvChanged; };
    ::System::Boolean EnvChanged(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_LOGINMANAGERBASE_ENVCHANGED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_LOGINMANAGERBASE_ENVCHANGED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ReportShowAgreementDialog = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ReportShowAgreementDialog { static constexpr ::std::uintptr_t rva = 0x1DC43930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReportShowAgreementDialog"; using Fn = Fn_ReportShowAgreementDialog; };
    ::System::Void ReportShowAgreementDialog(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_LOGINMANAGERBASE_REPORTSHOWAGREEMENTDIALOG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_LOGINMANAGERBASE_REPORTSHOWAGREEMENTDIALOG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ReportAcceptAgreements = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ReportAcceptAgreements { static constexpr ::std::uintptr_t rva = 0x1DC44D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReportAcceptAgreements"; using Fn = Fn_ReportAcceptAgreements; };
    ::System::Void ReportAcceptAgreements(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_LOGINMANAGERBASE_REPORTACCEPTAGREEMENTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_LOGINMANAGERBASE_REPORTACCEPTAGREEMENTS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ReportRefuseAgreements = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ReportRefuseAgreements { static constexpr ::std::uintptr_t rva = 0x1DC45100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReportRefuseAgreements"; using Fn = Fn_ReportRefuseAgreements; };
    ::System::Void ReportRefuseAgreements(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_LOGINMANAGERBASE_REPORTREFUSEAGREEMENTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_LOGINMANAGERBASE_REPORTREFUSEAGREEMENTS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ShowReactivateDialog_b_u_16_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ShowReactivateDialog_b_u_16_0 { static constexpr ::std::uintptr_t rva = 0x1DC45170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ShowReactivateDialog>b__16_0"; using Fn = Fn_m_ShowReactivateDialog_b_u_16_0; };
    ::System::Void m_ShowReactivateDialog_b_u_16_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_LOGINMANAGERBASE_SHOWREACTIVATEDIALOG_B_16_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_LOGINMANAGERBASE_SHOWREACTIVATEDIALOG_B_16_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ShowReactivateDialog_b_u_16_1 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ShowReactivateDialog_b_u_16_1 { static constexpr ::std::uintptr_t rva = 0x1DC45250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ShowReactivateDialog>b__16_1"; using Fn = Fn_m_ShowReactivateDialog_b_u_16_1; };
    ::System::Void m_ShowReactivateDialog_b_u_16_1(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_LOGINMANAGERBASE_SHOWREACTIVATEDIALOG_B_16_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_LOGINMANAGERBASE_SHOWREACTIVATEDIALOG_B_16_1_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ShowRealNameDialog_b_u_17_0 = ::System::Void (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_m_ShowRealNameDialog_b_u_17_0 { static constexpr ::std::uintptr_t rva = 0x1DC45450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ShowRealNameDialog>b__17_0"; using Fn = Fn_m_ShowRealNameDialog_b_u_17_0; };
    ::System::Void m_ShowRealNameDialog_b_u_17_0(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_LOGINMANAGERBASE_SHOWREALNAMEDIALOG_B_17_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_LOGINMANAGERBASE_SHOWREALNAMEDIALOG_B_17_0_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_ShowRealNameDialog_b_u_17_1 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ShowRealNameDialog_b_u_17_1 { static constexpr ::std::uintptr_t rva = 0x1DC45550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ShowRealNameDialog>b__17_1"; using Fn = Fn_m_ShowRealNameDialog_b_u_17_1; };
    ::System::Void m_ShowRealNameDialog_b_u_17_1(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_LOGINMANAGERBASE_SHOWREALNAMEDIALOG_B_17_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_LOGINMANAGERBASE_SHOWREALNAMEDIALOG_B_17_1_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LoginManagerBase) == 0x38, "LoginManagerBase size mismatch");
static_assert(offsetof(LoginManagerBase, loginCallback) == 0x10, "LoginManagerBase.loginCallback offset mismatch");
static_assert(offsetof(LoginManagerBase, accessToken) == 0x18, "LoginManagerBase.accessToken offset mismatch");
static_assert(offsetof(LoginManagerBase, Platform) == 0x20, "LoginManagerBase.Platform offset mismatch");
static_assert(offsetof(LoginManagerBase, forceTokenRefresh) == 0x28, "LoginManagerBase.forceTokenRefresh offset mismatch");
static_assert(offsetof(LoginManagerBase, isNoRegister) == 0x29, "LoginManagerBase.isNoRegister offset mismatch");
static_assert(offsetof(LoginManagerBase, isAgreementAccepted) == 0x2A, "LoginManagerBase.isAgreementAccepted offset mismatch");
static_assert(offsetof(LoginManagerBase, _envType) == 0x2C, "LoginManagerBase._envType offset mismatch");
static_assert(offsetof(LoginManagerBase, _loginReportType) == 0x30, "LoginManagerBase._loginReportType offset mismatch");
static_assert(offsetof(LoginManagerBase, _registerReportType) == 0x34, "LoginManagerBase._registerReportType offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::Console
