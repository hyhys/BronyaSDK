#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/MiHoYoSDK_DE9178/bi/BindManagerPS.h"

#define MIHOYO_SDK_PS_BINDINGMANAGERPSCN_CTOR_OFFSET UNITYSDK_OFFSET(0x1DF128D0)
#define MIHOYO_SDK_PS_BINDINGMANAGERPSCN_UPDATEQRCODE_OFFSET UNITYSDK_OFFSET(0x1DF15250)
#define MIHOYO_SDK_PS_BINDINGMANAGERPSCN_QUERYWEBBINDINGRESULT_OFFSET UNITYSDK_OFFSET(0x1DF15500)
#define MIHOYO_SDK_PS_BINDINGMANAGERPSCN_GETCAPTCHACODE_OFFSET UNITYSDK_OFFSET(0x1DF15780)
#define MIHOYO_SDK_PS_BINDINGMANAGERPSCN_PERFORMBINDINGFLOW_OFFSET UNITYSDK_OFFSET(0x1DF15A10)
#define MIHOYO_SDK_PS_BINDINGMANAGERPSCN_REACTIVATEACCOUNT_OFFSET UNITYSDK_OFFSET(0x1DF15D50)
#define MIHOYO_SDK_PS_BINDINGMANAGERPSCN_BINDMOBILE_OFFSET UNITYSDK_OFFSET(0x1DF15FD0)
#define MIHOYO_SDK_PS_BINDINGMANAGERPSCN_CREATETHIRDPARTYBINDMOBILEACTIONTICKET_OFFSET UNITYSDK_OFFSET(0x1DF15460)
#define MIHOYO_SDK_PS_BINDINGMANAGERPSCN_GETACTIONTICKETINFO_OFFSET UNITYSDK_OFFSET(0x1DF15590)
#define MIHOYO_SDK_PS_BINDINGMANAGERPSCN_CREATETHIRDPARTYBINDMOBILECAPTCHA_OFFSET UNITYSDK_OFFSET(0x1DF16240)
#define MIHOYO_SDK_PS_BINDINGMANAGERPSCN_VERIFYTHIRDPARTYBINDMOBILECAPTCHA_OFFSET UNITYSDK_OFFSET(0x1DF15B70)
#define MIHOYO_SDK_PS_BINDINGMANAGERPSCN_CHECKREACTIVATEINFOBYACTIONTICKET_OFFSET UNITYSDK_OFFSET(0x1DF164A0)
#define MIHOYO_SDK_PS_BINDINGMANAGERPSCN_REACTIVATEACCOUNTBYACTIONTICKET_OFFSET UNITYSDK_OFFSET(0x1DF15E40)
#define MIHOYO_SDK_PS_BINDINGMANAGERPSCN_BINDMOBILEBYTHIRDPARTYBINDMOBILETICKET_OFFSET UNITYSDK_OFFSET(0x1DF160A0)
#define MIHOYO_SDK_PS_BINDINGMANAGERPSCN_UPDATEQRCODE_B_7_0_OFFSET UNITYSDK_OFFSET(0x1DF16690)
#define MIHOYO_SDK_PS_BINDINGMANAGERPSCN_QUERYWEBBINDINGRESULT_B_8_0_OFFSET UNITYSDK_OFFSET(0x1DF16D80)
#define MIHOYO_SDK_PS_BINDINGMANAGERPSCN_REACTIVATEACCOUNT_B_11_0_OFFSET UNITYSDK_OFFSET(0x1DF178A0)
#define MIHOYO_SDK_PS_BINDINGMANAGERPSCN_BINDMOBILE_B_12_0_OFFSET UNITYSDK_OFFSET(0x1DF17A60)

namespace MiHoYo::SDK::PS {
namespace offsets {
struct BindingManagerPSCN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 9012u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_WebTicket = 0x30u;
    static constexpr ::std::size_t kField_ReactivateTicket = 0x38u;
    static constexpr ::std::size_t kField_BindTicket = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DF128D0u;
    static constexpr ::std::uintptr_t kRva_UpdateQRCode = 0x1DF15250u;
    static constexpr int kSlot_UpdateQRCode = 7;
    static constexpr ::std::uintptr_t kRva_QueryWebBindingResult = 0x1DF15500u;
    static constexpr int kSlot_QueryWebBindingResult = 8;
    static constexpr ::std::uintptr_t kRva_GetCaptchaCode = 0x1DF15780u;
    static constexpr int kSlot_GetCaptchaCode = 4;
    static constexpr ::std::uintptr_t kRva_PerformBindingFlow = 0x1DF15A10u;
    static constexpr int kSlot_PerformBindingFlow = 5;
    static constexpr ::std::uintptr_t kRva_ReactivateAccount = 0x1DF15D50u;
    static constexpr int kSlot_ReactivateAccount = 6;
    static constexpr ::std::uintptr_t kRva_BindMobile = 0x1DF15FD0u;
    static constexpr ::std::uintptr_t kRva_CreateThirdpartyBindMobileActionTicket = 0x1DF15460u;
    static constexpr ::std::uintptr_t kRva_GetActionTicketInfo = 0x1DF15590u;
    static constexpr ::std::uintptr_t kRva_CreateThirdpartyBindMobileCaptcha = 0x1DF16240u;
    static constexpr ::std::uintptr_t kRva_VerifyThirdpartyBindMobileCaptcha = 0x1DF15B70u;
    static constexpr ::std::uintptr_t kRva_CheckReactivateInfoByActionTicket = 0x1DF164A0u;
    static constexpr ::std::uintptr_t kRva_ReactivateAccountByActionTicket = 0x1DF15E40u;
    static constexpr ::std::uintptr_t kRva_BindMobileByThirdpartyBindMobileTicket = 0x1DF160A0u;
    static constexpr ::std::uintptr_t kRva_m_UpdateQRCode_b_u_7_0 = 0x1DF16690u;
    static constexpr ::std::uintptr_t kRva_m_QueryWebBindingResult_b_u_8_0 = 0x1DF16D80u;
    static constexpr ::std::uintptr_t kRva_m_ReactivateAccount_b_u_11_0 = 0x1DF178A0u;
    static constexpr ::std::uintptr_t kRva_m_BindMobile_b_u_12_0 = 0x1DF17A60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BindingManagerPSCN_TypeDefinitionIndex = 9012u;
#pragma pack(push, 1)
class BindingManagerPSCN : public ::MiHoYo::SDK::PS::BindManagerPS {
public:
    using u_u_c_u_DisplayClass9_0 = ::MiHoYo::SDK::PS::BindingManagerPSCN__u_u_c_u_DisplayClass9_0;
    using u_u_c_u_DisplayClass10_0 = ::MiHoYo::SDK::PS::BindingManagerPSCN__u_u_c_u_DisplayClass10_0;
    using u_u_c_u_DisplayClass13_0 = ::MiHoYo::SDK::PS::BindingManagerPSCN__u_u_c_u_DisplayClass13_0;
    ::System::String* WebTicket; // 0x30
    ::System::String* ReactivateTicket; // 0x38
    ::System::String* BindTicket; // 0x40
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DF128D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PS_BINDINGMANAGERPSCN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PS_BINDINGMANAGERPSCN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UpdateQRCode = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateQRCode { static constexpr ::std::uintptr_t rva = 0x1DF15250u; static constexpr int slot = 7; static constexpr ::std::string_view name = "UpdateQRCode"; using Fn = Fn_UpdateQRCode; };
    ::System::Void UpdateQRCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PS_BINDINGMANAGERPSCN_UPDATEQRCODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PS_BINDINGMANAGERPSCN_UPDATEQRCODE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_UpdateQRCode() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_QueryWebBindingResult = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_QueryWebBindingResult { static constexpr ::std::uintptr_t rva = 0x1DF15500u; static constexpr int slot = 8; static constexpr ::std::string_view name = "QueryWebBindingResult"; using Fn = Fn_QueryWebBindingResult; };
    ::System::Void QueryWebBindingResult(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PS_BINDINGMANAGERPSCN_QUERYWEBBINDINGRESULT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PS_BINDINGMANAGERPSCN_QUERYWEBBINDINGRESULT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_QueryWebBindingResult() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_GetCaptchaCode = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_GetCaptchaCode { static constexpr ::std::uintptr_t rva = 0x1DF15780u; static constexpr int slot = 4; static constexpr ::std::string_view name = "GetCaptchaCode"; using Fn = Fn_GetCaptchaCode; };
    ::System::Void GetCaptchaCode(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PS_BINDINGMANAGERPSCN_GETCAPTCHACODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PS_BINDINGMANAGERPSCN_GETCAPTCHACODE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_GetCaptchaCode(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_PerformBindingFlow = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_PerformBindingFlow { static constexpr ::std::uintptr_t rva = 0x1DF15A10u; static constexpr int slot = 5; static constexpr ::std::string_view name = "PerformBindingFlow"; using Fn = Fn_PerformBindingFlow; };
    ::System::Void PerformBindingFlow(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PS_BINDINGMANAGERPSCN_PERFORMBINDINGFLOW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PS_BINDINGMANAGERPSCN_PERFORMBINDINGFLOW_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_PerformBindingFlow(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_ReactivateAccount = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ReactivateAccount { static constexpr ::std::uintptr_t rva = 0x1DF15D50u; static constexpr int slot = 6; static constexpr ::std::string_view name = "ReactivateAccount"; using Fn = Fn_ReactivateAccount; };
    ::System::Void ReactivateAccount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PS_BINDINGMANAGERPSCN_REACTIVATEACCOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PS_BINDINGMANAGERPSCN_REACTIVATEACCOUNT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_ReactivateAccount() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_BindMobile = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BindMobile { static constexpr ::std::uintptr_t rva = 0x1DF15FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BindMobile"; using Fn = Fn_BindMobile; };
    ::System::Void BindMobile(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PS_BINDINGMANAGERPSCN_BINDMOBILE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PS_BINDINGMANAGERPSCN_BINDMOBILE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CreateThirdpartyBindMobileActionTicket = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_CreateThirdpartyBindMobileActionTicket { static constexpr ::std::uintptr_t rva = 0x1DF15460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateThirdpartyBindMobileActionTicket"; using Fn = Fn_CreateThirdpartyBindMobileActionTicket; };
    ::System::Void CreateThirdpartyBindMobileActionTicket(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PS_BINDINGMANAGERPSCN_CREATETHIRDPARTYBINDMOBILEACTIONTICKET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PS_BINDINGMANAGERPSCN_CREATETHIRDPARTYBINDMOBILEACTIONTICKET_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetActionTicketInfo = ::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_GetActionTicketInfo { static constexpr ::std::uintptr_t rva = 0x1DF15590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetActionTicketInfo"; using Fn = Fn_GetActionTicketInfo; };
    ::System::Void GetActionTicketInfo(::System::String* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PS_BINDINGMANAGERPSCN_GETACTIONTICKETINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PS_BINDINGMANAGERPSCN_GETACTIONTICKETINFO_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_CreateThirdpartyBindMobileCaptcha = ::System::Void (*)(void*, ::System::String*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_CreateThirdpartyBindMobileCaptcha { static constexpr ::std::uintptr_t rva = 0x1DF16240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateThirdpartyBindMobileCaptcha"; using Fn = Fn_CreateThirdpartyBindMobileCaptcha; };
    ::System::Void CreateThirdpartyBindMobileCaptcha(::System::String* a1, ::System::String* a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PS_BINDINGMANAGERPSCN_CREATETHIRDPARTYBINDMOBILECAPTCHA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PS_BINDINGMANAGERPSCN_CREATETHIRDPARTYBINDMOBILECAPTCHA_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_VerifyThirdpartyBindMobileCaptcha = ::System::Void (*)(void*, ::System::String*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_VerifyThirdpartyBindMobileCaptcha { static constexpr ::std::uintptr_t rva = 0x1DF15B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "VerifyThirdpartyBindMobileCaptcha"; using Fn = Fn_VerifyThirdpartyBindMobileCaptcha; };
    ::System::Void VerifyThirdpartyBindMobileCaptcha(::System::String* a1, ::System::String* a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PS_BINDINGMANAGERPSCN_VERIFYTHIRDPARTYBINDMOBILECAPTCHA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PS_BINDINGMANAGERPSCN_VERIFYTHIRDPARTYBINDMOBILECAPTCHA_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_CheckReactivateInfoByActionTicket = ::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_CheckReactivateInfoByActionTicket { static constexpr ::std::uintptr_t rva = 0x1DF164A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckReactivateInfoByActionTicket"; using Fn = Fn_CheckReactivateInfoByActionTicket; };
    ::System::Void CheckReactivateInfoByActionTicket(::System::String* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PS_BINDINGMANAGERPSCN_CHECKREACTIVATEINFOBYACTIONTICKET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PS_BINDINGMANAGERPSCN_CHECKREACTIVATEINFOBYACTIONTICKET_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ReactivateAccountByActionTicket = ::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_ReactivateAccountByActionTicket { static constexpr ::std::uintptr_t rva = 0x1DF15E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReactivateAccountByActionTicket"; using Fn = Fn_ReactivateAccountByActionTicket; };
    ::System::Void ReactivateAccountByActionTicket(::System::String* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PS_BINDINGMANAGERPSCN_REACTIVATEACCOUNTBYACTIONTICKET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PS_BINDINGMANAGERPSCN_REACTIVATEACCOUNTBYACTIONTICKET_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_BindMobileByThirdpartyBindMobileTicket = ::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_BindMobileByThirdpartyBindMobileTicket { static constexpr ::std::uintptr_t rva = 0x1DF160A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BindMobileByThirdpartyBindMobileTicket"; using Fn = Fn_BindMobileByThirdpartyBindMobileTicket; };
    ::System::Void BindMobileByThirdpartyBindMobileTicket(::System::String* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PS_BINDINGMANAGERPSCN_BINDMOBILEBYTHIRDPARTYBINDMOBILETICKET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PS_BINDINGMANAGERPSCN_BINDMOBILEBYTHIRDPARTYBINDMOBILETICKET_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_UpdateQRCode_b_u_7_0 = ::System::Void (*)(void*, ::MiHoYo::SDK::NetworkResponseModel*, const ::MethodInfo*);
    struct Hook_m_UpdateQRCode_b_u_7_0 { static constexpr ::std::uintptr_t rva = 0x1DF16690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<UpdateQRCode>b__7_0"; using Fn = Fn_m_UpdateQRCode_b_u_7_0; };
    ::System::Void m_UpdateQRCode_b_u_7_0(::MiHoYo::SDK::NetworkResponseModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PS_BINDINGMANAGERPSCN_UPDATEQRCODE_B_7_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::NetworkResponseModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PS_BINDINGMANAGERPSCN_UPDATEQRCODE_B_7_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_QueryWebBindingResult_b_u_8_0 = ::System::Void (*)(void*, ::MiHoYo::SDK::NetworkResponseModel*, const ::MethodInfo*);
    struct Hook_m_QueryWebBindingResult_b_u_8_0 { static constexpr ::std::uintptr_t rva = 0x1DF16D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<QueryWebBindingResult>b__8_0"; using Fn = Fn_m_QueryWebBindingResult_b_u_8_0; };
    ::System::Void m_QueryWebBindingResult_b_u_8_0(::MiHoYo::SDK::NetworkResponseModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PS_BINDINGMANAGERPSCN_QUERYWEBBINDINGRESULT_B_8_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::NetworkResponseModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PS_BINDINGMANAGERPSCN_QUERYWEBBINDINGRESULT_B_8_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_ReactivateAccount_b_u_11_0 = ::System::Void (*)(void*, ::MiHoYo::SDK::NetworkResponseModel*, const ::MethodInfo*);
    struct Hook_m_ReactivateAccount_b_u_11_0 { static constexpr ::std::uintptr_t rva = 0x1DF178A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ReactivateAccount>b__11_0"; using Fn = Fn_m_ReactivateAccount_b_u_11_0; };
    ::System::Void m_ReactivateAccount_b_u_11_0(::MiHoYo::SDK::NetworkResponseModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PS_BINDINGMANAGERPSCN_REACTIVATEACCOUNT_B_11_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::NetworkResponseModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PS_BINDINGMANAGERPSCN_REACTIVATEACCOUNT_B_11_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_BindMobile_b_u_12_0 = ::System::Void (*)(void*, ::MiHoYo::SDK::NetworkResponseModel*, const ::MethodInfo*);
    struct Hook_m_BindMobile_b_u_12_0 { static constexpr ::std::uintptr_t rva = 0x1DF17A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<BindMobile>b__12_0"; using Fn = Fn_m_BindMobile_b_u_12_0; };
    ::System::Void m_BindMobile_b_u_12_0(::MiHoYo::SDK::NetworkResponseModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PS_BINDINGMANAGERPSCN_BINDMOBILE_B_12_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::NetworkResponseModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PS_BINDINGMANAGERPSCN_BINDMOBILE_B_12_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BindingManagerPSCN) == 0x48, "BindingManagerPSCN size mismatch");
static_assert(offsetof(BindingManagerPSCN, WebTicket) == 0x30, "BindingManagerPSCN.WebTicket offset mismatch");
static_assert(offsetof(BindingManagerPSCN, ReactivateTicket) == 0x38, "BindingManagerPSCN.ReactivateTicket offset mismatch");
static_assert(offsetof(BindingManagerPSCN, BindTicket) == 0x40, "BindingManagerPSCN.BindTicket offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::PS
