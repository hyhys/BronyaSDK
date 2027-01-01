#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/MiHoYoSDK_DE9178/bi/BindManagerBase_55EF7377.h"

#define MIHOYO_SDK_CONSOLE_CN_BINDMANAGER_CTOR_OFFSET UNITYSDK_OFFSET(0x1DC0CB40)
#define MIHOYO_SDK_CONSOLE_CN_BINDMANAGER_UPDATEQRCODE_OFFSET UNITYSDK_OFFSET(0x1DC0B700)
#define MIHOYO_SDK_CONSOLE_CN_BINDMANAGER_QUERYWEBBINDINGRESULT_OFFSET UNITYSDK_OFFSET(0x1DC0B8C0)
#define MIHOYO_SDK_CONSOLE_CN_BINDMANAGER_GETCAPTCHACODE_OFFSET UNITYSDK_OFFSET(0x1DC0BB60)
#define MIHOYO_SDK_CONSOLE_CN_BINDMANAGER_PERFORMBINDINGFLOW_OFFSET UNITYSDK_OFFSET(0x1DC0BDD0)
#define MIHOYO_SDK_CONSOLE_CN_BINDMANAGER_REACTIVATEACCOUNT_OFFSET UNITYSDK_OFFSET(0x1DC0C120)
#define MIHOYO_SDK_CONSOLE_CN_BINDMANAGER_BINDMOBILE_OFFSET UNITYSDK_OFFSET(0x1DC0C450)
#define MIHOYO_SDK_CONSOLE_CN_BINDMANAGER_CREATETHIRDPARTYBINDMOBILEACTIONTICKET_OFFSET UNITYSDK_OFFSET(0x1DC0B810)
#define MIHOYO_SDK_CONSOLE_CN_BINDMANAGER_GETACTIONTICKETINFO_OFFSET UNITYSDK_OFFSET(0x1DC0B960)
#define MIHOYO_SDK_CONSOLE_CN_BINDMANAGER_CREATETHIRDPARTYBINDMOBILECAPTCHA_OFFSET UNITYSDK_OFFSET(0x1DC0C6D0)
#define MIHOYO_SDK_CONSOLE_CN_BINDMANAGER_VERIFYTHIRDPARTYBINDMOBILECAPTCHA_OFFSET UNITYSDK_OFFSET(0x1DC0BF30)
#define MIHOYO_SDK_CONSOLE_CN_BINDMANAGER_CHECKREACTIVATEINFOBYACTIONTICKET_OFFSET UNITYSDK_OFFSET(0x1DC0C940)
#define MIHOYO_SDK_CONSOLE_CN_BINDMANAGER_REACTIVATEACCOUNTBYACTIONTICKET_OFFSET UNITYSDK_OFFSET(0x1DC0C2B0)
#define MIHOYO_SDK_CONSOLE_CN_BINDMANAGER_BINDMOBILEBYTHIRDPARTYBINDMOBILETICKET_OFFSET UNITYSDK_OFFSET(0x1DC0C520)
#define MIHOYO_SDK_CONSOLE_CN_BINDMANAGER_UPDATEQRCODE_B_9_0_OFFSET UNITYSDK_OFFSET(0x1DC0CBE0)
#define MIHOYO_SDK_CONSOLE_CN_BINDMANAGER_QUERYWEBBINDINGRESULT_B_10_0_OFFSET UNITYSDK_OFFSET(0x1DC0CEC0)
#define MIHOYO_SDK_CONSOLE_CN_BINDMANAGER_REACTIVATEACCOUNT_B_13_0_OFFSET UNITYSDK_OFFSET(0x1DC0DA20)
#define MIHOYO_SDK_CONSOLE_CN_BINDMANAGER_BINDMOBILE_B_14_0_OFFSET UNITYSDK_OFFSET(0x1DC0DCE0)

namespace MiHoYo::SDK::Console::CN {
namespace offsets {
struct BindManager_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 9236u;
    static constexpr ::std::size_t kSize = 0x70u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BindTicket = 0x48u;
    static constexpr ::std::size_t kField_WebTicket = 0x50u;
    static constexpr ::std::size_t kField_Headers = 0x58u;
    static constexpr ::std::size_t kField_ReactivateTicket = 0x60u;
    static constexpr ::std::size_t kField_UserMobile = 0x68u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DC0CB40u;
    static constexpr ::std::uintptr_t kRva_UpdateQRCode = 0x1DC0B700u;
    static constexpr int kSlot_UpdateQRCode = 4;
    static constexpr ::std::uintptr_t kRva_QueryWebBindingResult = 0x1DC0B8C0u;
    static constexpr int kSlot_QueryWebBindingResult = 8;
    static constexpr ::std::uintptr_t kRva_GetCaptchaCode = 0x1DC0BB60u;
    static constexpr int kSlot_GetCaptchaCode = 6;
    static constexpr ::std::uintptr_t kRva_PerformBindingFlow = 0x1DC0BDD0u;
    static constexpr int kSlot_PerformBindingFlow = 5;
    static constexpr ::std::uintptr_t kRva_ReactivateAccount = 0x1DC0C120u;
    static constexpr int kSlot_ReactivateAccount = 7;
    static constexpr ::std::uintptr_t kRva_BindMobile = 0x1DC0C450u;
    static constexpr ::std::uintptr_t kRva_CreateThirdpartyBindMobileActionTicket = 0x1DC0B810u;
    static constexpr ::std::uintptr_t kRva_GetActionTicketInfo = 0x1DC0B960u;
    static constexpr ::std::uintptr_t kRva_CreateThirdpartyBindMobileCaptcha = 0x1DC0C6D0u;
    static constexpr ::std::uintptr_t kRva_VerifyThirdpartyBindMobileCaptcha = 0x1DC0BF30u;
    static constexpr ::std::uintptr_t kRva_CheckReactivateInfoByActionTicket = 0x1DC0C940u;
    static constexpr ::std::uintptr_t kRva_ReactivateAccountByActionTicket = 0x1DC0C2B0u;
    static constexpr ::std::uintptr_t kRva_BindMobileByThirdpartyBindMobileTicket = 0x1DC0C520u;
    static constexpr ::std::uintptr_t kRva_m_UpdateQRCode_b_u_9_0 = 0x1DC0CBE0u;
    static constexpr ::std::uintptr_t kRva_m_QueryWebBindingResult_b_u_10_0 = 0x1DC0CEC0u;
    static constexpr ::std::uintptr_t kRva_m_ReactivateAccount_b_u_13_0 = 0x1DC0DA20u;
    static constexpr ::std::uintptr_t kRva_m_BindMobile_b_u_14_0 = 0x1DC0DCE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BindManager_TypeDefinitionIndex = 9236u;
#pragma pack(push, 1)
class BindManager : public ::MiHoYo::SDK::Console::BindManagerBase {
public:
    using u_u_c_u_DisplayClass11_0 = ::MiHoYo::SDK::Console::CN::BindManager__u_u_c_u_DisplayClass11_0;
    using u_u_c_u_DisplayClass12_0 = ::MiHoYo::SDK::Console::CN::BindManager__u_u_c_u_DisplayClass12_0;
    using u_u_c_u_DisplayClass15_0 = ::MiHoYo::SDK::Console::CN::BindManager__u_u_c_u_DisplayClass15_0;
    ::System::String* BindTicket; // 0x48
    ::System::String* WebTicket; // 0x50
    ::Il2CppDictionary<::System::String*, ::System::String*>* Headers; // 0x58
    ::System::String* ReactivateTicket; // 0x60
    ::System::String* UserMobile; // 0x68
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DC0CB40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_CN_BINDMANAGER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_CN_BINDMANAGER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UpdateQRCode = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_UpdateQRCode { static constexpr ::std::uintptr_t rva = 0x1DC0B700u; static constexpr int slot = 4; static constexpr ::std::string_view name = "UpdateQRCode"; using Fn = Fn_UpdateQRCode; };
    ::System::Void UpdateQRCode(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_CN_BINDMANAGER_UPDATEQRCODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_CN_BINDMANAGER_UPDATEQRCODE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_UpdateQRCode(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_QueryWebBindingResult = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_QueryWebBindingResult { static constexpr ::std::uintptr_t rva = 0x1DC0B8C0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "QueryWebBindingResult"; using Fn = Fn_QueryWebBindingResult; };
    ::System::Void QueryWebBindingResult(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_CN_BINDMANAGER_QUERYWEBBINDINGRESULT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_CN_BINDMANAGER_QUERYWEBBINDINGRESULT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_QueryWebBindingResult() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_GetCaptchaCode = ::System::Void (*)(void*, ::System::String*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GetCaptchaCode { static constexpr ::std::uintptr_t rva = 0x1DC0BB60u; static constexpr int slot = 6; static constexpr ::std::string_view name = "GetCaptchaCode"; using Fn = Fn_GetCaptchaCode; };
    ::System::Void GetCaptchaCode(::System::String* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_CN_BINDMANAGER_GETCAPTCHACODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_CN_BINDMANAGER_GETCAPTCHACODE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_GetCaptchaCode(::System::String* a1, ::System::Boolean a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1, a2);
    }
    using Fn_PerformBindingFlow = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_PerformBindingFlow { static constexpr ::std::uintptr_t rva = 0x1DC0BDD0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "PerformBindingFlow"; using Fn = Fn_PerformBindingFlow; };
    ::System::Void PerformBindingFlow(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_CN_BINDMANAGER_PERFORMBINDINGFLOW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_CN_BINDMANAGER_PERFORMBINDINGFLOW_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_PerformBindingFlow(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_ReactivateAccount = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ReactivateAccount { static constexpr ::std::uintptr_t rva = 0x1DC0C120u; static constexpr int slot = 7; static constexpr ::std::string_view name = "ReactivateAccount"; using Fn = Fn_ReactivateAccount; };
    ::System::Void ReactivateAccount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_CN_BINDMANAGER_REACTIVATEACCOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_CN_BINDMANAGER_REACTIVATEACCOUNT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_ReactivateAccount() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_BindMobile = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BindMobile { static constexpr ::std::uintptr_t rva = 0x1DC0C450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BindMobile"; using Fn = Fn_BindMobile; };
    ::System::Void BindMobile(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_CN_BINDMANAGER_BINDMOBILE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_CN_BINDMANAGER_BINDMOBILE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CreateThirdpartyBindMobileActionTicket = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_CreateThirdpartyBindMobileActionTicket { static constexpr ::std::uintptr_t rva = 0x1DC0B810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateThirdpartyBindMobileActionTicket"; using Fn = Fn_CreateThirdpartyBindMobileActionTicket; };
    ::System::Void CreateThirdpartyBindMobileActionTicket(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_CN_BINDMANAGER_CREATETHIRDPARTYBINDMOBILEACTIONTICKET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_CN_BINDMANAGER_CREATETHIRDPARTYBINDMOBILEACTIONTICKET_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetActionTicketInfo = ::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_GetActionTicketInfo { static constexpr ::std::uintptr_t rva = 0x1DC0B960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetActionTicketInfo"; using Fn = Fn_GetActionTicketInfo; };
    ::System::Void GetActionTicketInfo(::System::String* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_CN_BINDMANAGER_GETACTIONTICKETINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_CN_BINDMANAGER_GETACTIONTICKETINFO_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_CreateThirdpartyBindMobileCaptcha = ::System::Void (*)(void*, ::System::String*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_CreateThirdpartyBindMobileCaptcha { static constexpr ::std::uintptr_t rva = 0x1DC0C6D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateThirdpartyBindMobileCaptcha"; using Fn = Fn_CreateThirdpartyBindMobileCaptcha; };
    ::System::Void CreateThirdpartyBindMobileCaptcha(::System::String* a1, ::System::String* a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_CN_BINDMANAGER_CREATETHIRDPARTYBINDMOBILECAPTCHA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_CN_BINDMANAGER_CREATETHIRDPARTYBINDMOBILECAPTCHA_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_VerifyThirdpartyBindMobileCaptcha = ::System::Void (*)(void*, ::System::String*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_VerifyThirdpartyBindMobileCaptcha { static constexpr ::std::uintptr_t rva = 0x1DC0BF30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "VerifyThirdpartyBindMobileCaptcha"; using Fn = Fn_VerifyThirdpartyBindMobileCaptcha; };
    ::System::Void VerifyThirdpartyBindMobileCaptcha(::System::String* a1, ::System::String* a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_CN_BINDMANAGER_VERIFYTHIRDPARTYBINDMOBILECAPTCHA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_CN_BINDMANAGER_VERIFYTHIRDPARTYBINDMOBILECAPTCHA_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_CheckReactivateInfoByActionTicket = ::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_CheckReactivateInfoByActionTicket { static constexpr ::std::uintptr_t rva = 0x1DC0C940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckReactivateInfoByActionTicket"; using Fn = Fn_CheckReactivateInfoByActionTicket; };
    ::System::Void CheckReactivateInfoByActionTicket(::System::String* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_CN_BINDMANAGER_CHECKREACTIVATEINFOBYACTIONTICKET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_CN_BINDMANAGER_CHECKREACTIVATEINFOBYACTIONTICKET_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ReactivateAccountByActionTicket = ::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_ReactivateAccountByActionTicket { static constexpr ::std::uintptr_t rva = 0x1DC0C2B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReactivateAccountByActionTicket"; using Fn = Fn_ReactivateAccountByActionTicket; };
    ::System::Void ReactivateAccountByActionTicket(::System::String* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_CN_BINDMANAGER_REACTIVATEACCOUNTBYACTIONTICKET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_CN_BINDMANAGER_REACTIVATEACCOUNTBYACTIONTICKET_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_BindMobileByThirdpartyBindMobileTicket = ::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_BindMobileByThirdpartyBindMobileTicket { static constexpr ::std::uintptr_t rva = 0x1DC0C520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BindMobileByThirdpartyBindMobileTicket"; using Fn = Fn_BindMobileByThirdpartyBindMobileTicket; };
    ::System::Void BindMobileByThirdpartyBindMobileTicket(::System::String* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_CN_BINDMANAGER_BINDMOBILEBYTHIRDPARTYBINDMOBILETICKET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_CN_BINDMANAGER_BINDMOBILEBYTHIRDPARTYBINDMOBILETICKET_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_UpdateQRCode_b_u_9_0 = ::System::Void (*)(void*, ::MiHoYo::SDK::NetworkResponseModel*, const ::MethodInfo*);
    struct Hook_m_UpdateQRCode_b_u_9_0 { static constexpr ::std::uintptr_t rva = 0x1DC0CBE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<UpdateQRCode>b__9_0"; using Fn = Fn_m_UpdateQRCode_b_u_9_0; };
    ::System::Void m_UpdateQRCode_b_u_9_0(::MiHoYo::SDK::NetworkResponseModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_CN_BINDMANAGER_UPDATEQRCODE_B_9_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::NetworkResponseModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_CN_BINDMANAGER_UPDATEQRCODE_B_9_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_QueryWebBindingResult_b_u_10_0 = ::System::Void (*)(void*, ::MiHoYo::SDK::NetworkResponseModel*, const ::MethodInfo*);
    struct Hook_m_QueryWebBindingResult_b_u_10_0 { static constexpr ::std::uintptr_t rva = 0x1DC0CEC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<QueryWebBindingResult>b__10_0"; using Fn = Fn_m_QueryWebBindingResult_b_u_10_0; };
    ::System::Void m_QueryWebBindingResult_b_u_10_0(::MiHoYo::SDK::NetworkResponseModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_CN_BINDMANAGER_QUERYWEBBINDINGRESULT_B_10_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::NetworkResponseModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_CN_BINDMANAGER_QUERYWEBBINDINGRESULT_B_10_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_ReactivateAccount_b_u_13_0 = ::System::Void (*)(void*, ::MiHoYo::SDK::NetworkResponseModel*, const ::MethodInfo*);
    struct Hook_m_ReactivateAccount_b_u_13_0 { static constexpr ::std::uintptr_t rva = 0x1DC0DA20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ReactivateAccount>b__13_0"; using Fn = Fn_m_ReactivateAccount_b_u_13_0; };
    ::System::Void m_ReactivateAccount_b_u_13_0(::MiHoYo::SDK::NetworkResponseModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_CN_BINDMANAGER_REACTIVATEACCOUNT_B_13_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::NetworkResponseModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_CN_BINDMANAGER_REACTIVATEACCOUNT_B_13_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_BindMobile_b_u_14_0 = ::System::Void (*)(void*, ::MiHoYo::SDK::NetworkResponseModel*, const ::MethodInfo*);
    struct Hook_m_BindMobile_b_u_14_0 { static constexpr ::std::uintptr_t rva = 0x1DC0DCE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<BindMobile>b__14_0"; using Fn = Fn_m_BindMobile_b_u_14_0; };
    ::System::Void m_BindMobile_b_u_14_0(::MiHoYo::SDK::NetworkResponseModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_CN_BINDMANAGER_BINDMOBILE_B_14_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::NetworkResponseModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_CN_BINDMANAGER_BINDMOBILE_B_14_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BindManager) == 0x70, "BindManager size mismatch");
static_assert(offsetof(BindManager, BindTicket) == 0x48, "BindManager.BindTicket offset mismatch");
static_assert(offsetof(BindManager, WebTicket) == 0x50, "BindManager.WebTicket offset mismatch");
static_assert(offsetof(BindManager, Headers) == 0x58, "BindManager.Headers offset mismatch");
static_assert(offsetof(BindManager, ReactivateTicket) == 0x60, "BindManager.ReactivateTicket offset mismatch");
static_assert(offsetof(BindManager, UserMobile) == 0x68, "BindManager.UserMobile offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::Console::CN
