#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_REQUESTMANAGER_CTOR_OFFSET UNITYSDK_OFFSET(0x1DF9FEB0)
#define MIHOYO_SDK_REQUESTMANAGER_CCTOR_OFFSET UNITYSDK_OFFSET(0x1DF9FEC0)
#define MIHOYO_SDK_REQUESTMANAGER_GETTICKETBYTOKEN_OFFSET UNITYSDK_OFFSET(0x1DF96760)
#define MIHOYO_SDK_REQUESTMANAGER_REQUESTBINDEMAILBYCODE_OFFSET UNITYSDK_OFFSET(0x1DF969C0)
#define MIHOYO_SDK_REQUESTMANAGER_GETMAILVERIFYCODE_OFFSET UNITYSDK_OFFSET(0x1DF96C00)
#define MIHOYO_SDK_REQUESTMANAGER_VERIFYMAILCAPTCHA_OFFSET UNITYSDK_OFFSET(0x1DF96E20)
#define MIHOYO_SDK_REQUESTMANAGER_MOBILECAPTCHA_OFFSET UNITYSDK_OFFSET(0x1DF97060)
#define MIHOYO_SDK_REQUESTMANAGER_VERIFYMOBILECAPTCHA_OFFSET UNITYSDK_OFFSET(0x1DF97290)
#define MIHOYO_SDK_REQUESTMANAGER_LOGINBYTHIRDPARTY_OFFSET UNITYSDK_OFFSET(0x1DF974D0)
#define MIHOYO_SDK_REQUESTMANAGER_LOGINBYTHIRDPARTY_OFFSET_2 UNITYSDK_OFFSET(0x1DF97780)
#define MIHOYO_SDK_REQUESTMANAGER_LOGINBYAUTHTICKET_OFFSET UNITYSDK_OFFSET(0x1DF97A30)
#define MIHOYO_SDK_REQUESTMANAGER_LOGINBYACCOUNT_OFFSET UNITYSDK_OFFSET(0x1DF97F70)
#define MIHOYO_SDK_REQUESTMANAGER_LOGINBYACCOUNT_OFFSET_2 UNITYSDK_OFFSET(0x1DF98190)
#define MIHOYO_SDK_REQUESTMANAGER_LOGINBYGUEST_OFFSET UNITYSDK_OFFSET(0x1DF983B0)
#define MIHOYO_SDK_REQUESTMANAGER_GETMOBILEVERIFYCODE_OFFSET UNITYSDK_OFFSET(0x1DF98CB0)
#define MIHOYO_SDK_REQUESTMANAGER_LOGINBYMOBILECODE_OFFSET UNITYSDK_OFFSET(0x1DF98ED0)
#define MIHOYO_SDK_REQUESTMANAGER_LOGINBYTOKEN_OFFSET UNITYSDK_OFFSET(0x1DF99150)
#define MIHOYO_SDK_REQUESTMANAGER_LOGINBYTOKEN_OFFSET_2 UNITYSDK_OFFSET(0x1DF99320)
#define MIHOYO_SDK_REQUESTMANAGER_REQUESTQRCODE_OFFSET UNITYSDK_OFFSET(0x1DF996F0)
#define MIHOYO_SDK_REQUESTMANAGER_QUERYQRCODE_OFFSET UNITYSDK_OFFSET(0x1DF99970)
#define MIHOYO_SDK_REQUESTMANAGER_BINDTHIRDPARTY_OFFSET UNITYSDK_OFFSET(0x1DF99C60)
#define MIHOYO_SDK_REQUESTMANAGER_BEFOREVERIFY_OFFSET UNITYSDK_OFFSET(0x1DF99EA0)
#define MIHOYO_SDK_REQUESTMANAGER_PING_OFFSET UNITYSDK_OFFSET(0x1DF9A340)
#define MIHOYO_SDK_REQUESTMANAGER_REQUESTREDPOINTINFO_OFFSET UNITYSDK_OFFSET(0x1DF9AB10)
#define MIHOYO_SDK_REQUESTMANAGER_BINDACCOUNT_OFFSET UNITYSDK_OFFSET(0x1DF9AE70)
#define MIHOYO_SDK_REQUESTMANAGER_REQUESTABTEST_OFFSET UNITYSDK_OFFSET(0x1DF9B240)
#define MIHOYO_SDK_REQUESTMANAGER_REQUESTPAYDIALOGABTESTCN_OFFSET UNITYSDK_OFFSET(0x1DF9B950)
#define MIHOYO_SDK_REQUESTMANAGER_REQUESTPRICETIER_OFFSET UNITYSDK_OFFSET(0x1DF9BED0)
#define MIHOYO_SDK_REQUESTMANAGER_BUILDCOMBOTOKENHEADER_OFFSET UNITYSDK_OFFSET(0x1DF9C1F0)
#define MIHOYO_SDK_REQUESTMANAGER_GETCURRENCYANDCOUNTRYBYIP_OFFSET UNITYSDK_OFFSET(0x1DF9CED0)
#define MIHOYO_SDK_REQUESTMANAGER_REQUESTPRICETIERV2_OFFSET UNITYSDK_OFFSET(0x1DF9CFA0)
#define MIHOYO_SDK_REQUESTMANAGER_REQUESTSENDNOTICEEMAIL_OFFSET UNITYSDK_OFFSET(0x1DF9D4A0)
#define MIHOYO_SDK_REQUESTMANAGER_REQUESTGETCROSSTOKENURLBYSTOKEN_OFFSET UNITYSDK_OFFSET(0x1DF9D8A0)
#define MIHOYO_SDK_REQUESTMANAGER_REQUESTGETDISCORDROLEPRESENCEDATA_OFFSET UNITYSDK_OFFSET(0x1DF9DE70)
#define MIHOYO_SDK_REQUESTMANAGER_REQUESTAGEGATELOADTICKET_OFFSET UNITYSDK_OFFSET(0x1DF9E560)
#define MIHOYO_SDK_REQUESTMANAGER_REQUESTAGEGATEUPDATETICKET_OFFSET UNITYSDK_OFFSET(0x1DF9E880)
#define MIHOYO_SDK_REQUESTMANAGER_REQUESTAGEGATERESENDEMAIL_OFFSET UNITYSDK_OFFSET(0x1DF9ED20)
#define MIHOYO_SDK_REQUESTMANAGER_REQUESTAGEGATEPARENTALCONSENTEMAIL_OFFSET UNITYSDK_OFFSET(0x1DF9F040)
#define MIHOYO_SDK_REQUESTMANAGER_REQUESTAGEGATECREATEASSURANCETICKET_OFFSET UNITYSDK_OFFSET(0x1DF9F360)
#define MIHOYO_SDK_REQUESTMANAGER_REQUESTAGEGATESENDASSURANCEEMAIL_OFFSET UNITYSDK_OFFSET(0x1DF9F680)
#define MIHOYO_SDK_REQUESTMANAGER_REQUESTAGEGATEPAYPREORDERVALIDATION_OFFSET UNITYSDK_OFFSET(0x1DF9F9F0)

namespace MiHoYo::SDK {
namespace offsets {
struct RequestManager_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 8110u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_Instance = 0x9180u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DF9FEB0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1DF9FEC0u;
    static constexpr ::std::uintptr_t kRva_GetTicketByToken = 0x1DF96760u;
    static constexpr ::std::uintptr_t kRva_RequestBindEmailByCode = 0x1DF969C0u;
    static constexpr ::std::uintptr_t kRva_GetMailVerifyCode = 0x1DF96C00u;
    static constexpr ::std::uintptr_t kRva_VerifyMailCaptcha = 0x1DF96E20u;
    static constexpr ::std::uintptr_t kRva_MobileCaptcha = 0x1DF97060u;
    static constexpr ::std::uintptr_t kRva_VerifyMobileCaptcha = 0x1DF97290u;
    static constexpr ::std::uintptr_t kRva_LoginByThirdParty = 0x1DF974D0u;
    static constexpr ::std::uintptr_t kRva_LoginByThirdParty_2 = 0x1DF97780u;
    static constexpr ::std::uintptr_t kRva_LoginByAuthTicket = 0x1DF97A30u;
    static constexpr ::std::uintptr_t kRva_LoginByAccount = 0x1DF97F70u;
    static constexpr ::std::uintptr_t kRva_LoginByAccount_2 = 0x1DF98190u;
    static constexpr ::std::uintptr_t kRva_LoginByGuest = 0x1DF983B0u;
    static constexpr ::std::uintptr_t kRva_GetMobileVerifyCode = 0x1DF98CB0u;
    static constexpr ::std::uintptr_t kRva_LoginByMobileCode = 0x1DF98ED0u;
    static constexpr ::std::uintptr_t kRva_LoginByToken = 0x1DF99150u;
    static constexpr ::std::uintptr_t kRva_LoginByToken_2 = 0x1DF99320u;
    static constexpr ::std::uintptr_t kRva_RequestQRCode = 0x1DF996F0u;
    static constexpr ::std::uintptr_t kRva_QueryQRCode = 0x1DF99970u;
    static constexpr ::std::uintptr_t kRva_BindThirdParty = 0x1DF99C60u;
    static constexpr ::std::uintptr_t kRva_BeforeVerify = 0x1DF99EA0u;
    static constexpr ::std::uintptr_t kRva_Ping = 0x1DF9A340u;
    static constexpr ::std::uintptr_t kRva_RequestRedPointInfo = 0x1DF9AB10u;
    static constexpr ::std::uintptr_t kRva_BindAccount = 0x1DF9AE70u;
    static constexpr ::std::uintptr_t kRva_RequestABTest = 0x1DF9B240u;
    static constexpr ::std::uintptr_t kRva_RequestPayDialogABTestCN = 0x1DF9B950u;
    static constexpr ::std::uintptr_t kRva_RequestPriceTier = 0x1DF9BED0u;
    static constexpr ::std::uintptr_t kRva_BuildComboTokenHeader = 0x1DF9C1F0u;
    static constexpr ::std::uintptr_t kRva_GetCurrencyAndCountryByIP = 0x1DF9CED0u;
    static constexpr ::std::uintptr_t kRva_RequestPriceTierV2 = 0x1DF9CFA0u;
    static constexpr ::std::uintptr_t kRva_RequestSendNoticeEmail = 0x1DF9D4A0u;
    static constexpr ::std::uintptr_t kRva_RequestGetCrossTokenUrlBySToken = 0x1DF9D8A0u;
    static constexpr ::std::uintptr_t kRva_RequestGetDiscordRolePresenceData = 0x1DF9DE70u;
    static constexpr ::std::uintptr_t kRva_RequestAgeGateLoadTicket = 0x1DF9E560u;
    static constexpr ::std::uintptr_t kRva_RequestAgeGateUpdateTicket = 0x1DF9E880u;
    static constexpr ::std::uintptr_t kRva_RequestAgeGateResendEmail = 0x1DF9ED20u;
    static constexpr ::std::uintptr_t kRva_RequestAgeGateParentalConsentEmail = 0x1DF9F040u;
    static constexpr ::std::uintptr_t kRva_RequestAgeGateCreateAssuranceTicket = 0x1DF9F360u;
    static constexpr ::std::uintptr_t kRva_RequestAgeGateSendAssuranceEmail = 0x1DF9F680u;
    static constexpr ::std::uintptr_t kRva_RequestAgeGatePayPreOrderValidation = 0x1DF9F9F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RequestManager_TypeDefinitionIndex = 8110u;
#pragma pack(push, 1)
class RequestManager : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass6_0 = ::MiHoYo::SDK::RequestManager__u_u_c_u_DisplayClass6_0;
    using u_u_c_u_DisplayClass8_0 = ::MiHoYo::SDK::RequestManager__u_u_c_u_DisplayClass8_0;
    using u_u_c_u_DisplayClass13_0 = ::MiHoYo::SDK::RequestManager__u_u_c_u_DisplayClass13_0;
    using u_u_c_u_DisplayClass14_0 = ::MiHoYo::SDK::RequestManager__u_u_c_u_DisplayClass14_0;
    using u_u_c_u_DisplayClass16_0 = ::MiHoYo::SDK::RequestManager__u_u_c_u_DisplayClass16_0;
    using u_u_c = ::MiHoYo::SDK::RequestManager__u_u_c;
    using u_u_c_u_DisplayClass29_0 = ::MiHoYo::SDK::RequestManager__u_u_c_u_DisplayClass29_0;
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::MiHoYo::SDK::RequestManager** StaticGet_Instance() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::RequestManager**>(::Il2CppClass::GetStaticFieldFromIndex(RequestManager_TypeDefinitionIndex, 0x9180u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DF9FEB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_REQUESTMANAGER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_REQUESTMANAGER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1DF9FEC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_REQUESTMANAGER_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_REQUESTMANAGER_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_GetTicketByToken = ::System::Void (*)(void*, ::System::String*, ::System::String*, ::Il2CppObject*, ::System::String*, const ::MethodInfo*);
    struct Hook_GetTicketByToken { static constexpr ::std::uintptr_t rva = 0x1DF96760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTicketByToken"; using Fn = Fn_GetTicketByToken; };
    ::System::Void GetTicketByToken(::System::String* a1, ::System::String* a2, ::Il2CppObject* a3, ::System::String* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_REQUESTMANAGER_GETTICKETBYTOKEN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, ::Il2CppObject*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_REQUESTMANAGER_GETTICKETBYTOKEN_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_RequestBindEmailByCode = ::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_RequestBindEmailByCode { static constexpr ::std::uintptr_t rva = 0x1DF969C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RequestBindEmailByCode"; using Fn = Fn_RequestBindEmailByCode; };
    ::System::Void RequestBindEmailByCode(::System::String* a1, ::System::String* a2, ::System::String* a3, ::Il2CppObject* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_REQUESTMANAGER_REQUESTBINDEMAILBYCODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_REQUESTMANAGER_REQUESTBINDEMAILBYCODE_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_GetMailVerifyCode = ::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_GetMailVerifyCode { static constexpr ::std::uintptr_t rva = 0x1DF96C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMailVerifyCode"; using Fn = Fn_GetMailVerifyCode; };
    ::System::Void GetMailVerifyCode(::System::String* a1, ::System::String* a2, ::System::String* a3, ::Il2CppObject* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_REQUESTMANAGER_GETMAILVERIFYCODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_REQUESTMANAGER_GETMAILVERIFYCODE_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_VerifyMailCaptcha = ::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_VerifyMailCaptcha { static constexpr ::std::uintptr_t rva = 0x1DF96E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "VerifyMailCaptcha"; using Fn = Fn_VerifyMailCaptcha; };
    ::System::Void VerifyMailCaptcha(::System::String* a1, ::System::String* a2, ::System::String* a3, ::Il2CppObject* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_REQUESTMANAGER_VERIFYMAILCAPTCHA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_REQUESTMANAGER_VERIFYMAILCAPTCHA_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_MobileCaptcha = ::System::Void (*)(void*, ::System::String*, ::System::String*, ::Il2CppObject*, ::System::String*, const ::MethodInfo*);
    struct Hook_MobileCaptcha { static constexpr ::std::uintptr_t rva = 0x1DF97060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MobileCaptcha"; using Fn = Fn_MobileCaptcha; };
    ::System::Void MobileCaptcha(::System::String* a1, ::System::String* a2, ::Il2CppObject* a3, ::System::String* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_REQUESTMANAGER_MOBILECAPTCHA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, ::Il2CppObject*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_REQUESTMANAGER_MOBILECAPTCHA_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_VerifyMobileCaptcha = ::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_VerifyMobileCaptcha { static constexpr ::std::uintptr_t rva = 0x1DF97290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "VerifyMobileCaptcha"; using Fn = Fn_VerifyMobileCaptcha; };
    ::System::Void VerifyMobileCaptcha(::System::String* a1, ::System::String* a2, ::System::String* a3, ::Il2CppObject* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_REQUESTMANAGER_VERIFYMOBILECAPTCHA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_REQUESTMANAGER_VERIFYMOBILECAPTCHA_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_LoginByThirdParty = ::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::String*, ::System::Boolean, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_LoginByThirdParty { static constexpr ::std::uintptr_t rva = 0x1DF974D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoginByThirdParty"; using Fn = Fn_LoginByThirdParty; };
    ::System::Void LoginByThirdParty(::System::String* a1, ::System::String* a2, ::System::String* a3, ::System::Boolean a4, ::Il2CppObject* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_REQUESTMANAGER_LOGINBYTHIRDPARTY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::String*, ::System::Boolean, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_REQUESTMANAGER_LOGINBYTHIRDPARTY_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_LoginByThirdParty_2 = ::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::String*, ::System::Boolean, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_LoginByThirdParty_2 { static constexpr ::std::uintptr_t rva = 0x1DF97780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoginByThirdParty"; using Fn = Fn_LoginByThirdParty_2; };
    ::System::Void LoginByThirdParty_2(::System::String* a1, ::System::String* a2, ::System::String* a3, ::System::Boolean a4, ::Il2CppObject* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_REQUESTMANAGER_LOGINBYTHIRDPARTY_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::String*, ::System::Boolean, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_REQUESTMANAGER_LOGINBYTHIRDPARTY_OFFSET_2);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_LoginByAuthTicket = ::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, ::Il2CppDictionary<::System::String*, ::System::String*>*, const ::MethodInfo*);
    struct Hook_LoginByAuthTicket { static constexpr ::std::uintptr_t rva = 0x1DF97A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoginByAuthTicket"; using Fn = Fn_LoginByAuthTicket; };
    ::System::Void LoginByAuthTicket(::System::String* a1, ::Il2CppObject* a2, ::Il2CppDictionary<::System::String*, ::System::String*>* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_REQUESTMANAGER_LOGINBYAUTHTICKET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, ::Il2CppDictionary<::System::String*, ::System::String*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_REQUESTMANAGER_LOGINBYAUTHTICKET_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_LoginByAccount = ::System::Void (*)(void*, ::System::String*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_LoginByAccount { static constexpr ::std::uintptr_t rva = 0x1DF97F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoginByAccount"; using Fn = Fn_LoginByAccount; };
    ::System::Void LoginByAccount(::System::String* a1, ::System::String* a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_REQUESTMANAGER_LOGINBYACCOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_REQUESTMANAGER_LOGINBYACCOUNT_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_LoginByAccount_2 = ::System::Void (*)(void*, ::System::String*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_LoginByAccount_2 { static constexpr ::std::uintptr_t rva = 0x1DF98190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoginByAccount"; using Fn = Fn_LoginByAccount_2; };
    ::System::Void LoginByAccount_2(::System::String* a1, ::System::String* a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_REQUESTMANAGER_LOGINBYACCOUNT_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_REQUESTMANAGER_LOGINBYACCOUNT_OFFSET_2);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_LoginByGuest = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_LoginByGuest { static constexpr ::std::uintptr_t rva = 0x1DF983B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoginByGuest"; using Fn = Fn_LoginByGuest; };
    ::System::Void LoginByGuest(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_REQUESTMANAGER_LOGINBYGUEST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_REQUESTMANAGER_LOGINBYGUEST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetMobileVerifyCode = ::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_GetMobileVerifyCode { static constexpr ::std::uintptr_t rva = 0x1DF98CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMobileVerifyCode"; using Fn = Fn_GetMobileVerifyCode; };
    ::System::Void GetMobileVerifyCode(::System::String* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_REQUESTMANAGER_GETMOBILEVERIFYCODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_REQUESTMANAGER_GETMOBILEVERIFYCODE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_LoginByMobileCode = ::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_LoginByMobileCode { static constexpr ::std::uintptr_t rva = 0x1DF98ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoginByMobileCode"; using Fn = Fn_LoginByMobileCode; };
    ::System::Void LoginByMobileCode(::System::String* a1, ::System::String* a2, ::System::String* a3, ::Il2CppObject* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_REQUESTMANAGER_LOGINBYMOBILECODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_REQUESTMANAGER_LOGINBYMOBILECODE_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_LoginByToken = ::System::Void (*)(void*, ::System::String*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_LoginByToken { static constexpr ::std::uintptr_t rva = 0x1DF99150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoginByToken"; using Fn = Fn_LoginByToken; };
    ::System::Void LoginByToken(::System::String* a1, ::System::String* a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_REQUESTMANAGER_LOGINBYTOKEN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_REQUESTMANAGER_LOGINBYTOKEN_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_LoginByToken_2 = ::System::Void (*)(void*, ::System::String*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_LoginByToken_2 { static constexpr ::std::uintptr_t rva = 0x1DF99320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoginByToken"; using Fn = Fn_LoginByToken_2; };
    ::System::Void LoginByToken_2(::System::String* a1, ::System::String* a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_REQUESTMANAGER_LOGINBYTOKEN_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_REQUESTMANAGER_LOGINBYTOKEN_OFFSET_2);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_RequestQRCode = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_RequestQRCode { static constexpr ::std::uintptr_t rva = 0x1DF996F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RequestQRCode"; using Fn = Fn_RequestQRCode; };
    ::System::Void RequestQRCode(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_REQUESTMANAGER_REQUESTQRCODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_REQUESTMANAGER_REQUESTQRCODE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_QueryQRCode = ::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_QueryQRCode { static constexpr ::std::uintptr_t rva = 0x1DF99970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "QueryQRCode"; using Fn = Fn_QueryQRCode; };
    ::System::Void QueryQRCode(::System::String* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_REQUESTMANAGER_QUERYQRCODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_REQUESTMANAGER_QUERYQRCODE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_BindThirdParty = ::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_BindThirdParty { static constexpr ::std::uintptr_t rva = 0x1DF99C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BindThirdParty"; using Fn = Fn_BindThirdParty; };
    ::System::Void BindThirdParty(::System::String* a1, ::System::String* a2, ::System::String* a3, ::Il2CppObject* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_REQUESTMANAGER_BINDTHIRDPARTY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_REQUESTMANAGER_BINDTHIRDPARTY_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_BeforeVerify = ::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::String*, ::System::String*, ::System::String*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_BeforeVerify { static constexpr ::std::uintptr_t rva = 0x1DF99EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BeforeVerify"; using Fn = Fn_BeforeVerify; };
    ::System::Void BeforeVerify(::System::String* a1, ::System::String* a2, ::System::String* a3, ::System::String* a4, ::System::String* a5, ::System::String* a6, ::Il2CppObject* a7, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_REQUESTMANAGER_BEFOREVERIFY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::String*, ::System::String*, ::System::String*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_REQUESTMANAGER_BEFOREVERIFY_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, sdk_method_info);
    }
    using Fn_Ping = ::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::Int64, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Ping { static constexpr ::std::uintptr_t rva = 0x1DF9A340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Ping"; using Fn = Fn_Ping; };
    ::System::Void Ping(::System::String* a1, ::System::String* a2, ::System::Int64 a3, ::Il2CppObject* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_REQUESTMANAGER_PING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::Int64, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_REQUESTMANAGER_PING_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_RequestRedPointInfo = ::System::Void (*)(void*, ::Il2CppObject*, ::System::Action*, const ::MethodInfo*);
    struct Hook_RequestRedPointInfo { static constexpr ::std::uintptr_t rva = 0x1DF9AB10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RequestRedPointInfo"; using Fn = Fn_RequestRedPointInfo; };
    ::System::Void RequestRedPointInfo(::Il2CppObject* a1, ::System::Action* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_REQUESTMANAGER_REQUESTREDPOINTINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_REQUESTMANAGER_REQUESTREDPOINTINFO_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_BindAccount = ::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::String*, ::System::String*, ::System::String*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_BindAccount { static constexpr ::std::uintptr_t rva = 0x1DF9AE70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BindAccount"; using Fn = Fn_BindAccount; };
    ::System::Void BindAccount(::System::String* a1, ::System::String* a2, ::System::String* a3, ::System::String* a4, ::System::String* a5, ::System::String* a6, ::Il2CppObject* a7, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_REQUESTMANAGER_BINDACCOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::String*, ::System::String*, ::System::String*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_REQUESTMANAGER_BINDACCOUNT_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, sdk_method_info);
    }
    using Fn_RequestABTest = ::System::Void (*)(void*, ::System::String*, ::System::String*, ::Il2CppList<::System::Int32>*, ::System::Int32, ::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_RequestABTest { static constexpr ::std::uintptr_t rva = 0x1DF9B240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RequestABTest"; using Fn = Fn_RequestABTest; };
    ::System::Void RequestABTest(::System::String* a1, ::System::String* a2, ::Il2CppList<::System::Int32>* a3, ::System::Int32 a4, ::System::String* a5, ::Il2CppObject* a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_REQUESTMANAGER_REQUESTABTEST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, ::Il2CppList<::System::Int32>*, ::System::Int32, ::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_REQUESTMANAGER_REQUESTABTEST_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_RequestPayDialogABTestCN = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_RequestPayDialogABTestCN { static constexpr ::std::uintptr_t rva = 0x1DF9B950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RequestPayDialogABTestCN"; using Fn = Fn_RequestPayDialogABTestCN; };
    ::System::Void RequestPayDialogABTestCN(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_REQUESTMANAGER_REQUESTPAYDIALOGABTESTCN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_REQUESTMANAGER_REQUESTPAYDIALOGABTESTCN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RequestPriceTier = ::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_RequestPriceTier { static constexpr ::std::uintptr_t rva = 0x1DF9BED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RequestPriceTier"; using Fn = Fn_RequestPriceTier; };
    ::System::Void RequestPriceTier(::System::String* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_REQUESTMANAGER_REQUESTPRICETIER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_REQUESTMANAGER_REQUESTPRICETIER_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_BuildComboTokenHeader = ::Il2CppDictionary<::System::String*, ::System::String*>* (*)(void*, const ::MethodInfo*);
    struct Hook_BuildComboTokenHeader { static constexpr ::std::uintptr_t rva = 0x1DF9C1F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BuildComboTokenHeader"; using Fn = Fn_BuildComboTokenHeader; };
    ::Il2CppDictionary<::System::String*, ::System::String*>* BuildComboTokenHeader(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_REQUESTMANAGER_BUILDCOMBOTOKENHEADER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::System::String*, ::System::String*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_REQUESTMANAGER_BUILDCOMBOTOKENHEADER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetCurrencyAndCountryByIP = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_GetCurrencyAndCountryByIP { static constexpr ::std::uintptr_t rva = 0x1DF9CED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCurrencyAndCountryByIP"; using Fn = Fn_GetCurrencyAndCountryByIP; };
    ::System::Void GetCurrencyAndCountryByIP(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_REQUESTMANAGER_GETCURRENCYANDCOUNTRYBYIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_REQUESTMANAGER_GETCURRENCYANDCOUNTRYBYIP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RequestPriceTierV2 = ::System::Void (*)(void*, ::System::String*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_RequestPriceTierV2 { static constexpr ::std::uintptr_t rva = 0x1DF9CFA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RequestPriceTierV2"; using Fn = Fn_RequestPriceTierV2; };
    ::System::Void RequestPriceTierV2(::System::String* a1, ::System::String* a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_REQUESTMANAGER_REQUESTPRICETIERV2_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_REQUESTMANAGER_REQUESTPRICETIERV2_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_RequestSendNoticeEmail = ::System::Void (*)(void*, ::MiHoYo::SDK::AccountModel*, ::Il2CppObject*, ::Il2CppDictionary<::System::String*, ::System::String*>*, const ::MethodInfo*);
    struct Hook_RequestSendNoticeEmail { static constexpr ::std::uintptr_t rva = 0x1DF9D4A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RequestSendNoticeEmail"; using Fn = Fn_RequestSendNoticeEmail; };
    ::System::Void RequestSendNoticeEmail(::MiHoYo::SDK::AccountModel* a1, ::Il2CppObject* a2, ::Il2CppDictionary<::System::String*, ::System::String*>* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_REQUESTMANAGER_REQUESTSENDNOTICEEMAIL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::AccountModel*, ::Il2CppObject*, ::Il2CppDictionary<::System::String*, ::System::String*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_REQUESTMANAGER_REQUESTSENDNOTICEEMAIL_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_RequestGetCrossTokenUrlBySToken = ::System::Void (*)(void*, ::MiHoYo::SDK::AccountModel*, ::System::String*, ::Il2CppObject*, ::Il2CppDictionary<::System::String*, ::System::String*>*, const ::MethodInfo*);
    struct Hook_RequestGetCrossTokenUrlBySToken { static constexpr ::std::uintptr_t rva = 0x1DF9D8A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RequestGetCrossTokenUrlBySToken"; using Fn = Fn_RequestGetCrossTokenUrlBySToken; };
    ::System::Void RequestGetCrossTokenUrlBySToken(::MiHoYo::SDK::AccountModel* a1, ::System::String* a2, ::Il2CppObject* a3, ::Il2CppDictionary<::System::String*, ::System::String*>* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_REQUESTMANAGER_REQUESTGETCROSSTOKENURLBYSTOKEN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::AccountModel*, ::System::String*, ::Il2CppObject*, ::Il2CppDictionary<::System::String*, ::System::String*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_REQUESTMANAGER_REQUESTGETCROSSTOKENURLBYSTOKEN_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_RequestGetDiscordRolePresenceData = ::System::Void (*)(void*, ::MiHoYo::SDK::AccountModel*, ::System::String*, ::System::String*, ::System::String*, ::Il2CppObject*, ::Il2CppDictionary<::System::String*, ::System::String*>*, const ::MethodInfo*);
    struct Hook_RequestGetDiscordRolePresenceData { static constexpr ::std::uintptr_t rva = 0x1DF9DE70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RequestGetDiscordRolePresenceData"; using Fn = Fn_RequestGetDiscordRolePresenceData; };
    ::System::Void RequestGetDiscordRolePresenceData(::MiHoYo::SDK::AccountModel* a1, ::System::String* a2, ::System::String* a3, ::System::String* a4, ::Il2CppObject* a5, ::Il2CppDictionary<::System::String*, ::System::String*>* a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_REQUESTMANAGER_REQUESTGETDISCORDROLEPRESENCEDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::AccountModel*, ::System::String*, ::System::String*, ::System::String*, ::Il2CppObject*, ::Il2CppDictionary<::System::String*, ::System::String*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_REQUESTMANAGER_REQUESTGETDISCORDROLEPRESENCEDATA_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_RequestAgeGateLoadTicket = ::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, ::Il2CppDictionary<::System::String*, ::System::String*>*, const ::MethodInfo*);
    struct Hook_RequestAgeGateLoadTicket { static constexpr ::std::uintptr_t rva = 0x1DF9E560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RequestAgeGateLoadTicket"; using Fn = Fn_RequestAgeGateLoadTicket; };
    ::System::Void RequestAgeGateLoadTicket(::System::String* a1, ::Il2CppObject* a2, ::Il2CppDictionary<::System::String*, ::System::String*>* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_REQUESTMANAGER_REQUESTAGEGATELOADTICKET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, ::Il2CppDictionary<::System::String*, ::System::String*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_REQUESTMANAGER_REQUESTAGEGATELOADTICKET_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_RequestAgeGateUpdateTicket = ::System::Void (*)(void*, ::MiHoYo::SDK::AgeGateTicketUpdateModel*, ::Il2CppObject*, ::Il2CppDictionary<::System::String*, ::System::String*>*, const ::MethodInfo*);
    struct Hook_RequestAgeGateUpdateTicket { static constexpr ::std::uintptr_t rva = 0x1DF9E880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RequestAgeGateUpdateTicket"; using Fn = Fn_RequestAgeGateUpdateTicket; };
    ::System::Void RequestAgeGateUpdateTicket(::MiHoYo::SDK::AgeGateTicketUpdateModel* a1, ::Il2CppObject* a2, ::Il2CppDictionary<::System::String*, ::System::String*>* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_REQUESTMANAGER_REQUESTAGEGATEUPDATETICKET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::AgeGateTicketUpdateModel*, ::Il2CppObject*, ::Il2CppDictionary<::System::String*, ::System::String*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_REQUESTMANAGER_REQUESTAGEGATEUPDATETICKET_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_RequestAgeGateResendEmail = ::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, ::Il2CppDictionary<::System::String*, ::System::String*>*, const ::MethodInfo*);
    struct Hook_RequestAgeGateResendEmail { static constexpr ::std::uintptr_t rva = 0x1DF9ED20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RequestAgeGateResendEmail"; using Fn = Fn_RequestAgeGateResendEmail; };
    ::System::Void RequestAgeGateResendEmail(::System::String* a1, ::Il2CppObject* a2, ::Il2CppDictionary<::System::String*, ::System::String*>* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_REQUESTMANAGER_REQUESTAGEGATERESENDEMAIL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, ::Il2CppDictionary<::System::String*, ::System::String*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_REQUESTMANAGER_REQUESTAGEGATERESENDEMAIL_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_RequestAgeGateParentalConsentEmail = ::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, ::Il2CppDictionary<::System::String*, ::System::String*>*, const ::MethodInfo*);
    struct Hook_RequestAgeGateParentalConsentEmail { static constexpr ::std::uintptr_t rva = 0x1DF9F040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RequestAgeGateParentalConsentEmail"; using Fn = Fn_RequestAgeGateParentalConsentEmail; };
    ::System::Void RequestAgeGateParentalConsentEmail(::System::String* a1, ::Il2CppObject* a2, ::Il2CppDictionary<::System::String*, ::System::String*>* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_REQUESTMANAGER_REQUESTAGEGATEPARENTALCONSENTEMAIL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, ::Il2CppDictionary<::System::String*, ::System::String*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_REQUESTMANAGER_REQUESTAGEGATEPARENTALCONSENTEMAIL_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_RequestAgeGateCreateAssuranceTicket = ::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, ::Il2CppDictionary<::System::String*, ::System::String*>*, const ::MethodInfo*);
    struct Hook_RequestAgeGateCreateAssuranceTicket { static constexpr ::std::uintptr_t rva = 0x1DF9F360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RequestAgeGateCreateAssuranceTicket"; using Fn = Fn_RequestAgeGateCreateAssuranceTicket; };
    ::System::Void RequestAgeGateCreateAssuranceTicket(::System::String* a1, ::Il2CppObject* a2, ::Il2CppDictionary<::System::String*, ::System::String*>* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_REQUESTMANAGER_REQUESTAGEGATECREATEASSURANCETICKET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, ::Il2CppDictionary<::System::String*, ::System::String*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_REQUESTMANAGER_REQUESTAGEGATECREATEASSURANCETICKET_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_RequestAgeGateSendAssuranceEmail = ::System::Void (*)(void*, ::System::String*, ::System::String*, ::Il2CppObject*, ::Il2CppDictionary<::System::String*, ::System::String*>*, const ::MethodInfo*);
    struct Hook_RequestAgeGateSendAssuranceEmail { static constexpr ::std::uintptr_t rva = 0x1DF9F680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RequestAgeGateSendAssuranceEmail"; using Fn = Fn_RequestAgeGateSendAssuranceEmail; };
    ::System::Void RequestAgeGateSendAssuranceEmail(::System::String* a1, ::System::String* a2, ::Il2CppObject* a3, ::Il2CppDictionary<::System::String*, ::System::String*>* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_REQUESTMANAGER_REQUESTAGEGATESENDASSURANCEEMAIL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, ::Il2CppObject*, ::Il2CppDictionary<::System::String*, ::System::String*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_REQUESTMANAGER_REQUESTAGEGATESENDASSURANCEEMAIL_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_RequestAgeGatePayPreOrderValidation = ::System::Void (*)(void*, ::MiHoYo::SDK::AccountModel*, ::System::String*, ::Il2CppObject*, ::Il2CppDictionary<::System::String*, ::System::String*>*, const ::MethodInfo*);
    struct Hook_RequestAgeGatePayPreOrderValidation { static constexpr ::std::uintptr_t rva = 0x1DF9F9F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RequestAgeGatePayPreOrderValidation"; using Fn = Fn_RequestAgeGatePayPreOrderValidation; };
    ::System::Void RequestAgeGatePayPreOrderValidation(::MiHoYo::SDK::AccountModel* a1, ::System::String* a2, ::Il2CppObject* a3, ::Il2CppDictionary<::System::String*, ::System::String*>* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_REQUESTMANAGER_REQUESTAGEGATEPAYPREORDERVALIDATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::AccountModel*, ::System::String*, ::Il2CppObject*, ::Il2CppDictionary<::System::String*, ::System::String*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_REQUESTMANAGER_REQUESTAGEGATEPAYPREORDERVALIDATION_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RequestManager) == 0x10, "RequestManager size mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK
