#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_firstpass_E4DA66/br/BrowserWin32Helper__RECT.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/re/Rect.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"

#define MIHOYO_SDK_BROWSERWIN32HELPER_CTOR_OFFSET UNITYSDK_OFFSET(0xB8FCA00)
#define MIHOYO_SDK_BROWSERWIN32HELPER_CCTOR_OFFSET UNITYSDK_OFFSET(0xB8FCA10)
#define MIHOYO_SDK_BROWSERWIN32HELPER_GETCURRENTTHREADID_OFFSET UNITYSDK_OFFSET(0xB8F7320)
#define MIHOYO_SDK_BROWSERWIN32HELPER_GETCLASSNAME_OFFSET UNITYSDK_OFFSET(0xB8F73A0)
#define MIHOYO_SDK_BROWSERWIN32HELPER_ENUMTHREADWINDOWS_OFFSET UNITYSDK_OFFSET(0xB8F7490)
#define MIHOYO_SDK_BROWSERWIN32HELPER_CALLWINDOWPROC_OFFSET UNITYSDK_OFFSET(0xB8F7570)
#define MIHOYO_SDK_BROWSERWIN32HELPER_GETWINDOWRECT_OFFSET UNITYSDK_OFFSET(0xB8F7660)
#define MIHOYO_SDK_BROWSERWIN32HELPER_GETCLIENTRECT_OFFSET UNITYSDK_OFFSET(0xB8F7730)
#define MIHOYO_SDK_BROWSERWIN32HELPER_SETWINDOWLONG32_OFFSET UNITYSDK_OFFSET(0xB8F7800)
#define MIHOYO_SDK_BROWSERWIN32HELPER_SETWINDOWLONGPTR64_OFFSET UNITYSDK_OFFSET(0xB8F7890)
#define MIHOYO_SDK_BROWSERWIN32HELPER_FINDWINDOWEX_OFFSET UNITYSDK_OFFSET(0xB8F7920)
#define MIHOYO_SDK_BROWSERWIN32HELPER_CLIENTTOSCREEN_OFFSET UNITYSDK_OFFSET(0xB8F79D0)
#define MIHOYO_SDK_BROWSERWIN32HELPER_MESSAGEBOX_OFFSET UNITYSDK_OFFSET(0xB8F7AA0)
#define MIHOYO_SDK_BROWSERWIN32HELPER_SETWINDOWPOS_OFFSET UNITYSDK_OFFSET(0xB8F7B90)
#define MIHOYO_SDK_BROWSERWIN32HELPER_SETWINDOWSUBCLASS_OFFSET UNITYSDK_OFFSET(0xB8F7CA0)
#define MIHOYO_SDK_BROWSERWIN32HELPER_REMOVEWINDOWSUBCLASS_OFFSET UNITYSDK_OFFSET(0xB8F7D80)
#define MIHOYO_SDK_BROWSERWIN32HELPER_DEFSUBCLASSPROC_OFFSET UNITYSDK_OFFSET(0xB8F7E50)
#define MIHOYO_SDK_BROWSERWIN32HELPER_SHOWWINDOW_OFFSET UNITYSDK_OFFSET(0xB8F7F30)
#define MIHOYO_SDK_BROWSERWIN32HELPER_ISWINDOW_OFFSET UNITYSDK_OFFSET(0xB8F8000)
#define MIHOYO_SDK_BROWSERWIN32HELPER_ISWINDOWVISIBLE_OFFSET UNITYSDK_OFFSET(0xB8F80C0)
#define MIHOYO_SDK_BROWSERWIN32HELPER_GETDPIFORWINDOW_OFFSET UNITYSDK_OFFSET(0xB8F8180)
#define MIHOYO_SDK_BROWSERWIN32HELPER_GETDC_OFFSET UNITYSDK_OFFSET(0xB8F8240)
#define MIHOYO_SDK_BROWSERWIN32HELPER_RELEASEDC_OFFSET UNITYSDK_OFFSET(0xB8F8310)
#define MIHOYO_SDK_BROWSERWIN32HELPER_GETDEVICECAPS_OFFSET UNITYSDK_OFFSET(0xB8F83E0)
#define MIHOYO_SDK_BROWSERWIN32HELPER_GETMONITORINFO_OFFSET UNITYSDK_OFFSET(0xB8F84B0)
#define MIHOYO_SDK_BROWSERWIN32HELPER_MONITORFROMWINDOW_OFFSET UNITYSDK_OFFSET(0xB8F8740)
#define MIHOYO_SDK_BROWSERWIN32HELPER_ENUMDISPLAYSETTINGS_OFFSET UNITYSDK_OFFSET(0xB8F8800)
#define MIHOYO_SDK_BROWSERWIN32HELPER_SETFOREGROUNDWINDOW_OFFSET UNITYSDK_OFFSET(0xB8F8B70)
#define MIHOYO_SDK_BROWSERWIN32HELPER_GETFOREGROUNDWINDOW_OFFSET UNITYSDK_OFFSET(0xB8F8C30)
#define MIHOYO_SDK_BROWSERWIN32HELPER_KEYBD_EVENT_OFFSET UNITYSDK_OFFSET(0xB8F8CF0)
#define MIHOYO_SDK_BROWSERWIN32HELPER_ATTACHTHREADINPUT_OFFSET UNITYSDK_OFFSET(0xB8F8DC0)
#define MIHOYO_SDK_BROWSERWIN32HELPER_GETWINDOWTHREADPROCESSID_OFFSET UNITYSDK_OFFSET(0xB8F8E90)
#define MIHOYO_SDK_BROWSERWIN32HELPER_SETACTIVEWINDOW_OFFSET UNITYSDK_OFFSET(0xB8F8F60)
#define MIHOYO_SDK_BROWSERWIN32HELPER_SETFOCUS_OFFSET UNITYSDK_OFFSET(0xB8F9030)
#define MIHOYO_SDK_BROWSERWIN32HELPER_POSTMESSAGE_OFFSET UNITYSDK_OFFSET(0xB8F9100)
#define MIHOYO_SDK_BROWSERWIN32HELPER_RELEASECAPTURE_OFFSET UNITYSDK_OFFSET(0xB8F91E0)
#define MIHOYO_SDK_BROWSERWIN32HELPER_GET_WEBVIEWMANAGERNAME_OFFSET UNITYSDK_OFFSET(0xB8F92A0)
#define MIHOYO_SDK_BROWSERWIN32HELPER_SET_WEBVIEWMANAGERNAME_OFFSET UNITYSDK_OFFSET(0xB8F92B0)
#define MIHOYO_SDK_BROWSERWIN32HELPER_GET_WEBVIEWMANAGER_OFFSET UNITYSDK_OFFSET(0xB8F92C0)
#define MIHOYO_SDK_BROWSERWIN32HELPER_GET_BROWSERID_OFFSET UNITYSDK_OFFSET(0xB8F92F0)
#define MIHOYO_SDK_BROWSERWIN32HELPER_SET_BROWSERID_OFFSET UNITYSDK_OFFSET(0xB8F9300)
#define MIHOYO_SDK_BROWSERWIN32HELPER_SUBCLASSOWNERWINDOW_OFFSET UNITYSDK_OFFSET(0xB8F9970)
#define MIHOYO_SDK_BROWSERWIN32HELPER_GETCURRENTDPI_OFFSET UNITYSDK_OFFSET(0xB8FA180)
#define MIHOYO_SDK_BROWSERWIN32HELPER_ENUMTHREADWINDOWSPROC_OFFSET UNITYSDK_OFFSET(0xB8F6810)
#define MIHOYO_SDK_BROWSERWIN32HELPER_UPDATEHELPER_OFFSET UNITYSDK_OFFSET(0xB8FA670)
#define MIHOYO_SDK_BROWSERWIN32HELPER_QUERYOWNERHWNDIFNEED_OFFSET UNITYSDK_OFFSET(0xB8F9520)
#define MIHOYO_SDK_BROWSERWIN32HELPER_SETBROWSERWINDOWPOS_OFFSET UNITYSDK_OFFSET(0xB8FA8C0)
#define MIHOYO_SDK_BROWSERWIN32HELPER_TOPMOST_OFFSET UNITYSDK_OFFSET(0xB8FADF0)
#define MIHOYO_SDK_BROWSERWIN32HELPER_AUTOADJUSTWNDZORDER_OFFSET UNITYSDK_OFFSET(0xB8F97C0)
#define MIHOYO_SDK_BROWSERWIN32HELPER_AWAKE_OFFSET UNITYSDK_OFFSET(0xB8FAFF0)
#define MIHOYO_SDK_BROWSERWIN32HELPER_GETBROWSERMANAGER_OFFSET UNITYSDK_OFFSET(0xB8FB050)
#define MIHOYO_SDK_BROWSERWIN32HELPER_UPDATEBROWSERWINDOWPOS_OFFSET UNITYSDK_OFFSET(0xB8FA760)
#define MIHOYO_SDK_BROWSERWIN32HELPER_WNDPROC_OFFSET UNITYSDK_OFFSET(0xB8F6A60)
#define MIHOYO_SDK_BROWSERWIN32HELPER_FORCETOFOREGROUND_OFFSET UNITYSDK_OFFSET(0xB8FB3A0)
#define MIHOYO_SDK_BROWSERWIN32HELPER_BRINGGAMEWNDFOREGROUND_OFFSET UNITYSDK_OFFSET(0xB8FBC00)
#define MIHOYO_SDK_BROWSERWIN32HELPER_BRINGBROWSERFOREGROUND_OFFSET UNITYSDK_OFFSET(0xB8FBCA0)
#define MIHOYO_SDK_BROWSERWIN32HELPER_RELEASECAPTUREIFNEED_OFFSET UNITYSDK_OFFSET(0xB8FC0E0)
#define MIHOYO_SDK_BROWSERWIN32HELPER_HANDLEDPICHANGED_OFFSET UNITYSDK_OFFSET(0xB8FB150)
#define MIHOYO_SDK_BROWSERWIN32HELPER_HANDLEDISPLAYCHANGED_OFFSET UNITYSDK_OFFSET(0xB8FB1F0)
#define MIHOYO_SDK_BROWSERWIN32HELPER_HANDLEKEYDOWN_OFFSET UNITYSDK_OFFSET(0xB8FB2A0)
#define MIHOYO_SDK_BROWSERWIN32HELPER_HANDLEKEYUP_OFFSET UNITYSDK_OFFSET(0xB8FB320)
#define MIHOYO_SDK_BROWSERWIN32HELPER_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xB8FC240)
#define MIHOYO_SDK_BROWSERWIN32HELPER_REMOVESUBCLASS_OFFSET UNITYSDK_OFFSET(0xB8F9CB0)
#define MIHOYO_SDK_BROWSERWIN32HELPER_REMOVESUBCLASS_OFFSET_2 UNITYSDK_OFFSET(0xB8F9F20)
#define MIHOYO_SDK_BROWSERWIN32HELPER_ONNATIVEREADY_OFFSET UNITYSDK_OFFSET(0xB8FC250)
#define MIHOYO_SDK_BROWSERWIN32HELPER_GET_GAMESCREENSIZE_OFFSET UNITYSDK_OFFSET(0xB8FC2B0)
#define MIHOYO_SDK_BROWSERWIN32HELPER_ISVALIDWINDOW_OFFSET UNITYSDK_OFFSET(0xB8FBFC0)
#define MIHOYO_SDK_BROWSERWIN32HELPER_CONVERTRECTFROMGAMETOGDICORE_OFFSET UNITYSDK_OFFSET(0xB8FC550)
#define MIHOYO_SDK_BROWSERWIN32HELPER_CONVERTRECTFROMGAMETOGDI_OFFSET UNITYSDK_OFFSET(0xB8FC920)

namespace MiHoYo::SDK {
namespace offsets {
struct BrowserWin32Helper_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48472u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_resolutionChangedEvent = 0x18u;
    static constexpr ::std::size_t kField_m_WebViewManagerName_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_browserId = 0x28u;
    static constexpr ::std::size_t kField_screenW = 0x2Cu;
    static constexpr ::std::size_t kField_screenH = 0x30u;
    static constexpr ::std::uint32_t kStatic_methodGetSizeOfMainGameView = 0x4BE0u;
    static constexpr ::std::uint32_t kStatic_browserIdWebViewManagerDic = 0x4BE8u;
    static constexpr ::std::uint32_t kStatic_gameScreenSizeFrame = 0x3410u;
    static constexpr ::std::uint32_t kStatic_currentGameSize = 0x3414u;
    static constexpr ::std::uint32_t kStatic_ownerHWnd = 0x3420u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xB8FCA00u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xB8FCA10u;
    static constexpr ::std::uintptr_t kRva_GetCurrentThreadId_ = 0xB8F7320u;
    static constexpr ::std::uintptr_t kRva_GetClassName_ = 0xB8F73A0u;
    static constexpr ::std::uintptr_t kRva_EnumThreadWindows = 0xB8F7490u;
    static constexpr ::std::uintptr_t kRva_CallWindowProc = 0xB8F7570u;
    static constexpr ::std::uintptr_t kRva_GetWindowRect_ = 0xB8F7660u;
    static constexpr ::std::uintptr_t kRva_GetClientRect_ = 0xB8F7730u;
    static constexpr ::std::uintptr_t kRva_SetWindowLong32 = 0xB8F7800u;
    static constexpr ::std::uintptr_t kRva_SetWindowLongPtr64 = 0xB8F7890u;
    static constexpr ::std::uintptr_t kRva_FindWindowEx = 0xB8F7920u;
    static constexpr ::std::uintptr_t kRva_ClientToScreen = 0xB8F79D0u;
    static constexpr ::std::uintptr_t kRva_MessageBox_ = 0xB8F7AA0u;
    static constexpr ::std::uintptr_t kRva_SetWindowPos = 0xB8F7B90u;
    static constexpr ::std::uintptr_t kRva_SetWindowSubclass = 0xB8F7CA0u;
    static constexpr ::std::uintptr_t kRva_RemoveWindowSubclass = 0xB8F7D80u;
    static constexpr ::std::uintptr_t kRva_DefSubclassProc = 0xB8F7E50u;
    static constexpr ::std::uintptr_t kRva_ShowWindow_ = 0xB8F7F30u;
    static constexpr ::std::uintptr_t kRva_IsWindow = 0xB8F8000u;
    static constexpr ::std::uintptr_t kRva_IsWindowVisible = 0xB8F80C0u;
    static constexpr ::std::uintptr_t kRva_GetDpiForWindow = 0xB8F8180u;
    static constexpr ::std::uintptr_t kRva_GetDC = 0xB8F8240u;
    static constexpr ::std::uintptr_t kRva_ReleaseDC = 0xB8F8310u;
    static constexpr ::std::uintptr_t kRva_GetDeviceCaps_ = 0xB8F83E0u;
    static constexpr ::std::uintptr_t kRva_GetMonitorInfo = 0xB8F84B0u;
    static constexpr ::std::uintptr_t kRva_MonitorFromWindow = 0xB8F8740u;
    static constexpr ::std::uintptr_t kRva_EnumDisplaySettings = 0xB8F8800u;
    static constexpr ::std::uintptr_t kRva_SetForegroundWindow_ = 0xB8F8B70u;
    static constexpr ::std::uintptr_t kRva_GetForegroundWindow_ = 0xB8F8C30u;
    static constexpr ::std::uintptr_t kRva_keybd_event = 0xB8F8CF0u;
    static constexpr ::std::uintptr_t kRva_AttachThreadInput = 0xB8F8DC0u;
    static constexpr ::std::uintptr_t kRva_GetWindowThreadProcessId = 0xB8F8E90u;
    static constexpr ::std::uintptr_t kRva_SetActiveWindow = 0xB8F8F60u;
    static constexpr ::std::uintptr_t kRva_SetFocus = 0xB8F9030u;
    static constexpr ::std::uintptr_t kRva_PostMessage_ = 0xB8F9100u;
    static constexpr ::std::uintptr_t kRva_ReleaseCapture = 0xB8F91E0u;
    static constexpr ::std::uintptr_t kRva_get_WebViewManagerName = 0xB8F92A0u;
    static constexpr ::std::uintptr_t kRva_set_WebViewManagerName = 0xB8F92B0u;
    static constexpr ::std::uintptr_t kRva_get_WebViewManager = 0xB8F92C0u;
    static constexpr ::std::uintptr_t kRva_get_BrowserId = 0xB8F92F0u;
    static constexpr ::std::uintptr_t kRva_set_BrowserId = 0xB8F9300u;
    static constexpr ::std::uintptr_t kRva_SubClassOwnerWindow = 0xB8F9970u;
    static constexpr ::std::uintptr_t kRva_GetCurrentDPI = 0xB8FA180u;
    static constexpr ::std::uintptr_t kRva_EnumThreadWindowsProc = 0xB8F6810u;
    static constexpr ::std::uintptr_t kRva_UpdateHelper = 0xB8FA670u;
    static constexpr ::std::uintptr_t kRva_QueryOwnerHWndIfNeed = 0xB8F9520u;
    static constexpr ::std::uintptr_t kRva_SetBrowserWindowPos = 0xB8FA8C0u;
    static constexpr ::std::uintptr_t kRva_TopMost = 0xB8FADF0u;
    static constexpr ::std::uintptr_t kRva_AutoAdjustWndZOrder = 0xB8F97C0u;
    static constexpr ::std::uintptr_t kRva_Awake = 0xB8FAFF0u;
    static constexpr ::std::uintptr_t kRva_GetBrowserManager = 0xB8FB050u;
    static constexpr ::std::uintptr_t kRva_UpdateBrowserWindowPos = 0xB8FA760u;
    static constexpr ::std::uintptr_t kRva_wndProc = 0xB8F6A60u;
    static constexpr ::std::uintptr_t kRva_ForceToForeground = 0xB8FB3A0u;
    static constexpr ::std::uintptr_t kRva_BringGameWndForeground = 0xB8FBC00u;
    static constexpr ::std::uintptr_t kRva_BringBrowserForeground = 0xB8FBCA0u;
    static constexpr ::std::uintptr_t kRva_ReleaseCaptureIfNeed = 0xB8FC0E0u;
    static constexpr ::std::uintptr_t kRva_HandleDPIChanged = 0xB8FB150u;
    static constexpr ::std::uintptr_t kRva_HandleDisplayChanged = 0xB8FB1F0u;
    static constexpr ::std::uintptr_t kRva_HandleKeyDown = 0xB8FB2A0u;
    static constexpr ::std::uintptr_t kRva_HandleKeyuP = 0xB8FB320u;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0xB8FC240u;
    static constexpr ::std::uintptr_t kRva_RemoveSubclass = 0xB8F9CB0u;
    static constexpr ::std::uintptr_t kRva_RemoveSubclass_2 = 0xB8F9F20u;
    static constexpr ::std::uintptr_t kRva_OnNativeReady = 0xB8FC250u;
    static constexpr ::std::uintptr_t kRva_get_GameScreenSize = 0xB8FC2B0u;
    static constexpr ::std::uintptr_t kRva_IsValidWindow = 0xB8FBFC0u;
    static constexpr ::std::uintptr_t kRva_ConvertRectFromGameToGDICore = 0xB8FC550u;
    static constexpr ::std::uintptr_t kRva_ConvertRectFromGameToGDI = 0xB8FC920u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BrowserWin32Helper_TypeDefinitionIndex = 48472u;
#pragma pack(push, 1)
class BrowserWin32Helper : public ::UnityEngine::MonoBehaviour {
public:
    using WndProcDelegate = ::MiHoYo::SDK::BrowserWin32Helper__WndProcDelegate;
    using EnumWindowsProc = ::MiHoYo::SDK::BrowserWin32Helper__EnumWindowsProc;
    using RECT = ::MiHoYo::SDK::BrowserWin32Helper__RECT;
    using MONITORINFOEX = ::MiHoYo::SDK::BrowserWin32Helper__MONITORINFOEX;
    using DEVMODE = ::MiHoYo::SDK::BrowserWin32Helper__DEVMODE;
    using WINDOWPOS = ::MiHoYo::SDK::BrowserWin32Helper__WINDOWPOS;
    using POINT = ::MiHoYo::SDK::BrowserWin32Helper__POINT;
    using ResolutionChangedEvent = ::MiHoYo::SDK::BrowserWin32Helper__ResolutionChangedEvent;
    using u_u_O = ::MiHoYo::SDK::BrowserWin32Helper__u_u_O;
    ::MiHoYo::SDK::BrowserWin32Helper__ResolutionChangedEvent* resolutionChangedEvent; // 0x18
    ::System::String* m_WebViewManagerName_k_u_BackingField; // 0x20
    ::System::Int32 browserId; // 0x28
    ::System::Int32 screenW; // 0x2C
    ::System::Int32 screenH; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Reflection::MethodInfo_** StaticGet_methodGetSizeOfMainGameView() noexcept {
        return reinterpret_cast<::System::Reflection::MethodInfo_**>(::Il2CppClass::GetStaticFieldFromIndex(BrowserWin32Helper_TypeDefinitionIndex, 0x4BE0u));
    }
    [[nodiscard]] static ::Il2CppDictionary<::System::Int32, ::System::String*>** StaticGet_browserIdWebViewManagerDic() noexcept {
        return reinterpret_cast<::Il2CppDictionary<::System::Int32, ::System::String*>**>(::Il2CppClass::GetStaticFieldFromIndex(BrowserWin32Helper_TypeDefinitionIndex, 0x4BE8u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_gameScreenSizeFrame() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(BrowserWin32Helper_TypeDefinitionIndex, 0x3410u));
    }
    [[nodiscard]] static ::UnityEngine::Vector2* StaticGet_currentGameSize() noexcept {
        return reinterpret_cast<::UnityEngine::Vector2*>(::Il2CppClass::GetStaticFieldFromIndex(BrowserWin32Helper_TypeDefinitionIndex, 0x3414u));
    }
    [[nodiscard]] static ::System::IntPtr* StaticGet_ownerHWnd() noexcept {
        return reinterpret_cast<::System::IntPtr*>(::Il2CppClass::GetStaticFieldFromIndex(BrowserWin32Helper_TypeDefinitionIndex, 0x3420u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xB8FCA00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_BROWSERWIN32HELPER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_BROWSERWIN32HELPER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xB8FCA10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_BROWSERWIN32HELPER_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_BROWSERWIN32HELPER_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_GetCurrentThreadId_ = ::System::UInt32 (*)(const ::MethodInfo*);
    struct Hook_GetCurrentThreadId_ { static constexpr ::std::uintptr_t rva = 0xB8F7320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCurrentThreadId"; using Fn = Fn_GetCurrentThreadId_; };
    static ::System::UInt32 GetCurrentThreadId_(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_BROWSERWIN32HELPER_GETCURRENTTHREADID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_BROWSERWIN32HELPER_GETCURRENTTHREADID_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetClassName_ = ::System::Int32 (*)(::System::IntPtr, ::System::Text::StringBuilder*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetClassName_ { static constexpr ::std::uintptr_t rva = 0xB8F73A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetClassName"; using Fn = Fn_GetClassName_; };
    static ::System::Int32 GetClassName_(::System::IntPtr a1, ::System::Text::StringBuilder* a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_BROWSERWIN32HELPER_GETCLASSNAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, ::System::Text::StringBuilder*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_BROWSERWIN32HELPER_GETCLASSNAME_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_EnumThreadWindows = ::System::Boolean (*)(::System::UInt32, ::MiHoYo::SDK::BrowserWin32Helper__EnumWindowsProc*, ::System::IntPtr, const ::MethodInfo*);
    struct Hook_EnumThreadWindows { static constexpr ::std::uintptr_t rva = 0xB8F7490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EnumThreadWindows"; using Fn = Fn_EnumThreadWindows; };
    static ::System::Boolean EnumThreadWindows(::System::UInt32 a1, ::MiHoYo::SDK::BrowserWin32Helper__EnumWindowsProc* a2, ::System::IntPtr a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_BROWSERWIN32HELPER_ENUMTHREADWINDOWS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::UInt32, ::MiHoYo::SDK::BrowserWin32Helper__EnumWindowsProc*, ::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_BROWSERWIN32HELPER_ENUMTHREADWINDOWS_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_CallWindowProc = ::System::IntPtr (*)(::System::IntPtr, ::System::IntPtr, ::System::UInt32, ::System::IntPtr, ::System::IntPtr, const ::MethodInfo*);
    struct Hook_CallWindowProc { static constexpr ::std::uintptr_t rva = 0xB8F7570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CallWindowProc"; using Fn = Fn_CallWindowProc; };
    static ::System::IntPtr CallWindowProc(::System::IntPtr a1, ::System::IntPtr a2, ::System::UInt32 a3, ::System::IntPtr a4, ::System::IntPtr a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_BROWSERWIN32HELPER_CALLWINDOWPROC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::IntPtr (*)(::System::IntPtr, ::System::IntPtr, ::System::UInt32, ::System::IntPtr, ::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_BROWSERWIN32HELPER_CALLWINDOWPROC_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_GetWindowRect_ = ::System::Boolean (*)(::System::IntPtr, ::MiHoYo::SDK::BrowserWin32Helper__RECT*, const ::MethodInfo*);
    struct Hook_GetWindowRect_ { static constexpr ::std::uintptr_t rva = 0xB8F7660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetWindowRect"; using Fn = Fn_GetWindowRect_; };
    static ::System::Boolean GetWindowRect_(::System::IntPtr a1, ::MiHoYo::SDK::BrowserWin32Helper__RECT* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_BROWSERWIN32HELPER_GETWINDOWRECT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::IntPtr, ::MiHoYo::SDK::BrowserWin32Helper__RECT*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_BROWSERWIN32HELPER_GETWINDOWRECT_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetClientRect_ = ::System::Boolean (*)(::System::IntPtr, ::MiHoYo::SDK::BrowserWin32Helper__RECT*, const ::MethodInfo*);
    struct Hook_GetClientRect_ { static constexpr ::std::uintptr_t rva = 0xB8F7730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetClientRect"; using Fn = Fn_GetClientRect_; };
    static ::System::Boolean GetClientRect_(::System::IntPtr a1, ::MiHoYo::SDK::BrowserWin32Helper__RECT* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_BROWSERWIN32HELPER_GETCLIENTRECT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::IntPtr, ::MiHoYo::SDK::BrowserWin32Helper__RECT*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_BROWSERWIN32HELPER_GETCLIENTRECT_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_SetWindowLong32 = ::System::IntPtr (*)(::System::IntPtr, ::System::Int32, ::System::IntPtr, const ::MethodInfo*);
    struct Hook_SetWindowLong32 { static constexpr ::std::uintptr_t rva = 0xB8F7800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetWindowLong32"; using Fn = Fn_SetWindowLong32; };
    static ::System::IntPtr SetWindowLong32(::System::IntPtr a1, ::System::Int32 a2, ::System::IntPtr a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_BROWSERWIN32HELPER_SETWINDOWLONG32_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::IntPtr (*)(::System::IntPtr, ::System::Int32, ::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_BROWSERWIN32HELPER_SETWINDOWLONG32_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_SetWindowLongPtr64 = ::System::IntPtr (*)(::System::IntPtr, ::System::Int32, ::System::IntPtr, const ::MethodInfo*);
    struct Hook_SetWindowLongPtr64 { static constexpr ::std::uintptr_t rva = 0xB8F7890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetWindowLongPtr64"; using Fn = Fn_SetWindowLongPtr64; };
    static ::System::IntPtr SetWindowLongPtr64(::System::IntPtr a1, ::System::Int32 a2, ::System::IntPtr a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_BROWSERWIN32HELPER_SETWINDOWLONGPTR64_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::IntPtr (*)(::System::IntPtr, ::System::Int32, ::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_BROWSERWIN32HELPER_SETWINDOWLONGPTR64_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_FindWindowEx = ::System::IntPtr (*)(::System::IntPtr, ::System::IntPtr, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_FindWindowEx { static constexpr ::std::uintptr_t rva = 0xB8F7920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FindWindowEx"; using Fn = Fn_FindWindowEx; };
    static ::System::IntPtr FindWindowEx(::System::IntPtr a1, ::System::IntPtr a2, ::System::String* a3, ::System::String* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_BROWSERWIN32HELPER_FINDWINDOWEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::IntPtr (*)(::System::IntPtr, ::System::IntPtr, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_BROWSERWIN32HELPER_FINDWINDOWEX_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_ClientToScreen = ::System::Int32 (*)(::System::IntPtr, ::MiHoYo::SDK::BrowserWin32Helper__POINT*, const ::MethodInfo*);
    struct Hook_ClientToScreen { static constexpr ::std::uintptr_t rva = 0xB8F79D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClientToScreen"; using Fn = Fn_ClientToScreen; };
    static ::System::Int32 ClientToScreen(::System::IntPtr a1, ::MiHoYo::SDK::BrowserWin32Helper__POINT* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_BROWSERWIN32HELPER_CLIENTTOSCREEN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, ::MiHoYo::SDK::BrowserWin32Helper__POINT*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_BROWSERWIN32HELPER_CLIENTTOSCREEN_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MessageBox_ = ::System::Int32 (*)(::System::IntPtr, ::System::String*, ::System::String*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_MessageBox_ { static constexpr ::std::uintptr_t rva = 0xB8F7AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MessageBox"; using Fn = Fn_MessageBox_; };
    static ::System::Int32 MessageBox_(::System::IntPtr a1, ::System::String* a2, ::System::String* a3, ::System::UInt32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_BROWSERWIN32HELPER_MESSAGEBOX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, ::System::String*, ::System::String*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_BROWSERWIN32HELPER_MESSAGEBOX_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_SetWindowPos = ::System::Boolean (*)(::System::IntPtr, ::System::IntPtr, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_SetWindowPos { static constexpr ::std::uintptr_t rva = 0xB8F7B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetWindowPos"; using Fn = Fn_SetWindowPos; };
    static ::System::Boolean SetWindowPos(::System::IntPtr a1, ::System::IntPtr a2, ::System::Int32 a3, ::System::Int32 a4, ::System::Int32 a5, ::System::Int32 a6, ::System::UInt32 a7, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_BROWSERWIN32HELPER_SETWINDOWPOS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::IntPtr, ::System::IntPtr, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_BROWSERWIN32HELPER_SETWINDOWPOS_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, a6, a7, sdk_method_info);
    }
    using Fn_SetWindowSubclass = ::System::Int32 (*)(::System::IntPtr, ::MiHoYo::SDK::BrowserWin32Helper__WndProcDelegate*, ::System::IntPtr, ::System::IntPtr, const ::MethodInfo*);
    struct Hook_SetWindowSubclass { static constexpr ::std::uintptr_t rva = 0xB8F7CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetWindowSubclass"; using Fn = Fn_SetWindowSubclass; };
    static ::System::Int32 SetWindowSubclass(::System::IntPtr a1, ::MiHoYo::SDK::BrowserWin32Helper__WndProcDelegate* a2, ::System::IntPtr a3, ::System::IntPtr a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_BROWSERWIN32HELPER_SETWINDOWSUBCLASS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, ::MiHoYo::SDK::BrowserWin32Helper__WndProcDelegate*, ::System::IntPtr, ::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_BROWSERWIN32HELPER_SETWINDOWSUBCLASS_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_RemoveWindowSubclass = ::System::Int32 (*)(::System::IntPtr, ::MiHoYo::SDK::BrowserWin32Helper__WndProcDelegate*, ::System::IntPtr, const ::MethodInfo*);
    struct Hook_RemoveWindowSubclass { static constexpr ::std::uintptr_t rva = 0xB8F7D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RemoveWindowSubclass"; using Fn = Fn_RemoveWindowSubclass; };
    static ::System::Int32 RemoveWindowSubclass(::System::IntPtr a1, ::MiHoYo::SDK::BrowserWin32Helper__WndProcDelegate* a2, ::System::IntPtr a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_BROWSERWIN32HELPER_REMOVEWINDOWSUBCLASS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, ::MiHoYo::SDK::BrowserWin32Helper__WndProcDelegate*, ::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_BROWSERWIN32HELPER_REMOVEWINDOWSUBCLASS_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_DefSubclassProc = ::System::IntPtr (*)(::System::IntPtr, ::System::UInt32, ::System::IntPtr, ::System::IntPtr, const ::MethodInfo*);
    struct Hook_DefSubclassProc { static constexpr ::std::uintptr_t rva = 0xB8F7E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DefSubclassProc"; using Fn = Fn_DefSubclassProc; };
    static ::System::IntPtr DefSubclassProc(::System::IntPtr a1, ::System::UInt32 a2, ::System::IntPtr a3, ::System::IntPtr a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_BROWSERWIN32HELPER_DEFSUBCLASSPROC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::IntPtr (*)(::System::IntPtr, ::System::UInt32, ::System::IntPtr, ::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_BROWSERWIN32HELPER_DEFSUBCLASSPROC_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_ShowWindow_ = ::System::Boolean (*)(::System::IntPtr, ::System::Int32, const ::MethodInfo*);
    struct Hook_ShowWindow_ { static constexpr ::std::uintptr_t rva = 0xB8F7F30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowWindow"; using Fn = Fn_ShowWindow_; };
    static ::System::Boolean ShowWindow_(::System::IntPtr a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_BROWSERWIN32HELPER_SHOWWINDOW_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::IntPtr, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_BROWSERWIN32HELPER_SHOWWINDOW_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_IsWindow = ::System::Boolean (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_IsWindow { static constexpr ::std::uintptr_t rva = 0xB8F8000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsWindow"; using Fn = Fn_IsWindow; };
    static ::System::Boolean IsWindow(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_BROWSERWIN32HELPER_ISWINDOW_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_BROWSERWIN32HELPER_ISWINDOW_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsWindowVisible = ::System::Boolean (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_IsWindowVisible { static constexpr ::std::uintptr_t rva = 0xB8F80C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsWindowVisible"; using Fn = Fn_IsWindowVisible; };
    static ::System::Boolean IsWindowVisible(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_BROWSERWIN32HELPER_ISWINDOWVISIBLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_BROWSERWIN32HELPER_ISWINDOWVISIBLE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetDpiForWindow = ::System::UInt32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_GetDpiForWindow { static constexpr ::std::uintptr_t rva = 0xB8F8180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetDpiForWindow"; using Fn = Fn_GetDpiForWindow; };
    static ::System::UInt32 GetDpiForWindow(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_BROWSERWIN32HELPER_GETDPIFORWINDOW_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_BROWSERWIN32HELPER_GETDPIFORWINDOW_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetDC = ::System::IntPtr (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_GetDC { static constexpr ::std::uintptr_t rva = 0xB8F8240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetDC"; using Fn = Fn_GetDC; };
    static ::System::IntPtr GetDC(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_BROWSERWIN32HELPER_GETDC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::IntPtr (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_BROWSERWIN32HELPER_GETDC_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ReleaseDC = ::System::Int32 (*)(::System::IntPtr, ::System::IntPtr, const ::MethodInfo*);
    struct Hook_ReleaseDC { static constexpr ::std::uintptr_t rva = 0xB8F8310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReleaseDC"; using Fn = Fn_ReleaseDC; };
    static ::System::Int32 ReleaseDC(::System::IntPtr a1, ::System::IntPtr a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_BROWSERWIN32HELPER_RELEASEDC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, ::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_BROWSERWIN32HELPER_RELEASEDC_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetDeviceCaps_ = ::System::Int32 (*)(::System::IntPtr, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetDeviceCaps_ { static constexpr ::std::uintptr_t rva = 0xB8F83E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetDeviceCaps"; using Fn = Fn_GetDeviceCaps_; };
    static ::System::Int32 GetDeviceCaps_(::System::IntPtr a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_BROWSERWIN32HELPER_GETDEVICECAPS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_BROWSERWIN32HELPER_GETDEVICECAPS_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetMonitorInfo = ::System::Boolean (*)(::System::IntPtr, ::MiHoYo::SDK::BrowserWin32Helper__MONITORINFOEX*, const ::MethodInfo*);
    struct Hook_GetMonitorInfo { static constexpr ::std::uintptr_t rva = 0xB8F84B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMonitorInfo"; using Fn = Fn_GetMonitorInfo; };
    static ::System::Boolean GetMonitorInfo(::System::IntPtr a1, ::MiHoYo::SDK::BrowserWin32Helper__MONITORINFOEX* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_BROWSERWIN32HELPER_GETMONITORINFO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::IntPtr, ::MiHoYo::SDK::BrowserWin32Helper__MONITORINFOEX*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_BROWSERWIN32HELPER_GETMONITORINFO_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MonitorFromWindow = ::System::IntPtr (*)(::System::IntPtr, ::System::UInt32, const ::MethodInfo*);
    struct Hook_MonitorFromWindow { static constexpr ::std::uintptr_t rva = 0xB8F8740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MonitorFromWindow"; using Fn = Fn_MonitorFromWindow; };
    static ::System::IntPtr MonitorFromWindow(::System::IntPtr a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_BROWSERWIN32HELPER_MONITORFROMWINDOW_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::IntPtr (*)(::System::IntPtr, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_BROWSERWIN32HELPER_MONITORFROMWINDOW_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_EnumDisplaySettings = ::System::Int32 (*)(::System::String*, ::System::Int32, ::MiHoYo::SDK::BrowserWin32Helper__DEVMODE*, const ::MethodInfo*);
    struct Hook_EnumDisplaySettings { static constexpr ::std::uintptr_t rva = 0xB8F8800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EnumDisplaySettings"; using Fn = Fn_EnumDisplaySettings; };
    static ::System::Int32 EnumDisplaySettings(::System::String* a1, ::System::Int32 a2, ::MiHoYo::SDK::BrowserWin32Helper__DEVMODE* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_BROWSERWIN32HELPER_ENUMDISPLAYSETTINGS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::String*, ::System::Int32, ::MiHoYo::SDK::BrowserWin32Helper__DEVMODE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_BROWSERWIN32HELPER_ENUMDISPLAYSETTINGS_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_SetForegroundWindow_ = ::System::Boolean (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_SetForegroundWindow_ { static constexpr ::std::uintptr_t rva = 0xB8F8B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetForegroundWindow"; using Fn = Fn_SetForegroundWindow_; };
    static ::System::Boolean SetForegroundWindow_(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_BROWSERWIN32HELPER_SETFOREGROUNDWINDOW_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_BROWSERWIN32HELPER_SETFOREGROUNDWINDOW_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetForegroundWindow_ = ::System::IntPtr (*)(const ::MethodInfo*);
    struct Hook_GetForegroundWindow_ { static constexpr ::std::uintptr_t rva = 0xB8F8C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetForegroundWindow"; using Fn = Fn_GetForegroundWindow_; };
    static ::System::IntPtr GetForegroundWindow_(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_BROWSERWIN32HELPER_GETFOREGROUNDWINDOW_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::IntPtr (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_BROWSERWIN32HELPER_GETFOREGROUNDWINDOW_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_keybd_event = ::System::Void (*)(::System::Int32, ::System::Int32, ::System::Int32, ::System::IntPtr, const ::MethodInfo*);
    struct Hook_keybd_event { static constexpr ::std::uintptr_t rva = 0xB8F8CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "keybd_event"; using Fn = Fn_keybd_event; };
    static ::System::Void keybd_event(::System::Int32 a1, ::System::Int32 a2, ::System::Int32 a3, ::System::IntPtr a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_BROWSERWIN32HELPER_KEYBD_EVENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32, ::System::Int32, ::System::Int32, ::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_BROWSERWIN32HELPER_KEYBD_EVENT_OFFSET);
        sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_AttachThreadInput = ::System::Boolean (*)(::System::UInt32, ::System::UInt32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_AttachThreadInput { static constexpr ::std::uintptr_t rva = 0xB8F8DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AttachThreadInput"; using Fn = Fn_AttachThreadInput; };
    static ::System::Boolean AttachThreadInput(::System::UInt32 a1, ::System::UInt32 a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_BROWSERWIN32HELPER_ATTACHTHREADINPUT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::UInt32, ::System::UInt32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_BROWSERWIN32HELPER_ATTACHTHREADINPUT_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_GetWindowThreadProcessId = ::System::UInt32 (*)(::System::IntPtr, ::System::UInt32*, const ::MethodInfo*);
    struct Hook_GetWindowThreadProcessId { static constexpr ::std::uintptr_t rva = 0xB8F8E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetWindowThreadProcessId"; using Fn = Fn_GetWindowThreadProcessId; };
    static ::System::UInt32 GetWindowThreadProcessId(::System::IntPtr a1, ::System::UInt32* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_BROWSERWIN32HELPER_GETWINDOWTHREADPROCESSID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(::System::IntPtr, ::System::UInt32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_BROWSERWIN32HELPER_GETWINDOWTHREADPROCESSID_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_SetActiveWindow = ::System::IntPtr (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_SetActiveWindow { static constexpr ::std::uintptr_t rva = 0xB8F8F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetActiveWindow"; using Fn = Fn_SetActiveWindow; };
    static ::System::IntPtr SetActiveWindow(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_BROWSERWIN32HELPER_SETACTIVEWINDOW_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::IntPtr (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_BROWSERWIN32HELPER_SETACTIVEWINDOW_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_SetFocus = ::System::IntPtr (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_SetFocus { static constexpr ::std::uintptr_t rva = 0xB8F9030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetFocus"; using Fn = Fn_SetFocus; };
    static ::System::IntPtr SetFocus(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_BROWSERWIN32HELPER_SETFOCUS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::IntPtr (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_BROWSERWIN32HELPER_SETFOCUS_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_PostMessage_ = ::System::IntPtr (*)(::System::IntPtr, ::System::UInt32, ::System::IntPtr, ::System::IntPtr, const ::MethodInfo*);
    struct Hook_PostMessage_ { static constexpr ::std::uintptr_t rva = 0xB8F9100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PostMessage"; using Fn = Fn_PostMessage_; };
    static ::System::IntPtr PostMessage_(::System::IntPtr a1, ::System::UInt32 a2, ::System::IntPtr a3, ::System::IntPtr a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_BROWSERWIN32HELPER_POSTMESSAGE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::IntPtr (*)(::System::IntPtr, ::System::UInt32, ::System::IntPtr, ::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_BROWSERWIN32HELPER_POSTMESSAGE_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_ReleaseCapture = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_ReleaseCapture { static constexpr ::std::uintptr_t rva = 0xB8F91E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReleaseCapture"; using Fn = Fn_ReleaseCapture; };
    static ::System::Boolean ReleaseCapture(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_BROWSERWIN32HELPER_RELEASECAPTURE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_BROWSERWIN32HELPER_RELEASECAPTURE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_WebViewManagerName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_WebViewManagerName { static constexpr ::std::uintptr_t rva = 0xB8F92A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_WebViewManagerName"; using Fn = Fn_get_WebViewManagerName; };
    ::System::String* get_WebViewManagerName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_BROWSERWIN32HELPER_GET_WEBVIEWMANAGERNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_BROWSERWIN32HELPER_GET_WEBVIEWMANAGERNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_WebViewManagerName = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_WebViewManagerName { static constexpr ::std::uintptr_t rva = 0xB8F92B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_WebViewManagerName"; using Fn = Fn_set_WebViewManagerName; };
    ::System::Void set_WebViewManagerName(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_BROWSERWIN32HELPER_SET_WEBVIEWMANAGERNAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_BROWSERWIN32HELPER_SET_WEBVIEWMANAGERNAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_WebViewManager = ::MiHoYo::SDK::MiHoYoSDKWebViewManager* (*)(void*, const ::MethodInfo*);
    struct Hook_get_WebViewManager { static constexpr ::std::uintptr_t rva = 0xB8F92C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_WebViewManager"; using Fn = Fn_get_WebViewManager; };
    ::MiHoYo::SDK::MiHoYoSDKWebViewManager* get_WebViewManager(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_BROWSERWIN32HELPER_GET_WEBVIEWMANAGER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::MiHoYoSDKWebViewManager* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_BROWSERWIN32HELPER_GET_WEBVIEWMANAGER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BrowserId = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_BrowserId { static constexpr ::std::uintptr_t rva = 0xB8F92F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BrowserId"; using Fn = Fn_get_BrowserId; };
    ::System::Int32 get_BrowserId(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_BROWSERWIN32HELPER_GET_BROWSERID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_BROWSERWIN32HELPER_GET_BROWSERID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_BrowserId = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_BrowserId { static constexpr ::std::uintptr_t rva = 0xB8F9300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_BrowserId"; using Fn = Fn_set_BrowserId; };
    ::System::Void set_BrowserId(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_BROWSERWIN32HELPER_SET_BROWSERID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_BROWSERWIN32HELPER_SET_BROWSERID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SubClassOwnerWindow = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_SubClassOwnerWindow { static constexpr ::std::uintptr_t rva = 0xB8F9970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SubClassOwnerWindow"; using Fn = Fn_SubClassOwnerWindow; };
    ::System::Void SubClassOwnerWindow(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_BROWSERWIN32HELPER_SUBCLASSOWNERWINDOW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_BROWSERWIN32HELPER_SUBCLASSOWNERWINDOW_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetCurrentDPI = ::System::Single (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_GetCurrentDPI { static constexpr ::std::uintptr_t rva = 0xB8FA180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCurrentDPI"; using Fn = Fn_GetCurrentDPI; };
    static ::System::Single GetCurrentDPI(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_BROWSERWIN32HELPER_GETCURRENTDPI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_BROWSERWIN32HELPER_GETCURRENTDPI_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_EnumThreadWindowsProc = ::System::Boolean (*)(::System::IntPtr, ::System::IntPtr, const ::MethodInfo*);
    struct Hook_EnumThreadWindowsProc { static constexpr ::std::uintptr_t rva = 0xB8F6810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EnumThreadWindowsProc"; using Fn = Fn_EnumThreadWindowsProc; };
    static ::System::Boolean EnumThreadWindowsProc(::System::IntPtr a1, ::System::IntPtr a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_BROWSERWIN32HELPER_ENUMTHREADWINDOWSPROC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::IntPtr, ::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_BROWSERWIN32HELPER_ENUMTHREADWINDOWSPROC_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_UpdateHelper = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_UpdateHelper { static constexpr ::std::uintptr_t rva = 0xB8FA670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateHelper"; using Fn = Fn_UpdateHelper; };
    ::System::Void UpdateHelper(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_BROWSERWIN32HELPER_UPDATEHELPER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_BROWSERWIN32HELPER_UPDATEHELPER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_QueryOwnerHWndIfNeed = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_QueryOwnerHWndIfNeed { static constexpr ::std::uintptr_t rva = 0xB8F9520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "QueryOwnerHWndIfNeed"; using Fn = Fn_QueryOwnerHWndIfNeed; };
    static ::System::Void QueryOwnerHWndIfNeed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_BROWSERWIN32HELPER_QUERYOWNERHWNDIFNEED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_BROWSERWIN32HELPER_QUERYOWNERHWNDIFNEED_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_SetBrowserWindowPos = ::System::Void (*)(::ZenFulcrum::EmbeddedBrowser::Browser*, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_SetBrowserWindowPos { static constexpr ::std::uintptr_t rva = 0xB8FA8C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetBrowserWindowPos"; using Fn = Fn_SetBrowserWindowPos; };
    static ::System::Void SetBrowserWindowPos(::ZenFulcrum::EmbeddedBrowser::Browser* a1, ::System::Int32 a2, ::System::Int32 a3, ::System::Int32 a4, ::System::Int32 a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_BROWSERWIN32HELPER_SETBROWSERWINDOWPOS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::ZenFulcrum::EmbeddedBrowser::Browser*, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_BROWSERWIN32HELPER_SETBROWSERWINDOWPOS_OFFSET);
        sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_TopMost = ::System::Void (*)(::System::IntPtr, ::System::Boolean, const ::MethodInfo*);
    struct Hook_TopMost { static constexpr ::std::uintptr_t rva = 0xB8FADF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TopMost"; using Fn = Fn_TopMost; };
    static ::System::Void TopMost(::System::IntPtr a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_BROWSERWIN32HELPER_TOPMOST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_BROWSERWIN32HELPER_TOPMOST_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_AutoAdjustWndZOrder = ::System::Void (*)(::ZenFulcrum::EmbeddedBrowser::Browser*, const ::MethodInfo*);
    struct Hook_AutoAdjustWndZOrder { static constexpr ::std::uintptr_t rva = 0xB8F97C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AutoAdjustWndZOrder"; using Fn = Fn_AutoAdjustWndZOrder; };
    static ::System::Void AutoAdjustWndZOrder(::ZenFulcrum::EmbeddedBrowser::Browser* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_BROWSERWIN32HELPER_AUTOADJUSTWNDZORDER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::ZenFulcrum::EmbeddedBrowser::Browser*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_BROWSERWIN32HELPER_AUTOADJUSTWNDZORDER_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0xB8FAFF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_BROWSERWIN32HELPER_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_BROWSERWIN32HELPER_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetBrowserManager = ::MiHoYo::SDK::MiHoYoSDKWebViewManager* (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_GetBrowserManager { static constexpr ::std::uintptr_t rva = 0xB8FB050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetBrowserManager"; using Fn = Fn_GetBrowserManager; };
    static ::MiHoYo::SDK::MiHoYoSDKWebViewManager* GetBrowserManager(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_BROWSERWIN32HELPER_GETBROWSERMANAGER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::MiHoYoSDKWebViewManager* (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_BROWSERWIN32HELPER_GETBROWSERMANAGER_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_UpdateBrowserWindowPos = ::System::Void (*)(::System::Int32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_UpdateBrowserWindowPos { static constexpr ::std::uintptr_t rva = 0xB8FA760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateBrowserWindowPos"; using Fn = Fn_UpdateBrowserWindowPos; };
    static ::System::Void UpdateBrowserWindowPos(::System::Int32 a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_BROWSERWIN32HELPER_UPDATEBROWSERWINDOWPOS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_BROWSERWIN32HELPER_UPDATEBROWSERWINDOWPOS_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_wndProc = ::System::IntPtr (*)(::System::IntPtr, ::System::UInt32, ::System::IntPtr, ::System::IntPtr, ::System::IntPtr, ::System::IntPtr, const ::MethodInfo*);
    struct Hook_wndProc { static constexpr ::std::uintptr_t rva = 0xB8F6A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "wndProc"; using Fn = Fn_wndProc; };
    static ::System::IntPtr wndProc(::System::IntPtr a1, ::System::UInt32 a2, ::System::IntPtr a3, ::System::IntPtr a4, ::System::IntPtr a5, ::System::IntPtr a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_BROWSERWIN32HELPER_WNDPROC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::IntPtr (*)(::System::IntPtr, ::System::UInt32, ::System::IntPtr, ::System::IntPtr, ::System::IntPtr, ::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_BROWSERWIN32HELPER_WNDPROC_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_ForceToForeground = ::System::Boolean (*)(::System::IntPtr, ::System::Boolean, const ::MethodInfo*);
    struct Hook_ForceToForeground { static constexpr ::std::uintptr_t rva = 0xB8FB3A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ForceToForeground"; using Fn = Fn_ForceToForeground; };
    static ::System::Boolean ForceToForeground(::System::IntPtr a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_BROWSERWIN32HELPER_FORCETOFOREGROUND_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::IntPtr, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_BROWSERWIN32HELPER_FORCETOFOREGROUND_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_BringGameWndForeground = ::System::Void (*)(::System::Boolean, const ::MethodInfo*);
    struct Hook_BringGameWndForeground { static constexpr ::std::uintptr_t rva = 0xB8FBC00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BringGameWndForeground"; using Fn = Fn_BringGameWndForeground; };
    static ::System::Void BringGameWndForeground(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_BROWSERWIN32HELPER_BRINGGAMEWNDFOREGROUND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_BROWSERWIN32HELPER_BRINGGAMEWNDFOREGROUND_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_BringBrowserForeground = ::System::Void (*)(::ZenFulcrum::EmbeddedBrowser::Browser*, const ::MethodInfo*);
    struct Hook_BringBrowserForeground { static constexpr ::std::uintptr_t rva = 0xB8FBCA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BringBrowserForeground"; using Fn = Fn_BringBrowserForeground; };
    static ::System::Void BringBrowserForeground(::ZenFulcrum::EmbeddedBrowser::Browser* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_BROWSERWIN32HELPER_BRINGBROWSERFOREGROUND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::ZenFulcrum::EmbeddedBrowser::Browser*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_BROWSERWIN32HELPER_BRINGBROWSERFOREGROUND_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_ReleaseCaptureIfNeed = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_ReleaseCaptureIfNeed { static constexpr ::std::uintptr_t rva = 0xB8FC0E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReleaseCaptureIfNeed"; using Fn = Fn_ReleaseCaptureIfNeed; };
    static ::System::Void ReleaseCaptureIfNeed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_BROWSERWIN32HELPER_RELEASECAPTUREIFNEED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_BROWSERWIN32HELPER_RELEASECAPTUREIFNEED_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_HandleDPIChanged = ::System::Void (*)(::System::Single, ::System::Int32, ::MiHoYo::SDK::BrowserWin32Helper__RECT, const ::MethodInfo*);
    struct Hook_HandleDPIChanged { static constexpr ::std::uintptr_t rva = 0xB8FB150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HandleDPIChanged"; using Fn = Fn_HandleDPIChanged; };
    static ::System::Void HandleDPIChanged(::System::Single a1, ::System::Int32 a2, ::MiHoYo::SDK::BrowserWin32Helper__RECT a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_BROWSERWIN32HELPER_HANDLEDPICHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Single, ::System::Int32, ::MiHoYo::SDK::BrowserWin32Helper__RECT, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_BROWSERWIN32HELPER_HANDLEDPICHANGED_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_HandleDisplayChanged = ::System::Void (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_HandleDisplayChanged { static constexpr ::std::uintptr_t rva = 0xB8FB1F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HandleDisplayChanged"; using Fn = Fn_HandleDisplayChanged; };
    static ::System::Void HandleDisplayChanged(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_BROWSERWIN32HELPER_HANDLEDISPLAYCHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_BROWSERWIN32HELPER_HANDLEDISPLAYCHANGED_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_HandleKeyDown = ::System::IntPtr (*)(::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_HandleKeyDown { static constexpr ::std::uintptr_t rva = 0xB8FB2A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HandleKeyDown"; using Fn = Fn_HandleKeyDown; };
    static ::System::IntPtr HandleKeyDown(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_BROWSERWIN32HELPER_HANDLEKEYDOWN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::IntPtr (*)(::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_BROWSERWIN32HELPER_HANDLEKEYDOWN_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_HandleKeyuP = ::System::IntPtr (*)(::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_HandleKeyuP { static constexpr ::std::uintptr_t rva = 0xB8FB320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HandleKeyuP"; using Fn = Fn_HandleKeyuP; };
    static ::System::IntPtr HandleKeyuP(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_BROWSERWIN32HELPER_HANDLEKEYUP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::IntPtr (*)(::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_BROWSERWIN32HELPER_HANDLEKEYUP_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0xB8FC240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_BROWSERWIN32HELPER_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_BROWSERWIN32HELPER_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_RemoveSubclass = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RemoveSubclass { static constexpr ::std::uintptr_t rva = 0xB8F9CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RemoveSubclass"; using Fn = Fn_RemoveSubclass; };
    ::System::Void RemoveSubclass(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_BROWSERWIN32HELPER_REMOVESUBCLASS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_BROWSERWIN32HELPER_REMOVESUBCLASS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_RemoveSubclass_2 = ::System::Void (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_RemoveSubclass_2 { static constexpr ::std::uintptr_t rva = 0xB8F9F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RemoveSubclass"; using Fn = Fn_RemoveSubclass_2; };
    static ::System::Void RemoveSubclass_2(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_BROWSERWIN32HELPER_REMOVESUBCLASS_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_BROWSERWIN32HELPER_REMOVESUBCLASS_OFFSET_2);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_OnNativeReady = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_OnNativeReady { static constexpr ::std::uintptr_t rva = 0xB8FC250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnNativeReady"; using Fn = Fn_OnNativeReady; };
    ::System::Void OnNativeReady(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_BROWSERWIN32HELPER_ONNATIVEREADY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_BROWSERWIN32HELPER_ONNATIVEREADY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_GameScreenSize = ::UnityEngine::Vector2 (*)(const ::MethodInfo*);
    struct Hook_get_GameScreenSize { static constexpr ::std::uintptr_t rva = 0xB8FC2B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GameScreenSize"; using Fn = Fn_get_GameScreenSize; };
    static ::UnityEngine::Vector2 get_GameScreenSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_BROWSERWIN32HELPER_GET_GAMESCREENSIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_BROWSERWIN32HELPER_GET_GAMESCREENSIZE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_IsValidWindow = ::System::Boolean (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_IsValidWindow { static constexpr ::std::uintptr_t rva = 0xB8FBFC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsValidWindow"; using Fn = Fn_IsValidWindow; };
    static ::System::Boolean IsValidWindow(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_BROWSERWIN32HELPER_ISVALIDWINDOW_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_BROWSERWIN32HELPER_ISVALIDWINDOW_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ConvertRectFromGameToGDICore = ::System::Void (*)(::System::Single*, ::System::Single*, ::System::Single*, ::System::Single*, const ::MethodInfo*);
    struct Hook_ConvertRectFromGameToGDICore { static constexpr ::std::uintptr_t rva = 0xB8FC550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ConvertRectFromGameToGDICore"; using Fn = Fn_ConvertRectFromGameToGDICore; };
    static ::System::Void ConvertRectFromGameToGDICore(::System::Single* a1, ::System::Single* a2, ::System::Single* a3, ::System::Single* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_BROWSERWIN32HELPER_CONVERTRECTFROMGAMETOGDICORE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Single*, ::System::Single*, ::System::Single*, ::System::Single*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_BROWSERWIN32HELPER_CONVERTRECTFROMGAMETOGDICORE_OFFSET);
        sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_ConvertRectFromGameToGDI = ::UnityEngine::Rect (*)(::UnityEngine::Rect, const ::MethodInfo*);
    struct Hook_ConvertRectFromGameToGDI { static constexpr ::std::uintptr_t rva = 0xB8FC920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ConvertRectFromGameToGDI"; using Fn = Fn_ConvertRectFromGameToGDI; };
    static ::UnityEngine::Rect ConvertRectFromGameToGDI(::UnityEngine::Rect a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_BROWSERWIN32HELPER_CONVERTRECTFROMGAMETOGDI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Rect (*)(::UnityEngine::Rect, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_BROWSERWIN32HELPER_CONVERTRECTFROMGAMETOGDI_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BrowserWin32Helper) == 0x38, "BrowserWin32Helper size mismatch");
static_assert(offsetof(BrowserWin32Helper, resolutionChangedEvent) == 0x18, "BrowserWin32Helper.resolutionChangedEvent offset mismatch");
static_assert(offsetof(BrowserWin32Helper, m_WebViewManagerName_k_u_BackingField) == 0x20, "BrowserWin32Helper.m_WebViewManagerName_k_u_BackingField offset mismatch");
static_assert(offsetof(BrowserWin32Helper, browserId) == 0x28, "BrowserWin32Helper.browserId offset mismatch");
static_assert(offsetof(BrowserWin32Helper, screenW) == 0x2C, "BrowserWin32Helper.screenW offset mismatch");
static_assert(offsetof(BrowserWin32Helper, screenH) == 0x30, "BrowserWin32Helper.screenH offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK
