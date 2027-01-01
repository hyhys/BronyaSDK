#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/MiHoYoSDK_DE9178/lo/LoginManagerBase_7FB30DA9.h"

#define MIHOYO_SDK_CONSOLE_CN_LOGINMANAGER_CTOR_OFFSET UNITYSDK_OFFSET(0x1DC14960)
#define MIHOYO_SDK_CONSOLE_CN_LOGINMANAGER_OPENUSERCENTER_OFFSET UNITYSDK_OFFSET(0x1DC13330)
#define MIHOYO_SDK_CONSOLE_CN_LOGINMANAGER_REPORTLOGININIT_OFFSET UNITYSDK_OFFSET(0x1DC13B30)
#define MIHOYO_SDK_CONSOLE_CN_LOGINMANAGER_REPORTLOGINSUCC_OFFSET UNITYSDK_OFFSET(0x1DC13BF0)
#define MIHOYO_SDK_CONSOLE_CN_LOGINMANAGER_REPORTLOGINFAIL_OFFSET UNITYSDK_OFFSET(0x1DC13CB0)
#define MIHOYO_SDK_CONSOLE_CN_LOGINMANAGER_GETUSERPROTOCOLURL_OFFSET UNITYSDK_OFFSET(0x1DC13D70)
#define MIHOYO_SDK_CONSOLE_CN_LOGINMANAGER_GETPRIVACYPROTOCOLURL_OFFSET UNITYSDK_OFFSET(0x1DC13DD0)
#define MIHOYO_SDK_CONSOLE_CN_LOGINMANAGER_GETCHILDRENPROTOCOLURL_OFFSET UNITYSDK_OFFSET(0x1DC13E30)
#define MIHOYO_SDK_CONSOLE_CN_LOGINMANAGER_GETACCOUNTUSERAGREEMENTURL_OFFSET UNITYSDK_OFFSET(0x1DC13E90)
#define MIHOYO_SDK_CONSOLE_CN_LOGINMANAGER_GETACCOUNTPRIVACYPROTOCOLURL_OFFSET UNITYSDK_OFFSET(0x1DC13ED0)
#define MIHOYO_SDK_CONSOLE_CN_LOGINMANAGER_REACTIVATEACCOUNT_OFFSET UNITYSDK_OFFSET(0x1DC13F10)
#define MIHOYO_SDK_CONSOLE_CN_LOGINMANAGER_ADDREALNAME_OFFSET UNITYSDK_OFFSET(0x1DC14350)
#define MIHOYO_SDK_CONSOLE_CN_LOGINMANAGER_ACCOUNTPLATOPENUSERCENTER_OFFSET UNITYSDK_OFFSET(0x1DC133F0)
#define MIHOYO_SDK_CONSOLE_CN_LOGINMANAGER_REACTIVATEACCOUNTBYACTIONTICKET_OFFSET UNITYSDK_OFFSET(0x1DC141B0)
#define MIHOYO_SDK_CONSOLE_CN_LOGINMANAGER_ADDREALNAMEBYACTIONTICKET_OFFSET UNITYSDK_OFFSET(0x1DC144C0)
#define MIHOYO_SDK_CONSOLE_CN_LOGINMANAGER_CREATECROSSLOGINTOKEN_OFFSET UNITYSDK_OFFSET(0x1DC14740)
#define MIHOYO_SDK_CONSOLE_CN_LOGINMANAGER_REACTIVATEACCOUNT_B_14_0_OFFSET UNITYSDK_OFFSET(0x1DC14A10)
#define MIHOYO_SDK_CONSOLE_CN_LOGINMANAGER_ADDREALNAME_B_15_0_OFFSET UNITYSDK_OFFSET(0x1DC15220)
#define MIHOYO_SDK_CONSOLE_CN_LOGINMANAGER_ACCOUNTPLATOPENUSERCENTER_B_16_0_OFFSET UNITYSDK_OFFSET(0x1DC15690)

namespace MiHoYo::SDK::Console::CN {
namespace offsets {
struct LoginManager_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 9242u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OpenUserCenterCallback = 0x38u;
    static constexpr ::std::size_t kField_Headers = 0x40u;
    static constexpr ::std::size_t kField_ActionTicket = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DC14960u;
    static constexpr ::std::uintptr_t kRva_OpenUserCenter = 0x1DC13330u;
    static constexpr int kSlot_OpenUserCenter = 11;
    static constexpr ::std::uintptr_t kRva_ReportLoginInit = 0x1DC13B30u;
    static constexpr int kSlot_ReportLoginInit = 19;
    static constexpr ::std::uintptr_t kRva_ReportLoginSucc = 0x1DC13BF0u;
    static constexpr int kSlot_ReportLoginSucc = 20;
    static constexpr ::std::uintptr_t kRva_ReportLoginFail = 0x1DC13CB0u;
    static constexpr int kSlot_ReportLoginFail = 21;
    static constexpr ::std::uintptr_t kRva_GetUserProtocolURL = 0x1DC13D70u;
    static constexpr int kSlot_GetUserProtocolURL = 4;
    static constexpr ::std::uintptr_t kRva_GetPrivacyProtocolURL = 0x1DC13DD0u;
    static constexpr int kSlot_GetPrivacyProtocolURL = 5;
    static constexpr ::std::uintptr_t kRva_GetChildrenProtocolURL = 0x1DC13E30u;
    static constexpr int kSlot_GetChildrenProtocolURL = 6;
    static constexpr ::std::uintptr_t kRva_GetAccountUserAgreementURL = 0x1DC13E90u;
    static constexpr int kSlot_GetAccountUserAgreementURL = 7;
    static constexpr ::std::uintptr_t kRva_GetAccountPrivacyProtocolURL = 0x1DC13ED0u;
    static constexpr int kSlot_GetAccountPrivacyProtocolURL = 8;
    static constexpr ::std::uintptr_t kRva_ReactivateAccount = 0x1DC13F10u;
    static constexpr int kSlot_ReactivateAccount = 9;
    static constexpr ::std::uintptr_t kRva_AddRealName = 0x1DC14350u;
    static constexpr int kSlot_AddRealName = 10;
    static constexpr ::std::uintptr_t kRva_AccountPlatOpenUserCenter = 0x1DC133F0u;
    static constexpr ::std::uintptr_t kRva_ReactivateAccountByActionTicket = 0x1DC141B0u;
    static constexpr ::std::uintptr_t kRva_AddRealNameByActionTicket = 0x1DC144C0u;
    static constexpr ::std::uintptr_t kRva_CreateCrossLoginToken = 0x1DC14740u;
    static constexpr ::std::uintptr_t kRva_m_ReactivateAccount_b_u_14_0 = 0x1DC14A10u;
    static constexpr ::std::uintptr_t kRva_m_AddRealName_b_u_15_0 = 0x1DC15220u;
    static constexpr ::std::uintptr_t kRva_m_AccountPlatOpenUserCenter_b_u_16_0 = 0x1DC15690u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LoginManager_TypeDefinitionIndex = 9242u;
#pragma pack(push, 1)
class LoginManager : public ::MiHoYo::SDK::Console::LoginManagerBase {
public:
    ::System::Action* OpenUserCenterCallback; // 0x38
    ::Il2CppDictionary<::System::String*, ::System::String*>* Headers; // 0x40
    ::System::String* ActionTicket; // 0x48
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DC14960u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_CN_LOGINMANAGER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_CN_LOGINMANAGER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OpenUserCenter = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OpenUserCenter { static constexpr ::std::uintptr_t rva = 0x1DC13330u; static constexpr int slot = 11; static constexpr ::std::string_view name = "OpenUserCenter"; using Fn = Fn_OpenUserCenter; };
    ::System::Void OpenUserCenter(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_CN_LOGINMANAGER_OPENUSERCENTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_CN_LOGINMANAGER_OPENUSERCENTER_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OpenUserCenter() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_ReportLoginInit = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ReportLoginInit { static constexpr ::std::uintptr_t rva = 0x1DC13B30u; static constexpr int slot = 19; static constexpr ::std::string_view name = "ReportLoginInit"; using Fn = Fn_ReportLoginInit; };
    ::System::Void ReportLoginInit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_CN_LOGINMANAGER_REPORTLOGININIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_CN_LOGINMANAGER_REPORTLOGININIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_ReportLoginInit() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 19);
    }
    using Fn_ReportLoginSucc = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ReportLoginSucc { static constexpr ::std::uintptr_t rva = 0x1DC13BF0u; static constexpr int slot = 20; static constexpr ::std::string_view name = "ReportLoginSucc"; using Fn = Fn_ReportLoginSucc; };
    ::System::Void ReportLoginSucc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_CN_LOGINMANAGER_REPORTLOGINSUCC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_CN_LOGINMANAGER_REPORTLOGINSUCC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_ReportLoginSucc() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 20);
    }
    using Fn_ReportLoginFail = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ReportLoginFail { static constexpr ::std::uintptr_t rva = 0x1DC13CB0u; static constexpr int slot = 21; static constexpr ::std::string_view name = "ReportLoginFail"; using Fn = Fn_ReportLoginFail; };
    ::System::Void ReportLoginFail(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_CN_LOGINMANAGER_REPORTLOGINFAIL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_CN_LOGINMANAGER_REPORTLOGINFAIL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_ReportLoginFail() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 21);
    }
    using Fn_GetUserProtocolURL = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetUserProtocolURL { static constexpr ::std::uintptr_t rva = 0x1DC13D70u; static constexpr int slot = 4; static constexpr ::std::string_view name = "GetUserProtocolURL"; using Fn = Fn_GetUserProtocolURL; };
    ::System::String* GetUserProtocolURL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_CN_LOGINMANAGER_GETUSERPROTOCOLURL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_CN_LOGINMANAGER_GETUSERPROTOCOLURL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_GetUserProtocolURL() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_GetPrivacyProtocolURL = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetPrivacyProtocolURL { static constexpr ::std::uintptr_t rva = 0x1DC13DD0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "GetPrivacyProtocolURL"; using Fn = Fn_GetPrivacyProtocolURL; };
    ::System::String* GetPrivacyProtocolURL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_CN_LOGINMANAGER_GETPRIVACYPROTOCOLURL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_CN_LOGINMANAGER_GETPRIVACYPROTOCOLURL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_GetPrivacyProtocolURL() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_GetChildrenProtocolURL = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetChildrenProtocolURL { static constexpr ::std::uintptr_t rva = 0x1DC13E30u; static constexpr int slot = 6; static constexpr ::std::string_view name = "GetChildrenProtocolURL"; using Fn = Fn_GetChildrenProtocolURL; };
    ::System::String* GetChildrenProtocolURL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_CN_LOGINMANAGER_GETCHILDRENPROTOCOLURL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_CN_LOGINMANAGER_GETCHILDRENPROTOCOLURL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_GetChildrenProtocolURL() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_GetAccountUserAgreementURL = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetAccountUserAgreementURL { static constexpr ::std::uintptr_t rva = 0x1DC13E90u; static constexpr int slot = 7; static constexpr ::std::string_view name = "GetAccountUserAgreementURL"; using Fn = Fn_GetAccountUserAgreementURL; };
    ::System::String* GetAccountUserAgreementURL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_CN_LOGINMANAGER_GETACCOUNTUSERAGREEMENTURL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_CN_LOGINMANAGER_GETACCOUNTUSERAGREEMENTURL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_GetAccountUserAgreementURL() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_GetAccountPrivacyProtocolURL = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetAccountPrivacyProtocolURL { static constexpr ::std::uintptr_t rva = 0x1DC13ED0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "GetAccountPrivacyProtocolURL"; using Fn = Fn_GetAccountPrivacyProtocolURL; };
    ::System::String* GetAccountPrivacyProtocolURL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_CN_LOGINMANAGER_GETACCOUNTPRIVACYPROTOCOLURL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_CN_LOGINMANAGER_GETACCOUNTPRIVACYPROTOCOLURL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_GetAccountPrivacyProtocolURL() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_ReactivateAccount = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ReactivateAccount { static constexpr ::std::uintptr_t rva = 0x1DC13F10u; static constexpr int slot = 9; static constexpr ::std::string_view name = "ReactivateAccount"; using Fn = Fn_ReactivateAccount; };
    ::System::Void ReactivateAccount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_CN_LOGINMANAGER_REACTIVATEACCOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_CN_LOGINMANAGER_REACTIVATEACCOUNT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_ReactivateAccount() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_AddRealName = ::System::Void (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_AddRealName { static constexpr ::std::uintptr_t rva = 0x1DC14350u; static constexpr int slot = 10; static constexpr ::std::string_view name = "AddRealName"; using Fn = Fn_AddRealName; };
    ::System::Void AddRealName(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_CN_LOGINMANAGER_ADDREALNAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_CN_LOGINMANAGER_ADDREALNAME_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_AddRealName(::System::String* a1, ::System::String* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10, a1, a2);
    }
    using Fn_AccountPlatOpenUserCenter = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AccountPlatOpenUserCenter { static constexpr ::std::uintptr_t rva = 0x1DC133F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AccountPlatOpenUserCenter"; using Fn = Fn_AccountPlatOpenUserCenter; };
    ::System::Void AccountPlatOpenUserCenter(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_CN_LOGINMANAGER_ACCOUNTPLATOPENUSERCENTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_CN_LOGINMANAGER_ACCOUNTPLATOPENUSERCENTER_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ReactivateAccountByActionTicket = ::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_ReactivateAccountByActionTicket { static constexpr ::std::uintptr_t rva = 0x1DC141B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReactivateAccountByActionTicket"; using Fn = Fn_ReactivateAccountByActionTicket; };
    ::System::Void ReactivateAccountByActionTicket(::System::String* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_CN_LOGINMANAGER_REACTIVATEACCOUNTBYACTIONTICKET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_CN_LOGINMANAGER_REACTIVATEACCOUNTBYACTIONTICKET_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_AddRealNameByActionTicket = ::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_AddRealNameByActionTicket { static constexpr ::std::uintptr_t rva = 0x1DC144C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddRealNameByActionTicket"; using Fn = Fn_AddRealNameByActionTicket; };
    ::System::Void AddRealNameByActionTicket(::System::String* a1, ::System::String* a2, ::System::String* a3, ::Il2CppObject* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_CN_LOGINMANAGER_ADDREALNAMEBYACTIONTICKET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_CN_LOGINMANAGER_ADDREALNAMEBYACTIONTICKET_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_CreateCrossLoginToken = ::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::String*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_CreateCrossLoginToken { static constexpr ::std::uintptr_t rva = 0x1DC14740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateCrossLoginToken"; using Fn = Fn_CreateCrossLoginToken; };
    ::System::Void CreateCrossLoginToken(::System::String* a1, ::System::String* a2, ::System::String* a3, ::System::String* a4, ::Il2CppObject* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_CN_LOGINMANAGER_CREATECROSSLOGINTOKEN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::String*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_CN_LOGINMANAGER_CREATECROSSLOGINTOKEN_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_m_ReactivateAccount_b_u_14_0 = ::System::Void (*)(void*, ::MiHoYo::SDK::NetworkResponseModel*, const ::MethodInfo*);
    struct Hook_m_ReactivateAccount_b_u_14_0 { static constexpr ::std::uintptr_t rva = 0x1DC14A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ReactivateAccount>b__14_0"; using Fn = Fn_m_ReactivateAccount_b_u_14_0; };
    ::System::Void m_ReactivateAccount_b_u_14_0(::MiHoYo::SDK::NetworkResponseModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_CN_LOGINMANAGER_REACTIVATEACCOUNT_B_14_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::NetworkResponseModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_CN_LOGINMANAGER_REACTIVATEACCOUNT_B_14_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_AddRealName_b_u_15_0 = ::System::Void (*)(void*, ::MiHoYo::SDK::NetworkResponseModel*, const ::MethodInfo*);
    struct Hook_m_AddRealName_b_u_15_0 { static constexpr ::std::uintptr_t rva = 0x1DC15220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<AddRealName>b__15_0"; using Fn = Fn_m_AddRealName_b_u_15_0; };
    ::System::Void m_AddRealName_b_u_15_0(::MiHoYo::SDK::NetworkResponseModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_CN_LOGINMANAGER_ADDREALNAME_B_15_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::NetworkResponseModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_CN_LOGINMANAGER_ADDREALNAME_B_15_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_AccountPlatOpenUserCenter_b_u_16_0 = ::System::Void (*)(void*, ::MiHoYo::SDK::NetworkResponseModel*, const ::MethodInfo*);
    struct Hook_m_AccountPlatOpenUserCenter_b_u_16_0 { static constexpr ::std::uintptr_t rva = 0x1DC15690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<AccountPlatOpenUserCenter>b__16_0"; using Fn = Fn_m_AccountPlatOpenUserCenter_b_u_16_0; };
    ::System::Void m_AccountPlatOpenUserCenter_b_u_16_0(::MiHoYo::SDK::NetworkResponseModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_CN_LOGINMANAGER_ACCOUNTPLATOPENUSERCENTER_B_16_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::NetworkResponseModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_CN_LOGINMANAGER_ACCOUNTPLATOPENUSERCENTER_B_16_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LoginManager) == 0x50, "LoginManager size mismatch");
static_assert(offsetof(LoginManager, OpenUserCenterCallback) == 0x38, "LoginManager.OpenUserCenterCallback offset mismatch");
static_assert(offsetof(LoginManager, Headers) == 0x40, "LoginManager.Headers offset mismatch");
static_assert(offsetof(LoginManager, ActionTicket) == 0x48, "LoginManager.ActionTicket offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::Console::CN
