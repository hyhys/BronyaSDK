#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_firstpass_E4DA66/mi/MiHoYoSDKUIContainer.h"
#include "unitysdk/types/Assembly_CSharp_firstpass_E4DA66/mi/MiHoYoSDKUniWebViewMessage.h"

#define MIHOYO_SDK_PLUGINUI_HOYOSDKWEBVIEW_CTOR_OFFSET UNITYSDK_OFFSET(0xB9BEE00)
#define MIHOYO_SDK_PLUGINUI_HOYOSDKWEBVIEW_INSTANCE_OFFSET UNITYSDK_OFFSET(0xB9BEDB0)
#define MIHOYO_SDK_PLUGINUI_HOYOSDKWEBVIEW_ONSHOW_OFFSET UNITYSDK_OFFSET(0xB9BF400)
#define MIHOYO_SDK_PLUGINUI_HOYOSDKWEBVIEW_ONCLOSE_OFFSET UNITYSDK_OFFSET(0xB9C0100)
#define MIHOYO_SDK_PLUGINUI_HOYOSDKWEBVIEW_SHOW_OFFSET UNITYSDK_OFFSET(0xB9BF4C0)
#define MIHOYO_SDK_PLUGINUI_HOYOSDKWEBVIEW_LOADURL_OFFSET UNITYSDK_OFFSET(0xB9C09B0)
#define MIHOYO_SDK_PLUGINUI_HOYOSDKWEBVIEW_ONPAGEFINISH_OFFSET UNITYSDK_OFFSET(0xB9C1860)
#define MIHOYO_SDK_PLUGINUI_HOYOSDKWEBVIEW_ONNOTICECLOSE_OFFSET UNITYSDK_OFFSET(0xB9C1CD0)
#define MIHOYO_SDK_PLUGINUI_HOYOSDKWEBVIEW_ONNOTICEPAGEFINISH_OFFSET UNITYSDK_OFFSET(0xB9C1EE0)
#define MIHOYO_SDK_PLUGINUI_HOYOSDKWEBVIEW_ONPAGECLOSE_OFFSET UNITYSDK_OFFSET(0xB9C1F00)
#define MIHOYO_SDK_PLUGINUI_HOYOSDKWEBVIEW_ONPAGEERROR_OFFSET UNITYSDK_OFFSET(0xB9C2A40)
#define MIHOYO_SDK_PLUGINUI_HOYOSDKWEBVIEW_ONGETUNIWEBVIEWMESSAGE_OFFSET UNITYSDK_OFFSET(0xB9C2C40)
#define MIHOYO_SDK_PLUGINUI_HOYOSDKWEBVIEW_ONNATIVEREADY_OFFSET UNITYSDK_OFFSET(0xB9C2E40)
#define MIHOYO_SDK_PLUGINUI_HOYOSDKWEBVIEW_ONBEFORENAVIGATIONMESSAGE_OFFSET UNITYSDK_OFFSET(0xB9C3150)
#define MIHOYO_SDK_PLUGINUI_HOYOSDKWEBVIEW_ONGETBRIDGEMESSAGE_OFFSET UNITYSDK_OFFSET(0xB9C3350)
#define MIHOYO_SDK_PLUGINUI_HOYOSDKWEBVIEW_ONBEFOREBACK_OFFSET UNITYSDK_OFFSET(0xB9C3700)
#define MIHOYO_SDK_PLUGINUI_HOYOSDKWEBVIEW_ONBEFORECLOSE_OFFSET UNITYSDK_OFFSET(0xB9C38B0)
#define MIHOYO_SDK_PLUGINUI_HOYOSDKWEBVIEW_ONBEFOREDESTROY_OFFSET UNITYSDK_OFFSET(0xB9C3BC0)
#define MIHOYO_SDK_PLUGINUI_HOYOSDKWEBVIEW_GETWEBHANDLER_OFFSET UNITYSDK_OFFSET(0xB9C1A70)
#define MIHOYO_SDK_PLUGINUI_HOYOSDKWEBVIEW_REMOVEWEB_OFFSET UNITYSDK_OFFSET(0xB9C26A0)
#define MIHOYO_SDK_PLUGINUI_HOYOSDKWEBVIEW_NOTIFYERROR_OFFSET UNITYSDK_OFFSET(0xB9C3C40)
#define MIHOYO_SDK_PLUGINUI_HOYOSDKWEBVIEW_ONRECEIVEMESSAGE_OFFSET UNITYSDK_OFFSET(0xB9C3D70)
#define MIHOYO_SDK_PLUGINUI_HOYOSDKWEBVIEW_HANDLECUSTOMNOTIFYMSG_OFFSET UNITYSDK_OFFSET(0xB9C3DB0)
#define MIHOYO_SDK_PLUGINUI_HOYOSDKWEBVIEW_PROCCESSEVENT_OFFSET UNITYSDK_OFFSET(0xB9C40E0)
#define MIHOYO_SDK_PLUGINUI_HOYOSDKWEBVIEW_CACHECOOKIE_OFFSET UNITYSDK_OFFSET(0xB9C5320)
#define MIHOYO_SDK_PLUGINUI_HOYOSDKWEBVIEW_PROCCESSCACHEDEVENT_OFFSET UNITYSDK_OFFSET(0xB9C4720)
#define MIHOYO_SDK_PLUGINUI_HOYOSDKWEBVIEW_SETCOOKIES_OFFSET UNITYSDK_OFFSET(0xB9C2E50)
#define MIHOYO_SDK_PLUGINUI_HOYOSDKWEBVIEW_CLEARCOOKIES_OFFSET UNITYSDK_OFFSET(0xB9C5180)
#define MIHOYO_SDK_PLUGINUI_HOYOSDKWEBVIEW_EVALUATEJSSCRIPTS_OFFSET UNITYSDK_OFFSET(0xB9C56E0)
#define MIHOYO_SDK_PLUGINUI_HOYOSDKWEBVIEW_CLOSEWEB_OFFSET UNITYSDK_OFFSET(0xB9C39A0)

namespace MiHoYo::SDK::PluginUI {
namespace offsets {
struct HoYoSDKWebView_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48646u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_mapHandle2Cookies = 0x18u;
    static constexpr ::std::size_t kField_m_mapHandle2Scripts = 0x20u;
    static constexpr ::std::size_t kField_m_listBridgeMessage = 0x28u;
    static constexpr ::std::size_t kField_m_mapMsgID2Params = 0x30u;
    static constexpr ::std::size_t kField_m_mapHandler2WebView = 0x38u;
    static constexpr ::std::uint32_t kStatic__instance = 0x8240u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xB9BEE00u;
    static constexpr ::std::uintptr_t kRva_Instance = 0xB9BEDB0u;
    static constexpr ::std::uintptr_t kRva_OnShow = 0xB9BF400u;
    static constexpr int kSlot_OnShow = 4;
    static constexpr ::std::uintptr_t kRva_OnClose = 0xB9C0100u;
    static constexpr int kSlot_OnClose = 5;
    static constexpr ::std::uintptr_t kRva_Show = 0xB9BF4C0u;
    static constexpr ::std::uintptr_t kRva_LoadUrl = 0xB9C09B0u;
    static constexpr ::std::uintptr_t kRva_OnPageFinish = 0xB9C1860u;
    static constexpr ::std::uintptr_t kRva_OnNoticeClose = 0xB9C1CD0u;
    static constexpr ::std::uintptr_t kRva_OnNoticePageFinish = 0xB9C1EE0u;
    static constexpr ::std::uintptr_t kRva_OnPageClose = 0xB9C1F00u;
    static constexpr ::std::uintptr_t kRva_OnPageError = 0xB9C2A40u;
    static constexpr ::std::uintptr_t kRva_OnGetUniWebViewMessage = 0xB9C2C40u;
    static constexpr ::std::uintptr_t kRva_OnNativeReady = 0xB9C2E40u;
    static constexpr ::std::uintptr_t kRva_OnBeforeNavigationMessage = 0xB9C3150u;
    static constexpr ::std::uintptr_t kRva_OnGetBridgeMessage = 0xB9C3350u;
    static constexpr ::std::uintptr_t kRva_OnBeforeBack = 0xB9C3700u;
    static constexpr ::std::uintptr_t kRva_OnBeforeClose = 0xB9C38B0u;
    static constexpr ::std::uintptr_t kRva_OnBeforeDestroy = 0xB9C3BC0u;
    static constexpr ::std::uintptr_t kRva_GetWebHandler = 0xB9C1A70u;
    static constexpr ::std::uintptr_t kRva_RemoveWeb = 0xB9C26A0u;
    static constexpr ::std::uintptr_t kRva_NotifyError = 0xB9C3C40u;
    static constexpr ::std::uintptr_t kRva_OnReceiveMessage = 0xB9C3D70u;
    static constexpr int kSlot_OnReceiveMessage = 6;
    static constexpr ::std::uintptr_t kRva_HandleCustomNotifyMsg = 0xB9C3DB0u;
    static constexpr ::std::uintptr_t kRva_ProccessEvent = 0xB9C40E0u;
    static constexpr ::std::uintptr_t kRva_CacheCookie = 0xB9C5320u;
    static constexpr ::std::uintptr_t kRva_ProccessCachedEvent = 0xB9C4720u;
    static constexpr ::std::uintptr_t kRva_SetCookies = 0xB9C2E50u;
    static constexpr ::std::uintptr_t kRva_ClearCookies = 0xB9C5180u;
    static constexpr ::std::uintptr_t kRva_EvaluateJSScripts = 0xB9C56E0u;
    static constexpr ::std::uintptr_t kRva_CloseWeb = 0xB9C39A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HoYoSDKWebView_TypeDefinitionIndex = 48646u;
#pragma pack(push, 1)
class HoYoSDKWebView : public ::MiHoYo::SDK::PluginUI::MiHoYoSDKUIContainer {
public:
    using CookieInfo = ::MiHoYo::SDK::PluginUI::HoYoSDKWebView__CookieInfo;
    using WebViewAdapterMsgID = ::MiHoYo::SDK::PluginUI::HoYoSDKWebView__WebViewAdapterMsgID;
    using WebViewJoypadConfig = ::MiHoYo::SDK::PluginUI::HoYoSDKWebView__WebViewJoypadConfig;
    using JoyPadCloseBtn = ::MiHoYo::SDK::PluginUI::HoYoSDKWebView__JoyPadCloseBtn;
    using u_u_c_u_DisplayClass37_0 = ::MiHoYo::SDK::PluginUI::HoYoSDKWebView__u_u_c_u_DisplayClass37_0;
    ::Il2CppDictionary<::System::Int32, ::Il2CppDictionary<::System::String*, ::MiHoYo::SDK::PluginUI::HoYoSDKWebView__CookieInfo*>*>* m_mapHandle2Cookies; // 0x18
    ::Il2CppDictionary<::System::Int32, ::System::String*>* m_mapHandle2Scripts; // 0x20
    ::Il2CppList<::System::String*>* m_listBridgeMessage; // 0x28
    ::Il2CppDictionary<::System::Int32, ::Il2CppList<::System::String*>*>* m_mapMsgID2Params; // 0x30
    ::Il2CppDictionary<::System::Int32, ::MiHoYo::SDK::MiHoYoSDKWebView*>* m_mapHandler2WebView; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::MiHoYo::SDK::PluginUI::HoYoSDKWebView** StaticGet__instance() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::PluginUI::HoYoSDKWebView**>(::Il2CppClass::GetStaticFieldFromIndex(HoYoSDKWebView_TypeDefinitionIndex, 0x8240u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xB9BEE00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PLUGINUI_HOYOSDKWEBVIEW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PLUGINUI_HOYOSDKWEBVIEW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Instance = ::MiHoYo::SDK::PluginUI::HoYoSDKWebView* (*)(const ::MethodInfo*);
    struct Hook_Instance { static constexpr ::std::uintptr_t rva = 0xB9BEDB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Instance"; using Fn = Fn_Instance; };
    static ::MiHoYo::SDK::PluginUI::HoYoSDKWebView* Instance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PLUGINUI_HOYOSDKWEBVIEW_INSTANCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::PluginUI::HoYoSDKWebView* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PLUGINUI_HOYOSDKWEBVIEW_INSTANCE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_OnShow = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnShow { static constexpr ::std::uintptr_t rva = 0xB9BF400u; static constexpr int slot = 4; static constexpr ::std::string_view name = "OnShow"; using Fn = Fn_OnShow; };
    ::System::Void OnShow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PLUGINUI_HOYOSDKWEBVIEW_ONSHOW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PLUGINUI_HOYOSDKWEBVIEW_ONSHOW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnShow() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_OnClose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnClose { static constexpr ::std::uintptr_t rva = 0xB9C0100u; static constexpr int slot = 5; static constexpr ::std::string_view name = "OnClose"; using Fn = Fn_OnClose; };
    ::System::Void OnClose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PLUGINUI_HOYOSDKWEBVIEW_ONCLOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PLUGINUI_HOYOSDKWEBVIEW_ONCLOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnClose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_Show = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Show { static constexpr ::std::uintptr_t rva = 0xB9BF4C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Show"; using Fn = Fn_Show; };
    ::System::Void Show(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PLUGINUI_HOYOSDKWEBVIEW_SHOW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PLUGINUI_HOYOSDKWEBVIEW_SHOW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LoadUrl = ::System::Void (*)(void*, ::System::Int32, ::System::String*, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::System::Int32, ::System::String*, const ::MethodInfo*);
    struct Hook_LoadUrl { static constexpr ::std::uintptr_t rva = 0xB9C09B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoadUrl"; using Fn = Fn_LoadUrl; };
    ::System::Void LoadUrl(::System::Int32 a1, ::System::String* a2, ::System::Boolean a3, ::System::Boolean a4, ::System::Boolean a5, ::System::Int32 a6, ::System::String* a7, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PLUGINUI_HOYOSDKWEBVIEW_LOADURL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::String*, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::System::Int32, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PLUGINUI_HOYOSDKWEBVIEW_LOADURL_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, sdk_method_info);
    }
    using Fn_OnPageFinish = ::System::Void (*)(void*, ::MiHoYo::SDK::MiHoYoSDKWebView*, ::System::String*, const ::MethodInfo*);
    struct Hook_OnPageFinish { static constexpr ::std::uintptr_t rva = 0xB9C1860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnPageFinish"; using Fn = Fn_OnPageFinish; };
    ::System::Void OnPageFinish(::MiHoYo::SDK::MiHoYoSDKWebView* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PLUGINUI_HOYOSDKWEBVIEW_ONPAGEFINISH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::MiHoYoSDKWebView*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PLUGINUI_HOYOSDKWEBVIEW_ONPAGEFINISH_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnNoticeClose = ::System::Void (*)(void*, ::MiHoYo::SDK::MiHoYoSDKWebView*, const ::MethodInfo*);
    struct Hook_OnNoticeClose { static constexpr ::std::uintptr_t rva = 0xB9C1CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnNoticeClose"; using Fn = Fn_OnNoticeClose; };
    ::System::Void OnNoticeClose(::MiHoYo::SDK::MiHoYoSDKWebView* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PLUGINUI_HOYOSDKWEBVIEW_ONNOTICECLOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::MiHoYoSDKWebView*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PLUGINUI_HOYOSDKWEBVIEW_ONNOTICECLOSE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnNoticePageFinish = ::System::Void (*)(void*, ::MiHoYo::SDK::MiHoYoSDKWebView*, ::System::String*, const ::MethodInfo*);
    struct Hook_OnNoticePageFinish { static constexpr ::std::uintptr_t rva = 0xB9C1EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnNoticePageFinish"; using Fn = Fn_OnNoticePageFinish; };
    ::System::Void OnNoticePageFinish(::MiHoYo::SDK::MiHoYoSDKWebView* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PLUGINUI_HOYOSDKWEBVIEW_ONNOTICEPAGEFINISH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::MiHoYoSDKWebView*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PLUGINUI_HOYOSDKWEBVIEW_ONNOTICEPAGEFINISH_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnPageClose = ::System::Void (*)(void*, ::MiHoYo::SDK::MiHoYoSDKWebView*, const ::MethodInfo*);
    struct Hook_OnPageClose { static constexpr ::std::uintptr_t rva = 0xB9C1F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnPageClose"; using Fn = Fn_OnPageClose; };
    ::System::Void OnPageClose(::MiHoYo::SDK::MiHoYoSDKWebView* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PLUGINUI_HOYOSDKWEBVIEW_ONPAGECLOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::MiHoYoSDKWebView*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PLUGINUI_HOYOSDKWEBVIEW_ONPAGECLOSE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnPageError = ::System::Void (*)(void*, ::MiHoYo::SDK::MiHoYoSDKWebView*, ::System::String*, ::System::Int32, ::System::String*, const ::MethodInfo*);
    struct Hook_OnPageError { static constexpr ::std::uintptr_t rva = 0xB9C2A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnPageError"; using Fn = Fn_OnPageError; };
    ::System::Void OnPageError(::MiHoYo::SDK::MiHoYoSDKWebView* a1, ::System::String* a2, ::System::Int32 a3, ::System::String* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PLUGINUI_HOYOSDKWEBVIEW_ONPAGEERROR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::MiHoYoSDKWebView*, ::System::String*, ::System::Int32, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PLUGINUI_HOYOSDKWEBVIEW_ONPAGEERROR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_OnGetUniWebViewMessage = ::System::Void (*)(void*, ::MiHoYo::SDK::MiHoYoSDKWebView*, ::MiHoYo::SDK::MiHoYoSDKUniWebViewMessage, const ::MethodInfo*);
    struct Hook_OnGetUniWebViewMessage { static constexpr ::std::uintptr_t rva = 0xB9C2C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnGetUniWebViewMessage"; using Fn = Fn_OnGetUniWebViewMessage; };
    ::System::Void OnGetUniWebViewMessage(::MiHoYo::SDK::MiHoYoSDKWebView* a1, ::MiHoYo::SDK::MiHoYoSDKUniWebViewMessage a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PLUGINUI_HOYOSDKWEBVIEW_ONGETUNIWEBVIEWMESSAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::MiHoYoSDKWebView*, ::MiHoYo::SDK::MiHoYoSDKUniWebViewMessage, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PLUGINUI_HOYOSDKWEBVIEW_ONGETUNIWEBVIEWMESSAGE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnNativeReady = ::System::Void (*)(void*, ::MiHoYo::SDK::MiHoYoSDKWebView*, const ::MethodInfo*);
    struct Hook_OnNativeReady { static constexpr ::std::uintptr_t rva = 0xB9C2E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnNativeReady"; using Fn = Fn_OnNativeReady; };
    ::System::Void OnNativeReady(::MiHoYo::SDK::MiHoYoSDKWebView* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PLUGINUI_HOYOSDKWEBVIEW_ONNATIVEREADY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::MiHoYoSDKWebView*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PLUGINUI_HOYOSDKWEBVIEW_ONNATIVEREADY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnBeforeNavigationMessage = ::System::Void (*)(void*, ::MiHoYo::SDK::MiHoYoSDKWebView*, ::System::String*, const ::MethodInfo*);
    struct Hook_OnBeforeNavigationMessage { static constexpr ::std::uintptr_t rva = 0xB9C3150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnBeforeNavigationMessage"; using Fn = Fn_OnBeforeNavigationMessage; };
    ::System::Void OnBeforeNavigationMessage(::MiHoYo::SDK::MiHoYoSDKWebView* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PLUGINUI_HOYOSDKWEBVIEW_ONBEFORENAVIGATIONMESSAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::MiHoYoSDKWebView*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PLUGINUI_HOYOSDKWEBVIEW_ONBEFORENAVIGATIONMESSAGE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnGetBridgeMessage = ::System::Void (*)(void*, ::MiHoYo::SDK::JSONNode*, const ::MethodInfo*);
    struct Hook_OnGetBridgeMessage { static constexpr ::std::uintptr_t rva = 0xB9C3350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnGetBridgeMessage"; using Fn = Fn_OnGetBridgeMessage; };
    ::System::Void OnGetBridgeMessage(::MiHoYo::SDK::JSONNode* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PLUGINUI_HOYOSDKWEBVIEW_ONGETBRIDGEMESSAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::JSONNode*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PLUGINUI_HOYOSDKWEBVIEW_ONGETBRIDGEMESSAGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnBeforeBack = ::System::Void (*)(void*, ::MiHoYo::SDK::MiHoYoSDKWebView*, const ::MethodInfo*);
    struct Hook_OnBeforeBack { static constexpr ::std::uintptr_t rva = 0xB9C3700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnBeforeBack"; using Fn = Fn_OnBeforeBack; };
    ::System::Void OnBeforeBack(::MiHoYo::SDK::MiHoYoSDKWebView* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PLUGINUI_HOYOSDKWEBVIEW_ONBEFOREBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::MiHoYoSDKWebView*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PLUGINUI_HOYOSDKWEBVIEW_ONBEFOREBACK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnBeforeClose = ::System::Void (*)(void*, ::MiHoYo::SDK::MiHoYoSDKWebView*, const ::MethodInfo*);
    struct Hook_OnBeforeClose { static constexpr ::std::uintptr_t rva = 0xB9C38B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnBeforeClose"; using Fn = Fn_OnBeforeClose; };
    ::System::Void OnBeforeClose(::MiHoYo::SDK::MiHoYoSDKWebView* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PLUGINUI_HOYOSDKWEBVIEW_ONBEFORECLOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::MiHoYoSDKWebView*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PLUGINUI_HOYOSDKWEBVIEW_ONBEFORECLOSE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnBeforeDestroy = ::System::Void (*)(void*, ::MiHoYo::SDK::MiHoYoSDKWebView*, const ::MethodInfo*);
    struct Hook_OnBeforeDestroy { static constexpr ::std::uintptr_t rva = 0xB9C3BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnBeforeDestroy"; using Fn = Fn_OnBeforeDestroy; };
    ::System::Void OnBeforeDestroy(::MiHoYo::SDK::MiHoYoSDKWebView* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PLUGINUI_HOYOSDKWEBVIEW_ONBEFOREDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::MiHoYoSDKWebView*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PLUGINUI_HOYOSDKWEBVIEW_ONBEFOREDESTROY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetWebHandler = ::System::Int32 (*)(void*, ::MiHoYo::SDK::MiHoYoSDKWebView*, const ::MethodInfo*);
    struct Hook_GetWebHandler { static constexpr ::std::uintptr_t rva = 0xB9C1A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetWebHandler"; using Fn = Fn_GetWebHandler; };
    ::System::Int32 GetWebHandler(::MiHoYo::SDK::MiHoYoSDKWebView* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PLUGINUI_HOYOSDKWEBVIEW_GETWEBHANDLER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::MiHoYo::SDK::MiHoYoSDKWebView*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PLUGINUI_HOYOSDKWEBVIEW_GETWEBHANDLER_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RemoveWeb = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_RemoveWeb { static constexpr ::std::uintptr_t rva = 0xB9C26A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RemoveWeb"; using Fn = Fn_RemoveWeb; };
    ::System::Void RemoveWeb(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PLUGINUI_HOYOSDKWEBVIEW_REMOVEWEB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PLUGINUI_HOYOSDKWEBVIEW_REMOVEWEB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NotifyError = ::System::Void (*)(void*, ::System::Int32, ::System::String*, const ::MethodInfo*);
    struct Hook_NotifyError { static constexpr ::std::uintptr_t rva = 0xB9C3C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NotifyError"; using Fn = Fn_NotifyError; };
    ::System::Void NotifyError(::System::Int32 a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PLUGINUI_HOYOSDKWEBVIEW_NOTIFYERROR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PLUGINUI_HOYOSDKWEBVIEW_NOTIFYERROR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnReceiveMessage = ::System::Void (*)(void*, ::System::Int32, ::System::String*, const ::MethodInfo*);
    struct Hook_OnReceiveMessage { static constexpr ::std::uintptr_t rva = 0xB9C3D70u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnReceiveMessage"; using Fn = Fn_OnReceiveMessage; };
    ::System::Void OnReceiveMessage(::System::Int32 a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PLUGINUI_HOYOSDKWEBVIEW_ONRECEIVEMESSAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PLUGINUI_HOYOSDKWEBVIEW_ONRECEIVEMESSAGE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_OnReceiveMessage(::System::Int32 a1, ::System::String* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1, a2);
    }
    using Fn_HandleCustomNotifyMsg = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_HandleCustomNotifyMsg { static constexpr ::std::uintptr_t rva = 0xB9C3DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HandleCustomNotifyMsg"; using Fn = Fn_HandleCustomNotifyMsg; };
    ::System::Void HandleCustomNotifyMsg(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PLUGINUI_HOYOSDKWEBVIEW_HANDLECUSTOMNOTIFYMSG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PLUGINUI_HOYOSDKWEBVIEW_HANDLECUSTOMNOTIFYMSG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ProccessEvent = ::System::Boolean (*)(void*, ::System::Int32, ::MiHoYo::SDK::PluginUI::HoYoSDKWebView__WebViewAdapterMsgID, ::MiHoYo::SDK::JSONNode*, const ::MethodInfo*);
    struct Hook_ProccessEvent { static constexpr ::std::uintptr_t rva = 0xB9C40E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ProccessEvent"; using Fn = Fn_ProccessEvent; };
    ::System::Boolean ProccessEvent(::System::Int32 a1, ::MiHoYo::SDK::PluginUI::HoYoSDKWebView__WebViewAdapterMsgID a2, ::MiHoYo::SDK::JSONNode* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PLUGINUI_HOYOSDKWEBVIEW_PROCCESSEVENT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, ::MiHoYo::SDK::PluginUI::HoYoSDKWebView__WebViewAdapterMsgID, ::MiHoYo::SDK::JSONNode*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PLUGINUI_HOYOSDKWEBVIEW_PROCCESSEVENT_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_CacheCookie = ::System::Void (*)(void*, ::System::Int32, ::System::String*, const ::MethodInfo*);
    struct Hook_CacheCookie { static constexpr ::std::uintptr_t rva = 0xB9C5320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CacheCookie"; using Fn = Fn_CacheCookie; };
    ::System::Void CacheCookie(::System::Int32 a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PLUGINUI_HOYOSDKWEBVIEW_CACHECOOKIE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PLUGINUI_HOYOSDKWEBVIEW_CACHECOOKIE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ProccessCachedEvent = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ProccessCachedEvent { static constexpr ::std::uintptr_t rva = 0xB9C4720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ProccessCachedEvent"; using Fn = Fn_ProccessCachedEvent; };
    ::System::Void ProccessCachedEvent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PLUGINUI_HOYOSDKWEBVIEW_PROCCESSCACHEDEVENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PLUGINUI_HOYOSDKWEBVIEW_PROCCESSCACHEDEVENT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetCookies = ::System::Void (*)(void*, ::MiHoYo::SDK::MiHoYoSDKWebView*, const ::MethodInfo*);
    struct Hook_SetCookies { static constexpr ::std::uintptr_t rva = 0xB9C2E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetCookies"; using Fn = Fn_SetCookies; };
    ::System::Void SetCookies(::MiHoYo::SDK::MiHoYoSDKWebView* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PLUGINUI_HOYOSDKWEBVIEW_SETCOOKIES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::MiHoYoSDKWebView*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PLUGINUI_HOYOSDKWEBVIEW_SETCOOKIES_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ClearCookies = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_ClearCookies { static constexpr ::std::uintptr_t rva = 0xB9C5180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearCookies"; using Fn = Fn_ClearCookies; };
    ::System::Void ClearCookies(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PLUGINUI_HOYOSDKWEBVIEW_CLEARCOOKIES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PLUGINUI_HOYOSDKWEBVIEW_CLEARCOOKIES_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EvaluateJSScripts = ::System::Void (*)(void*, ::MiHoYo::SDK::MiHoYoSDKWebView*, const ::MethodInfo*);
    struct Hook_EvaluateJSScripts { static constexpr ::std::uintptr_t rva = 0xB9C56E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EvaluateJSScripts"; using Fn = Fn_EvaluateJSScripts; };
    ::System::Void EvaluateJSScripts(::MiHoYo::SDK::MiHoYoSDKWebView* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PLUGINUI_HOYOSDKWEBVIEW_EVALUATEJSSCRIPTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::MiHoYoSDKWebView*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PLUGINUI_HOYOSDKWEBVIEW_EVALUATEJSSCRIPTS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CloseWeb = ::System::Void (*)(void*, ::MiHoYo::SDK::MiHoYoSDKWebView*, ::System::Int32, const ::MethodInfo*);
    struct Hook_CloseWeb { static constexpr ::std::uintptr_t rva = 0xB9C39A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CloseWeb"; using Fn = Fn_CloseWeb; };
    ::System::Void CloseWeb(::MiHoYo::SDK::MiHoYoSDKWebView* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PLUGINUI_HOYOSDKWEBVIEW_CLOSEWEB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::MiHoYoSDKWebView*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PLUGINUI_HOYOSDKWEBVIEW_CLOSEWEB_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HoYoSDKWebView) == 0x40, "HoYoSDKWebView size mismatch");
static_assert(offsetof(HoYoSDKWebView, m_mapHandle2Cookies) == 0x18, "HoYoSDKWebView.m_mapHandle2Cookies offset mismatch");
static_assert(offsetof(HoYoSDKWebView, m_mapHandle2Scripts) == 0x20, "HoYoSDKWebView.m_mapHandle2Scripts offset mismatch");
static_assert(offsetof(HoYoSDKWebView, m_listBridgeMessage) == 0x28, "HoYoSDKWebView.m_listBridgeMessage offset mismatch");
static_assert(offsetof(HoYoSDKWebView, m_mapMsgID2Params) == 0x30, "HoYoSDKWebView.m_mapMsgID2Params offset mismatch");
static_assert(offsetof(HoYoSDKWebView, m_mapHandler2WebView) == 0x38, "HoYoSDKWebView.m_mapHandler2WebView offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::PluginUI
