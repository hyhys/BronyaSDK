#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_CONSOLE_OS_PS4BINDMANAGER_CTOR_OFFSET UNITYSDK_OFFSET(0x1DC75800)
#define MIHOYO_SDK_CONSOLE_OS_PS4BINDMANAGER_GET_INSTANCE_OFFSET UNITYSDK_OFFSET(0x1DC740F0)
#define MIHOYO_SDK_CONSOLE_OS_PS4BINDMANAGER_GET_RSAKEY_OFFSET UNITYSDK_OFFSET(0x1DC759A0)
#define MIHOYO_SDK_CONSOLE_OS_PS4BINDMANAGER_SHOWBINDSUCCESSDIALOG_OFFSET UNITYSDK_OFFSET(0x1DC75A50)
#define MIHOYO_SDK_CONSOLE_OS_PS4BINDMANAGER_PERFORMBINDEMAILFLOW_OFFSET UNITYSDK_OFFSET(0x1DC74170)
#define MIHOYO_SDK_CONSOLE_OS_PS4BINDMANAGER_BINDBYINPUT_OFFSET UNITYSDK_OFFSET(0x1DC76070)
#define MIHOYO_SDK_CONSOLE_OS_PS4BINDMANAGER_GETBINDINGWEBURL_OFFSET UNITYSDK_OFFSET(0x1DC765A0)
#define MIHOYO_SDK_CONSOLE_OS_PS4BINDMANAGER_UPDATEACTIONTICKETANDQRCODE_OFFSET UNITYSDK_OFFSET(0x1DC76A10)
#define MIHOYO_SDK_CONSOLE_OS_PS4BINDMANAGER_UPDATEQRCODE_OFFSET UNITYSDK_OFFSET(0x1DC75F50)
#define MIHOYO_SDK_CONSOLE_OS_PS4BINDMANAGER_STARTWEBBINDINGRESULTQUERYLOOP_OFFSET UNITYSDK_OFFSET(0x1DC76D10)
#define MIHOYO_SDK_CONSOLE_OS_PS4BINDMANAGER_STOPWEBBINDINGRESULTQUERYLOOP_OFFSET UNITYSDK_OFFSET(0x1DC76EA0)
#define MIHOYO_SDK_CONSOLE_OS_PS4BINDMANAGER_QUERYWEBBINDINGRESULT_OFFSET UNITYSDK_OFFSET(0x1DC76F50)
#define MIHOYO_SDK_CONSOLE_OS_PS4BINDMANAGER_GETCAPTCHCODE_OFFSET UNITYSDK_OFFSET(0x1DC771C0)
#define MIHOYO_SDK_CONSOLE_OS_PS4BINDMANAGER_REQUESTGETACTIONTICKETINFO_OFFSET UNITYSDK_OFFSET(0x1DC76FD0)
#define MIHOYO_SDK_CONSOLE_OS_PS4BINDMANAGER_REQUESTVERIFYACTIONTICKET_OFFSET UNITYSDK_OFFSET(0x1DC761E0)
#define MIHOYO_SDK_CONSOLE_OS_PS4BINDMANAGER_REQUESTMAILCAPTCHA_OFFSET UNITYSDK_OFFSET(0x1DC77280)
#define MIHOYO_SDK_CONSOLE_OS_PS4BINDMANAGER_REQUESTBINDEMAIL_OFFSET UNITYSDK_OFFSET(0x1DC77590)
#define MIHOYO_SDK_CONSOLE_OS_PS4BINDMANAGER_REQUESTCREATEACTIONTICKETBYSTOKEN_OFFSET UNITYSDK_OFFSET(0x1DC76AD0)
#define MIHOYO_SDK_CONSOLE_OS_PS4BINDMANAGER_LOGREPORT_OFFSET UNITYSDK_OFFSET(0x1DC75D10)
#define MIHOYO_SDK_CONSOLE_OS_PS4BINDMANAGER_SHOWBINDSUCCESSDIALOG_B_22_0_OFFSET UNITYSDK_OFFSET(0x1DC77850)
#define MIHOYO_SDK_CONSOLE_OS_PS4BINDMANAGER_PERFORMBINDEMAILFLOW_B_23_0_OFFSET UNITYSDK_OFFSET(0x1DC77910)
#define MIHOYO_SDK_CONSOLE_OS_PS4BINDMANAGER_PERFORMBINDEMAILFLOW_B_23_1_OFFSET UNITYSDK_OFFSET(0x1DC779B0)
#define MIHOYO_SDK_CONSOLE_OS_PS4BINDMANAGER_PERFORMBINDEMAILFLOW_B_23_2_OFFSET UNITYSDK_OFFSET(0x1DC77A60)
#define MIHOYO_SDK_CONSOLE_OS_PS4BINDMANAGER_PERFORMBINDEMAILFLOW_B_23_3_OFFSET UNITYSDK_OFFSET(0x1DC77C70)
#define MIHOYO_SDK_CONSOLE_OS_PS4BINDMANAGER_UPDATEACTIONTICKETANDQRCODE_G_ONGETACTIONTICKET_26_0_OFFSET UNITYSDK_OFFSET(0x1DC77E20)
#define MIHOYO_SDK_CONSOLE_OS_PS4BINDMANAGER_QUERYWEBBINDINGRESULT_G_ONQUERYRESULT_30_0_OFFSET UNITYSDK_OFFSET(0x1DC78130)
#define MIHOYO_SDK_CONSOLE_OS_PS4BINDMANAGER_GETCAPTCHCODE_G_CALLBACK_31_0_OFFSET UNITYSDK_OFFSET(0x1DC78670)

namespace MiHoYo::SDK::Console::OS {
namespace offsets {
struct PS4BindManager_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 9233u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_loginSuccessCallback = 0x10u;
    static constexpr ::std::size_t kField_SToken = 0x18u;
    static constexpr ::std::size_t kField_KibanaReportModule = 0x20u;
    static constexpr ::std::size_t kField_WebBindResultQueryRoutine = 0x28u;
    static constexpr ::std::size_t kField_ActionTicket = 0x30u;
    static constexpr ::std::size_t kField_userAccountName = 0x38u;
    static constexpr ::std::size_t kField_Headers = 0x40u;
    static constexpr ::std::size_t kField_mid = 0x48u;
    static constexpr ::std::size_t kField_loginFailedCallback = 0x50u;
    static constexpr ::std::size_t kField_WEB_BINDING_RESULT_QUERY_INTERVAL_SEC = 0x58u;
    static constexpr ::std::size_t kField_BindResultShown = 0x5Cu;
    static constexpr ::std::uint32_t kStatic__instance = 0x43DB0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DC75800u;
    static constexpr ::std::uintptr_t kRva_get_Instance = 0x1DC740F0u;
    static constexpr ::std::uintptr_t kRva_get_RSAKey = 0x1DC759A0u;
    static constexpr ::std::uintptr_t kRva_ShowBindSuccessDialog = 0x1DC75A50u;
    static constexpr ::std::uintptr_t kRva_PerformBindEmailFlow = 0x1DC74170u;
    static constexpr ::std::uintptr_t kRva_BindByInput = 0x1DC76070u;
    static constexpr ::std::uintptr_t kRva_GetBindingWebURL = 0x1DC765A0u;
    static constexpr ::std::uintptr_t kRva_UpdateActionTicketAndQRCode = 0x1DC76A10u;
    static constexpr ::std::uintptr_t kRva_UpdateQRCode = 0x1DC75F50u;
    static constexpr ::std::uintptr_t kRva_StartWebBindingResultQueryLoop = 0x1DC76D10u;
    static constexpr ::std::uintptr_t kRva_StopWebBindingResultQueryLoop = 0x1DC76EA0u;
    static constexpr ::std::uintptr_t kRva_QueryWebBindingResult = 0x1DC76F50u;
    static constexpr ::std::uintptr_t kRva_GetCaptchCode = 0x1DC771C0u;
    static constexpr ::std::uintptr_t kRva_RequestGetActionTicketInfo = 0x1DC76FD0u;
    static constexpr ::std::uintptr_t kRva_RequestVerifyActionTicket = 0x1DC761E0u;
    static constexpr ::std::uintptr_t kRva_RequestMailCaptcha = 0x1DC77280u;
    static constexpr ::std::uintptr_t kRva_RequestBindEmail = 0x1DC77590u;
    static constexpr ::std::uintptr_t kRva_RequestCreateActionTicketBySToken = 0x1DC76AD0u;
    static constexpr ::std::uintptr_t kRva_LogReport = 0x1DC75D10u;
    static constexpr ::std::uintptr_t kRva_m_ShowBindSuccessDialog_b_u_22_0 = 0x1DC77850u;
    static constexpr ::std::uintptr_t kRva_m_PerformBindEmailFlow_b_u_23_0 = 0x1DC77910u;
    static constexpr ::std::uintptr_t kRva_m_PerformBindEmailFlow_b_u_23_1 = 0x1DC779B0u;
    static constexpr ::std::uintptr_t kRva_m_PerformBindEmailFlow_b_u_23_2 = 0x1DC77A60u;
    static constexpr ::std::uintptr_t kRva_m_PerformBindEmailFlow_b_u_23_3 = 0x1DC77C70u;
    static constexpr ::std::uintptr_t kRva_m_UpdateActionTicketAndQRCode_g_u_OnGetActionTicket_26_0 = 0x1DC77E20u;
    static constexpr ::std::uintptr_t kRva_m_QueryWebBindingResult_g_u_OnQueryResult_30_0 = 0x1DC78130u;
    static constexpr ::std::uintptr_t kRva_m_GetCaptchCode_g_u_callback_31_0 = 0x1DC78670u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PS4BindManager_TypeDefinitionIndex = 9233u;
#pragma pack(push, 1)
class PS4BindManager : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass24_0 = ::MiHoYo::SDK::Console::OS::PS4BindManager__u_u_c_u_DisplayClass24_0;
    ::System::Action* loginSuccessCallback; // 0x10
    ::System::String* SToken; // 0x18
    ::System::String* KibanaReportModule; // 0x20
    ::UnityEngine::Coroutine* WebBindResultQueryRoutine; // 0x28
    ::System::String* ActionTicket; // 0x30
    ::System::String* userAccountName; // 0x38
    ::Il2CppDictionary<::System::String*, ::System::String*>* Headers; // 0x40
    ::System::String* mid; // 0x48
    ::Il2CppObject* loginFailedCallback; // 0x50
    ::System::Single WEB_BINDING_RESULT_QUERY_INTERVAL_SEC; // 0x58
    ::System::Boolean BindResultShown; // 0x5C
    ::std::uint8_t _tail_pad_0x5D[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::MiHoYo::SDK::Console::OS::PS4BindManager** StaticGet__instance() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::Console::OS::PS4BindManager**>(::Il2CppClass::GetStaticFieldFromIndex(PS4BindManager_TypeDefinitionIndex, 0x43DB0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DC75800u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_OS_PS4BINDMANAGER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_OS_PS4BINDMANAGER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Instance = ::MiHoYo::SDK::Console::OS::PS4BindManager* (*)(const ::MethodInfo*);
    struct Hook_get_Instance { static constexpr ::std::uintptr_t rva = 0x1DC740F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Instance"; using Fn = Fn_get_Instance; };
    static ::MiHoYo::SDK::Console::OS::PS4BindManager* get_Instance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_OS_PS4BINDMANAGER_GET_INSTANCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::Console::OS::PS4BindManager* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_OS_PS4BINDMANAGER_GET_INSTANCE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_RSAKey = ::System::String* (*)(const ::MethodInfo*);
    struct Hook_get_RSAKey { static constexpr ::std::uintptr_t rva = 0x1DC759A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RSAKey"; using Fn = Fn_get_RSAKey; };
    static ::System::String* get_RSAKey(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_OS_PS4BINDMANAGER_GET_RSAKEY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_OS_PS4BINDMANAGER_GET_RSAKEY_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_ShowBindSuccessDialog = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_ShowBindSuccessDialog { static constexpr ::std::uintptr_t rva = 0x1DC75A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowBindSuccessDialog"; using Fn = Fn_ShowBindSuccessDialog; };
    ::System::Void ShowBindSuccessDialog(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_OS_PS4BINDMANAGER_SHOWBINDSUCCESSDIALOG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_OS_PS4BINDMANAGER_SHOWBINDSUCCESSDIALOG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PerformBindEmailFlow = ::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::String*, ::System::String*, ::System::Action*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_PerformBindEmailFlow { static constexpr ::std::uintptr_t rva = 0x1DC74170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PerformBindEmailFlow"; using Fn = Fn_PerformBindEmailFlow; };
    ::System::Void PerformBindEmailFlow(::System::String* a1, ::System::String* a2, ::System::String* a3, ::System::String* a4, ::System::Action* a5, ::Il2CppObject* a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_OS_PS4BINDMANAGER_PERFORMBINDEMAILFLOW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::String*, ::System::String*, ::System::Action*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_OS_PS4BINDMANAGER_PERFORMBINDEMAILFLOW_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_BindByInput = ::System::Void (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_BindByInput { static constexpr ::std::uintptr_t rva = 0x1DC76070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BindByInput"; using Fn = Fn_BindByInput; };
    ::System::Void BindByInput(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_OS_PS4BINDMANAGER_BINDBYINPUT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_OS_PS4BINDMANAGER_BINDBYINPUT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetBindingWebURL = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetBindingWebURL { static constexpr ::std::uintptr_t rva = 0x1DC765A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetBindingWebURL"; using Fn = Fn_GetBindingWebURL; };
    ::System::String* GetBindingWebURL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_OS_PS4BINDMANAGER_GETBINDINGWEBURL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_OS_PS4BINDMANAGER_GETBINDINGWEBURL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_UpdateActionTicketAndQRCode = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateActionTicketAndQRCode { static constexpr ::std::uintptr_t rva = 0x1DC76A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateActionTicketAndQRCode"; using Fn = Fn_UpdateActionTicketAndQRCode; };
    ::System::Void UpdateActionTicketAndQRCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_OS_PS4BINDMANAGER_UPDATEACTIONTICKETANDQRCODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_OS_PS4BINDMANAGER_UPDATEACTIONTICKETANDQRCODE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UpdateQRCode = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateQRCode { static constexpr ::std::uintptr_t rva = 0x1DC75F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateQRCode"; using Fn = Fn_UpdateQRCode; };
    ::System::Void UpdateQRCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_OS_PS4BINDMANAGER_UPDATEQRCODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_OS_PS4BINDMANAGER_UPDATEQRCODE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_StartWebBindingResultQueryLoop = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_StartWebBindingResultQueryLoop { static constexpr ::std::uintptr_t rva = 0x1DC76D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StartWebBindingResultQueryLoop"; using Fn = Fn_StartWebBindingResultQueryLoop; };
    ::System::Void StartWebBindingResultQueryLoop(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_OS_PS4BINDMANAGER_STARTWEBBINDINGRESULTQUERYLOOP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_OS_PS4BINDMANAGER_STARTWEBBINDINGRESULTQUERYLOOP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_StopWebBindingResultQueryLoop = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_StopWebBindingResultQueryLoop { static constexpr ::std::uintptr_t rva = 0x1DC76EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StopWebBindingResultQueryLoop"; using Fn = Fn_StopWebBindingResultQueryLoop; };
    ::System::Void StopWebBindingResultQueryLoop(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_OS_PS4BINDMANAGER_STOPWEBBINDINGRESULTQUERYLOOP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_OS_PS4BINDMANAGER_STOPWEBBINDINGRESULTQUERYLOOP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_QueryWebBindingResult = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_QueryWebBindingResult { static constexpr ::std::uintptr_t rva = 0x1DC76F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "QueryWebBindingResult"; using Fn = Fn_QueryWebBindingResult; };
    ::System::Void QueryWebBindingResult(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_OS_PS4BINDMANAGER_QUERYWEBBINDINGRESULT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_OS_PS4BINDMANAGER_QUERYWEBBINDINGRESULT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetCaptchCode = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_GetCaptchCode { static constexpr ::std::uintptr_t rva = 0x1DC771C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCaptchCode"; using Fn = Fn_GetCaptchCode; };
    ::System::Void GetCaptchCode(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_OS_PS4BINDMANAGER_GETCAPTCHCODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_OS_PS4BINDMANAGER_GETCAPTCHCODE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RequestGetActionTicketInfo = ::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_RequestGetActionTicketInfo { static constexpr ::std::uintptr_t rva = 0x1DC76FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RequestGetActionTicketInfo"; using Fn = Fn_RequestGetActionTicketInfo; };
    ::System::Void RequestGetActionTicketInfo(::System::String* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_OS_PS4BINDMANAGER_REQUESTGETACTIONTICKETINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_OS_PS4BINDMANAGER_REQUESTGETACTIONTICKETINFO_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_RequestVerifyActionTicket = ::System::Void (*)(void*, ::System::String*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_RequestVerifyActionTicket { static constexpr ::std::uintptr_t rva = 0x1DC761E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RequestVerifyActionTicket"; using Fn = Fn_RequestVerifyActionTicket; };
    ::System::Void RequestVerifyActionTicket(::System::String* a1, ::System::String* a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_OS_PS4BINDMANAGER_REQUESTVERIFYACTIONTICKET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_OS_PS4BINDMANAGER_REQUESTVERIFYACTIONTICKET_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_RequestMailCaptcha = ::System::Void (*)(void*, ::System::String*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_RequestMailCaptcha { static constexpr ::std::uintptr_t rva = 0x1DC77280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RequestMailCaptcha"; using Fn = Fn_RequestMailCaptcha; };
    ::System::Void RequestMailCaptcha(::System::String* a1, ::System::String* a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_OS_PS4BINDMANAGER_REQUESTMAILCAPTCHA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_OS_PS4BINDMANAGER_REQUESTMAILCAPTCHA_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_RequestBindEmail = ::System::Void (*)(void*, ::System::String*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_RequestBindEmail { static constexpr ::std::uintptr_t rva = 0x1DC77590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RequestBindEmail"; using Fn = Fn_RequestBindEmail; };
    ::System::Void RequestBindEmail(::System::String* a1, ::System::String* a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_OS_PS4BINDMANAGER_REQUESTBINDEMAIL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_OS_PS4BINDMANAGER_REQUESTBINDEMAIL_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_RequestCreateActionTicketBySToken = ::System::Void (*)(void*, ::System::String*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_RequestCreateActionTicketBySToken { static constexpr ::std::uintptr_t rva = 0x1DC76AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RequestCreateActionTicketBySToken"; using Fn = Fn_RequestCreateActionTicketBySToken; };
    ::System::Void RequestCreateActionTicketBySToken(::System::String* a1, ::System::String* a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_OS_PS4BINDMANAGER_REQUESTCREATEACTIONTICKETBYSTOKEN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_OS_PS4BINDMANAGER_REQUESTCREATEACTIONTICKETBYSTOKEN_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_LogReport = ::System::Void (*)(void*, ::System::String*, ::System::Int32, const ::MethodInfo*);
    struct Hook_LogReport { static constexpr ::std::uintptr_t rva = 0x1DC75D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LogReport"; using Fn = Fn_LogReport; };
    ::System::Void LogReport(::System::String* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_OS_PS4BINDMANAGER_LOGREPORT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_OS_PS4BINDMANAGER_LOGREPORT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_ShowBindSuccessDialog_b_u_22_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ShowBindSuccessDialog_b_u_22_0 { static constexpr ::std::uintptr_t rva = 0x1DC77850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ShowBindSuccessDialog>b__22_0"; using Fn = Fn_m_ShowBindSuccessDialog_b_u_22_0; };
    ::System::Void m_ShowBindSuccessDialog_b_u_22_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_OS_PS4BINDMANAGER_SHOWBINDSUCCESSDIALOG_B_22_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_OS_PS4BINDMANAGER_SHOWBINDSUCCESSDIALOG_B_22_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_PerformBindEmailFlow_b_u_23_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_PerformBindEmailFlow_b_u_23_0 { static constexpr ::std::uintptr_t rva = 0x1DC77910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<PerformBindEmailFlow>b__23_0"; using Fn = Fn_m_PerformBindEmailFlow_b_u_23_0; };
    ::System::Void m_PerformBindEmailFlow_b_u_23_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_OS_PS4BINDMANAGER_PERFORMBINDEMAILFLOW_B_23_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_OS_PS4BINDMANAGER_PERFORMBINDEMAILFLOW_B_23_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_PerformBindEmailFlow_b_u_23_1 = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_m_PerformBindEmailFlow_b_u_23_1 { static constexpr ::std::uintptr_t rva = 0x1DC779B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<PerformBindEmailFlow>b__23_1"; using Fn = Fn_m_PerformBindEmailFlow_b_u_23_1; };
    ::System::Void m_PerformBindEmailFlow_b_u_23_1(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_OS_PS4BINDMANAGER_PERFORMBINDEMAILFLOW_B_23_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_OS_PS4BINDMANAGER_PERFORMBINDEMAILFLOW_B_23_1_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_PerformBindEmailFlow_b_u_23_2 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_PerformBindEmailFlow_b_u_23_2 { static constexpr ::std::uintptr_t rva = 0x1DC77A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<PerformBindEmailFlow>b__23_2"; using Fn = Fn_m_PerformBindEmailFlow_b_u_23_2; };
    ::System::Void m_PerformBindEmailFlow_b_u_23_2(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_OS_PS4BINDMANAGER_PERFORMBINDEMAILFLOW_B_23_2_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_OS_PS4BINDMANAGER_PERFORMBINDEMAILFLOW_B_23_2_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_PerformBindEmailFlow_b_u_23_3 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_PerformBindEmailFlow_b_u_23_3 { static constexpr ::std::uintptr_t rva = 0x1DC77C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<PerformBindEmailFlow>b__23_3"; using Fn = Fn_m_PerformBindEmailFlow_b_u_23_3; };
    ::System::Void m_PerformBindEmailFlow_b_u_23_3(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_OS_PS4BINDMANAGER_PERFORMBINDEMAILFLOW_B_23_3_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_OS_PS4BINDMANAGER_PERFORMBINDEMAILFLOW_B_23_3_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_UpdateActionTicketAndQRCode_g_u_OnGetActionTicket_26_0 = ::System::Void (*)(void*, ::MiHoYo::SDK::NetworkResponseModel*, const ::MethodInfo*);
    struct Hook_m_UpdateActionTicketAndQRCode_g_u_OnGetActionTicket_26_0 { static constexpr ::std::uintptr_t rva = 0x1DC77E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<UpdateActionTicketAndQRCode>g__OnGetActionTicket|26_0"; using Fn = Fn_m_UpdateActionTicketAndQRCode_g_u_OnGetActionTicket_26_0; };
    ::System::Void m_UpdateActionTicketAndQRCode_g_u_OnGetActionTicket_26_0(::MiHoYo::SDK::NetworkResponseModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_OS_PS4BINDMANAGER_UPDATEACTIONTICKETANDQRCODE_G_ONGETACTIONTICKET_26_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::NetworkResponseModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_OS_PS4BINDMANAGER_UPDATEACTIONTICKETANDQRCODE_G_ONGETACTIONTICKET_26_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_QueryWebBindingResult_g_u_OnQueryResult_30_0 = ::System::Void (*)(void*, ::MiHoYo::SDK::NetworkResponseModel*, const ::MethodInfo*);
    struct Hook_m_QueryWebBindingResult_g_u_OnQueryResult_30_0 { static constexpr ::std::uintptr_t rva = 0x1DC78130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<QueryWebBindingResult>g__OnQueryResult|30_0"; using Fn = Fn_m_QueryWebBindingResult_g_u_OnQueryResult_30_0; };
    ::System::Void m_QueryWebBindingResult_g_u_OnQueryResult_30_0(::MiHoYo::SDK::NetworkResponseModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_OS_PS4BINDMANAGER_QUERYWEBBINDINGRESULT_G_ONQUERYRESULT_30_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::NetworkResponseModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_OS_PS4BINDMANAGER_QUERYWEBBINDINGRESULT_G_ONQUERYRESULT_30_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetCaptchCode_g_u_callback_31_0 = ::System::Void (*)(void*, ::MiHoYo::SDK::NetworkResponseModel*, const ::MethodInfo*);
    struct Hook_m_GetCaptchCode_g_u_callback_31_0 { static constexpr ::std::uintptr_t rva = 0x1DC78670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetCaptchCode>g__callback|31_0"; using Fn = Fn_m_GetCaptchCode_g_u_callback_31_0; };
    ::System::Void m_GetCaptchCode_g_u_callback_31_0(::MiHoYo::SDK::NetworkResponseModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_OS_PS4BINDMANAGER_GETCAPTCHCODE_G_CALLBACK_31_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::NetworkResponseModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_OS_PS4BINDMANAGER_GETCAPTCHCODE_G_CALLBACK_31_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PS4BindManager) == 0x60, "PS4BindManager size mismatch");
static_assert(offsetof(PS4BindManager, loginSuccessCallback) == 0x10, "PS4BindManager.loginSuccessCallback offset mismatch");
static_assert(offsetof(PS4BindManager, SToken) == 0x18, "PS4BindManager.SToken offset mismatch");
static_assert(offsetof(PS4BindManager, KibanaReportModule) == 0x20, "PS4BindManager.KibanaReportModule offset mismatch");
static_assert(offsetof(PS4BindManager, WebBindResultQueryRoutine) == 0x28, "PS4BindManager.WebBindResultQueryRoutine offset mismatch");
static_assert(offsetof(PS4BindManager, ActionTicket) == 0x30, "PS4BindManager.ActionTicket offset mismatch");
static_assert(offsetof(PS4BindManager, userAccountName) == 0x38, "PS4BindManager.userAccountName offset mismatch");
static_assert(offsetof(PS4BindManager, Headers) == 0x40, "PS4BindManager.Headers offset mismatch");
static_assert(offsetof(PS4BindManager, mid) == 0x48, "PS4BindManager.mid offset mismatch");
static_assert(offsetof(PS4BindManager, loginFailedCallback) == 0x50, "PS4BindManager.loginFailedCallback offset mismatch");
static_assert(offsetof(PS4BindManager, WEB_BINDING_RESULT_QUERY_INTERVAL_SEC) == 0x58, "PS4BindManager.WEB_BINDING_RESULT_QUERY_INTERVAL_SEC offset mismatch");
static_assert(offsetof(PS4BindManager, BindResultShown) == 0x5C, "PS4BindManager.BindResultShown offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::Console::OS
