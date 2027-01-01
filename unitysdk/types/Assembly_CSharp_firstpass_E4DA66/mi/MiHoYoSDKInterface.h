#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_MIHOYOSDKINTERFACE_CTOR_OFFSET UNITYSDK_OFFSET(0xB96BE80)
#define MIHOYO_SDK_MIHOYOSDKINTERFACE_ISUSINGLOCALCONFIG_OFFSET UNITYSDK_OFFSET(0xB969B80)
#define MIHOYO_SDK_MIHOYOSDKINTERFACE_INIT_OFFSET UNITYSDK_OFFSET(0xB969B90)
#define MIHOYO_SDK_MIHOYOSDKINTERFACE_LOAD_OFFSET UNITYSDK_OFFSET(0xB969E20)
#define MIHOYO_SDK_MIHOYOSDKINTERFACE_SHOW_OFFSET UNITYSDK_OFFSET(0xB969F00)
#define MIHOYO_SDK_MIHOYOSDKINTERFACE_HIDE_OFFSET UNITYSDK_OFFSET(0xB969FF0)
#define MIHOYO_SDK_MIHOYOSDKINTERFACE_CLOSE_OFFSET UNITYSDK_OFFSET(0xB96A0C0)
#define MIHOYO_SDK_MIHOYOSDKINTERFACE_BACK_OFFSET UNITYSDK_OFFSET(0xB96A190)
#define MIHOYO_SDK_MIHOYOSDKINTERFACE_SETZOOMENABLED_OFFSET UNITYSDK_OFFSET(0xB96A240)
#define MIHOYO_SDK_MIHOYOSDKINTERFACE_SETBOUNCESENABLED_OFFSET UNITYSDK_OFFSET(0xB96A2F0)
#define MIHOYO_SDK_MIHOYOSDKINTERFACE_HIDENAVIGATIONBAR_OFFSET UNITYSDK_OFFSET(0xB96A3A0)
#define MIHOYO_SDK_MIHOYOSDKINTERFACE_SETFRAME_OFFSET UNITYSDK_OFFSET(0xB96A490)
#define MIHOYO_SDK_MIHOYOSDKINTERFACE_GETUSERAGENT_OFFSET UNITYSDK_OFFSET(0xB96A5A0)
#define MIHOYO_SDK_MIHOYOSDKINTERFACE_SETUSERAGENT_OFFSET UNITYSDK_OFFSET(0xB96A670)
#define MIHOYO_SDK_MIHOYOSDKINTERFACE_APPENDUSERAGENT_OFFSET UNITYSDK_OFFSET(0xB96A7B0)
#define MIHOYO_SDK_MIHOYOSDKINTERFACE_GETGLOBALUSERAGENT_OFFSET UNITYSDK_OFFSET(0xB96A890)
#define MIHOYO_SDK_MIHOYOSDKINTERFACE_SETGLOBALUSERAGENT_OFFSET UNITYSDK_OFFSET(0xB96A940)
#define MIHOYO_SDK_MIHOYOSDKINTERFACE_ASYNCINIT_OFFSET UNITYSDK_OFFSET(0xB96A9E0)
#define MIHOYO_SDK_MIHOYOSDKINTERFACE_APPENDGLOBALUSERAGENT_OFFSET UNITYSDK_OFFSET(0xB96AA70)
#define MIHOYO_SDK_MIHOYOSDKINTERFACE_SETGLOBALUSERAGENTAPPEND_OFFSET UNITYSDK_OFFSET(0xB96AB40)
#define MIHOYO_SDK_MIHOYOSDKINTERFACE_SETBACKBUTTONENABLED_OFFSET UNITYSDK_OFFSET(0xB96ABE0)
#define MIHOYO_SDK_MIHOYOSDKINTERFACE_SETFORWARDBUTTONENABLED_OFFSET UNITYSDK_OFFSET(0xB96ADC0)
#define MIHOYO_SDK_MIHOYOSDKINTERFACE_SETBACKBUTTONACTION_OFFSET UNITYSDK_OFFSET(0xB96AEA0)
#define MIHOYO_SDK_MIHOYOSDKINTERFACE_SETCURRENTWEBVIEWANIMATIONENABLE_OFFSET UNITYSDK_OFFSET(0xB96AF60)
#define MIHOYO_SDK_MIHOYOSDKINTERFACE_SETNEWWINDOWTYPE_OFFSET UNITYSDK_OFFSET(0xB96B000)
#define MIHOYO_SDK_MIHOYOSDKINTERFACE_PRELOAD_OFFSET UNITYSDK_OFFSET(0xB96B110)
#define MIHOYO_SDK_MIHOYOSDKINTERFACE_SHOWDEVTOOLS_OFFSET UNITYSDK_OFFSET(0xB96B1D0)
#define MIHOYO_SDK_MIHOYOSDKINTERFACE_CLEARCOOKIES_OFFSET UNITYSDK_OFFSET(0xB96B2B0)
#define MIHOYO_SDK_MIHOYOSDKINTERFACE_SETCOOKIES_OFFSET UNITYSDK_OFFSET(0xB96B330)
#define MIHOYO_SDK_MIHOYOSDKINTERFACE_SETCOOKIES_OFFSET_2 UNITYSDK_OFFSET(0xB96B3A0)
#define MIHOYO_SDK_MIHOYOSDKINTERFACE_SETCOOKIES_OFFSET_3 UNITYSDK_OFFSET(0xB96B410)
#define MIHOYO_SDK_MIHOYOSDKINTERFACE_HIDEBG_OFFSET UNITYSDK_OFFSET(0xB96B480)
#define MIHOYO_SDK_MIHOYOSDKINTERFACE_CLEARBGIMG_OFFSET UNITYSDK_OFFSET(0xB96B550)
#define MIHOYO_SDK_MIHOYOSDKINTERFACE_CALLJSFUNCTION_OFFSET UNITYSDK_OFFSET(0xB96B640)
#define MIHOYO_SDK_MIHOYOSDKINTERFACE_CALLJSPUBLISHFUNCTION_OFFSET UNITYSDK_OFFSET(0xB96B740)
#define MIHOYO_SDK_MIHOYOSDKINTERFACE_REGISTERJSPOSTMESSAGE_OFFSET UNITYSDK_OFFSET(0xB96B840)
#define MIHOYO_SDK_MIHOYOSDKINTERFACE_DISABLEURLJUMP_OFFSET UNITYSDK_OFFSET(0xB96B9A0)
#define MIHOYO_SDK_MIHOYOSDKINTERFACE_SETWEBFEATURE_OFFSET UNITYSDK_OFFSET(0xB96BA60)
#define MIHOYO_SDK_MIHOYOSDKINTERFACE_CHECKPLATFORM_OFFSET UNITYSDK_OFFSET(0xB96BAB0)
#define MIHOYO_SDK_MIHOYOSDKINTERFACE_SETADJUSTDPIENABLE_OFFSET UNITYSDK_OFFSET(0xB96BAC0)
#define MIHOYO_SDK_MIHOYOSDKINTERFACE_SETFRAMESUPPORTDYNAMICDPI_OFFSET UNITYSDK_OFFSET(0xB96BBB0)
#define MIHOYO_SDK_MIHOYOSDKINTERFACE_GETNATIVESCREENINFO_OFFSET UNITYSDK_OFFSET(0xB96BBC0)
#define MIHOYO_SDK_MIHOYOSDKINTERFACE_CANOPENUSEINNERWEBVIEW_OFFSET UNITYSDK_OFFSET(0xB96BBD0)
#define MIHOYO_SDK_MIHOYOSDKINTERFACE_SETNAVJOYPADICON_OFFSET UNITYSDK_OFFSET(0xB96BD00)
#define MIHOYO_SDK_MIHOYOSDKINTERFACE_SETCURRENTJOYPADCLOSEENABLE_OFFSET UNITYSDK_OFFSET(0xB96BDC0)

namespace MiHoYo::SDK {
namespace offsets {
struct MiHoYoSDKInterface_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48455u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xB96BE80u;
    static constexpr ::std::uintptr_t kRva_IsUsingLocalConfig = 0xB969B80u;
    static constexpr ::std::uintptr_t kRva_Init = 0xB969B90u;
    static constexpr ::std::uintptr_t kRva_Load = 0xB969E20u;
    static constexpr ::std::uintptr_t kRva_Show = 0xB969F00u;
    static constexpr ::std::uintptr_t kRva_Hide = 0xB969FF0u;
    static constexpr ::std::uintptr_t kRva_Close = 0xB96A0C0u;
    static constexpr ::std::uintptr_t kRva_Back = 0xB96A190u;
    static constexpr ::std::uintptr_t kRva_SetZoomEnabled = 0xB96A240u;
    static constexpr ::std::uintptr_t kRva_SetBouncesEnabled = 0xB96A2F0u;
    static constexpr ::std::uintptr_t kRva_HideNavigationBar = 0xB96A3A0u;
    static constexpr ::std::uintptr_t kRva_SetFrame = 0xB96A490u;
    static constexpr ::std::uintptr_t kRva_GetUserAgent = 0xB96A5A0u;
    static constexpr ::std::uintptr_t kRva_SetUserAgent = 0xB96A670u;
    static constexpr ::std::uintptr_t kRva_AppendUserAgent = 0xB96A7B0u;
    static constexpr ::std::uintptr_t kRva_GetGlobalUserAgent = 0xB96A890u;
    static constexpr ::std::uintptr_t kRva_SetGlobalUserAgent = 0xB96A940u;
    static constexpr ::std::uintptr_t kRva_AsyncInit = 0xB96A9E0u;
    static constexpr ::std::uintptr_t kRva_AppendGlobalUserAgent = 0xB96AA70u;
    static constexpr ::std::uintptr_t kRva_SetGlobalUserAgentAppend = 0xB96AB40u;
    static constexpr ::std::uintptr_t kRva_SetBackButtonEnabled = 0xB96ABE0u;
    static constexpr ::std::uintptr_t kRva_SetForwardButtonEnabled = 0xB96ADC0u;
    static constexpr ::std::uintptr_t kRva_SetBackButtonAction = 0xB96AEA0u;
    static constexpr ::std::uintptr_t kRva_SetCurrentWebviewAnimationEnable = 0xB96AF60u;
    static constexpr ::std::uintptr_t kRva_SetNewWindowType = 0xB96B000u;
    static constexpr ::std::uintptr_t kRva_PreLoad = 0xB96B110u;
    static constexpr ::std::uintptr_t kRva_ShowDevTools = 0xB96B1D0u;
    static constexpr ::std::uintptr_t kRva_ClearCookies = 0xB96B2B0u;
    static constexpr ::std::uintptr_t kRva_SetCookies = 0xB96B330u;
    static constexpr ::std::uintptr_t kRva_SetCookies_2 = 0xB96B3A0u;
    static constexpr ::std::uintptr_t kRva_SetCookies_3 = 0xB96B410u;
    static constexpr ::std::uintptr_t kRva_HideBG = 0xB96B480u;
    static constexpr ::std::uintptr_t kRva_ClearBGImg = 0xB96B550u;
    static constexpr ::std::uintptr_t kRva_CallJSFunction = 0xB96B640u;
    static constexpr ::std::uintptr_t kRva_CallJSPublishFunction = 0xB96B740u;
    static constexpr ::std::uintptr_t kRva_RegisterJSPostMessage = 0xB96B840u;
    static constexpr ::std::uintptr_t kRva_DisableUrlJump = 0xB96B9A0u;
    static constexpr ::std::uintptr_t kRva_SetWebFeature = 0xB96BA60u;
    static constexpr ::std::uintptr_t kRva_CheckPlatform = 0xB96BAB0u;
    static constexpr ::std::uintptr_t kRva_SetAdjustDPIEnable = 0xB96BAC0u;
    static constexpr ::std::uintptr_t kRva_SetFrameSupportDynamicDpi = 0xB96BBB0u;
    static constexpr ::std::uintptr_t kRva_GetNativeScreenInfo = 0xB96BBC0u;
    static constexpr ::std::uintptr_t kRva_CanOpenUseInnerWebView = 0xB96BBD0u;
    static constexpr ::std::uintptr_t kRva_SetNavJoypadIcon = 0xB96BD00u;
    static constexpr ::std::uintptr_t kRva_SetCurrentJoypadCloseEnable = 0xB96BDC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MiHoYoSDKInterface_TypeDefinitionIndex = 48455u;
#pragma pack(push, 1)
class MiHoYoSDKInterface : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xB96BE80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKINTERFACE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKINTERFACE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IsUsingLocalConfig = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_IsUsingLocalConfig { static constexpr ::std::uintptr_t rva = 0xB969B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsUsingLocalConfig"; using Fn = Fn_IsUsingLocalConfig; };
    static ::System::Boolean IsUsingLocalConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKINTERFACE_ISUSINGLOCALCONFIG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKINTERFACE_ISUSINGLOCALCONFIG_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(::System::String*, ::System::Boolean, ::MiHoYo::SDK::MHYSDKC__Info__WebViewAnimationOptions, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xB969B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    static ::System::Void Init(::System::String* a1, ::System::Boolean a2, ::MiHoYo::SDK::MHYSDKC__Info__WebViewAnimationOptions a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKINTERFACE_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::System::Boolean, ::MiHoYo::SDK::MHYSDKC__Info__WebViewAnimationOptions, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKINTERFACE_INIT_OFFSET);
        sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_Load = ::System::Void (*)(::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_Load { static constexpr ::std::uintptr_t rva = 0xB969E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Load"; using Fn = Fn_Load; };
    static ::System::Void Load(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKINTERFACE_LOAD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKINTERFACE_LOAD_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Show = ::System::Void (*)(::System::String*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Show { static constexpr ::std::uintptr_t rva = 0xB969F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Show"; using Fn = Fn_Show; };
    static ::System::Void Show(::System::String* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKINTERFACE_SHOW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKINTERFACE_SHOW_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Hide = ::System::Void (*)(::System::String*, const ::MethodInfo*);
    struct Hook_Hide { static constexpr ::std::uintptr_t rva = 0xB969FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Hide"; using Fn = Fn_Hide; };
    static ::System::Void Hide(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKINTERFACE_HIDE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKINTERFACE_HIDE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Close = ::System::Void (*)(::System::String*, const ::MethodInfo*);
    struct Hook_Close { static constexpr ::std::uintptr_t rva = 0xB96A0C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Close"; using Fn = Fn_Close; };
    static ::System::Void Close(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKINTERFACE_CLOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKINTERFACE_CLOSE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Back = ::System::Void (*)(::System::String*, const ::MethodInfo*);
    struct Hook_Back { static constexpr ::std::uintptr_t rva = 0xB96A190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Back"; using Fn = Fn_Back; };
    static ::System::Void Back(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKINTERFACE_BACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKINTERFACE_BACK_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_SetZoomEnabled = ::System::Void (*)(::System::String*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetZoomEnabled { static constexpr ::std::uintptr_t rva = 0xB96A240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetZoomEnabled"; using Fn = Fn_SetZoomEnabled; };
    static ::System::Void SetZoomEnabled(::System::String* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKINTERFACE_SETZOOMENABLED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKINTERFACE_SETZOOMENABLED_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_SetBouncesEnabled = ::System::Void (*)(::System::String*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetBouncesEnabled { static constexpr ::std::uintptr_t rva = 0xB96A2F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetBouncesEnabled"; using Fn = Fn_SetBouncesEnabled; };
    static ::System::Void SetBouncesEnabled(::System::String* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKINTERFACE_SETBOUNCESENABLED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKINTERFACE_SETBOUNCESENABLED_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_HideNavigationBar = ::System::Void (*)(::System::String*, ::System::Boolean, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_HideNavigationBar { static constexpr ::std::uintptr_t rva = 0xB96A3A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HideNavigationBar"; using Fn = Fn_HideNavigationBar; };
    static ::System::Void HideNavigationBar(::System::String* a1, ::System::Boolean a2, ::System::Boolean a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKINTERFACE_HIDENAVIGATIONBAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::System::Boolean, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKINTERFACE_HIDENAVIGATIONBAR_OFFSET);
        sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_SetFrame = ::System::Void (*)(::System::String*, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_SetFrame { static constexpr ::std::uintptr_t rva = 0xB96A490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetFrame"; using Fn = Fn_SetFrame; };
    static ::System::Void SetFrame(::System::String* a1, ::System::Int32 a2, ::System::Int32 a3, ::System::Int32 a4, ::System::Int32 a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKINTERFACE_SETFRAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKINTERFACE_SETFRAME_OFFSET);
        sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_GetUserAgent = ::System::String* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_GetUserAgent { static constexpr ::std::uintptr_t rva = 0xB96A5A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetUserAgent"; using Fn = Fn_GetUserAgent; };
    static ::System::String* GetUserAgent(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKINTERFACE_GETUSERAGENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKINTERFACE_GETUSERAGENT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_SetUserAgent = ::System::Void (*)(::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_SetUserAgent { static constexpr ::std::uintptr_t rva = 0xB96A670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetUserAgent"; using Fn = Fn_SetUserAgent; };
    static ::System::Void SetUserAgent(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKINTERFACE_SETUSERAGENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKINTERFACE_SETUSERAGENT_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_AppendUserAgent = ::System::Void (*)(::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_AppendUserAgent { static constexpr ::std::uintptr_t rva = 0xB96A7B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AppendUserAgent"; using Fn = Fn_AppendUserAgent; };
    static ::System::Void AppendUserAgent(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKINTERFACE_APPENDUSERAGENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKINTERFACE_APPENDUSERAGENT_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetGlobalUserAgent = ::System::String* (*)(const ::MethodInfo*);
    struct Hook_GetGlobalUserAgent { static constexpr ::std::uintptr_t rva = 0xB96A890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetGlobalUserAgent"; using Fn = Fn_GetGlobalUserAgent; };
    static ::System::String* GetGlobalUserAgent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKINTERFACE_GETGLOBALUSERAGENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKINTERFACE_GETGLOBALUSERAGENT_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_SetGlobalUserAgent = ::System::Void (*)(::System::String*, const ::MethodInfo*);
    struct Hook_SetGlobalUserAgent { static constexpr ::std::uintptr_t rva = 0xB96A940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetGlobalUserAgent"; using Fn = Fn_SetGlobalUserAgent; };
    static ::System::Void SetGlobalUserAgent(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKINTERFACE_SETGLOBALUSERAGENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKINTERFACE_SETGLOBALUSERAGENT_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_AsyncInit = ::System::Void (*)(::System::Int32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_AsyncInit { static constexpr ::std::uintptr_t rva = 0xB96A9E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AsyncInit"; using Fn = Fn_AsyncInit; };
    static ::System::Void AsyncInit(::System::Int32 a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKINTERFACE_ASYNCINIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKINTERFACE_ASYNCINIT_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_AppendGlobalUserAgent = ::System::Void (*)(::System::String*, const ::MethodInfo*);
    struct Hook_AppendGlobalUserAgent { static constexpr ::std::uintptr_t rva = 0xB96AA70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AppendGlobalUserAgent"; using Fn = Fn_AppendGlobalUserAgent; };
    static ::System::Void AppendGlobalUserAgent(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKINTERFACE_APPENDGLOBALUSERAGENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKINTERFACE_APPENDGLOBALUSERAGENT_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_SetGlobalUserAgentAppend = ::System::Void (*)(::System::String*, const ::MethodInfo*);
    struct Hook_SetGlobalUserAgentAppend { static constexpr ::std::uintptr_t rva = 0xB96AB40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetGlobalUserAgentAppend"; using Fn = Fn_SetGlobalUserAgentAppend; };
    static ::System::Void SetGlobalUserAgentAppend(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKINTERFACE_SETGLOBALUSERAGENTAPPEND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKINTERFACE_SETGLOBALUSERAGENTAPPEND_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_SetBackButtonEnabled = ::System::Void (*)(::System::String*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetBackButtonEnabled { static constexpr ::std::uintptr_t rva = 0xB96ABE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetBackButtonEnabled"; using Fn = Fn_SetBackButtonEnabled; };
    static ::System::Void SetBackButtonEnabled(::System::String* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKINTERFACE_SETBACKBUTTONENABLED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKINTERFACE_SETBACKBUTTONENABLED_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_SetForwardButtonEnabled = ::System::Void (*)(::System::String*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetForwardButtonEnabled { static constexpr ::std::uintptr_t rva = 0xB96ADC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetForwardButtonEnabled"; using Fn = Fn_SetForwardButtonEnabled; };
    static ::System::Void SetForwardButtonEnabled(::System::String* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKINTERFACE_SETFORWARDBUTTONENABLED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKINTERFACE_SETFORWARDBUTTONENABLED_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_SetBackButtonAction = ::System::Void (*)(::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_SetBackButtonAction { static constexpr ::std::uintptr_t rva = 0xB96AEA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetBackButtonAction"; using Fn = Fn_SetBackButtonAction; };
    static ::System::Void SetBackButtonAction(::System::String* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKINTERFACE_SETBACKBUTTONACTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKINTERFACE_SETBACKBUTTONACTION_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_SetCurrentWebviewAnimationEnable = ::System::Void (*)(::System::String*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetCurrentWebviewAnimationEnable { static constexpr ::std::uintptr_t rva = 0xB96AF60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetCurrentWebviewAnimationEnable"; using Fn = Fn_SetCurrentWebviewAnimationEnable; };
    static ::System::Void SetCurrentWebviewAnimationEnable(::System::String* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKINTERFACE_SETCURRENTWEBVIEWANIMATIONENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKINTERFACE_SETCURRENTWEBVIEWANIMATIONENABLE_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_SetNewWindowType = ::System::Void (*)(::System::String*, ::System::Int32, const ::MethodInfo*);
    struct Hook_SetNewWindowType { static constexpr ::std::uintptr_t rva = 0xB96B000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetNewWindowType"; using Fn = Fn_SetNewWindowType; };
    static ::System::Void SetNewWindowType(::System::String* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKINTERFACE_SETNEWWINDOWTYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKINTERFACE_SETNEWWINDOWTYPE_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_PreLoad = ::System::Void (*)(::System::String*, ::System::String*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_PreLoad { static constexpr ::std::uintptr_t rva = 0xB96B110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PreLoad"; using Fn = Fn_PreLoad; };
    static ::System::Void PreLoad(::System::String* a1, ::System::String* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKINTERFACE_PRELOAD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::System::String*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKINTERFACE_PRELOAD_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_ShowDevTools = ::System::Void (*)(::System::String*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_ShowDevTools { static constexpr ::std::uintptr_t rva = 0xB96B1D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowDevTools"; using Fn = Fn_ShowDevTools; };
    static ::System::Void ShowDevTools(::System::String* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKINTERFACE_SHOWDEVTOOLS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKINTERFACE_SHOWDEVTOOLS_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_ClearCookies = ::System::Void (*)(::System::String*, const ::MethodInfo*);
    struct Hook_ClearCookies { static constexpr ::std::uintptr_t rva = 0xB96B2B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearCookies"; using Fn = Fn_ClearCookies; };
    static ::System::Void ClearCookies(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKINTERFACE_CLEARCOOKIES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKINTERFACE_CLEARCOOKIES_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_SetCookies = ::System::Void (*)(::System::String*, ::System::String*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_SetCookies { static constexpr ::std::uintptr_t rva = 0xB96B330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetCookies"; using Fn = Fn_SetCookies; };
    static ::System::Void SetCookies(::System::String* a1, ::System::String* a2, ::System::String* a3, ::System::String* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKINTERFACE_SETCOOKIES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::System::String*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKINTERFACE_SETCOOKIES_OFFSET);
        sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_SetCookies_2 = ::System::Void (*)(::System::String*, ::System::String*, ::System::String*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_SetCookies_2 { static constexpr ::std::uintptr_t rva = 0xB96B3A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetCookies"; using Fn = Fn_SetCookies_2; };
    static ::System::Void SetCookies_2(::System::String* a1, ::System::String* a2, ::System::String* a3, ::System::String* a4, ::System::String* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKINTERFACE_SETCOOKIES_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::System::String*, ::System::String*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKINTERFACE_SETCOOKIES_OFFSET_2);
        sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_SetCookies_3 = ::System::Void (*)(::System::String*, ::System::String*, ::System::String*, ::System::String*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetCookies_3 { static constexpr ::std::uintptr_t rva = 0xB96B410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetCookies"; using Fn = Fn_SetCookies_3; };
    static ::System::Void SetCookies_3(::System::String* a1, ::System::String* a2, ::System::String* a3, ::System::String* a4, ::System::Boolean a5, ::System::Boolean a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKINTERFACE_SETCOOKIES_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::System::String*, ::System::String*, ::System::String*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKINTERFACE_SETCOOKIES_OFFSET_3);
        sdk_fn(a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_HideBG = ::System::Void (*)(::System::String*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_HideBG { static constexpr ::std::uintptr_t rva = 0xB96B480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HideBG"; using Fn = Fn_HideBG; };
    static ::System::Void HideBG(::System::String* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKINTERFACE_HIDEBG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKINTERFACE_HIDEBG_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_ClearBGImg = ::System::Void (*)(::System::String*, const ::MethodInfo*);
    struct Hook_ClearBGImg { static constexpr ::std::uintptr_t rva = 0xB96B550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearBGImg"; using Fn = Fn_ClearBGImg; };
    static ::System::Void ClearBGImg(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKINTERFACE_CLEARBGIMG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKINTERFACE_CLEARBGIMG_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_CallJSFunction = ::System::Void (*)(::System::String*, ::System::String*, ::System::String*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_CallJSFunction { static constexpr ::std::uintptr_t rva = 0xB96B640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CallJSFunction"; using Fn = Fn_CallJSFunction; };
    static ::System::Void CallJSFunction(::System::String* a1, ::System::String* a2, ::System::String* a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKINTERFACE_CALLJSFUNCTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::System::String*, ::System::String*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKINTERFACE_CALLJSFUNCTION_OFFSET);
        sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_CallJSPublishFunction = ::System::Void (*)(::System::String*, ::System::String*, ::System::String*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_CallJSPublishFunction { static constexpr ::std::uintptr_t rva = 0xB96B740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CallJSPublishFunction"; using Fn = Fn_CallJSPublishFunction; };
    static ::System::Void CallJSPublishFunction(::System::String* a1, ::System::String* a2, ::System::String* a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKINTERFACE_CALLJSPUBLISHFUNCTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::System::String*, ::System::String*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKINTERFACE_CALLJSPUBLISHFUNCTION_OFFSET);
        sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_RegisterJSPostMessage = ::System::Void (*)(::System::String*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_RegisterJSPostMessage { static constexpr ::std::uintptr_t rva = 0xB96B840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RegisterJSPostMessage"; using Fn = Fn_RegisterJSPostMessage; };
    static ::System::Void RegisterJSPostMessage(::System::String* a1, ::System::String* a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKINTERFACE_REGISTERJSPOSTMESSAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKINTERFACE_REGISTERJSPOSTMESSAGE_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_DisableUrlJump = ::System::Void (*)(::System::String*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_DisableUrlJump { static constexpr ::std::uintptr_t rva = 0xB96B9A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DisableUrlJump"; using Fn = Fn_DisableUrlJump; };
    static ::System::Void DisableUrlJump(::System::String* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKINTERFACE_DISABLEURLJUMP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKINTERFACE_DISABLEURLJUMP_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_SetWebFeature = ::System::Void (*)(::System::String*, ::MiHoYo::SDK::WebFeature, const ::MethodInfo*);
    struct Hook_SetWebFeature { static constexpr ::std::uintptr_t rva = 0xB96BA60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetWebFeature"; using Fn = Fn_SetWebFeature; };
    static ::System::Void SetWebFeature(::System::String* a1, ::MiHoYo::SDK::WebFeature a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKINTERFACE_SETWEBFEATURE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::MiHoYo::SDK::WebFeature, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKINTERFACE_SETWEBFEATURE_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_CheckPlatform = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_CheckPlatform { static constexpr ::std::uintptr_t rva = 0xB96BAB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckPlatform"; using Fn = Fn_CheckPlatform; };
    static ::System::Void CheckPlatform(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKINTERFACE_CHECKPLATFORM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKINTERFACE_CHECKPLATFORM_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_SetAdjustDPIEnable = ::System::Void (*)(::System::String*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetAdjustDPIEnable { static constexpr ::std::uintptr_t rva = 0xB96BAC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetAdjustDPIEnable"; using Fn = Fn_SetAdjustDPIEnable; };
    static ::System::Void SetAdjustDPIEnable(::System::String* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKINTERFACE_SETADJUSTDPIENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKINTERFACE_SETADJUSTDPIENABLE_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_SetFrameSupportDynamicDpi = ::System::Void (*)(::System::String*, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_SetFrameSupportDynamicDpi { static constexpr ::std::uintptr_t rva = 0xB96BBB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetFrameSupportDynamicDpi"; using Fn = Fn_SetFrameSupportDynamicDpi; };
    static ::System::Void SetFrameSupportDynamicDpi(::System::String* a1, ::System::Int32 a2, ::System::Int32 a3, ::System::Int32 a4, ::System::Int32 a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKINTERFACE_SETFRAMESUPPORTDYNAMICDPI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKINTERFACE_SETFRAMESUPPORTDYNAMICDPI_OFFSET);
        sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_GetNativeScreenInfo = ::System::String* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_GetNativeScreenInfo { static constexpr ::std::uintptr_t rva = 0xB96BBC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetNativeScreenInfo"; using Fn = Fn_GetNativeScreenInfo; };
    static ::System::String* GetNativeScreenInfo(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKINTERFACE_GETNATIVESCREENINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKINTERFACE_GETNATIVESCREENINFO_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CanOpenUseInnerWebView = ::System::Boolean (*)(::System::String*, const ::MethodInfo*);
    struct Hook_CanOpenUseInnerWebView { static constexpr ::std::uintptr_t rva = 0xB96BBD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CanOpenUseInnerWebView"; using Fn = Fn_CanOpenUseInnerWebView; };
    static ::System::Boolean CanOpenUseInnerWebView(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKINTERFACE_CANOPENUSEINNERWEBVIEW_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKINTERFACE_CANOPENUSEINNERWEBVIEW_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_SetNavJoypadIcon = ::System::Void (*)(::System::String*, ::System::Boolean, ::System::Boolean, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_SetNavJoypadIcon { static constexpr ::std::uintptr_t rva = 0xB96BD00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetNavJoypadIcon"; using Fn = Fn_SetNavJoypadIcon; };
    static ::System::Void SetNavJoypadIcon(::System::String* a1, ::System::Boolean a2, ::System::Boolean a3, ::System::String* a4, ::System::String* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKINTERFACE_SETNAVJOYPADICON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::System::Boolean, ::System::Boolean, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKINTERFACE_SETNAVJOYPADICON_OFFSET);
        sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_SetCurrentJoypadCloseEnable = ::System::Void (*)(::System::String*, ::System::Boolean, ::System::Int32, const ::MethodInfo*);
    struct Hook_SetCurrentJoypadCloseEnable { static constexpr ::std::uintptr_t rva = 0xB96BDC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetCurrentJoypadCloseEnable"; using Fn = Fn_SetCurrentJoypadCloseEnable; };
    static ::System::Void SetCurrentJoypadCloseEnable(::System::String* a1, ::System::Boolean a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKINTERFACE_SETCURRENTJOYPADCLOSEENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::System::Boolean, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKINTERFACE_SETCURRENTJOYPADCLOSEENABLE_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MiHoYoSDKInterface) == 0x10, "MiHoYoSDKInterface size mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK
