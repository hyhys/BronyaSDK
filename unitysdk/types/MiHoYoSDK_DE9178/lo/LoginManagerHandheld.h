#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/MiHoYoSDK_DE9178/lo/LoginManagerBase.h"

#define MIHOYO_SDK_PC_OS_CXHANDHELD_LOGINMANAGERHANDHELD_CTOR_OFFSET UNITYSDK_OFFSET(0x1DEC7960)
#define MIHOYO_SDK_PC_OS_CXHANDHELD_LOGINMANAGERHANDHELD_GETUSERPROTOCOLURL_OFFSET UNITYSDK_OFFSET(0x1DEC3F90)
#define MIHOYO_SDK_PC_OS_CXHANDHELD_LOGINMANAGERHANDHELD_GETPRIVACYPROTOCOLURL_OFFSET UNITYSDK_OFFSET(0x1DEC44A0)
#define MIHOYO_SDK_PC_OS_CXHANDHELD_LOGINMANAGERHANDHELD_GETCHILDRENPROTOCOLURL_OFFSET UNITYSDK_OFFSET(0x1DEC4790)
#define MIHOYO_SDK_PC_OS_CXHANDHELD_LOGINMANAGERHANDHELD_GETACCOUNTUSERAGREEMENTURL_OFFSET UNITYSDK_OFFSET(0x1DEC4AF0)
#define MIHOYO_SDK_PC_OS_CXHANDHELD_LOGINMANAGERHANDHELD_GETACCOUNTPRIVACYPROTOCOLURL_OFFSET UNITYSDK_OFFSET(0x1DEC4B80)
#define MIHOYO_SDK_PC_OS_CXHANDHELD_LOGINMANAGERHANDHELD_SHOWUSERAGREEMENTDIALOG_OFFSET UNITYSDK_OFFSET(0x1DEC9880)
#define MIHOYO_SDK_PC_OS_CXHANDHELD_LOGINMANAGERHANDHELD_REPORTSHOWAGREEMENTDIALOG_OFFSET UNITYSDK_OFFSET(0x1DECA1A0)
#define MIHOYO_SDK_PC_OS_CXHANDHELD_LOGINMANAGERHANDHELD_REPORTACCEPTAGREEMENTS_OFFSET UNITYSDK_OFFSET(0x1DECA6A0)
#define MIHOYO_SDK_PC_OS_CXHANDHELD_LOGINMANAGERHANDHELD_REPORTREFUSEAGREEMENTS_OFFSET UNITYSDK_OFFSET(0x1DECAA20)
#define MIHOYO_SDK_PC_OS_CXHANDHELD_LOGINMANAGERHANDHELD_REQUESTLOGINBYHANDHELD_OFFSET UNITYSDK_OFFSET(0x1DECAA90)
#define MIHOYO_SDK_PC_OS_CXHANDHELD_LOGINMANAGERHANDHELD_ONCONSOLELOGINCALLBACKEX_OFFSET UNITYSDK_OFFSET(0x1DECAB30)
#define MIHOYO_SDK_PC_OS_CXHANDHELD_LOGINMANAGERHANDHELD_HANDLEAGEGATECOMPLETEDCALLBACK_OFFSET UNITYSDK_OFFSET(0x1DECACA0)
#define MIHOYO_SDK_PC_OS_CXHANDHELD_LOGINMANAGERHANDHELD_REQUESTLOGINBYCONSOLEEX_OFFSET UNITYSDK_OFFSET(0x1DECAE80)
#define MIHOYO_SDK_PC_OS_CXHANDHELD_LOGINMANAGERHANDHELD_REQUESTACCOUNTPLATFORMLOGINBYCONSOLE_OFFSET UNITYSDK_OFFSET(0x1DECAF60)
#define MIHOYO_SDK_PC_OS_CXHANDHELD_LOGINMANAGERHANDHELD_REACTIVATEACCOUNTBYACTIONTICKET_OFFSET UNITYSDK_OFFSET(0x1DECB710)
#define MIHOYO_SDK_PC_OS_CXHANDHELD_LOGINMANAGERHANDHELD_OPENUSERCENTER_OFFSET UNITYSDK_OFFSET(0x1DECBA30)
#define MIHOYO_SDK_PC_OS_CXHANDHELD_LOGINMANAGERHANDHELD_REPORTLOGININIT_OFFSET UNITYSDK_OFFSET(0x1DEC5BE0)
#define MIHOYO_SDK_PC_OS_CXHANDHELD_LOGINMANAGERHANDHELD_REPORTLOGINSUCC_OFFSET UNITYSDK_OFFSET(0x1DECA000)
#define MIHOYO_SDK_PC_OS_CXHANDHELD_LOGINMANAGERHANDHELD_REPORTLOGINFAIL_OFFSET UNITYSDK_OFFSET(0x1DEC9AA0)
#define MIHOYO_SDK_PC_OS_CXHANDHELD_LOGINMANAGERHANDHELD_LOGREPORT_OFFSET UNITYSDK_OFFSET(0x1DECC090)
#define MIHOYO_SDK_PC_OS_CXHANDHELD_LOGINMANAGERHANDHELD_TRYACTIVATEACCOUNT_OFFSET UNITYSDK_OFFSET(0x1DEC9630)
#define MIHOYO_SDK_PC_OS_CXHANDHELD_LOGINMANAGERHANDHELD_REACTIVATEACCOUNT_OFFSET UNITYSDK_OFFSET(0x1DEC6BF0)
#define MIHOYO_SDK_PC_OS_CXHANDHELD_LOGINMANAGERHANDHELD_ADDREALNAME_OFFSET UNITYSDK_OFFSET(0x1DECC350)
#define MIHOYO_SDK_PC_OS_CXHANDHELD_LOGINMANAGERHANDHELD_REACTIVATEACCOUNT_B_31_0_OFFSET UNITYSDK_OFFSET(0x1DECC360)

namespace MiHoYo::SDK::PC::OS::CXHandheld {
namespace offsets {
struct LoginManagerHandheld_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 8858u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OpenUserCenterCallback = 0x38u;
    static constexpr ::std::size_t kField_ReactiveActionTicket = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DEC7960u;
    static constexpr ::std::uintptr_t kRva_GetUserProtocolURL = 0x1DEC3F90u;
    static constexpr int kSlot_GetUserProtocolURL = 4;
    static constexpr ::std::uintptr_t kRva_GetPrivacyProtocolURL = 0x1DEC44A0u;
    static constexpr int kSlot_GetPrivacyProtocolURL = 5;
    static constexpr ::std::uintptr_t kRva_GetChildrenProtocolURL = 0x1DEC4790u;
    static constexpr int kSlot_GetChildrenProtocolURL = 6;
    static constexpr ::std::uintptr_t kRva_GetAccountUserAgreementURL = 0x1DEC4AF0u;
    static constexpr int kSlot_GetAccountUserAgreementURL = 7;
    static constexpr ::std::uintptr_t kRva_GetAccountPrivacyProtocolURL = 0x1DEC4B80u;
    static constexpr int kSlot_GetAccountPrivacyProtocolURL = 8;
    static constexpr ::std::uintptr_t kRva_ShowUserAgreementDialog = 0x1DEC9880u;
    static constexpr ::std::uintptr_t kRva_ReportShowAgreementDialog = 0x1DECA1A0u;
    static constexpr ::std::uintptr_t kRva_ReportAcceptAgreements = 0x1DECA6A0u;
    static constexpr ::std::uintptr_t kRva_ReportRefuseAgreements = 0x1DECAA20u;
    static constexpr ::std::uintptr_t kRva_RequestLoginByHandheld = 0x1DECAA90u;
    static constexpr int kSlot_RequestLoginByHandheld = 23;
    static constexpr ::std::uintptr_t kRva_OnConsoleLoginCallbackEx = 0x1DECAB30u;
    static constexpr int kSlot_OnConsoleLoginCallbackEx = 24;
    static constexpr ::std::uintptr_t kRva_HandleAgeGateCompletedCallback = 0x1DECACA0u;
    static constexpr ::std::uintptr_t kRva_RequestLoginByConsoleEx = 0x1DECAE80u;
    static constexpr int kSlot_RequestLoginByConsoleEx = 25;
    static constexpr ::std::uintptr_t kRva_RequestAccountPlatformLoginByConsole = 0x1DECAF60u;
    static constexpr ::std::uintptr_t kRva_ReactivateAccountByActionTicket = 0x1DECB710u;
    static constexpr ::std::uintptr_t kRva_OpenUserCenter = 0x1DECBA30u;
    static constexpr int kSlot_OpenUserCenter = 11;
    static constexpr ::std::uintptr_t kRva_ReportLoginInit = 0x1DEC5BE0u;
    static constexpr int kSlot_ReportLoginInit = 19;
    static constexpr ::std::uintptr_t kRva_ReportLoginSucc = 0x1DECA000u;
    static constexpr int kSlot_ReportLoginSucc = 20;
    static constexpr ::std::uintptr_t kRva_ReportLoginFail = 0x1DEC9AA0u;
    static constexpr int kSlot_ReportLoginFail = 21;
    static constexpr ::std::uintptr_t kRva_LogReport = 0x1DECC090u;
    static constexpr int kSlot_LogReport = 22;
    static constexpr ::std::uintptr_t kRva_TryActivateAccount = 0x1DEC9630u;
    static constexpr ::std::uintptr_t kRva_ReactivateAccount = 0x1DEC6BF0u;
    static constexpr int kSlot_ReactivateAccount = 9;
    static constexpr ::std::uintptr_t kRva_AddRealName = 0x1DECC350u;
    static constexpr int kSlot_AddRealName = 10;
    static constexpr ::std::uintptr_t kRva_m_ReactivateAccount_b_u_31_0 = 0x1DECC360u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LoginManagerHandheld_TypeDefinitionIndex = 8858u;
#pragma pack(push, 1)
class LoginManagerHandheld : public ::MiHoYo::SDK::PC::OS::CXHandheld::LoginManagerBase {
public:
    using u_u_c_u_DisplayClass15_0 = ::MiHoYo::SDK::PC::OS::CXHandheld::LoginManagerHandheld__u_u_c_u_DisplayClass15_0;
    using u_u_c_u_DisplayClass15_1 = ::MiHoYo::SDK::PC::OS::CXHandheld::LoginManagerHandheld__u_u_c_u_DisplayClass15_1;
    using u_u_c_u_DisplayClass15_2 = ::MiHoYo::SDK::PC::OS::CXHandheld::LoginManagerHandheld__u_u_c_u_DisplayClass15_2;
    using u_u_c_u_DisplayClass15_3 = ::MiHoYo::SDK::PC::OS::CXHandheld::LoginManagerHandheld__u_u_c_u_DisplayClass15_3;
    using u_u_c_u_DisplayClass21_0 = ::MiHoYo::SDK::PC::OS::CXHandheld::LoginManagerHandheld__u_u_c_u_DisplayClass21_0;
    using u_u_c_u_DisplayClass25_0 = ::MiHoYo::SDK::PC::OS::CXHandheld::LoginManagerHandheld__u_u_c_u_DisplayClass25_0;
    using u_u_c = ::MiHoYo::SDK::PC::OS::CXHandheld::LoginManagerHandheld__u_u_c;
    ::System::Action* OpenUserCenterCallback; // 0x38
    ::System::String* ReactiveActionTicket; // 0x40
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DEC7960u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_CXHANDHELD_LOGINMANAGERHANDHELD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_CXHANDHELD_LOGINMANAGERHANDHELD_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetUserProtocolURL = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetUserProtocolURL { static constexpr ::std::uintptr_t rva = 0x1DEC3F90u; static constexpr int slot = 4; static constexpr ::std::string_view name = "GetUserProtocolURL"; using Fn = Fn_GetUserProtocolURL; };
    ::System::String* GetUserProtocolURL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_CXHANDHELD_LOGINMANAGERHANDHELD_GETUSERPROTOCOLURL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_CXHANDHELD_LOGINMANAGERHANDHELD_GETUSERPROTOCOLURL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_GetUserProtocolURL() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_GetPrivacyProtocolURL = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetPrivacyProtocolURL { static constexpr ::std::uintptr_t rva = 0x1DEC44A0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "GetPrivacyProtocolURL"; using Fn = Fn_GetPrivacyProtocolURL; };
    ::System::String* GetPrivacyProtocolURL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_CXHANDHELD_LOGINMANAGERHANDHELD_GETPRIVACYPROTOCOLURL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_CXHANDHELD_LOGINMANAGERHANDHELD_GETPRIVACYPROTOCOLURL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_GetPrivacyProtocolURL() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_GetChildrenProtocolURL = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetChildrenProtocolURL { static constexpr ::std::uintptr_t rva = 0x1DEC4790u; static constexpr int slot = 6; static constexpr ::std::string_view name = "GetChildrenProtocolURL"; using Fn = Fn_GetChildrenProtocolURL; };
    ::System::String* GetChildrenProtocolURL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_CXHANDHELD_LOGINMANAGERHANDHELD_GETCHILDRENPROTOCOLURL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_CXHANDHELD_LOGINMANAGERHANDHELD_GETCHILDRENPROTOCOLURL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_GetChildrenProtocolURL() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_GetAccountUserAgreementURL = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetAccountUserAgreementURL { static constexpr ::std::uintptr_t rva = 0x1DEC4AF0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "GetAccountUserAgreementURL"; using Fn = Fn_GetAccountUserAgreementURL; };
    ::System::String* GetAccountUserAgreementURL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_CXHANDHELD_LOGINMANAGERHANDHELD_GETACCOUNTUSERAGREEMENTURL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_CXHANDHELD_LOGINMANAGERHANDHELD_GETACCOUNTUSERAGREEMENTURL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_GetAccountUserAgreementURL() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_GetAccountPrivacyProtocolURL = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetAccountPrivacyProtocolURL { static constexpr ::std::uintptr_t rva = 0x1DEC4B80u; static constexpr int slot = 8; static constexpr ::std::string_view name = "GetAccountPrivacyProtocolURL"; using Fn = Fn_GetAccountPrivacyProtocolURL; };
    ::System::String* GetAccountPrivacyProtocolURL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_CXHANDHELD_LOGINMANAGERHANDHELD_GETACCOUNTPRIVACYPROTOCOLURL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_CXHANDHELD_LOGINMANAGERHANDHELD_GETACCOUNTPRIVACYPROTOCOLURL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_GetAccountPrivacyProtocolURL() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_ShowUserAgreementDialog = ::System::Void (*)(void*, ::System::Action*, ::MiHoYo::SDK::PC::OS::CXHandheld::HandheldUserAgreementDialog__DisplayMode, const ::MethodInfo*);
    struct Hook_ShowUserAgreementDialog { static constexpr ::std::uintptr_t rva = 0x1DEC9880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowUserAgreementDialog"; using Fn = Fn_ShowUserAgreementDialog; };
    ::System::Void ShowUserAgreementDialog(::System::Action* a1, ::MiHoYo::SDK::PC::OS::CXHandheld::HandheldUserAgreementDialog__DisplayMode a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_CXHANDHELD_LOGINMANAGERHANDHELD_SHOWUSERAGREEMENTDIALOG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, ::MiHoYo::SDK::PC::OS::CXHandheld::HandheldUserAgreementDialog__DisplayMode, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_CXHANDHELD_LOGINMANAGERHANDHELD_SHOWUSERAGREEMENTDIALOG_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ReportShowAgreementDialog = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ReportShowAgreementDialog { static constexpr ::std::uintptr_t rva = 0x1DECA1A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReportShowAgreementDialog"; using Fn = Fn_ReportShowAgreementDialog; };
    ::System::Void ReportShowAgreementDialog(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_CXHANDHELD_LOGINMANAGERHANDHELD_REPORTSHOWAGREEMENTDIALOG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_CXHANDHELD_LOGINMANAGERHANDHELD_REPORTSHOWAGREEMENTDIALOG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ReportAcceptAgreements = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ReportAcceptAgreements { static constexpr ::std::uintptr_t rva = 0x1DECA6A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReportAcceptAgreements"; using Fn = Fn_ReportAcceptAgreements; };
    ::System::Void ReportAcceptAgreements(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_CXHANDHELD_LOGINMANAGERHANDHELD_REPORTACCEPTAGREEMENTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_CXHANDHELD_LOGINMANAGERHANDHELD_REPORTACCEPTAGREEMENTS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ReportRefuseAgreements = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ReportRefuseAgreements { static constexpr ::std::uintptr_t rva = 0x1DECAA20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReportRefuseAgreements"; using Fn = Fn_ReportRefuseAgreements; };
    ::System::Void ReportRefuseAgreements(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_CXHANDHELD_LOGINMANAGERHANDHELD_REPORTREFUSEAGREEMENTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_CXHANDHELD_LOGINMANAGERHANDHELD_REPORTREFUSEAGREEMENTS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_RequestLoginByHandheld = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_RequestLoginByHandheld { static constexpr ::std::uintptr_t rva = 0x1DECAA90u; static constexpr int slot = 23; static constexpr ::std::string_view name = "RequestLoginByHandheld"; using Fn = Fn_RequestLoginByHandheld; };
    ::System::Void RequestLoginByHandheld(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_CXHANDHELD_LOGINMANAGERHANDHELD_REQUESTLOGINBYHANDHELD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_CXHANDHELD_LOGINMANAGERHANDHELD_REQUESTLOGINBYHANDHELD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_RequestLoginByHandheld(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 23, a1);
    }
    using Fn_OnConsoleLoginCallbackEx = ::System::Void (*)(void*, ::MiHoYo::SDK::NetworkResponseModelEx*, const ::MethodInfo*);
    struct Hook_OnConsoleLoginCallbackEx { static constexpr ::std::uintptr_t rva = 0x1DECAB30u; static constexpr int slot = 24; static constexpr ::std::string_view name = "OnConsoleLoginCallbackEx"; using Fn = Fn_OnConsoleLoginCallbackEx; };
    ::System::Void OnConsoleLoginCallbackEx(::MiHoYo::SDK::NetworkResponseModelEx* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_CXHANDHELD_LOGINMANAGERHANDHELD_ONCONSOLELOGINCALLBACKEX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::NetworkResponseModelEx*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_CXHANDHELD_LOGINMANAGERHANDHELD_ONCONSOLELOGINCALLBACKEX_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnConsoleLoginCallbackEx(::MiHoYo::SDK::NetworkResponseModelEx* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 24, a1);
    }
    using Fn_HandleAgeGateCompletedCallback = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_HandleAgeGateCompletedCallback { static constexpr ::std::uintptr_t rva = 0x1DECACA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HandleAgeGateCompletedCallback"; using Fn = Fn_HandleAgeGateCompletedCallback; };
    ::System::Void HandleAgeGateCompletedCallback(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_CXHANDHELD_LOGINMANAGERHANDHELD_HANDLEAGEGATECOMPLETEDCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_CXHANDHELD_LOGINMANAGERHANDHELD_HANDLEAGEGATECOMPLETEDCALLBACK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RequestLoginByConsoleEx = ::System::Void (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_RequestLoginByConsoleEx { static constexpr ::std::uintptr_t rva = 0x1DECAE80u; static constexpr int slot = 25; static constexpr ::std::string_view name = "RequestLoginByConsoleEx"; using Fn = Fn_RequestLoginByConsoleEx; };
    ::System::Void RequestLoginByConsoleEx(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_CXHANDHELD_LOGINMANAGERHANDHELD_REQUESTLOGINBYCONSOLEEX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_CXHANDHELD_LOGINMANAGERHANDHELD_REQUESTLOGINBYCONSOLEEX_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_RequestLoginByConsoleEx(::System::String* a1, ::System::String* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 25, a1, a2);
    }
    using Fn_RequestAccountPlatformLoginByConsole = ::System::Void (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_RequestAccountPlatformLoginByConsole { static constexpr ::std::uintptr_t rva = 0x1DECAF60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RequestAccountPlatformLoginByConsole"; using Fn = Fn_RequestAccountPlatformLoginByConsole; };
    ::System::Void RequestAccountPlatformLoginByConsole(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_CXHANDHELD_LOGINMANAGERHANDHELD_REQUESTACCOUNTPLATFORMLOGINBYCONSOLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_CXHANDHELD_LOGINMANAGERHANDHELD_REQUESTACCOUNTPLATFORMLOGINBYCONSOLE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ReactivateAccountByActionTicket = ::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_ReactivateAccountByActionTicket { static constexpr ::std::uintptr_t rva = 0x1DECB710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReactivateAccountByActionTicket"; using Fn = Fn_ReactivateAccountByActionTicket; };
    ::System::Void ReactivateAccountByActionTicket(::System::String* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_CXHANDHELD_LOGINMANAGERHANDHELD_REACTIVATEACCOUNTBYACTIONTICKET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_CXHANDHELD_LOGINMANAGERHANDHELD_REACTIVATEACCOUNTBYACTIONTICKET_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OpenUserCenter = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OpenUserCenter { static constexpr ::std::uintptr_t rva = 0x1DECBA30u; static constexpr int slot = 11; static constexpr ::std::string_view name = "OpenUserCenter"; using Fn = Fn_OpenUserCenter; };
    ::System::Void OpenUserCenter(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_CXHANDHELD_LOGINMANAGERHANDHELD_OPENUSERCENTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_CXHANDHELD_LOGINMANAGERHANDHELD_OPENUSERCENTER_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OpenUserCenter() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_ReportLoginInit = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ReportLoginInit { static constexpr ::std::uintptr_t rva = 0x1DEC5BE0u; static constexpr int slot = 19; static constexpr ::std::string_view name = "ReportLoginInit"; using Fn = Fn_ReportLoginInit; };
    ::System::Void ReportLoginInit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_CXHANDHELD_LOGINMANAGERHANDHELD_REPORTLOGININIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_CXHANDHELD_LOGINMANAGERHANDHELD_REPORTLOGININIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_ReportLoginInit() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 19);
    }
    using Fn_ReportLoginSucc = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ReportLoginSucc { static constexpr ::std::uintptr_t rva = 0x1DECA000u; static constexpr int slot = 20; static constexpr ::std::string_view name = "ReportLoginSucc"; using Fn = Fn_ReportLoginSucc; };
    ::System::Void ReportLoginSucc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_CXHANDHELD_LOGINMANAGERHANDHELD_REPORTLOGINSUCC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_CXHANDHELD_LOGINMANAGERHANDHELD_REPORTLOGINSUCC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_ReportLoginSucc() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 20);
    }
    using Fn_ReportLoginFail = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ReportLoginFail { static constexpr ::std::uintptr_t rva = 0x1DEC9AA0u; static constexpr int slot = 21; static constexpr ::std::string_view name = "ReportLoginFail"; using Fn = Fn_ReportLoginFail; };
    ::System::Void ReportLoginFail(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_CXHANDHELD_LOGINMANAGERHANDHELD_REPORTLOGINFAIL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_CXHANDHELD_LOGINMANAGERHANDHELD_REPORTLOGINFAIL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_ReportLoginFail() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 21);
    }
    using Fn_LogReport = ::System::Void (*)(void*, ::System::String*, ::System::Int32, const ::MethodInfo*);
    struct Hook_LogReport { static constexpr ::std::uintptr_t rva = 0x1DECC090u; static constexpr int slot = 22; static constexpr ::std::string_view name = "LogReport"; using Fn = Fn_LogReport; };
    ::System::Void LogReport(::System::String* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_CXHANDHELD_LOGINMANAGERHANDHELD_LOGREPORT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_CXHANDHELD_LOGINMANAGERHANDHELD_LOGREPORT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_LogReport(::System::String* a1, ::System::Int32 a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 22, a1, a2);
    }
    using Fn_TryActivateAccount = ::System::Boolean (*)(void*, ::MiHoYo::SDK::NetworkResponseModel*, const ::MethodInfo*);
    struct Hook_TryActivateAccount { static constexpr ::std::uintptr_t rva = 0x1DEC9630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryActivateAccount"; using Fn = Fn_TryActivateAccount; };
    ::System::Boolean TryActivateAccount(::MiHoYo::SDK::NetworkResponseModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_CXHANDHELD_LOGINMANAGERHANDHELD_TRYACTIVATEACCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::MiHoYo::SDK::NetworkResponseModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_CXHANDHELD_LOGINMANAGERHANDHELD_TRYACTIVATEACCOUNT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ReactivateAccount = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ReactivateAccount { static constexpr ::std::uintptr_t rva = 0x1DEC6BF0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "ReactivateAccount"; using Fn = Fn_ReactivateAccount; };
    ::System::Void ReactivateAccount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_CXHANDHELD_LOGINMANAGERHANDHELD_REACTIVATEACCOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_CXHANDHELD_LOGINMANAGERHANDHELD_REACTIVATEACCOUNT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_ReactivateAccount() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_AddRealName = ::System::Void (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_AddRealName { static constexpr ::std::uintptr_t rva = 0x1DECC350u; static constexpr int slot = 10; static constexpr ::std::string_view name = "AddRealName"; using Fn = Fn_AddRealName; };
    ::System::Void AddRealName(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_CXHANDHELD_LOGINMANAGERHANDHELD_ADDREALNAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_CXHANDHELD_LOGINMANAGERHANDHELD_ADDREALNAME_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_AddRealName(::System::String* a1, ::System::String* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10, a1, a2);
    }
    using Fn_m_ReactivateAccount_b_u_31_0 = ::System::Void (*)(void*, ::MiHoYo::SDK::NetworkResponseModel*, const ::MethodInfo*);
    struct Hook_m_ReactivateAccount_b_u_31_0 { static constexpr ::std::uintptr_t rva = 0x1DECC360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ReactivateAccount>b__31_0"; using Fn = Fn_m_ReactivateAccount_b_u_31_0; };
    ::System::Void m_ReactivateAccount_b_u_31_0(::MiHoYo::SDK::NetworkResponseModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_CXHANDHELD_LOGINMANAGERHANDHELD_REACTIVATEACCOUNT_B_31_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::NetworkResponseModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_CXHANDHELD_LOGINMANAGERHANDHELD_REACTIVATEACCOUNT_B_31_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LoginManagerHandheld) == 0x48, "LoginManagerHandheld size mismatch");
static_assert(offsetof(LoginManagerHandheld, OpenUserCenterCallback) == 0x38, "LoginManagerHandheld.OpenUserCenterCallback offset mismatch");
static_assert(offsetof(LoginManagerHandheld, ReactiveActionTicket) == 0x40, "LoginManagerHandheld.ReactiveActionTicket offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::PC::OS::CXHandheld
