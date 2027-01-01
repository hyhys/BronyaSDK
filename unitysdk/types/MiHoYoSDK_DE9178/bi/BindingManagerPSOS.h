#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/MiHoYoSDK_DE9178/bi/BindManagerPS.h"

#define MIHOYO_SDK_PS_BINDINGMANAGERPSOS_CTOR_OFFSET UNITYSDK_OFFSET(0x1DF12730)
#define MIHOYO_SDK_PS_BINDINGMANAGERPSOS_GET_APPID_OFFSET UNITYSDK_OFFSET(0x1DF19250)
#define MIHOYO_SDK_PS_BINDINGMANAGERPSOS_GET_RSAKEY_OFFSET UNITYSDK_OFFSET(0x1DF192E0)
#define MIHOYO_SDK_PS_BINDINGMANAGERPSOS_SHOWACCOUNTINFODIALOG_OFFSET UNITYSDK_OFFSET(0x1DF193A0)
#define MIHOYO_SDK_PS_BINDINGMANAGERPSOS_UPDATEQRCODE_OFFSET UNITYSDK_OFFSET(0x1DF19620)
#define MIHOYO_SDK_PS_BINDINGMANAGERPSOS_QUERYWEBBINDINGRESULT_OFFSET UNITYSDK_OFFSET(0x1DF19890)
#define MIHOYO_SDK_PS_BINDINGMANAGERPSOS_GETCAPTCHACODE_OFFSET UNITYSDK_OFFSET(0x1DF19B20)
#define MIHOYO_SDK_PS_BINDINGMANAGERPSOS_PERFORMBINDINGFLOW_OFFSET UNITYSDK_OFFSET(0x1DF19D20)
#define MIHOYO_SDK_PS_BINDINGMANAGERPSOS_REACTIVATEACCOUNT_OFFSET UNITYSDK_OFFSET(0x1DF1A0D0)
#define MIHOYO_SDK_PS_BINDINGMANAGERPSOS_GETUSERGAMESERVERLIST_OFFSET UNITYSDK_OFFSET(0x1DF1A340)
#define MIHOYO_SDK_PS_BINDINGMANAGERPSOS_BINDEMAIL_OFFSET UNITYSDK_OFFSET(0x1DF1A550)
#define MIHOYO_SDK_PS_BINDINGMANAGERPSOS_REQUESTACTIONTICKET_OFFSET UNITYSDK_OFFSET(0x1DF197D0)
#define MIHOYO_SDK_PS_BINDINGMANAGERPSOS_REQUESTGETACTIONTICKETINFO_OFFSET UNITYSDK_OFFSET(0x1DF19930)
#define MIHOYO_SDK_PS_BINDINGMANAGERPSOS_REQUESTMAILCAPTCHA_OFFSET UNITYSDK_OFFSET(0x1DF1A780)
#define MIHOYO_SDK_PS_BINDINGMANAGERPSOS_REQUESTVERIFYCAPTCHA_OFFSET UNITYSDK_OFFSET(0x1DF19E80)
#define MIHOYO_SDK_PS_BINDINGMANAGERPSOS_REQUESTLOGINBYACTIONTICKET_OFFSET UNITYSDK_OFFSET(0x1DF1A970)
#define MIHOYO_SDK_PS_BINDINGMANAGERPSOS_REQUESTREACTIVATEACCOUNT_OFFSET UNITYSDK_OFFSET(0x1DF1A1A0)
#define MIHOYO_SDK_PS_BINDINGMANAGERPSOS_REQUESTGETSERVERBYREGIONCODE_OFFSET UNITYSDK_OFFSET(0x1DF1AB10)
#define MIHOYO_SDK_PS_BINDINGMANAGERPSOS_REQUESTUSERSERVERLIST_OFFSET UNITYSDK_OFFSET(0x1DF1ADA0)
#define MIHOYO_SDK_PS_BINDINGMANAGERPSOS_REQUESTBINDTHIRDPARTY_OFFSET UNITYSDK_OFFSET(0x1DF1B060)
#define MIHOYO_SDK_PS_BINDINGMANAGERPSOS_SHOWACCOUNTINFODIALOG_B_20_0_OFFSET UNITYSDK_OFFSET(0x1DF1B280)
#define MIHOYO_SDK_PS_BINDINGMANAGERPSOS_SHOWACCOUNTINFODIALOG_B_20_1_OFFSET UNITYSDK_OFFSET(0x1DF1B360)
#define MIHOYO_SDK_PS_BINDINGMANAGERPSOS_UPDATEQRCODE_B_21_0_OFFSET UNITYSDK_OFFSET(0x1DF1B3E0)
#define MIHOYO_SDK_PS_BINDINGMANAGERPSOS_QUERYWEBBINDINGRESULT_B_22_0_OFFSET UNITYSDK_OFFSET(0x1DF1BA40)
#define MIHOYO_SDK_PS_BINDINGMANAGERPSOS_GETCAPTCHACODE_B_23_0_OFFSET UNITYSDK_OFFSET(0x1DF1C560)
#define MIHOYO_SDK_PS_BINDINGMANAGERPSOS_REACTIVATEACCOUNT_B_25_0_OFFSET UNITYSDK_OFFSET(0x1DF1CBC0)

namespace MiHoYo::SDK::PS {
namespace offsets {
struct BindingManagerPSOS_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 9016u;
    static constexpr ::std::size_t kSize = 0x80u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PSNAccountServer = 0x30u;
    static constexpr ::std::size_t kField_CaptchaVerifyCombination = 0x38u;
    static constexpr ::std::size_t kField_PSNAccountName = 0x40u;
    static constexpr ::std::size_t kField_SToken = 0x48u;
    static constexpr ::std::size_t kField_ReactivateTicket = 0x50u;
    static constexpr ::std::size_t kField_WebTicket = 0x58u;
    static constexpr ::std::size_t kField_Headers = 0x60u;
    static constexpr ::std::size_t kField_LoginTicket = 0x68u;
    static constexpr ::std::size_t kField_UserId = 0x70u;
    static constexpr ::std::size_t kField_UserEmail = 0x78u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DF12730u;
    static constexpr ::std::uintptr_t kRva_get_AppID = 0x1DF19250u;
    static constexpr ::std::uintptr_t kRva_get_RSAKey = 0x1DF192E0u;
    static constexpr ::std::uintptr_t kRva_ShowAccountInfoDialog = 0x1DF193A0u;
    static constexpr ::std::uintptr_t kRva_UpdateQRCode = 0x1DF19620u;
    static constexpr int kSlot_UpdateQRCode = 7;
    static constexpr ::std::uintptr_t kRva_QueryWebBindingResult = 0x1DF19890u;
    static constexpr int kSlot_QueryWebBindingResult = 8;
    static constexpr ::std::uintptr_t kRva_GetCaptchaCode = 0x1DF19B20u;
    static constexpr int kSlot_GetCaptchaCode = 4;
    static constexpr ::std::uintptr_t kRva_PerformBindingFlow = 0x1DF19D20u;
    static constexpr int kSlot_PerformBindingFlow = 5;
    static constexpr ::std::uintptr_t kRva_ReactivateAccount = 0x1DF1A0D0u;
    static constexpr int kSlot_ReactivateAccount = 6;
    static constexpr ::std::uintptr_t kRva_GetUserGameServerList = 0x1DF1A340u;
    static constexpr ::std::uintptr_t kRva_BindEmail = 0x1DF1A550u;
    static constexpr ::std::uintptr_t kRva_RequestActionTicket = 0x1DF197D0u;
    static constexpr ::std::uintptr_t kRva_RequestGetActionTicketInfo = 0x1DF19930u;
    static constexpr ::std::uintptr_t kRva_RequestMailCaptcha = 0x1DF1A780u;
    static constexpr ::std::uintptr_t kRva_RequestVerifyCaptcha = 0x1DF19E80u;
    static constexpr ::std::uintptr_t kRva_RequestLoginByActionTicket = 0x1DF1A970u;
    static constexpr ::std::uintptr_t kRva_RequestReactivateAccount = 0x1DF1A1A0u;
    static constexpr ::std::uintptr_t kRva_RequestGetServerByRegionCode = 0x1DF1AB10u;
    static constexpr ::std::uintptr_t kRva_RequestUserServerList = 0x1DF1ADA0u;
    static constexpr ::std::uintptr_t kRva_RequestBindThirdparty = 0x1DF1B060u;
    static constexpr ::std::uintptr_t kRva_m_ShowAccountInfoDialog_b_u_20_0 = 0x1DF1B280u;
    static constexpr ::std::uintptr_t kRva_m_ShowAccountInfoDialog_b_u_20_1 = 0x1DF1B360u;
    static constexpr ::std::uintptr_t kRva_m_UpdateQRCode_b_u_21_0 = 0x1DF1B3E0u;
    static constexpr ::std::uintptr_t kRva_m_QueryWebBindingResult_b_u_22_0 = 0x1DF1BA40u;
    static constexpr ::std::uintptr_t kRva_m_GetCaptchaCode_b_u_23_0 = 0x1DF1C560u;
    static constexpr ::std::uintptr_t kRva_m_ReactivateAccount_b_u_25_0 = 0x1DF1CBC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BindingManagerPSOS_TypeDefinitionIndex = 9016u;
#pragma pack(push, 1)
class BindingManagerPSOS : public ::MiHoYo::SDK::PS::BindManagerPS {
public:
    using u_u_c_u_DisplayClass24_0 = ::MiHoYo::SDK::PS::BindingManagerPSOS__u_u_c_u_DisplayClass24_0;
    using u_u_c_u_DisplayClass26_0 = ::MiHoYo::SDK::PS::BindingManagerPSOS__u_u_c_u_DisplayClass26_0;
    using u_u_c_u_DisplayClass27_0 = ::MiHoYo::SDK::PS::BindingManagerPSOS__u_u_c_u_DisplayClass27_0;
    using u_u_c_u_DisplayClass28_0 = ::MiHoYo::SDK::PS::BindingManagerPSOS__u_u_c_u_DisplayClass28_0;
    ::System::String* PSNAccountServer; // 0x30
    ::MiHoYo::SDK::JSONObject* CaptchaVerifyCombination; // 0x38
    ::System::String* PSNAccountName; // 0x40
    ::System::String* SToken; // 0x48
    ::System::String* ReactivateTicket; // 0x50
    ::System::String* WebTicket; // 0x58
    ::Il2CppDictionary<::System::String*, ::System::String*>* Headers; // 0x60
    ::System::String* LoginTicket; // 0x68
    ::System::String* UserId; // 0x70
    ::System::String* UserEmail; // 0x78
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DF12730u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PS_BINDINGMANAGERPSOS_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PS_BINDINGMANAGERPSOS_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AppID = ::System::String* (*)(const ::MethodInfo*);
    struct Hook_get_AppID { static constexpr ::std::uintptr_t rva = 0x1DF19250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AppID"; using Fn = Fn_get_AppID; };
    static ::System::String* get_AppID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PS_BINDINGMANAGERPSOS_GET_APPID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PS_BINDINGMANAGERPSOS_GET_APPID_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_RSAKey = ::System::String* (*)(const ::MethodInfo*);
    struct Hook_get_RSAKey { static constexpr ::std::uintptr_t rva = 0x1DF192E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RSAKey"; using Fn = Fn_get_RSAKey; };
    static ::System::String* get_RSAKey(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PS_BINDINGMANAGERPSOS_GET_RSAKEY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PS_BINDINGMANAGERPSOS_GET_RSAKEY_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_ShowAccountInfoDialog = ::System::Void (*)(void*, ::Il2CppList<::MiHoYo::SDK::PS::UserGameServerInfo*>*, const ::MethodInfo*);
    struct Hook_ShowAccountInfoDialog { static constexpr ::std::uintptr_t rva = 0x1DF193A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowAccountInfoDialog"; using Fn = Fn_ShowAccountInfoDialog; };
    ::System::Void ShowAccountInfoDialog(::Il2CppList<::MiHoYo::SDK::PS::UserGameServerInfo*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PS_BINDINGMANAGERPSOS_SHOWACCOUNTINFODIALOG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::MiHoYo::SDK::PS::UserGameServerInfo*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PS_BINDINGMANAGERPSOS_SHOWACCOUNTINFODIALOG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_UpdateQRCode = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateQRCode { static constexpr ::std::uintptr_t rva = 0x1DF19620u; static constexpr int slot = 7; static constexpr ::std::string_view name = "UpdateQRCode"; using Fn = Fn_UpdateQRCode; };
    ::System::Void UpdateQRCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PS_BINDINGMANAGERPSOS_UPDATEQRCODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PS_BINDINGMANAGERPSOS_UPDATEQRCODE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_UpdateQRCode() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_QueryWebBindingResult = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_QueryWebBindingResult { static constexpr ::std::uintptr_t rva = 0x1DF19890u; static constexpr int slot = 8; static constexpr ::std::string_view name = "QueryWebBindingResult"; using Fn = Fn_QueryWebBindingResult; };
    ::System::Void QueryWebBindingResult(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PS_BINDINGMANAGERPSOS_QUERYWEBBINDINGRESULT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PS_BINDINGMANAGERPSOS_QUERYWEBBINDINGRESULT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_QueryWebBindingResult() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_GetCaptchaCode = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_GetCaptchaCode { static constexpr ::std::uintptr_t rva = 0x1DF19B20u; static constexpr int slot = 4; static constexpr ::std::string_view name = "GetCaptchaCode"; using Fn = Fn_GetCaptchaCode; };
    ::System::Void GetCaptchaCode(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PS_BINDINGMANAGERPSOS_GETCAPTCHACODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PS_BINDINGMANAGERPSOS_GETCAPTCHACODE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_GetCaptchaCode(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_PerformBindingFlow = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_PerformBindingFlow { static constexpr ::std::uintptr_t rva = 0x1DF19D20u; static constexpr int slot = 5; static constexpr ::std::string_view name = "PerformBindingFlow"; using Fn = Fn_PerformBindingFlow; };
    ::System::Void PerformBindingFlow(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PS_BINDINGMANAGERPSOS_PERFORMBINDINGFLOW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PS_BINDINGMANAGERPSOS_PERFORMBINDINGFLOW_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_PerformBindingFlow(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_ReactivateAccount = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ReactivateAccount { static constexpr ::std::uintptr_t rva = 0x1DF1A0D0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "ReactivateAccount"; using Fn = Fn_ReactivateAccount; };
    ::System::Void ReactivateAccount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PS_BINDINGMANAGERPSOS_REACTIVATEACCOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PS_BINDINGMANAGERPSOS_REACTIVATEACCOUNT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_ReactivateAccount() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_GetUserGameServerList = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GetUserGameServerList { static constexpr ::std::uintptr_t rva = 0x1DF1A340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetUserGameServerList"; using Fn = Fn_GetUserGameServerList; };
    ::System::Void GetUserGameServerList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PS_BINDINGMANAGERPSOS_GETUSERGAMESERVERLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PS_BINDINGMANAGERPSOS_GETUSERGAMESERVERLIST_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BindEmail = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BindEmail { static constexpr ::std::uintptr_t rva = 0x1DF1A550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BindEmail"; using Fn = Fn_BindEmail; };
    ::System::Void BindEmail(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PS_BINDINGMANAGERPSOS_BINDEMAIL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PS_BINDINGMANAGERPSOS_BINDEMAIL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_RequestActionTicket = ::System::Void (*)(void*, ::System::String*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_RequestActionTicket { static constexpr ::std::uintptr_t rva = 0x1DF197D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RequestActionTicket"; using Fn = Fn_RequestActionTicket; };
    ::System::Void RequestActionTicket(::System::String* a1, ::System::String* a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PS_BINDINGMANAGERPSOS_REQUESTACTIONTICKET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PS_BINDINGMANAGERPSOS_REQUESTACTIONTICKET_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_RequestGetActionTicketInfo = ::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_RequestGetActionTicketInfo { static constexpr ::std::uintptr_t rva = 0x1DF19930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RequestGetActionTicketInfo"; using Fn = Fn_RequestGetActionTicketInfo; };
    ::System::Void RequestGetActionTicketInfo(::System::String* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PS_BINDINGMANAGERPSOS_REQUESTGETACTIONTICKETINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PS_BINDINGMANAGERPSOS_REQUESTGETACTIONTICKETINFO_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_RequestMailCaptcha = ::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_RequestMailCaptcha { static constexpr ::std::uintptr_t rva = 0x1DF1A780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RequestMailCaptcha"; using Fn = Fn_RequestMailCaptcha; };
    ::System::Void RequestMailCaptcha(::System::String* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PS_BINDINGMANAGERPSOS_REQUESTMAILCAPTCHA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PS_BINDINGMANAGERPSOS_REQUESTMAILCAPTCHA_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_RequestVerifyCaptcha = ::System::Void (*)(void*, ::System::String*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_RequestVerifyCaptcha { static constexpr ::std::uintptr_t rva = 0x1DF19E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RequestVerifyCaptcha"; using Fn = Fn_RequestVerifyCaptcha; };
    ::System::Void RequestVerifyCaptcha(::System::String* a1, ::System::String* a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PS_BINDINGMANAGERPSOS_REQUESTVERIFYCAPTCHA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PS_BINDINGMANAGERPSOS_REQUESTVERIFYCAPTCHA_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_RequestLoginByActionTicket = ::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_RequestLoginByActionTicket { static constexpr ::std::uintptr_t rva = 0x1DF1A970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RequestLoginByActionTicket"; using Fn = Fn_RequestLoginByActionTicket; };
    ::System::Void RequestLoginByActionTicket(::System::String* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PS_BINDINGMANAGERPSOS_REQUESTLOGINBYACTIONTICKET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PS_BINDINGMANAGERPSOS_REQUESTLOGINBYACTIONTICKET_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_RequestReactivateAccount = ::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_RequestReactivateAccount { static constexpr ::std::uintptr_t rva = 0x1DF1A1A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RequestReactivateAccount"; using Fn = Fn_RequestReactivateAccount; };
    ::System::Void RequestReactivateAccount(::System::String* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PS_BINDINGMANAGERPSOS_REQUESTREACTIVATEACCOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PS_BINDINGMANAGERPSOS_REQUESTREACTIVATEACCOUNT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_RequestGetServerByRegionCode = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_RequestGetServerByRegionCode { static constexpr ::std::uintptr_t rva = 0x1DF1AB10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RequestGetServerByRegionCode"; using Fn = Fn_RequestGetServerByRegionCode; };
    ::System::Void RequestGetServerByRegionCode(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PS_BINDINGMANAGERPSOS_REQUESTGETSERVERBYREGIONCODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PS_BINDINGMANAGERPSOS_REQUESTGETSERVERBYREGIONCODE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RequestUserServerList = ::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_RequestUserServerList { static constexpr ::std::uintptr_t rva = 0x1DF1ADA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RequestUserServerList"; using Fn = Fn_RequestUserServerList; };
    ::System::Void RequestUserServerList(::System::String* a1, ::System::String* a2, ::System::String* a3, ::Il2CppObject* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PS_BINDINGMANAGERPSOS_REQUESTUSERSERVERLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PS_BINDINGMANAGERPSOS_REQUESTUSERSERVERLIST_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_RequestBindThirdparty = ::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_RequestBindThirdparty { static constexpr ::std::uintptr_t rva = 0x1DF1B060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RequestBindThirdparty"; using Fn = Fn_RequestBindThirdparty; };
    ::System::Void RequestBindThirdparty(::System::String* a1, ::System::String* a2, ::System::String* a3, ::Il2CppObject* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PS_BINDINGMANAGERPSOS_REQUESTBINDTHIRDPARTY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PS_BINDINGMANAGERPSOS_REQUESTBINDTHIRDPARTY_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_m_ShowAccountInfoDialog_b_u_20_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ShowAccountInfoDialog_b_u_20_0 { static constexpr ::std::uintptr_t rva = 0x1DF1B280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ShowAccountInfoDialog>b__20_0"; using Fn = Fn_m_ShowAccountInfoDialog_b_u_20_0; };
    ::System::Void m_ShowAccountInfoDialog_b_u_20_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PS_BINDINGMANAGERPSOS_SHOWACCOUNTINFODIALOG_B_20_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PS_BINDINGMANAGERPSOS_SHOWACCOUNTINFODIALOG_B_20_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ShowAccountInfoDialog_b_u_20_1 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ShowAccountInfoDialog_b_u_20_1 { static constexpr ::std::uintptr_t rva = 0x1DF1B360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ShowAccountInfoDialog>b__20_1"; using Fn = Fn_m_ShowAccountInfoDialog_b_u_20_1; };
    ::System::Void m_ShowAccountInfoDialog_b_u_20_1(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PS_BINDINGMANAGERPSOS_SHOWACCOUNTINFODIALOG_B_20_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PS_BINDINGMANAGERPSOS_SHOWACCOUNTINFODIALOG_B_20_1_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_UpdateQRCode_b_u_21_0 = ::System::Void (*)(void*, ::MiHoYo::SDK::NetworkResponseModel*, const ::MethodInfo*);
    struct Hook_m_UpdateQRCode_b_u_21_0 { static constexpr ::std::uintptr_t rva = 0x1DF1B3E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<UpdateQRCode>b__21_0"; using Fn = Fn_m_UpdateQRCode_b_u_21_0; };
    ::System::Void m_UpdateQRCode_b_u_21_0(::MiHoYo::SDK::NetworkResponseModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PS_BINDINGMANAGERPSOS_UPDATEQRCODE_B_21_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::NetworkResponseModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PS_BINDINGMANAGERPSOS_UPDATEQRCODE_B_21_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_QueryWebBindingResult_b_u_22_0 = ::System::Void (*)(void*, ::MiHoYo::SDK::NetworkResponseModel*, const ::MethodInfo*);
    struct Hook_m_QueryWebBindingResult_b_u_22_0 { static constexpr ::std::uintptr_t rva = 0x1DF1BA40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<QueryWebBindingResult>b__22_0"; using Fn = Fn_m_QueryWebBindingResult_b_u_22_0; };
    ::System::Void m_QueryWebBindingResult_b_u_22_0(::MiHoYo::SDK::NetworkResponseModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PS_BINDINGMANAGERPSOS_QUERYWEBBINDINGRESULT_B_22_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::NetworkResponseModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PS_BINDINGMANAGERPSOS_QUERYWEBBINDINGRESULT_B_22_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetCaptchaCode_b_u_23_0 = ::System::Void (*)(void*, ::MiHoYo::SDK::NetworkResponseModel*, const ::MethodInfo*);
    struct Hook_m_GetCaptchaCode_b_u_23_0 { static constexpr ::std::uintptr_t rva = 0x1DF1C560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetCaptchaCode>b__23_0"; using Fn = Fn_m_GetCaptchaCode_b_u_23_0; };
    ::System::Void m_GetCaptchaCode_b_u_23_0(::MiHoYo::SDK::NetworkResponseModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PS_BINDINGMANAGERPSOS_GETCAPTCHACODE_B_23_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::NetworkResponseModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PS_BINDINGMANAGERPSOS_GETCAPTCHACODE_B_23_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_ReactivateAccount_b_u_25_0 = ::System::Void (*)(void*, ::MiHoYo::SDK::NetworkResponseModel*, const ::MethodInfo*);
    struct Hook_m_ReactivateAccount_b_u_25_0 { static constexpr ::std::uintptr_t rva = 0x1DF1CBC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ReactivateAccount>b__25_0"; using Fn = Fn_m_ReactivateAccount_b_u_25_0; };
    ::System::Void m_ReactivateAccount_b_u_25_0(::MiHoYo::SDK::NetworkResponseModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PS_BINDINGMANAGERPSOS_REACTIVATEACCOUNT_B_25_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::NetworkResponseModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PS_BINDINGMANAGERPSOS_REACTIVATEACCOUNT_B_25_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BindingManagerPSOS) == 0x80, "BindingManagerPSOS size mismatch");
static_assert(offsetof(BindingManagerPSOS, PSNAccountServer) == 0x30, "BindingManagerPSOS.PSNAccountServer offset mismatch");
static_assert(offsetof(BindingManagerPSOS, CaptchaVerifyCombination) == 0x38, "BindingManagerPSOS.CaptchaVerifyCombination offset mismatch");
static_assert(offsetof(BindingManagerPSOS, PSNAccountName) == 0x40, "BindingManagerPSOS.PSNAccountName offset mismatch");
static_assert(offsetof(BindingManagerPSOS, SToken) == 0x48, "BindingManagerPSOS.SToken offset mismatch");
static_assert(offsetof(BindingManagerPSOS, ReactivateTicket) == 0x50, "BindingManagerPSOS.ReactivateTicket offset mismatch");
static_assert(offsetof(BindingManagerPSOS, WebTicket) == 0x58, "BindingManagerPSOS.WebTicket offset mismatch");
static_assert(offsetof(BindingManagerPSOS, Headers) == 0x60, "BindingManagerPSOS.Headers offset mismatch");
static_assert(offsetof(BindingManagerPSOS, LoginTicket) == 0x68, "BindingManagerPSOS.LoginTicket offset mismatch");
static_assert(offsetof(BindingManagerPSOS, UserId) == 0x70, "BindingManagerPSOS.UserId offset mismatch");
static_assert(offsetof(BindingManagerPSOS, UserEmail) == 0x78, "BindingManagerPSOS.UserEmail offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::PS
