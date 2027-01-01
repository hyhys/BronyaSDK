#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_WEB_CTOR_OFFSET UNITYSDK_OFFSET(0x1DC82640)
#define MIHOYO_SDK_WEB_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x1DC82650)
#define MIHOYO_SDK_WEB_INIT_OFFSET UNITYSDK_OFFSET(0x1DC826D0)
#define MIHOYO_SDK_WEB_INIT_OFFSET_2 UNITYSDK_OFFSET(0x1DC826E0)
#define MIHOYO_SDK_WEB_PRELOAD_OFFSET UNITYSDK_OFFSET(0x1DC82980)
#define MIHOYO_SDK_WEB_ADD_ONUNIWEBVIEWMESSAGE_OFFSET UNITYSDK_OFFSET(0x1DC829E0)
#define MIHOYO_SDK_WEB_REMOVE_ONUNIWEBVIEWMESSAGE_OFFSET UNITYSDK_OFFSET(0x1DC82A60)
#define MIHOYO_SDK_WEB_ADD_ONPAGEFINISH_OFFSET UNITYSDK_OFFSET(0x1DC82AE0)
#define MIHOYO_SDK_WEB_REMOVE_ONPAGEFINISH_OFFSET UNITYSDK_OFFSET(0x1DC82B60)
#define MIHOYO_SDK_WEB_ADD_ONPAGEERROR_OFFSET UNITYSDK_OFFSET(0x1DC82BE0)
#define MIHOYO_SDK_WEB_REMOVE_ONPAGEERROR_OFFSET UNITYSDK_OFFSET(0x1DC82C60)
#define MIHOYO_SDK_WEB_ADD_ONPAGECLOSE_OFFSET UNITYSDK_OFFSET(0x1DC82CE0)
#define MIHOYO_SDK_WEB_REMOVE_ONPAGECLOSE_OFFSET UNITYSDK_OFFSET(0x1DC82D60)
#define MIHOYO_SDK_WEB_ADD_ONPAGEBEFOREHIDE_OFFSET UNITYSDK_OFFSET(0x1DC82DE0)
#define MIHOYO_SDK_WEB_REMOVE_ONPAGEBEFOREHIDE_OFFSET UNITYSDK_OFFSET(0x1DC82E60)
#define MIHOYO_SDK_WEB_ADD_ONNATIVEREADY_OFFSET UNITYSDK_OFFSET(0x1DC82EE0)
#define MIHOYO_SDK_WEB_REMOVE_ONNATIVEREADY_OFFSET UNITYSDK_OFFSET(0x1DC82F60)
#define MIHOYO_SDK_WEB_ADD_ONINPUTENABLESTATUS_OFFSET UNITYSDK_OFFSET(0x1DC82FE0)
#define MIHOYO_SDK_WEB_REMOVE_ONINPUTENABLESTATUS_OFFSET UNITYSDK_OFFSET(0x1DC83060)
#define MIHOYO_SDK_WEB_ADD_ONBEFORENAVIGATIONMESSAGE_OFFSET UNITYSDK_OFFSET(0x1DC830E0)
#define MIHOYO_SDK_WEB_REMOVE_ONBEFORENAVIGATIONMESSAGE_OFFSET UNITYSDK_OFFSET(0x1DC83160)
#define MIHOYO_SDK_WEB_ADD_ONPOPUPBROWSERCREATE_OFFSET UNITYSDK_OFFSET(0x1DC831E0)
#define MIHOYO_SDK_WEB_REMOVE_ONPOPUPBROWSERCREATE_OFFSET UNITYSDK_OFFSET(0x1DC83260)
#define MIHOYO_SDK_WEB_LOAD_OFFSET UNITYSDK_OFFSET(0x1DC832E0)
#define MIHOYO_SDK_WEB_SHOW_OFFSET UNITYSDK_OFFSET(0x1DC83330)
#define MIHOYO_SDK_WEB_HIDE_OFFSET UNITYSDK_OFFSET(0x1DC83380)
#define MIHOYO_SDK_WEB_CLOSE_OFFSET UNITYSDK_OFFSET(0x1DC833D0)
#define MIHOYO_SDK_WEB_SETZOOMENABLED_OFFSET UNITYSDK_OFFSET(0x1DC83420)
#define MIHOYO_SDK_WEB_SETBOUNCESENABLED_OFFSET UNITYSDK_OFFSET(0x1DC83470)
#define MIHOYO_SDK_WEB_HIDENAVIGATIONBAR_OFFSET UNITYSDK_OFFSET(0x1DC834C0)
#define MIHOYO_SDK_WEB_SETBACKBUTTONENABLED_OFFSET UNITYSDK_OFFSET(0x1DC83540)
#define MIHOYO_SDK_WEB_SETFRAME_OFFSET UNITYSDK_OFFSET(0x1DC83590)
#define MIHOYO_SDK_WEB_GETUSERAGENT_OFFSET UNITYSDK_OFFSET(0x1DC83620)
#define MIHOYO_SDK_WEB_SETUSERAGENT_OFFSET UNITYSDK_OFFSET(0x1DC83660)
#define MIHOYO_SDK_WEB_GETGLOBALUSERAGENT_OFFSET UNITYSDK_OFFSET(0x1DC836A0)
#define MIHOYO_SDK_WEB_SETGLOBALUSERAGENT_OFFSET UNITYSDK_OFFSET(0x1DC836E0)
#define MIHOYO_SDK_WEB_SETNEWWINDOWTYPE_OFFSET UNITYSDK_OFFSET(0x1DC83730)
#define MIHOYO_SDK_WEB_SHOWDEVTOOLS_OFFSET UNITYSDK_OFFSET(0x1DC83780)
#define MIHOYO_SDK_WEB_CLEARCOOKIES_OFFSET UNITYSDK_OFFSET(0x1DC837D0)
#define MIHOYO_SDK_WEB_ONGETUNIWEBVIEWMESSAGE_OFFSET UNITYSDK_OFFSET(0x1DC83820)
#define MIHOYO_SDK_WEB_ONGETWEBVIEWPAGEFINISH_OFFSET UNITYSDK_OFFSET(0x1DC838E0)
#define MIHOYO_SDK_WEB_ONGETWEBVIEWPAGECLOSE_OFFSET UNITYSDK_OFFSET(0x1DC83910)
#define MIHOYO_SDK_WEB_ONGETWEBVIEWPAGEBEFOREHIDE_OFFSET UNITYSDK_OFFSET(0x1DC83940)
#define MIHOYO_SDK_WEB_ONGETNATIVEREADY_OFFSET UNITYSDK_OFFSET(0x1DC83970)
#define MIHOYO_SDK_WEB_ONGETINPUTENABLESTATUS_OFFSET UNITYSDK_OFFSET(0x1DC839A0)
#define MIHOYO_SDK_WEB_ONGETWEBVIEWPAGEERROR_OFFSET UNITYSDK_OFFSET(0x1DC839D0)
#define MIHOYO_SDK_WEB_ONGETPOPUPBROWSERCREATE_OFFSET UNITYSDK_OFFSET(0x1DC83A40)
#define MIHOYO_SDK_WEB_ONGETBEFORENAVIGATIONMESSAGE_OFFSET UNITYSDK_OFFSET(0x1DC83A70)
#define MIHOYO_SDK_WEB_HIDEBG_OFFSET UNITYSDK_OFFSET(0x1DC83AA0)
#define MIHOYO_SDK_WEB_CLEARBGIMG_OFFSET UNITYSDK_OFFSET(0x1DC83AF0)
#define MIHOYO_SDK_WEB_CALLJSPUBLISHFUNCTION_OFFSET UNITYSDK_OFFSET(0x1DC83B40)
#define MIHOYO_SDK_WEB_CALLJSFUNCTION_OFFSET UNITYSDK_OFFSET(0x1DC83BC0)
#define MIHOYO_SDK_WEB_REGISTERJSPOSTMESSAGE_OFFSET UNITYSDK_OFFSET(0x1DC83C40)
#define MIHOYO_SDK_WEB_SETFORWARDBUTTONENABLED_OFFSET UNITYSDK_OFFSET(0x1DC83CA0)
#define MIHOYO_SDK_WEB_SETBACKBUTTONACTION_OFFSET UNITYSDK_OFFSET(0x1DC83CF0)
#define MIHOYO_SDK_WEB_SETCURRENTWEBVIEWANIMATIONENABLE_OFFSET UNITYSDK_OFFSET(0x1DC83D40)
#define MIHOYO_SDK_WEB_SETWEBFEATURE_OFFSET UNITYSDK_OFFSET(0x1DC83D90)
#define MIHOYO_SDK_WEB_SETWEBANIMATIONENABLE_OFFSET UNITYSDK_OFFSET(0x1DC83DE0)
#define MIHOYO_SDK_WEB_SETWEBURLQUERY_OFFSET UNITYSDK_OFFSET(0x1DC83E30)
#define MIHOYO_SDK_WEB_SETWEBCOOKIES_OFFSET UNITYSDK_OFFSET(0x1DC83E80)
#define MIHOYO_SDK_WEB_GETWEBCOOKIES_OFFSET UNITYSDK_OFFSET(0x1DC83ED0)
#define MIHOYO_SDK_WEB_DISABLEINPUT_OFFSET UNITYSDK_OFFSET(0x1DC83F20)
#define MIHOYO_SDK_WEB_SETCOOKIES_OFFSET UNITYSDK_OFFSET(0x1DC84110)
#define MIHOYO_SDK_WEB_SETADJUSTDPIENABLE_OFFSET UNITYSDK_OFFSET(0x1DC84190)

namespace MiHoYo::SDK {
namespace offsets {
struct Web_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 8270u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OnUniWebViewMessage = 0x10u;
    static constexpr ::std::size_t kField_OnPageBeforeHide = 0x18u;
    static constexpr ::std::size_t kField_webView = 0x20u;
    static constexpr ::std::size_t kField_OnPageFinish = 0x28u;
    static constexpr ::std::size_t kField_OnNativeReady = 0x30u;
    static constexpr ::std::size_t kField_OnPageError = 0x38u;
    static constexpr ::std::size_t kField_OnPopupBrowserCreate = 0x40u;
    static constexpr ::std::size_t kField_OnBeforeNavigationMessage = 0x48u;
    static constexpr ::std::size_t kField_OnPageClose = 0x50u;
    static constexpr ::std::size_t kField_OnInputEnableStatus = 0x58u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DC82640u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x1DC82650u;
    static constexpr ::std::uintptr_t kRva_Init = 0x1DC826D0u;
    static constexpr ::std::uintptr_t kRva_Init_2 = 0x1DC826E0u;
    static constexpr ::std::uintptr_t kRva_PreLoad = 0x1DC82980u;
    static constexpr ::std::uintptr_t kRva_add_OnUniWebViewMessage = 0x1DC829E0u;
    static constexpr ::std::uintptr_t kRva_remove_OnUniWebViewMessage = 0x1DC82A60u;
    static constexpr ::std::uintptr_t kRva_add_OnPageFinish = 0x1DC82AE0u;
    static constexpr ::std::uintptr_t kRva_remove_OnPageFinish = 0x1DC82B60u;
    static constexpr ::std::uintptr_t kRva_add_OnPageError = 0x1DC82BE0u;
    static constexpr ::std::uintptr_t kRva_remove_OnPageError = 0x1DC82C60u;
    static constexpr ::std::uintptr_t kRva_add_OnPageClose = 0x1DC82CE0u;
    static constexpr ::std::uintptr_t kRva_remove_OnPageClose = 0x1DC82D60u;
    static constexpr ::std::uintptr_t kRva_add_OnPageBeforeHide = 0x1DC82DE0u;
    static constexpr ::std::uintptr_t kRva_remove_OnPageBeforeHide = 0x1DC82E60u;
    static constexpr ::std::uintptr_t kRva_add_OnNativeReady = 0x1DC82EE0u;
    static constexpr ::std::uintptr_t kRva_remove_OnNativeReady = 0x1DC82F60u;
    static constexpr ::std::uintptr_t kRva_add_OnInputEnableStatus = 0x1DC82FE0u;
    static constexpr ::std::uintptr_t kRva_remove_OnInputEnableStatus = 0x1DC83060u;
    static constexpr ::std::uintptr_t kRva_add_OnBeforeNavigationMessage = 0x1DC830E0u;
    static constexpr ::std::uintptr_t kRva_remove_OnBeforeNavigationMessage = 0x1DC83160u;
    static constexpr ::std::uintptr_t kRva_add_OnPopupBrowserCreate = 0x1DC831E0u;
    static constexpr ::std::uintptr_t kRva_remove_OnPopupBrowserCreate = 0x1DC83260u;
    static constexpr ::std::uintptr_t kRva_Load = 0x1DC832E0u;
    static constexpr ::std::uintptr_t kRva_Show = 0x1DC83330u;
    static constexpr ::std::uintptr_t kRva_Hide = 0x1DC83380u;
    static constexpr ::std::uintptr_t kRva_Close = 0x1DC833D0u;
    static constexpr ::std::uintptr_t kRva_SetZoomEnabled = 0x1DC83420u;
    static constexpr ::std::uintptr_t kRva_SetBouncesEnabled = 0x1DC83470u;
    static constexpr ::std::uintptr_t kRva_HideNavigationBar = 0x1DC834C0u;
    static constexpr ::std::uintptr_t kRva_SetBackButtonEnabled = 0x1DC83540u;
    static constexpr ::std::uintptr_t kRva_SetFrame = 0x1DC83590u;
    static constexpr ::std::uintptr_t kRva_GetUserAgent = 0x1DC83620u;
    static constexpr ::std::uintptr_t kRva_SetUserAgent = 0x1DC83660u;
    static constexpr ::std::uintptr_t kRva_GetGlobalUserAgent = 0x1DC836A0u;
    static constexpr ::std::uintptr_t kRva_SetGlobalUserAgent = 0x1DC836E0u;
    static constexpr ::std::uintptr_t kRva_SetNewWindowType = 0x1DC83730u;
    static constexpr ::std::uintptr_t kRva_ShowDevTools = 0x1DC83780u;
    static constexpr ::std::uintptr_t kRva_ClearCookies = 0x1DC837D0u;
    static constexpr ::std::uintptr_t kRva_OnGetUniWebViewMessage = 0x1DC83820u;
    static constexpr ::std::uintptr_t kRva_OnGetWebViewPageFinish = 0x1DC838E0u;
    static constexpr ::std::uintptr_t kRva_OnGetWebViewPageClose = 0x1DC83910u;
    static constexpr ::std::uintptr_t kRva_OnGetWebViewPageBeforeHide = 0x1DC83940u;
    static constexpr ::std::uintptr_t kRva_OnGetNativeReady = 0x1DC83970u;
    static constexpr ::std::uintptr_t kRva_OnGetInputEnableStatus = 0x1DC839A0u;
    static constexpr ::std::uintptr_t kRva_OnGetWebViewPageError = 0x1DC839D0u;
    static constexpr ::std::uintptr_t kRva_OnGetPopupBrowserCreate = 0x1DC83A40u;
    static constexpr ::std::uintptr_t kRva_OnGetBeforeNavigationMessage = 0x1DC83A70u;
    static constexpr ::std::uintptr_t kRva_HideBG = 0x1DC83AA0u;
    static constexpr ::std::uintptr_t kRva_ClearBGImg = 0x1DC83AF0u;
    static constexpr ::std::uintptr_t kRva_CallJSPublishFunction = 0x1DC83B40u;
    static constexpr ::std::uintptr_t kRva_CallJSFunction = 0x1DC83BC0u;
    static constexpr ::std::uintptr_t kRva_RegisterJSPostMessage = 0x1DC83C40u;
    static constexpr ::std::uintptr_t kRva_SetForwardButtonEnabled = 0x1DC83CA0u;
    static constexpr ::std::uintptr_t kRva_SetBackButtonAction = 0x1DC83CF0u;
    static constexpr ::std::uintptr_t kRva_SetCurrentWebviewAnimationEnable = 0x1DC83D40u;
    static constexpr ::std::uintptr_t kRva_SetWebFeature = 0x1DC83D90u;
    static constexpr ::std::uintptr_t kRva_SetWebAnimationEnable = 0x1DC83DE0u;
    static constexpr ::std::uintptr_t kRva_SetWebUrlQuery = 0x1DC83E30u;
    static constexpr ::std::uintptr_t kRva_SetWebCookies = 0x1DC83E80u;
    static constexpr ::std::uintptr_t kRva_GetWebCookies = 0x1DC83ED0u;
    static constexpr ::std::uintptr_t kRva_DisableInput = 0x1DC83F20u;
    static constexpr ::std::uintptr_t kRva_SetCookies = 0x1DC84110u;
    static constexpr ::std::uintptr_t kRva_SetAdjustDPIEnable = 0x1DC84190u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Web_TypeDefinitionIndex = 8270u;
#pragma pack(push, 1)
class Web : public ::Il2CppObject {
public:
    using OnUniWebViewMessageDelegate = ::MiHoYo::SDK::Web__OnUniWebViewMessageDelegate;
    using OnWebViewPageFinish = ::MiHoYo::SDK::Web__OnWebViewPageFinish;
    using OnWebViewPageError = ::MiHoYo::SDK::Web__OnWebViewPageError;
    using OnWebViewPageClose = ::MiHoYo::SDK::Web__OnWebViewPageClose;
    using OnWebViewPageBeforeHide = ::MiHoYo::SDK::Web__OnWebViewPageBeforeHide;
    using OnWebViewNativeReady = ::MiHoYo::SDK::Web__OnWebViewNativeReady;
    using OnWebViewInputEnableStatus = ::MiHoYo::SDK::Web__OnWebViewInputEnableStatus;
    using OnWebViewBeforeNavigationMessage = ::MiHoYo::SDK::Web__OnWebViewBeforeNavigationMessage;
    using OnWebViewPopupBrowserCreate = ::MiHoYo::SDK::Web__OnWebViewPopupBrowserCreate;
    using WebViewNativeResultPayload = ::MiHoYo::SDK::Web__WebViewNativeResultPayload;
    ::MiHoYo::SDK::Web__OnUniWebViewMessageDelegate* OnUniWebViewMessage; // 0x10
    ::MiHoYo::SDK::Web__OnWebViewPageBeforeHide* OnPageBeforeHide; // 0x18
    ::Il2CppObject* webView; // 0x20
    ::MiHoYo::SDK::Web__OnWebViewPageFinish* OnPageFinish; // 0x28
    ::MiHoYo::SDK::Web__OnWebViewNativeReady* OnNativeReady; // 0x30
    ::MiHoYo::SDK::Web__OnWebViewPageError* OnPageError; // 0x38
    ::MiHoYo::SDK::Web__OnWebViewPopupBrowserCreate* OnPopupBrowserCreate; // 0x40
    ::MiHoYo::SDK::Web__OnWebViewBeforeNavigationMessage* OnBeforeNavigationMessage; // 0x48
    ::MiHoYo::SDK::Web__OnWebViewPageClose* OnPageClose; // 0x50
    ::MiHoYo::SDK::Web__OnWebViewInputEnableStatus* OnInputEnableStatus; // 0x58
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DC82640u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WEB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WEB_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::System::String*, ::System::Boolean, ::System::Int32, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x1DC82650u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::System::String* a1, ::System::Boolean a2, ::System::Int32 a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WEB_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Boolean, ::System::Int32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WEB_CTOR_OFFSET_2);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_Init = ::MiHoYo::SDK::Web* (*)(::System::String*, ::System::Boolean, ::System::Int32, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0x1DC826D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    static ::MiHoYo::SDK::Web* Init(::System::String* a1, ::System::Boolean a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WEB_INIT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::Web* (*)(::System::String*, ::System::Boolean, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WEB_INIT_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_Init_2 = ::MiHoYo::SDK::Web* (*)(::System::String*, ::System::Boolean, ::System::Int32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Init_2 { static constexpr ::std::uintptr_t rva = 0x1DC826E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init_2; };
    static ::MiHoYo::SDK::Web* Init_2(::System::String* a1, ::System::Boolean a2, ::System::Int32 a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WEB_INIT_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::Web* (*)(::System::String*, ::System::Boolean, ::System::Int32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WEB_INIT_OFFSET_2);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_PreLoad = ::System::Void (*)(::System::String*, ::System::String*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_PreLoad { static constexpr ::std::uintptr_t rva = 0x1DC82980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PreLoad"; using Fn = Fn_PreLoad; };
    static ::System::Void PreLoad(::System::String* a1, ::System::String* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WEB_PRELOAD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::System::String*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WEB_PRELOAD_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_add_OnUniWebViewMessage = ::System::Void (*)(void*, ::MiHoYo::SDK::Web__OnUniWebViewMessageDelegate*, const ::MethodInfo*);
    struct Hook_add_OnUniWebViewMessage { static constexpr ::std::uintptr_t rva = 0x1DC829E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_OnUniWebViewMessage"; using Fn = Fn_add_OnUniWebViewMessage; };
    ::System::Void add_OnUniWebViewMessage(::MiHoYo::SDK::Web__OnUniWebViewMessageDelegate* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WEB_ADD_ONUNIWEBVIEWMESSAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::Web__OnUniWebViewMessageDelegate*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WEB_ADD_ONUNIWEBVIEWMESSAGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_remove_OnUniWebViewMessage = ::System::Void (*)(void*, ::MiHoYo::SDK::Web__OnUniWebViewMessageDelegate*, const ::MethodInfo*);
    struct Hook_remove_OnUniWebViewMessage { static constexpr ::std::uintptr_t rva = 0x1DC82A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_OnUniWebViewMessage"; using Fn = Fn_remove_OnUniWebViewMessage; };
    ::System::Void remove_OnUniWebViewMessage(::MiHoYo::SDK::Web__OnUniWebViewMessageDelegate* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WEB_REMOVE_ONUNIWEBVIEWMESSAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::Web__OnUniWebViewMessageDelegate*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WEB_REMOVE_ONUNIWEBVIEWMESSAGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_add_OnPageFinish = ::System::Void (*)(void*, ::MiHoYo::SDK::Web__OnWebViewPageFinish*, const ::MethodInfo*);
    struct Hook_add_OnPageFinish { static constexpr ::std::uintptr_t rva = 0x1DC82AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_OnPageFinish"; using Fn = Fn_add_OnPageFinish; };
    ::System::Void add_OnPageFinish(::MiHoYo::SDK::Web__OnWebViewPageFinish* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WEB_ADD_ONPAGEFINISH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::Web__OnWebViewPageFinish*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WEB_ADD_ONPAGEFINISH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_remove_OnPageFinish = ::System::Void (*)(void*, ::MiHoYo::SDK::Web__OnWebViewPageFinish*, const ::MethodInfo*);
    struct Hook_remove_OnPageFinish { static constexpr ::std::uintptr_t rva = 0x1DC82B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_OnPageFinish"; using Fn = Fn_remove_OnPageFinish; };
    ::System::Void remove_OnPageFinish(::MiHoYo::SDK::Web__OnWebViewPageFinish* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WEB_REMOVE_ONPAGEFINISH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::Web__OnWebViewPageFinish*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WEB_REMOVE_ONPAGEFINISH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_add_OnPageError = ::System::Void (*)(void*, ::MiHoYo::SDK::Web__OnWebViewPageError*, const ::MethodInfo*);
    struct Hook_add_OnPageError { static constexpr ::std::uintptr_t rva = 0x1DC82BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_OnPageError"; using Fn = Fn_add_OnPageError; };
    ::System::Void add_OnPageError(::MiHoYo::SDK::Web__OnWebViewPageError* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WEB_ADD_ONPAGEERROR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::Web__OnWebViewPageError*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WEB_ADD_ONPAGEERROR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_remove_OnPageError = ::System::Void (*)(void*, ::MiHoYo::SDK::Web__OnWebViewPageError*, const ::MethodInfo*);
    struct Hook_remove_OnPageError { static constexpr ::std::uintptr_t rva = 0x1DC82C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_OnPageError"; using Fn = Fn_remove_OnPageError; };
    ::System::Void remove_OnPageError(::MiHoYo::SDK::Web__OnWebViewPageError* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WEB_REMOVE_ONPAGEERROR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::Web__OnWebViewPageError*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WEB_REMOVE_ONPAGEERROR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_add_OnPageClose = ::System::Void (*)(void*, ::MiHoYo::SDK::Web__OnWebViewPageClose*, const ::MethodInfo*);
    struct Hook_add_OnPageClose { static constexpr ::std::uintptr_t rva = 0x1DC82CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_OnPageClose"; using Fn = Fn_add_OnPageClose; };
    ::System::Void add_OnPageClose(::MiHoYo::SDK::Web__OnWebViewPageClose* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WEB_ADD_ONPAGECLOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::Web__OnWebViewPageClose*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WEB_ADD_ONPAGECLOSE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_remove_OnPageClose = ::System::Void (*)(void*, ::MiHoYo::SDK::Web__OnWebViewPageClose*, const ::MethodInfo*);
    struct Hook_remove_OnPageClose { static constexpr ::std::uintptr_t rva = 0x1DC82D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_OnPageClose"; using Fn = Fn_remove_OnPageClose; };
    ::System::Void remove_OnPageClose(::MiHoYo::SDK::Web__OnWebViewPageClose* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WEB_REMOVE_ONPAGECLOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::Web__OnWebViewPageClose*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WEB_REMOVE_ONPAGECLOSE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_add_OnPageBeforeHide = ::System::Void (*)(void*, ::MiHoYo::SDK::Web__OnWebViewPageBeforeHide*, const ::MethodInfo*);
    struct Hook_add_OnPageBeforeHide { static constexpr ::std::uintptr_t rva = 0x1DC82DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_OnPageBeforeHide"; using Fn = Fn_add_OnPageBeforeHide; };
    ::System::Void add_OnPageBeforeHide(::MiHoYo::SDK::Web__OnWebViewPageBeforeHide* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WEB_ADD_ONPAGEBEFOREHIDE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::Web__OnWebViewPageBeforeHide*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WEB_ADD_ONPAGEBEFOREHIDE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_remove_OnPageBeforeHide = ::System::Void (*)(void*, ::MiHoYo::SDK::Web__OnWebViewPageBeforeHide*, const ::MethodInfo*);
    struct Hook_remove_OnPageBeforeHide { static constexpr ::std::uintptr_t rva = 0x1DC82E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_OnPageBeforeHide"; using Fn = Fn_remove_OnPageBeforeHide; };
    ::System::Void remove_OnPageBeforeHide(::MiHoYo::SDK::Web__OnWebViewPageBeforeHide* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WEB_REMOVE_ONPAGEBEFOREHIDE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::Web__OnWebViewPageBeforeHide*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WEB_REMOVE_ONPAGEBEFOREHIDE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_add_OnNativeReady = ::System::Void (*)(void*, ::MiHoYo::SDK::Web__OnWebViewNativeReady*, const ::MethodInfo*);
    struct Hook_add_OnNativeReady { static constexpr ::std::uintptr_t rva = 0x1DC82EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_OnNativeReady"; using Fn = Fn_add_OnNativeReady; };
    ::System::Void add_OnNativeReady(::MiHoYo::SDK::Web__OnWebViewNativeReady* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WEB_ADD_ONNATIVEREADY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::Web__OnWebViewNativeReady*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WEB_ADD_ONNATIVEREADY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_remove_OnNativeReady = ::System::Void (*)(void*, ::MiHoYo::SDK::Web__OnWebViewNativeReady*, const ::MethodInfo*);
    struct Hook_remove_OnNativeReady { static constexpr ::std::uintptr_t rva = 0x1DC82F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_OnNativeReady"; using Fn = Fn_remove_OnNativeReady; };
    ::System::Void remove_OnNativeReady(::MiHoYo::SDK::Web__OnWebViewNativeReady* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WEB_REMOVE_ONNATIVEREADY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::Web__OnWebViewNativeReady*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WEB_REMOVE_ONNATIVEREADY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_add_OnInputEnableStatus = ::System::Void (*)(void*, ::MiHoYo::SDK::Web__OnWebViewInputEnableStatus*, const ::MethodInfo*);
    struct Hook_add_OnInputEnableStatus { static constexpr ::std::uintptr_t rva = 0x1DC82FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_OnInputEnableStatus"; using Fn = Fn_add_OnInputEnableStatus; };
    ::System::Void add_OnInputEnableStatus(::MiHoYo::SDK::Web__OnWebViewInputEnableStatus* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WEB_ADD_ONINPUTENABLESTATUS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::Web__OnWebViewInputEnableStatus*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WEB_ADD_ONINPUTENABLESTATUS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_remove_OnInputEnableStatus = ::System::Void (*)(void*, ::MiHoYo::SDK::Web__OnWebViewInputEnableStatus*, const ::MethodInfo*);
    struct Hook_remove_OnInputEnableStatus { static constexpr ::std::uintptr_t rva = 0x1DC83060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_OnInputEnableStatus"; using Fn = Fn_remove_OnInputEnableStatus; };
    ::System::Void remove_OnInputEnableStatus(::MiHoYo::SDK::Web__OnWebViewInputEnableStatus* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WEB_REMOVE_ONINPUTENABLESTATUS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::Web__OnWebViewInputEnableStatus*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WEB_REMOVE_ONINPUTENABLESTATUS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_add_OnBeforeNavigationMessage = ::System::Void (*)(void*, ::MiHoYo::SDK::Web__OnWebViewBeforeNavigationMessage*, const ::MethodInfo*);
    struct Hook_add_OnBeforeNavigationMessage { static constexpr ::std::uintptr_t rva = 0x1DC830E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_OnBeforeNavigationMessage"; using Fn = Fn_add_OnBeforeNavigationMessage; };
    ::System::Void add_OnBeforeNavigationMessage(::MiHoYo::SDK::Web__OnWebViewBeforeNavigationMessage* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WEB_ADD_ONBEFORENAVIGATIONMESSAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::Web__OnWebViewBeforeNavigationMessage*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WEB_ADD_ONBEFORENAVIGATIONMESSAGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_remove_OnBeforeNavigationMessage = ::System::Void (*)(void*, ::MiHoYo::SDK::Web__OnWebViewBeforeNavigationMessage*, const ::MethodInfo*);
    struct Hook_remove_OnBeforeNavigationMessage { static constexpr ::std::uintptr_t rva = 0x1DC83160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_OnBeforeNavigationMessage"; using Fn = Fn_remove_OnBeforeNavigationMessage; };
    ::System::Void remove_OnBeforeNavigationMessage(::MiHoYo::SDK::Web__OnWebViewBeforeNavigationMessage* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WEB_REMOVE_ONBEFORENAVIGATIONMESSAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::Web__OnWebViewBeforeNavigationMessage*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WEB_REMOVE_ONBEFORENAVIGATIONMESSAGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_add_OnPopupBrowserCreate = ::System::Void (*)(void*, ::MiHoYo::SDK::Web__OnWebViewPopupBrowserCreate*, const ::MethodInfo*);
    struct Hook_add_OnPopupBrowserCreate { static constexpr ::std::uintptr_t rva = 0x1DC831E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_OnPopupBrowserCreate"; using Fn = Fn_add_OnPopupBrowserCreate; };
    ::System::Void add_OnPopupBrowserCreate(::MiHoYo::SDK::Web__OnWebViewPopupBrowserCreate* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WEB_ADD_ONPOPUPBROWSERCREATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::Web__OnWebViewPopupBrowserCreate*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WEB_ADD_ONPOPUPBROWSERCREATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_remove_OnPopupBrowserCreate = ::System::Void (*)(void*, ::MiHoYo::SDK::Web__OnWebViewPopupBrowserCreate*, const ::MethodInfo*);
    struct Hook_remove_OnPopupBrowserCreate { static constexpr ::std::uintptr_t rva = 0x1DC83260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_OnPopupBrowserCreate"; using Fn = Fn_remove_OnPopupBrowserCreate; };
    ::System::Void remove_OnPopupBrowserCreate(::MiHoYo::SDK::Web__OnWebViewPopupBrowserCreate* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WEB_REMOVE_ONPOPUPBROWSERCREATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::Web__OnWebViewPopupBrowserCreate*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WEB_REMOVE_ONPOPUPBROWSERCREATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Load = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_Load { static constexpr ::std::uintptr_t rva = 0x1DC832E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Load"; using Fn = Fn_Load; };
    ::System::Void Load(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WEB_LOAD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WEB_LOAD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Show = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Show { static constexpr ::std::uintptr_t rva = 0x1DC83330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Show"; using Fn = Fn_Show; };
    ::System::Void Show(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WEB_SHOW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WEB_SHOW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Hide = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Hide { static constexpr ::std::uintptr_t rva = 0x1DC83380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Hide"; using Fn = Fn_Hide; };
    ::System::Void Hide(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WEB_HIDE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WEB_HIDE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Close = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Close { static constexpr ::std::uintptr_t rva = 0x1DC833D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Close"; using Fn = Fn_Close; };
    ::System::Void Close(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WEB_CLOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WEB_CLOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetZoomEnabled = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetZoomEnabled { static constexpr ::std::uintptr_t rva = 0x1DC83420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetZoomEnabled"; using Fn = Fn_SetZoomEnabled; };
    ::System::Void SetZoomEnabled(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WEB_SETZOOMENABLED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WEB_SETZOOMENABLED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetBouncesEnabled = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetBouncesEnabled { static constexpr ::std::uintptr_t rva = 0x1DC83470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetBouncesEnabled"; using Fn = Fn_SetBouncesEnabled; };
    ::System::Void SetBouncesEnabled(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WEB_SETBOUNCESENABLED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WEB_SETBOUNCESENABLED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HideNavigationBar = ::System::Void (*)(void*, ::System::Boolean, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_HideNavigationBar { static constexpr ::std::uintptr_t rva = 0x1DC834C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HideNavigationBar"; using Fn = Fn_HideNavigationBar; };
    ::System::Void HideNavigationBar(::System::Boolean a1, ::System::Boolean a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WEB_HIDENAVIGATIONBAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WEB_HIDENAVIGATIONBAR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_SetBackButtonEnabled = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetBackButtonEnabled { static constexpr ::std::uintptr_t rva = 0x1DC83540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetBackButtonEnabled"; using Fn = Fn_SetBackButtonEnabled; };
    ::System::Void SetBackButtonEnabled(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WEB_SETBACKBUTTONENABLED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WEB_SETBACKBUTTONENABLED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetFrame = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_SetFrame { static constexpr ::std::uintptr_t rva = 0x1DC83590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetFrame"; using Fn = Fn_SetFrame; };
    ::System::Void SetFrame(::System::Int32 a1, ::System::Int32 a2, ::System::Int32 a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WEB_SETFRAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WEB_SETFRAME_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_GetUserAgent = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetUserAgent { static constexpr ::std::uintptr_t rva = 0x1DC83620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetUserAgent"; using Fn = Fn_GetUserAgent; };
    ::System::String* GetUserAgent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WEB_GETUSERAGENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WEB_GETUSERAGENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SetUserAgent = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_SetUserAgent { static constexpr ::std::uintptr_t rva = 0x1DC83660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetUserAgent"; using Fn = Fn_SetUserAgent; };
    ::System::Void SetUserAgent(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WEB_SETUSERAGENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WEB_SETUSERAGENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetGlobalUserAgent = ::System::String* (*)(const ::MethodInfo*);
    struct Hook_GetGlobalUserAgent { static constexpr ::std::uintptr_t rva = 0x1DC836A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetGlobalUserAgent"; using Fn = Fn_GetGlobalUserAgent; };
    static ::System::String* GetGlobalUserAgent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WEB_GETGLOBALUSERAGENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WEB_GETGLOBALUSERAGENT_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_SetGlobalUserAgent = ::System::Void (*)(::System::String*, const ::MethodInfo*);
    struct Hook_SetGlobalUserAgent { static constexpr ::std::uintptr_t rva = 0x1DC836E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetGlobalUserAgent"; using Fn = Fn_SetGlobalUserAgent; };
    static ::System::Void SetGlobalUserAgent(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WEB_SETGLOBALUSERAGENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WEB_SETGLOBALUSERAGENT_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_SetNewWindowType = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_SetNewWindowType { static constexpr ::std::uintptr_t rva = 0x1DC83730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetNewWindowType"; using Fn = Fn_SetNewWindowType; };
    ::System::Void SetNewWindowType(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WEB_SETNEWWINDOWTYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WEB_SETNEWWINDOWTYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ShowDevTools = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_ShowDevTools { static constexpr ::std::uintptr_t rva = 0x1DC83780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowDevTools"; using Fn = Fn_ShowDevTools; };
    ::System::Void ShowDevTools(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WEB_SHOWDEVTOOLS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WEB_SHOWDEVTOOLS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ClearCookies = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClearCookies { static constexpr ::std::uintptr_t rva = 0x1DC837D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearCookies"; using Fn = Fn_ClearCookies; };
    ::System::Void ClearCookies(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WEB_CLEARCOOKIES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WEB_CLEARCOOKIES_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnGetUniWebViewMessage = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_OnGetUniWebViewMessage { static constexpr ::std::uintptr_t rva = 0x1DC83820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnGetUniWebViewMessage"; using Fn = Fn_OnGetUniWebViewMessage; };
    ::System::Void OnGetUniWebViewMessage(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WEB_ONGETUNIWEBVIEWMESSAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WEB_ONGETUNIWEBVIEWMESSAGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnGetWebViewPageFinish = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_OnGetWebViewPageFinish { static constexpr ::std::uintptr_t rva = 0x1DC838E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnGetWebViewPageFinish"; using Fn = Fn_OnGetWebViewPageFinish; };
    ::System::Void OnGetWebViewPageFinish(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WEB_ONGETWEBVIEWPAGEFINISH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WEB_ONGETWEBVIEWPAGEFINISH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnGetWebViewPageClose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnGetWebViewPageClose { static constexpr ::std::uintptr_t rva = 0x1DC83910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnGetWebViewPageClose"; using Fn = Fn_OnGetWebViewPageClose; };
    ::System::Void OnGetWebViewPageClose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WEB_ONGETWEBVIEWPAGECLOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WEB_ONGETWEBVIEWPAGECLOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnGetWebViewPageBeforeHide = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnGetWebViewPageBeforeHide { static constexpr ::std::uintptr_t rva = 0x1DC83940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnGetWebViewPageBeforeHide"; using Fn = Fn_OnGetWebViewPageBeforeHide; };
    ::System::Void OnGetWebViewPageBeforeHide(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WEB_ONGETWEBVIEWPAGEBEFOREHIDE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WEB_ONGETWEBVIEWPAGEBEFOREHIDE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnGetNativeReady = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnGetNativeReady { static constexpr ::std::uintptr_t rva = 0x1DC83970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnGetNativeReady"; using Fn = Fn_OnGetNativeReady; };
    ::System::Void OnGetNativeReady(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WEB_ONGETNATIVEREADY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WEB_ONGETNATIVEREADY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnGetInputEnableStatus = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_OnGetInputEnableStatus { static constexpr ::std::uintptr_t rva = 0x1DC839A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnGetInputEnableStatus"; using Fn = Fn_OnGetInputEnableStatus; };
    ::System::Void OnGetInputEnableStatus(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WEB_ONGETINPUTENABLESTATUS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WEB_ONGETINPUTENABLESTATUS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnGetWebViewPageError = ::System::Void (*)(void*, ::System::String*, ::System::Int32, ::System::String*, const ::MethodInfo*);
    struct Hook_OnGetWebViewPageError { static constexpr ::std::uintptr_t rva = 0x1DC839D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnGetWebViewPageError"; using Fn = Fn_OnGetWebViewPageError; };
    ::System::Void OnGetWebViewPageError(::System::String* a1, ::System::Int32 a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WEB_ONGETWEBVIEWPAGEERROR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Int32, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WEB_ONGETWEBVIEWPAGEERROR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_OnGetPopupBrowserCreate = ::System::Void (*)(void*, ::MiHoYo::SDK::Web*, const ::MethodInfo*);
    struct Hook_OnGetPopupBrowserCreate { static constexpr ::std::uintptr_t rva = 0x1DC83A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnGetPopupBrowserCreate"; using Fn = Fn_OnGetPopupBrowserCreate; };
    ::System::Void OnGetPopupBrowserCreate(::MiHoYo::SDK::Web* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WEB_ONGETPOPUPBROWSERCREATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::Web*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WEB_ONGETPOPUPBROWSERCREATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnGetBeforeNavigationMessage = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_OnGetBeforeNavigationMessage { static constexpr ::std::uintptr_t rva = 0x1DC83A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnGetBeforeNavigationMessage"; using Fn = Fn_OnGetBeforeNavigationMessage; };
    ::System::Void OnGetBeforeNavigationMessage(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WEB_ONGETBEFORENAVIGATIONMESSAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WEB_ONGETBEFORENAVIGATIONMESSAGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HideBG = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_HideBG { static constexpr ::std::uintptr_t rva = 0x1DC83AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HideBG"; using Fn = Fn_HideBG; };
    ::System::Void HideBG(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WEB_HIDEBG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WEB_HIDEBG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ClearBGImg = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClearBGImg { static constexpr ::std::uintptr_t rva = 0x1DC83AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearBGImg"; using Fn = Fn_ClearBGImg; };
    ::System::Void ClearBGImg(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WEB_CLEARBGIMG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WEB_CLEARBGIMG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CallJSPublishFunction = ::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_CallJSPublishFunction { static constexpr ::std::uintptr_t rva = 0x1DC83B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CallJSPublishFunction"; using Fn = Fn_CallJSPublishFunction; };
    ::System::Void CallJSPublishFunction(::System::String* a1, ::System::String* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WEB_CALLJSPUBLISHFUNCTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WEB_CALLJSPUBLISHFUNCTION_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_CallJSFunction = ::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_CallJSFunction { static constexpr ::std::uintptr_t rva = 0x1DC83BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CallJSFunction"; using Fn = Fn_CallJSFunction; };
    ::System::Void CallJSFunction(::System::String* a1, ::System::String* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WEB_CALLJSFUNCTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WEB_CALLJSFUNCTION_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_RegisterJSPostMessage = ::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_RegisterJSPostMessage { static constexpr ::std::uintptr_t rva = 0x1DC83C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RegisterJSPostMessage"; using Fn = Fn_RegisterJSPostMessage; };
    ::System::Void RegisterJSPostMessage(::System::String* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WEB_REGISTERJSPOSTMESSAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WEB_REGISTERJSPOSTMESSAGE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetForwardButtonEnabled = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetForwardButtonEnabled { static constexpr ::std::uintptr_t rva = 0x1DC83CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetForwardButtonEnabled"; using Fn = Fn_SetForwardButtonEnabled; };
    ::System::Void SetForwardButtonEnabled(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WEB_SETFORWARDBUTTONENABLED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WEB_SETFORWARDBUTTONENABLED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetBackButtonAction = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_SetBackButtonAction { static constexpr ::std::uintptr_t rva = 0x1DC83CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetBackButtonAction"; using Fn = Fn_SetBackButtonAction; };
    ::System::Void SetBackButtonAction(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WEB_SETBACKBUTTONACTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WEB_SETBACKBUTTONACTION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetCurrentWebviewAnimationEnable = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetCurrentWebviewAnimationEnable { static constexpr ::std::uintptr_t rva = 0x1DC83D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetCurrentWebviewAnimationEnable"; using Fn = Fn_SetCurrentWebviewAnimationEnable; };
    ::System::Void SetCurrentWebviewAnimationEnable(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WEB_SETCURRENTWEBVIEWANIMATIONENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WEB_SETCURRENTWEBVIEWANIMATIONENABLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetWebFeature = ::System::Void (*)(void*, ::MiHoYo::SDK::WebFeature, const ::MethodInfo*);
    struct Hook_SetWebFeature { static constexpr ::std::uintptr_t rva = 0x1DC83D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetWebFeature"; using Fn = Fn_SetWebFeature; };
    ::System::Void SetWebFeature(::MiHoYo::SDK::WebFeature a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WEB_SETWEBFEATURE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::WebFeature, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WEB_SETWEBFEATURE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetWebAnimationEnable = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetWebAnimationEnable { static constexpr ::std::uintptr_t rva = 0x1DC83DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetWebAnimationEnable"; using Fn = Fn_SetWebAnimationEnable; };
    ::System::Void SetWebAnimationEnable(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WEB_SETWEBANIMATIONENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WEB_SETWEBANIMATIONENABLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetWebUrlQuery = ::System::Void (*)(::Il2CppDictionary<::System::String*, ::System::String*>*, const ::MethodInfo*);
    struct Hook_SetWebUrlQuery { static constexpr ::std::uintptr_t rva = 0x1DC83E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetWebUrlQuery"; using Fn = Fn_SetWebUrlQuery; };
    static ::System::Void SetWebUrlQuery(::Il2CppDictionary<::System::String*, ::System::String*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WEB_SETWEBURLQUERY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppDictionary<::System::String*, ::System::String*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WEB_SETWEBURLQUERY_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_SetWebCookies = ::System::Void (*)(::Il2CppDictionary<::System::String*, ::System::String*>*, const ::MethodInfo*);
    struct Hook_SetWebCookies { static constexpr ::std::uintptr_t rva = 0x1DC83E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetWebCookies"; using Fn = Fn_SetWebCookies; };
    static ::System::Void SetWebCookies(::Il2CppDictionary<::System::String*, ::System::String*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WEB_SETWEBCOOKIES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppDictionary<::System::String*, ::System::String*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WEB_SETWEBCOOKIES_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetWebCookies = ::System::Void (*)(::Il2CppDictionary<::System::String*, ::System::String*>**, const ::MethodInfo*);
    struct Hook_GetWebCookies { static constexpr ::std::uintptr_t rva = 0x1DC83ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetWebCookies"; using Fn = Fn_GetWebCookies; };
    static ::System::Void GetWebCookies(::Il2CppDictionary<::System::String*, ::System::String*>** a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WEB_GETWEBCOOKIES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppDictionary<::System::String*, ::System::String*>**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WEB_GETWEBCOOKIES_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_DisableInput = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_DisableInput { static constexpr ::std::uintptr_t rva = 0x1DC83F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DisableInput"; using Fn = Fn_DisableInput; };
    static ::System::Void DisableInput(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WEB_DISABLEINPUT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WEB_DISABLEINPUT_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_SetCookies = ::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_SetCookies { static constexpr ::std::uintptr_t rva = 0x1DC84110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetCookies"; using Fn = Fn_SetCookies; };
    ::System::Void SetCookies(::System::String* a1, ::System::String* a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WEB_SETCOOKIES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WEB_SETCOOKIES_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_SetAdjustDPIEnable = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetAdjustDPIEnable { static constexpr ::std::uintptr_t rva = 0x1DC84190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetAdjustDPIEnable"; using Fn = Fn_SetAdjustDPIEnable; };
    ::System::Void SetAdjustDPIEnable(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WEB_SETADJUSTDPIENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WEB_SETADJUSTDPIENABLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Web) == 0x60, "Web size mismatch");
static_assert(offsetof(Web, OnUniWebViewMessage) == 0x10, "Web.OnUniWebViewMessage offset mismatch");
static_assert(offsetof(Web, OnPageBeforeHide) == 0x18, "Web.OnPageBeforeHide offset mismatch");
static_assert(offsetof(Web, webView) == 0x20, "Web.webView offset mismatch");
static_assert(offsetof(Web, OnPageFinish) == 0x28, "Web.OnPageFinish offset mismatch");
static_assert(offsetof(Web, OnNativeReady) == 0x30, "Web.OnNativeReady offset mismatch");
static_assert(offsetof(Web, OnPageError) == 0x38, "Web.OnPageError offset mismatch");
static_assert(offsetof(Web, OnPopupBrowserCreate) == 0x40, "Web.OnPopupBrowserCreate offset mismatch");
static_assert(offsetof(Web, OnBeforeNavigationMessage) == 0x48, "Web.OnBeforeNavigationMessage offset mismatch");
static_assert(offsetof(Web, OnPageClose) == 0x50, "Web.OnPageClose offset mismatch");
static_assert(offsetof(Web, OnInputEnableStatus) == 0x58, "Web.OnInputEnableStatus offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK
