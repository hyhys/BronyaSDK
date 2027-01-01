#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/MiHoYoSDK_DE9178/bi/BindManagerBase_55EF7377.h"

#define MIHOYO_SDK_CONSOLE_OS_BINDMANAGER_CTOR_OFFSET UNITYSDK_OFFSET(0x1DC627A0)
#define MIHOYO_SDK_CONSOLE_OS_BINDMANAGER_GET_RSAKEY_OFFSET UNITYSDK_OFFSET(0x1DC60D60)
#define MIHOYO_SDK_CONSOLE_OS_BINDMANAGER_REPORTBINDFAIL_OFFSET UNITYSDK_OFFSET(0x1DC60E10)
#define MIHOYO_SDK_CONSOLE_OS_BINDMANAGER_UPDATEQRCODE_OFFSET UNITYSDK_OFFSET(0x1DC60F40)
#define MIHOYO_SDK_CONSOLE_OS_BINDMANAGER_QUERYWEBBINDINGRESULT_OFFSET UNITYSDK_OFFSET(0x1DC611A0)
#define MIHOYO_SDK_CONSOLE_OS_BINDMANAGER_BINDEMAIL_OFFSET UNITYSDK_OFFSET(0x1DC61430)
#define MIHOYO_SDK_CONSOLE_OS_BINDMANAGER_GETCAPTCHACODE_OFFSET UNITYSDK_OFFSET(0x1DC61590)
#define MIHOYO_SDK_CONSOLE_OS_BINDMANAGER_GETUSERGAMESERVERLIST_OFFSET UNITYSDK_OFFSET(0x1DC61740)
#define MIHOYO_SDK_CONSOLE_OS_BINDMANAGER_SHOWACCOUNTINFODIALOG_OFFSET UNITYSDK_OFFSET(0x1DC618D0)
#define MIHOYO_SDK_CONSOLE_OS_BINDMANAGER_REQUESTVERIFYCAPTCHA_OFFSET UNITYSDK_OFFSET(0x1DC61A40)
#define MIHOYO_SDK_CONSOLE_OS_BINDMANAGER_REQUESTACTIONTICKET_OFFSET UNITYSDK_OFFSET(0x1DC61060)
#define MIHOYO_SDK_CONSOLE_OS_BINDMANAGER_REQUESTLOGINBYACTIONTICKET_OFFSET UNITYSDK_OFFSET(0x1DC61CA0)
#define MIHOYO_SDK_CONSOLE_OS_BINDMANAGER_REQUESTREACTIVATEACCOUNT_OFFSET UNITYSDK_OFFSET(0x1DC61E40)
#define MIHOYO_SDK_CONSOLE_OS_BINDMANAGER_REQUESTBINDTHIRDPARTY_OFFSET UNITYSDK_OFFSET(0x1DC62040)
#define MIHOYO_SDK_CONSOLE_OS_BINDMANAGER_REQUESTGETACTIONTICKETINFO_OFFSET UNITYSDK_OFFSET(0x1DC61240)
#define MIHOYO_SDK_CONSOLE_OS_BINDMANAGER_REQUESTUSERSERVERLIST_OFFSET UNITYSDK_OFFSET(0x1DC62260)
#define MIHOYO_SDK_CONSOLE_OS_BINDMANAGER_REQUESTGETSERVERBYREGIONCODE_OFFSET UNITYSDK_OFFSET(0x1DC62520)
#define MIHOYO_SDK_CONSOLE_OS_BINDMANAGER_UPDATEQRCODE_B_21_0_OFFSET UNITYSDK_OFFSET(0x1DC62860)
#define MIHOYO_SDK_CONSOLE_OS_BINDMANAGER_QUERYWEBBINDINGRESULT_B_22_0_OFFSET UNITYSDK_OFFSET(0x1DC62C60)
#define MIHOYO_SDK_CONSOLE_OS_BINDMANAGER_SHOWACCOUNTINFODIALOG_B_26_0_OFFSET UNITYSDK_OFFSET(0x1DC637C0)
#define MIHOYO_SDK_CONSOLE_OS_BINDMANAGER_SHOWACCOUNTINFODIALOG_B_26_1_OFFSET UNITYSDK_OFFSET(0x1DC638A0)

namespace MiHoYo::SDK::Console::OS {
namespace offsets {
struct BindManager_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 9189u;
    static constexpr ::std::size_t kSize = 0x98u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_WebTicket = 0x48u;
    static constexpr ::std::size_t kField_Headers = 0x50u;
    static constexpr ::std::size_t kField_SToken = 0x58u;
    static constexpr ::std::size_t kField_CaptchaVerifyCombination = 0x60u;
    static constexpr ::std::size_t kField_LoginTicket = 0x68u;
    static constexpr ::std::size_t kField_UserEmail = 0x70u;
    static constexpr ::std::size_t kField_ConsoleAccountName = 0x78u;
    static constexpr ::std::size_t kField_UserId = 0x80u;
    static constexpr ::std::size_t kField_ReactivateTicket = 0x88u;
    static constexpr ::std::size_t kField_ConsoleAccountServer = 0x90u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DC627A0u;
    static constexpr ::std::uintptr_t kRva_get_RSAKey = 0x1DC60D60u;
    static constexpr ::std::uintptr_t kRva_ReportBindFail = 0x1DC60E10u;
    static constexpr ::std::uintptr_t kRva_UpdateQRCode = 0x1DC60F40u;
    static constexpr int kSlot_UpdateQRCode = 4;
    static constexpr ::std::uintptr_t kRva_QueryWebBindingResult = 0x1DC611A0u;
    static constexpr int kSlot_QueryWebBindingResult = 8;
    static constexpr ::std::uintptr_t kRva_BindEmail = 0x1DC61430u;
    static constexpr ::std::uintptr_t kRva_GetCaptchaCode = 0x1DC61590u;
    static constexpr int kSlot_GetCaptchaCode = 6;
    static constexpr ::std::uintptr_t kRva_GetUserGameServerList = 0x1DC61740u;
    static constexpr ::std::uintptr_t kRva_ShowAccountInfoDialog = 0x1DC618D0u;
    static constexpr ::std::uintptr_t kRva_RequestVerifyCaptcha = 0x1DC61A40u;
    static constexpr ::std::uintptr_t kRva_RequestActionTicket = 0x1DC61060u;
    static constexpr ::std::uintptr_t kRva_RequestLoginByActionTicket = 0x1DC61CA0u;
    static constexpr ::std::uintptr_t kRva_RequestReactivateAccount = 0x1DC61E40u;
    static constexpr ::std::uintptr_t kRva_RequestBindThirdparty = 0x1DC62040u;
    static constexpr ::std::uintptr_t kRva_RequestGetActionTicketInfo = 0x1DC61240u;
    static constexpr ::std::uintptr_t kRva_RequestUserServerList = 0x1DC62260u;
    static constexpr ::std::uintptr_t kRva_RequestGetServerByRegionCode = 0x1DC62520u;
    static constexpr ::std::uintptr_t kRva_m_UpdateQRCode_b_u_21_0 = 0x1DC62860u;
    static constexpr ::std::uintptr_t kRva_m_QueryWebBindingResult_b_u_22_0 = 0x1DC62C60u;
    static constexpr ::std::uintptr_t kRva_m_ShowAccountInfoDialog_b_u_26_0 = 0x1DC637C0u;
    static constexpr ::std::uintptr_t kRva_m_ShowAccountInfoDialog_b_u_26_1 = 0x1DC638A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BindManager_TypeDefinitionIndex = 9189u;
#pragma pack(push, 1)
class BindManager : public ::MiHoYo::SDK::Console::BindManagerBase {
public:
    using u_u_c_u_DisplayClass23_0 = ::MiHoYo::SDK::Console::OS::BindManager__u_u_c_u_DisplayClass23_0;
    using u_u_c_u_DisplayClass24_0 = ::MiHoYo::SDK::Console::OS::BindManager__u_u_c_u_DisplayClass24_0;
    using u_u_c_u_DisplayClass25_0 = ::MiHoYo::SDK::Console::OS::BindManager__u_u_c_u_DisplayClass25_0;
    using u_u_c_u_DisplayClass28_0 = ::MiHoYo::SDK::Console::OS::BindManager__u_u_c_u_DisplayClass28_0;
    ::System::String* WebTicket; // 0x48
    ::Il2CppDictionary<::System::String*, ::System::String*>* Headers; // 0x50
    ::System::String* SToken; // 0x58
    ::MiHoYo::SDK::JSONObject* CaptchaVerifyCombination; // 0x60
    ::System::String* LoginTicket; // 0x68
    ::System::String* UserEmail; // 0x70
    ::System::String* ConsoleAccountName; // 0x78
    ::System::String* UserId; // 0x80
    ::System::String* ReactivateTicket; // 0x88
    ::System::String* ConsoleAccountServer; // 0x90
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DC627A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_OS_BINDMANAGER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_OS_BINDMANAGER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RSAKey = ::System::String* (*)(const ::MethodInfo*);
    struct Hook_get_RSAKey { static constexpr ::std::uintptr_t rva = 0x1DC60D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RSAKey"; using Fn = Fn_get_RSAKey; };
    static ::System::String* get_RSAKey(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_OS_BINDMANAGER_GET_RSAKEY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_OS_BINDMANAGER_GET_RSAKEY_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_ReportBindFail = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_ReportBindFail { static constexpr ::std::uintptr_t rva = 0x1DC60E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReportBindFail"; using Fn = Fn_ReportBindFail; };
    ::System::Void ReportBindFail(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_OS_BINDMANAGER_REPORTBINDFAIL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_OS_BINDMANAGER_REPORTBINDFAIL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_UpdateQRCode = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_UpdateQRCode { static constexpr ::std::uintptr_t rva = 0x1DC60F40u; static constexpr int slot = 4; static constexpr ::std::string_view name = "UpdateQRCode"; using Fn = Fn_UpdateQRCode; };
    ::System::Void UpdateQRCode(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_OS_BINDMANAGER_UPDATEQRCODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_OS_BINDMANAGER_UPDATEQRCODE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_UpdateQRCode(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_QueryWebBindingResult = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_QueryWebBindingResult { static constexpr ::std::uintptr_t rva = 0x1DC611A0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "QueryWebBindingResult"; using Fn = Fn_QueryWebBindingResult; };
    ::System::Void QueryWebBindingResult(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_OS_BINDMANAGER_QUERYWEBBINDINGRESULT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_OS_BINDMANAGER_QUERYWEBBINDINGRESULT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_QueryWebBindingResult() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_BindEmail = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_BindEmail { static constexpr ::std::uintptr_t rva = 0x1DC61430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BindEmail"; using Fn = Fn_BindEmail; };
    ::System::Void BindEmail(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_OS_BINDMANAGER_BINDEMAIL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_OS_BINDMANAGER_BINDEMAIL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetCaptchaCode = ::System::Void (*)(void*, ::System::String*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GetCaptchaCode { static constexpr ::std::uintptr_t rva = 0x1DC61590u; static constexpr int slot = 6; static constexpr ::std::string_view name = "GetCaptchaCode"; using Fn = Fn_GetCaptchaCode; };
    ::System::Void GetCaptchaCode(::System::String* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_OS_BINDMANAGER_GETCAPTCHACODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_OS_BINDMANAGER_GETCAPTCHACODE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_GetCaptchaCode(::System::String* a1, ::System::Boolean a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1, a2);
    }
    using Fn_GetUserGameServerList = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GetUserGameServerList { static constexpr ::std::uintptr_t rva = 0x1DC61740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetUserGameServerList"; using Fn = Fn_GetUserGameServerList; };
    ::System::Void GetUserGameServerList(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_OS_BINDMANAGER_GETUSERGAMESERVERLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_OS_BINDMANAGER_GETUSERGAMESERVERLIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ShowAccountInfoDialog = ::System::Void (*)(void*, ::Il2CppList<::MiHoYo::SDK::Console::UserGameServerInfo*>*, const ::MethodInfo*);
    struct Hook_ShowAccountInfoDialog { static constexpr ::std::uintptr_t rva = 0x1DC618D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowAccountInfoDialog"; using Fn = Fn_ShowAccountInfoDialog; };
    ::System::Void ShowAccountInfoDialog(::Il2CppList<::MiHoYo::SDK::Console::UserGameServerInfo*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_OS_BINDMANAGER_SHOWACCOUNTINFODIALOG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::MiHoYo::SDK::Console::UserGameServerInfo*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_OS_BINDMANAGER_SHOWACCOUNTINFODIALOG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RequestVerifyCaptcha = ::System::Void (*)(void*, ::System::String*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_RequestVerifyCaptcha { static constexpr ::std::uintptr_t rva = 0x1DC61A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RequestVerifyCaptcha"; using Fn = Fn_RequestVerifyCaptcha; };
    ::System::Void RequestVerifyCaptcha(::System::String* a1, ::System::String* a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_OS_BINDMANAGER_REQUESTVERIFYCAPTCHA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_OS_BINDMANAGER_REQUESTVERIFYCAPTCHA_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_RequestActionTicket = ::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::Boolean, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_RequestActionTicket { static constexpr ::std::uintptr_t rva = 0x1DC61060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RequestActionTicket"; using Fn = Fn_RequestActionTicket; };
    ::System::Void RequestActionTicket(::System::String* a1, ::System::String* a2, ::System::Boolean a3, ::Il2CppObject* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_OS_BINDMANAGER_REQUESTACTIONTICKET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::Boolean, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_OS_BINDMANAGER_REQUESTACTIONTICKET_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_RequestLoginByActionTicket = ::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_RequestLoginByActionTicket { static constexpr ::std::uintptr_t rva = 0x1DC61CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RequestLoginByActionTicket"; using Fn = Fn_RequestLoginByActionTicket; };
    ::System::Void RequestLoginByActionTicket(::System::String* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_OS_BINDMANAGER_REQUESTLOGINBYACTIONTICKET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_OS_BINDMANAGER_REQUESTLOGINBYACTIONTICKET_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_RequestReactivateAccount = ::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_RequestReactivateAccount { static constexpr ::std::uintptr_t rva = 0x1DC61E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RequestReactivateAccount"; using Fn = Fn_RequestReactivateAccount; };
    ::System::Void RequestReactivateAccount(::System::String* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_OS_BINDMANAGER_REQUESTREACTIVATEACCOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_OS_BINDMANAGER_REQUESTREACTIVATEACCOUNT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_RequestBindThirdparty = ::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_RequestBindThirdparty { static constexpr ::std::uintptr_t rva = 0x1DC62040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RequestBindThirdparty"; using Fn = Fn_RequestBindThirdparty; };
    ::System::Void RequestBindThirdparty(::System::String* a1, ::System::String* a2, ::System::String* a3, ::Il2CppObject* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_OS_BINDMANAGER_REQUESTBINDTHIRDPARTY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_OS_BINDMANAGER_REQUESTBINDTHIRDPARTY_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_RequestGetActionTicketInfo = ::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_RequestGetActionTicketInfo { static constexpr ::std::uintptr_t rva = 0x1DC61240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RequestGetActionTicketInfo"; using Fn = Fn_RequestGetActionTicketInfo; };
    ::System::Void RequestGetActionTicketInfo(::System::String* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_OS_BINDMANAGER_REQUESTGETACTIONTICKETINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_OS_BINDMANAGER_REQUESTGETACTIONTICKETINFO_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_RequestUserServerList = ::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_RequestUserServerList { static constexpr ::std::uintptr_t rva = 0x1DC62260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RequestUserServerList"; using Fn = Fn_RequestUserServerList; };
    ::System::Void RequestUserServerList(::System::String* a1, ::System::String* a2, ::System::String* a3, ::Il2CppObject* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_OS_BINDMANAGER_REQUESTUSERSERVERLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_OS_BINDMANAGER_REQUESTUSERSERVERLIST_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_RequestGetServerByRegionCode = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_RequestGetServerByRegionCode { static constexpr ::std::uintptr_t rva = 0x1DC62520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RequestGetServerByRegionCode"; using Fn = Fn_RequestGetServerByRegionCode; };
    ::System::Void RequestGetServerByRegionCode(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_OS_BINDMANAGER_REQUESTGETSERVERBYREGIONCODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_OS_BINDMANAGER_REQUESTGETSERVERBYREGIONCODE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_UpdateQRCode_b_u_21_0 = ::System::Void (*)(void*, ::MiHoYo::SDK::NetworkResponseModel*, const ::MethodInfo*);
    struct Hook_m_UpdateQRCode_b_u_21_0 { static constexpr ::std::uintptr_t rva = 0x1DC62860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<UpdateQRCode>b__21_0"; using Fn = Fn_m_UpdateQRCode_b_u_21_0; };
    ::System::Void m_UpdateQRCode_b_u_21_0(::MiHoYo::SDK::NetworkResponseModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_OS_BINDMANAGER_UPDATEQRCODE_B_21_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::NetworkResponseModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_OS_BINDMANAGER_UPDATEQRCODE_B_21_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_QueryWebBindingResult_b_u_22_0 = ::System::Void (*)(void*, ::MiHoYo::SDK::NetworkResponseModel*, const ::MethodInfo*);
    struct Hook_m_QueryWebBindingResult_b_u_22_0 { static constexpr ::std::uintptr_t rva = 0x1DC62C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<QueryWebBindingResult>b__22_0"; using Fn = Fn_m_QueryWebBindingResult_b_u_22_0; };
    ::System::Void m_QueryWebBindingResult_b_u_22_0(::MiHoYo::SDK::NetworkResponseModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_OS_BINDMANAGER_QUERYWEBBINDINGRESULT_B_22_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::NetworkResponseModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_OS_BINDMANAGER_QUERYWEBBINDINGRESULT_B_22_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_ShowAccountInfoDialog_b_u_26_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ShowAccountInfoDialog_b_u_26_0 { static constexpr ::std::uintptr_t rva = 0x1DC637C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ShowAccountInfoDialog>b__26_0"; using Fn = Fn_m_ShowAccountInfoDialog_b_u_26_0; };
    ::System::Void m_ShowAccountInfoDialog_b_u_26_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_OS_BINDMANAGER_SHOWACCOUNTINFODIALOG_B_26_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_OS_BINDMANAGER_SHOWACCOUNTINFODIALOG_B_26_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ShowAccountInfoDialog_b_u_26_1 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ShowAccountInfoDialog_b_u_26_1 { static constexpr ::std::uintptr_t rva = 0x1DC638A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ShowAccountInfoDialog>b__26_1"; using Fn = Fn_m_ShowAccountInfoDialog_b_u_26_1; };
    ::System::Void m_ShowAccountInfoDialog_b_u_26_1(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_OS_BINDMANAGER_SHOWACCOUNTINFODIALOG_B_26_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_OS_BINDMANAGER_SHOWACCOUNTINFODIALOG_B_26_1_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BindManager) == 0x98, "BindManager size mismatch");
static_assert(offsetof(BindManager, WebTicket) == 0x48, "BindManager.WebTicket offset mismatch");
static_assert(offsetof(BindManager, Headers) == 0x50, "BindManager.Headers offset mismatch");
static_assert(offsetof(BindManager, SToken) == 0x58, "BindManager.SToken offset mismatch");
static_assert(offsetof(BindManager, CaptchaVerifyCombination) == 0x60, "BindManager.CaptchaVerifyCombination offset mismatch");
static_assert(offsetof(BindManager, LoginTicket) == 0x68, "BindManager.LoginTicket offset mismatch");
static_assert(offsetof(BindManager, UserEmail) == 0x70, "BindManager.UserEmail offset mismatch");
static_assert(offsetof(BindManager, ConsoleAccountName) == 0x78, "BindManager.ConsoleAccountName offset mismatch");
static_assert(offsetof(BindManager, UserId) == 0x80, "BindManager.UserId offset mismatch");
static_assert(offsetof(BindManager, ReactivateTicket) == 0x88, "BindManager.ReactivateTicket offset mismatch");
static_assert(offsetof(BindManager, ConsoleAccountServer) == 0x90, "BindManager.ConsoleAccountServer offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::Console::OS
