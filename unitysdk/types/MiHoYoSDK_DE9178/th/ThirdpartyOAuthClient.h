#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/MiHoYoSDK_DE9178/re/ReportType.h"

#define MIHOYO_SDK_WIN_THIRDPARTYOAUTHCLIENT_CTOR_OFFSET UNITYSDK_OFFSET(0x1DDA31D0)
#define MIHOYO_SDK_WIN_THIRDPARTYOAUTHCLIENT_ADD_ONAUTHCOMPLETE_OFFSET UNITYSDK_OFFSET(0x1DDA30D0)
#define MIHOYO_SDK_WIN_THIRDPARTYOAUTHCLIENT_REMOVE_ONAUTHCOMPLETE_OFFSET UNITYSDK_OFFSET(0x1DDA3150)
#define MIHOYO_SDK_WIN_THIRDPARTYOAUTHCLIENT_STARTAPPLEOAUTH_OFFSET UNITYSDK_OFFSET(0x1DDA3200)
#define MIHOYO_SDK_WIN_THIRDPARTYOAUTHCLIENT_STARTGOOGLEOAUTH_OFFSET UNITYSDK_OFFSET(0x1DDA3540)
#define MIHOYO_SDK_WIN_THIRDPARTYOAUTHCLIENT_STARTFACEBOOKOAUTH_OFFSET UNITYSDK_OFFSET(0x1DDA3670)
#define MIHOYO_SDK_WIN_THIRDPARTYOAUTHCLIENT_STARTTWITTEROAUTH_OFFSET UNITYSDK_OFFSET(0x1DDA3680)
#define MIHOYO_SDK_WIN_THIRDPARTYOAUTHCLIENT_STOP_OFFSET UNITYSDK_OFFSET(0x1DDA3690)
#define MIHOYO_SDK_WIN_THIRDPARTYOAUTHCLIENT_SHOWLOGINPAGE_OFFSET UNITYSDK_OFFSET(0x1DDA3330)
#define MIHOYO_SDK_WIN_THIRDPARTYOAUTHCLIENT_SHOWTHIRDPARTYOAUTHPLUGINUI_OFFSET UNITYSDK_OFFSET(0x1DDA3840)
#define MIHOYO_SDK_WIN_THIRDPARTYOAUTHCLIENT_HIDETHIRDPARTYOAUTH_OFFSET UNITYSDK_OFFSET(0x1DDA3EE0)
#define MIHOYO_SDK_WIN_THIRDPARTYOAUTHCLIENT_STARTCALLBACKLISTENER_OFFSET UNITYSDK_OFFSET(0x1DDA40F0)
#define MIHOYO_SDK_WIN_THIRDPARTYOAUTHCLIENT_STOPCALLBACKLISTENER_OFFSET UNITYSDK_OFFSET(0x1DDA3830)
#define MIHOYO_SDK_WIN_THIRDPARTYOAUTHCLIENT_STARTTIMEOUTMONITOR_OFFSET UNITYSDK_OFFSET(0x1DDA4550)
#define MIHOYO_SDK_WIN_THIRDPARTYOAUTHCLIENT_STOPTIMEOUTMONITOR_OFFSET UNITYSDK_OFFSET(0x1DDA3770)
#define MIHOYO_SDK_WIN_THIRDPARTYOAUTHCLIENT_ENTERWAITINGSTAGE_OFFSET UNITYSDK_OFFSET(0x1DDA3E10)
#define MIHOYO_SDK_WIN_THIRDPARTYOAUTHCLIENT_ONWAITINGTIMEOUT_OFFSET UNITYSDK_OFFSET(0x1DDA53B0)
#define MIHOYO_SDK_WIN_THIRDPARTYOAUTHCLIENT_UPDATEPLUGINUI_OFFSET UNITYSDK_OFFSET(0x1DDA4EB0)
#define MIHOYO_SDK_WIN_THIRDPARTYOAUTHCLIENT_ONAUTHFAILED_OFFSET UNITYSDK_OFFSET(0x1DDA5BE0)
#define MIHOYO_SDK_WIN_THIRDPARTYOAUTHCLIENT_ONAUTHSUCCEED_OFFSET UNITYSDK_OFFSET(0x1DDA6420)
#define MIHOYO_SDK_WIN_THIRDPARTYOAUTHCLIENT_ONCONTEXTCALLBACK_OFFSET UNITYSDK_OFFSET(0x1DDA66C0)
#define MIHOYO_SDK_WIN_THIRDPARTYOAUTHCLIENT_GETRANDOMUNUSEDPORT_OFFSET UNITYSDK_OFFSET(0x1DDA4470)
#define MIHOYO_SDK_WIN_THIRDPARTYOAUTHCLIENT_SHOWLOGINPAGE_B_22_0_OFFSET UNITYSDK_OFFSET(0x1DDA6F60)
#define MIHOYO_SDK_WIN_THIRDPARTYOAUTHCLIENT_SHOWLOGINPAGE_B_22_1_OFFSET UNITYSDK_OFFSET(0x1DDA7170)
#define MIHOYO_SDK_WIN_THIRDPARTYOAUTHCLIENT_SHOWTHIRDPARTYOAUTHPLUGINUI_B_23_0_OFFSET UNITYSDK_OFFSET(0x1DDA7180)
#define MIHOYO_SDK_WIN_THIRDPARTYOAUTHCLIENT_SHOWTHIRDPARTYOAUTHPLUGINUI_B_23_1_OFFSET UNITYSDK_OFFSET(0x1DDA7190)

namespace MiHoYo::SDK::Win {
namespace offsets {
struct ThirdpartyOAuthClient_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 9390u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OnAuthComplete = 0x10u;
    static constexpr ::std::size_t kField_httpListener = 0x18u;
    static constexpr ::std::size_t kField_authParameters = 0x20u;
    static constexpr ::std::size_t kField_authPageUrl = 0x28u;
    static constexpr ::std::size_t kField_callbackUri = 0x30u;
    static constexpr ::std::size_t kField_timeoutMonitor = 0x38u;
    static constexpr ::std::size_t kField_reportType = 0x40u;
    static constexpr ::std::uint32_t kStatic_AuthType = 0x86C0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DDA31D0u;
    static constexpr ::std::uintptr_t kRva_add_OnAuthComplete = 0x1DDA30D0u;
    static constexpr ::std::uintptr_t kRva_remove_OnAuthComplete = 0x1DDA3150u;
    static constexpr ::std::uintptr_t kRva_StartAppleOAuth = 0x1DDA3200u;
    static constexpr ::std::uintptr_t kRva_StartGoogleOAuth = 0x1DDA3540u;
    static constexpr ::std::uintptr_t kRva_StartFacebookOAuth = 0x1DDA3670u;
    static constexpr ::std::uintptr_t kRva_StartTwitterOAuth = 0x1DDA3680u;
    static constexpr ::std::uintptr_t kRva_Stop = 0x1DDA3690u;
    static constexpr ::std::uintptr_t kRva_ShowLoginPage = 0x1DDA3330u;
    static constexpr ::std::uintptr_t kRva_ShowThirdPartyOAuthPluginUI = 0x1DDA3840u;
    static constexpr ::std::uintptr_t kRva_HideThirdPartyOAuth = 0x1DDA3EE0u;
    static constexpr ::std::uintptr_t kRva_StartCallbackListener = 0x1DDA40F0u;
    static constexpr ::std::uintptr_t kRva_StopCallbackListener = 0x1DDA3830u;
    static constexpr ::std::uintptr_t kRva_StartTimeoutMonitor = 0x1DDA4550u;
    static constexpr ::std::uintptr_t kRva_StopTimeoutMonitor = 0x1DDA3770u;
    static constexpr ::std::uintptr_t kRva_EnterWaitingStage = 0x1DDA3E10u;
    static constexpr ::std::uintptr_t kRva_OnWaitingTimeout = 0x1DDA53B0u;
    static constexpr ::std::uintptr_t kRva_UpdatePluginUI = 0x1DDA4EB0u;
    static constexpr ::std::uintptr_t kRva_OnAuthFailed = 0x1DDA5BE0u;
    static constexpr ::std::uintptr_t kRva_OnAuthSucceed = 0x1DDA6420u;
    static constexpr ::std::uintptr_t kRva_OnContextCallback = 0x1DDA66C0u;
    static constexpr ::std::uintptr_t kRva_GetRandomUnusedPort = 0x1DDA4470u;
    static constexpr ::std::uintptr_t kRva_m_ShowLoginPage_b_u_22_0 = 0x1DDA6F60u;
    static constexpr ::std::uintptr_t kRva_m_ShowLoginPage_b_u_22_1 = 0x1DDA7170u;
    static constexpr ::std::uintptr_t kRva_m_ShowThirdPartyOAuthPluginUI_b_u_23_0 = 0x1DDA7180u;
    static constexpr ::std::uintptr_t kRva_m_ShowThirdPartyOAuthPluginUI_b_u_23_1 = 0x1DDA7190u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ThirdpartyOAuthClient_TypeDefinitionIndex = 9390u;
#pragma pack(push, 1)
class ThirdpartyOAuthClient : public ::Il2CppObject {
public:
    using OnAuthCompleteDelegate = ::MiHoYo::SDK::Win::ThirdpartyOAuthClient__OnAuthCompleteDelegate;
    using u_u_c_u_DisplayClass34_0 = ::MiHoYo::SDK::Win::ThirdpartyOAuthClient__u_u_c_u_DisplayClass34_0;
    ::MiHoYo::SDK::Win::ThirdpartyOAuthClient__OnAuthCompleteDelegate* OnAuthComplete; // 0x10
    ::System::Net::HttpListener* httpListener; // 0x18
    ::System::String* authParameters; // 0x20
    ::System::String* authPageUrl; // 0x28
    ::System::String* callbackUri; // 0x30
    ::UnityEngine::Coroutine* timeoutMonitor; // 0x38
    ::MiHoYo::SDK::ReportType reportType; // 0x40
    ::std::uint8_t _tail_pad_0x44[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::MiHoYo::SDK::Win::OAuthType* StaticGet_AuthType() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::Win::OAuthType*>(::Il2CppClass::GetStaticFieldFromIndex(ThirdpartyOAuthClient_TypeDefinitionIndex, 0x86C0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DDA31D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_THIRDPARTYOAUTHCLIENT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_THIRDPARTYOAUTHCLIENT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_add_OnAuthComplete = ::System::Void (*)(void*, ::MiHoYo::SDK::Win::ThirdpartyOAuthClient__OnAuthCompleteDelegate*, const ::MethodInfo*);
    struct Hook_add_OnAuthComplete { static constexpr ::std::uintptr_t rva = 0x1DDA30D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_OnAuthComplete"; using Fn = Fn_add_OnAuthComplete; };
    ::System::Void add_OnAuthComplete(::MiHoYo::SDK::Win::ThirdpartyOAuthClient__OnAuthCompleteDelegate* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_THIRDPARTYOAUTHCLIENT_ADD_ONAUTHCOMPLETE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::Win::ThirdpartyOAuthClient__OnAuthCompleteDelegate*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_THIRDPARTYOAUTHCLIENT_ADD_ONAUTHCOMPLETE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_remove_OnAuthComplete = ::System::Void (*)(void*, ::MiHoYo::SDK::Win::ThirdpartyOAuthClient__OnAuthCompleteDelegate*, const ::MethodInfo*);
    struct Hook_remove_OnAuthComplete { static constexpr ::std::uintptr_t rva = 0x1DDA3150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_OnAuthComplete"; using Fn = Fn_remove_OnAuthComplete; };
    ::System::Void remove_OnAuthComplete(::MiHoYo::SDK::Win::ThirdpartyOAuthClient__OnAuthCompleteDelegate* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_THIRDPARTYOAUTHCLIENT_REMOVE_ONAUTHCOMPLETE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::Win::ThirdpartyOAuthClient__OnAuthCompleteDelegate*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_THIRDPARTYOAUTHCLIENT_REMOVE_ONAUTHCOMPLETE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_StartAppleOAuth = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_StartAppleOAuth { static constexpr ::std::uintptr_t rva = 0x1DDA3200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StartAppleOAuth"; using Fn = Fn_StartAppleOAuth; };
    ::System::Void StartAppleOAuth(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_THIRDPARTYOAUTHCLIENT_STARTAPPLEOAUTH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_THIRDPARTYOAUTHCLIENT_STARTAPPLEOAUTH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_StartGoogleOAuth = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_StartGoogleOAuth { static constexpr ::std::uintptr_t rva = 0x1DDA3540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StartGoogleOAuth"; using Fn = Fn_StartGoogleOAuth; };
    ::System::Void StartGoogleOAuth(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_THIRDPARTYOAUTHCLIENT_STARTGOOGLEOAUTH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_THIRDPARTYOAUTHCLIENT_STARTGOOGLEOAUTH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_StartFacebookOAuth = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_StartFacebookOAuth { static constexpr ::std::uintptr_t rva = 0x1DDA3670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StartFacebookOAuth"; using Fn = Fn_StartFacebookOAuth; };
    ::System::Void StartFacebookOAuth(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_THIRDPARTYOAUTHCLIENT_STARTFACEBOOKOAUTH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_THIRDPARTYOAUTHCLIENT_STARTFACEBOOKOAUTH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_StartTwitterOAuth = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_StartTwitterOAuth { static constexpr ::std::uintptr_t rva = 0x1DDA3680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StartTwitterOAuth"; using Fn = Fn_StartTwitterOAuth; };
    ::System::Void StartTwitterOAuth(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_THIRDPARTYOAUTHCLIENT_STARTTWITTEROAUTH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_THIRDPARTYOAUTHCLIENT_STARTTWITTEROAUTH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Stop = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Stop { static constexpr ::std::uintptr_t rva = 0x1DDA3690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Stop"; using Fn = Fn_Stop; };
    ::System::Void Stop(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_THIRDPARTYOAUTHCLIENT_STOP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_THIRDPARTYOAUTHCLIENT_STOP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ShowLoginPage = ::System::Void (*)(void*, ::MiHoYo::SDK::Win::OAuthType, const ::MethodInfo*);
    struct Hook_ShowLoginPage { static constexpr ::std::uintptr_t rva = 0x1DDA3330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowLoginPage"; using Fn = Fn_ShowLoginPage; };
    ::System::Void ShowLoginPage(::MiHoYo::SDK::Win::OAuthType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_THIRDPARTYOAUTHCLIENT_SHOWLOGINPAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::Win::OAuthType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_THIRDPARTYOAUTHCLIENT_SHOWLOGINPAGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ShowThirdPartyOAuthPluginUI = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_ShowThirdPartyOAuthPluginUI { static constexpr ::std::uintptr_t rva = 0x1DDA3840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowThirdPartyOAuthPluginUI"; using Fn = Fn_ShowThirdPartyOAuthPluginUI; };
    ::System::Boolean ShowThirdPartyOAuthPluginUI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_THIRDPARTYOAUTHCLIENT_SHOWTHIRDPARTYOAUTHPLUGINUI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_THIRDPARTYOAUTHCLIENT_SHOWTHIRDPARTYOAUTHPLUGINUI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HideThirdPartyOAuth = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HideThirdPartyOAuth { static constexpr ::std::uintptr_t rva = 0x1DDA3EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HideThirdPartyOAuth"; using Fn = Fn_HideThirdPartyOAuth; };
    ::System::Void HideThirdPartyOAuth(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_THIRDPARTYOAUTHCLIENT_HIDETHIRDPARTYOAUTH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_THIRDPARTYOAUTHCLIENT_HIDETHIRDPARTYOAUTH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_StartCallbackListener = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_StartCallbackListener { static constexpr ::std::uintptr_t rva = 0x1DDA40F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StartCallbackListener"; using Fn = Fn_StartCallbackListener; };
    ::System::Void StartCallbackListener(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_THIRDPARTYOAUTHCLIENT_STARTCALLBACKLISTENER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_THIRDPARTYOAUTHCLIENT_STARTCALLBACKLISTENER_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_StopCallbackListener = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_StopCallbackListener { static constexpr ::std::uintptr_t rva = 0x1DDA3830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StopCallbackListener"; using Fn = Fn_StopCallbackListener; };
    ::System::Void StopCallbackListener(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_THIRDPARTYOAUTHCLIENT_STOPCALLBACKLISTENER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_THIRDPARTYOAUTHCLIENT_STOPCALLBACKLISTENER_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_StartTimeoutMonitor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_StartTimeoutMonitor { static constexpr ::std::uintptr_t rva = 0x1DDA4550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StartTimeoutMonitor"; using Fn = Fn_StartTimeoutMonitor; };
    ::System::Void StartTimeoutMonitor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_THIRDPARTYOAUTHCLIENT_STARTTIMEOUTMONITOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_THIRDPARTYOAUTHCLIENT_STARTTIMEOUTMONITOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_StopTimeoutMonitor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_StopTimeoutMonitor { static constexpr ::std::uintptr_t rva = 0x1DDA3770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StopTimeoutMonitor"; using Fn = Fn_StopTimeoutMonitor; };
    ::System::Void StopTimeoutMonitor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_THIRDPARTYOAUTHCLIENT_STOPTIMEOUTMONITOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_THIRDPARTYOAUTHCLIENT_STOPTIMEOUTMONITOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EnterWaitingStage = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EnterWaitingStage { static constexpr ::std::uintptr_t rva = 0x1DDA3E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EnterWaitingStage"; using Fn = Fn_EnterWaitingStage; };
    ::System::Void EnterWaitingStage(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_THIRDPARTYOAUTHCLIENT_ENTERWAITINGSTAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_THIRDPARTYOAUTHCLIENT_ENTERWAITINGSTAGE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnWaitingTimeout = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnWaitingTimeout { static constexpr ::std::uintptr_t rva = 0x1DDA53B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnWaitingTimeout"; using Fn = Fn_OnWaitingTimeout; };
    ::System::Void OnWaitingTimeout(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_THIRDPARTYOAUTHCLIENT_ONWAITINGTIMEOUT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_THIRDPARTYOAUTHCLIENT_ONWAITINGTIMEOUT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UpdatePluginUI = ::System::Void (*)(void*, ::MiHoYo::SDK::Win::AuthProcess, const ::MethodInfo*);
    struct Hook_UpdatePluginUI { static constexpr ::std::uintptr_t rva = 0x1DDA4EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdatePluginUI"; using Fn = Fn_UpdatePluginUI; };
    ::System::Void UpdatePluginUI(::MiHoYo::SDK::Win::AuthProcess a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_THIRDPARTYOAUTHCLIENT_UPDATEPLUGINUI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::Win::AuthProcess, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_THIRDPARTYOAUTHCLIENT_UPDATEPLUGINUI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnAuthFailed = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_OnAuthFailed { static constexpr ::std::uintptr_t rva = 0x1DDA5BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnAuthFailed"; using Fn = Fn_OnAuthFailed; };
    ::System::Void OnAuthFailed(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_THIRDPARTYOAUTHCLIENT_ONAUTHFAILED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_THIRDPARTYOAUTHCLIENT_ONAUTHFAILED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnAuthSucceed = ::System::Void (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_OnAuthSucceed { static constexpr ::std::uintptr_t rva = 0x1DDA6420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnAuthSucceed"; using Fn = Fn_OnAuthSucceed; };
    ::System::Void OnAuthSucceed(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_THIRDPARTYOAUTHCLIENT_ONAUTHSUCCEED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_THIRDPARTYOAUTHCLIENT_ONAUTHSUCCEED_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnContextCallback = ::System::Void (*)(void*, ::System::IAsyncResult*, const ::MethodInfo*);
    struct Hook_OnContextCallback { static constexpr ::std::uintptr_t rva = 0x1DDA66C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnContextCallback"; using Fn = Fn_OnContextCallback; };
    ::System::Void OnContextCallback(::System::IAsyncResult* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_THIRDPARTYOAUTHCLIENT_ONCONTEXTCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::IAsyncResult*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_THIRDPARTYOAUTHCLIENT_ONCONTEXTCALLBACK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetRandomUnusedPort = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetRandomUnusedPort { static constexpr ::std::uintptr_t rva = 0x1DDA4470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRandomUnusedPort"; using Fn = Fn_GetRandomUnusedPort; };
    ::System::Int32 GetRandomUnusedPort(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_THIRDPARTYOAUTHCLIENT_GETRANDOMUNUSEDPORT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_THIRDPARTYOAUTHCLIENT_GETRANDOMUNUSEDPORT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ShowLoginPage_b_u_22_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ShowLoginPage_b_u_22_0 { static constexpr ::std::uintptr_t rva = 0x1DDA6F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ShowLoginPage>b__22_0"; using Fn = Fn_m_ShowLoginPage_b_u_22_0; };
    ::System::Void m_ShowLoginPage_b_u_22_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_THIRDPARTYOAUTHCLIENT_SHOWLOGINPAGE_B_22_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_THIRDPARTYOAUTHCLIENT_SHOWLOGINPAGE_B_22_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ShowLoginPage_b_u_22_1 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ShowLoginPage_b_u_22_1 { static constexpr ::std::uintptr_t rva = 0x1DDA7170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ShowLoginPage>b__22_1"; using Fn = Fn_m_ShowLoginPage_b_u_22_1; };
    ::System::Void m_ShowLoginPage_b_u_22_1(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_THIRDPARTYOAUTHCLIENT_SHOWLOGINPAGE_B_22_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_THIRDPARTYOAUTHCLIENT_SHOWLOGINPAGE_B_22_1_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ShowThirdPartyOAuthPluginUI_b_u_23_0 = ::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_ShowThirdPartyOAuthPluginUI_b_u_23_0 { static constexpr ::std::uintptr_t rva = 0x1DDA7180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ShowThirdPartyOAuthPluginUI>b__23_0"; using Fn = Fn_m_ShowThirdPartyOAuthPluginUI_b_u_23_0; };
    ::System::Void m_ShowThirdPartyOAuthPluginUI_b_u_23_0(::System::String* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_THIRDPARTYOAUTHCLIENT_SHOWTHIRDPARTYOAUTHPLUGINUI_B_23_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_THIRDPARTYOAUTHCLIENT_SHOWTHIRDPARTYOAUTHPLUGINUI_B_23_0_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_ShowThirdPartyOAuthPluginUI_b_u_23_1 = ::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_ShowThirdPartyOAuthPluginUI_b_u_23_1 { static constexpr ::std::uintptr_t rva = 0x1DDA7190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ShowThirdPartyOAuthPluginUI>b__23_1"; using Fn = Fn_m_ShowThirdPartyOAuthPluginUI_b_u_23_1; };
    ::System::Void m_ShowThirdPartyOAuthPluginUI_b_u_23_1(::System::String* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_THIRDPARTYOAUTHCLIENT_SHOWTHIRDPARTYOAUTHPLUGINUI_B_23_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_THIRDPARTYOAUTHCLIENT_SHOWTHIRDPARTYOAUTHPLUGINUI_B_23_1_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ThirdpartyOAuthClient) == 0x48, "ThirdpartyOAuthClient size mismatch");
static_assert(offsetof(ThirdpartyOAuthClient, OnAuthComplete) == 0x10, "ThirdpartyOAuthClient.OnAuthComplete offset mismatch");
static_assert(offsetof(ThirdpartyOAuthClient, httpListener) == 0x18, "ThirdpartyOAuthClient.httpListener offset mismatch");
static_assert(offsetof(ThirdpartyOAuthClient, authParameters) == 0x20, "ThirdpartyOAuthClient.authParameters offset mismatch");
static_assert(offsetof(ThirdpartyOAuthClient, authPageUrl) == 0x28, "ThirdpartyOAuthClient.authPageUrl offset mismatch");
static_assert(offsetof(ThirdpartyOAuthClient, callbackUri) == 0x30, "ThirdpartyOAuthClient.callbackUri offset mismatch");
static_assert(offsetof(ThirdpartyOAuthClient, timeoutMonitor) == 0x38, "ThirdpartyOAuthClient.timeoutMonitor offset mismatch");
static_assert(offsetof(ThirdpartyOAuthClient, reportType) == 0x40, "ThirdpartyOAuthClient.reportType offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::Win
