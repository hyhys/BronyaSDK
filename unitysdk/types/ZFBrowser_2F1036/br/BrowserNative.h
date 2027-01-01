#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define ZENFULCRUM_EMBEDDEDBROWSER_BROWSERNATIVE_CCTOR_OFFSET UNITYSDK_OFFSET(0x217F5040)
#define ZENFULCRUM_EMBEDDEDBROWSER_BROWSERNATIVE_GET_HOSTPROCESSID_OFFSET UNITYSDK_OFFSET(0x217E37E0)
#define ZENFULCRUM_EMBEDDEDBROWSER_BROWSERNATIVE_GET_ASYNCINITED_OFFSET UNITYSDK_OFFSET(0x217F1E00)
#define ZENFULCRUM_EMBEDDEDBROWSER_BROWSERNATIVE_SET_ASYNCINITED_OFFSET UNITYSDK_OFFSET(0x217F1E40)
#define ZENFULCRUM_EMBEDDEDBROWSER_BROWSERNATIVE_ADD_ONSYNCINITRECOVERED_OFFSET UNITYSDK_OFFSET(0x217F1E70)
#define ZENFULCRUM_EMBEDDEDBROWSER_BROWSERNATIVE_REMOVE_ONSYNCINITRECOVERED_OFFSET UNITYSDK_OFFSET(0x217F1F10)
#define ZENFULCRUM_EMBEDDEDBROWSER_BROWSERNATIVE_NOTIFYSYNCINITRECOVEREDIFNEEDED_OFFSET UNITYSDK_OFFSET(0x217E36A0)
#define ZENFULCRUM_EMBEDDEDBROWSER_BROWSERNATIVE_GET_LOCALURLPREFIX_OFFSET UNITYSDK_OFFSET(0x217E0200)
#define ZENFULCRUM_EMBEDDEDBROWSER_BROWSERNATIVE_ADDURLTOFOLDERMAPPING_OFFSET UNITYSDK_OFFSET(0x217F1FB0)
#define ZENFULCRUM_EMBEDDEDBROWSER_BROWSERNATIVE_LOGCALLBACK_OFFSET UNITYSDK_OFFSET(0x217F1C80)
#define ZENFULCRUM_EMBEDDEDBROWSER_BROWSERNATIVE_GET_PROFILEPATH_OFFSET UNITYSDK_OFFSET(0x217F2050)
#define ZENFULCRUM_EMBEDDEDBROWSER_BROWSERNATIVE_SET_PROFILEPATH_OFFSET UNITYSDK_OFFSET(0x217F2080)
#define ZENFULCRUM_EMBEDDEDBROWSER_BROWSERNATIVE_LOGTHREADSAFE_OFFSET UNITYSDK_OFFSET(0x217F2140)
#define ZENFULCRUM_EMBEDDEDBROWSER_BROWSERNATIVE_ENABLEAPM_OFFSET UNITYSDK_OFFSET(0x217F2210)
#define ZENFULCRUM_EMBEDDEDBROWSER_BROWSERNATIVE_CONFIGAPM_OFFSET UNITYSDK_OFFSET(0x217F2260)
#define ZENFULCRUM_EMBEDDEDBROWSER_BROWSERNATIVE_TIMEDDESTROYALLBROWSERS_OFFSET UNITYSDK_OFFSET(0x217F2360)
#define ZENFULCRUM_EMBEDDEDBROWSER_BROWSERNATIVE_INITWEBVIEWASYNC_OFFSET UNITYSDK_OFFSET(0x217F2690)
#define ZENFULCRUM_EMBEDDEDBROWSER_BROWSERNATIVE_LOADSYMBOLS_OFFSET UNITYSDK_OFFSET(0x217E7B90)
#define ZENFULCRUM_EMBEDDEDBROWSER_BROWSERNATIVE_LOADNATIVE_OFFSET UNITYSDK_OFFSET(0x217E35B0)
#define ZENFULCRUM_EMBEDDEDBROWSER_BROWSERNATIVE_PREPAREPATHFORLOADNATIVE_OFFSET UNITYSDK_OFFSET(0x217F2EA0)
#define ZENFULCRUM_EMBEDDEDBROWSER_BROWSERNATIVE_PREPAREWEBRESOURCESFORLOADNATIVE_OFFSET UNITYSDK_OFFSET(0x217F2DB0)
#define ZENFULCRUM_EMBEDDEDBROWSER_BROWSERNATIVE_LOADNATIVECORE_OFFSET UNITYSDK_OFFSET(0x217F34E0)
#define ZENFULCRUM_EMBEDDEDBROWSER_BROWSERNATIVE_FIXPROCESSPERMISSIONS_OFFSET UNITYSDK_OFFSET(0x217F40D0)
#define ZENFULCRUM_EMBEDDEDBROWSER_BROWSERNATIVE_HANDLOADSYMBOLS_OFFSET UNITYSDK_OFFSET(0x217F3050)
#define ZENFULCRUM_EMBEDDEDBROWSER_BROWSERNATIVE_CLEARSYMBOLS_OFFSET UNITYSDK_OFFSET(0x217F4520)
#define ZENFULCRUM_EMBEDDEDBROWSER_BROWSERNATIVE_GETLIBERROR_OFFSET UNITYSDK_OFFSET(0x217F4800)
#define ZENFULCRUM_EMBEDDEDBROWSER_BROWSERNATIVE_OPENLIB_OFFSET UNITYSDK_OFFSET(0x217F41C0)
#define ZENFULCRUM_EMBEDDEDBROWSER_BROWSERNATIVE_CLOSELIB_OFFSET UNITYSDK_OFFSET(0x217F4A20)
#define ZENFULCRUM_EMBEDDEDBROWSER_BROWSERNATIVE_GETFUNC_OFFSET UNITYSDK_OFFSET(0x217F4370)
#define ZENFULCRUM_EMBEDDEDBROWSER_BROWSERNATIVE_LOADLIBRARYW_OFFSET UNITYSDK_OFFSET(0x217F4950)
#define ZENFULCRUM_EMBEDDEDBROWSER_BROWSERNATIVE_GETPROCADDRESS_OFFSET UNITYSDK_OFFSET(0x217F4CA0)
#define ZENFULCRUM_EMBEDDEDBROWSER_BROWSERNATIVE_FREELIBRARY_OFFSET UNITYSDK_OFFSET(0x217F4BE0)
#define ZENFULCRUM_EMBEDDEDBROWSER_BROWSERNATIVE_NEWREQUESTCALLBACK_OFFSET UNITYSDK_OFFSET(0x217F1D30)
#define ZENFULCRUM_EMBEDDEDBROWSER_BROWSERNATIVE_UNLOADNATIVE_OFFSET UNITYSDK_OFFSET(0x217F4D80)

namespace ZenFulcrum::EmbeddedBrowser {
namespace offsets {
struct BrowserNative_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 40959u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_zfb_mouseScroll = 0x4490u;
    static constexpr ::std::uint32_t kStatic_zfb_clearCookies = 0x4498u;
    static constexpr ::std::uint32_t kStatic_zfb_addUrlFolderMapping = 0x44A0u;
    static constexpr ::std::uint32_t kStatic_zfb_registerContextMenuCallback = 0x44A8u;
    static constexpr ::std::uint32_t kStatic_zfb_disableUrlJump = 0x44B0u;
    static constexpr ::std::uint32_t kStatic_zfb_setLocalRequestHandler = 0x44B8u;
    static constexpr ::std::uint32_t kStatic_zfb_getImage = 0x44C0u;
    static constexpr ::std::uint32_t kStatic_zfb_copyToColor32 = 0x44C8u;
    static constexpr ::std::uint32_t kStatic_zfb_numBrowsers = 0x44D0u;
    static constexpr ::std::uint32_t kStatic_zfb_setAPMCrashTest = 0x44D8u;
    static constexpr ::std::uint32_t kStatic_zfb_destroyAllBrowsers = 0x44E0u;
    static constexpr ::std::uint32_t kStatic_zfb_sendCommandToFocusedFrame = 0x44E8u;
    static constexpr ::std::uint32_t kStatic_zfb_editCookie = 0x44F0u;
    static constexpr ::std::uint32_t kStatic_zfb_getMouseCustomCursor = 0x44F8u;
    static constexpr ::std::uint32_t kStatic_zfb_sendRequestData = 0x4500u;
    static constexpr ::std::uint32_t kStatic_webResources = 0x4508u;
    static constexpr ::std::uint32_t kStatic_zfb_init = 0x4510u;
    static constexpr ::std::uint32_t kStatic_zfb_changeLoading = 0x4518u;
    static constexpr ::std::uint32_t kStatic__profilePath = 0x4520u;
    static constexpr ::std::uint32_t kStatic_zfb_show = 0x4528u;
    static constexpr ::std::uint32_t kStatic_zfb_evalJS = 0x4530u;
    static constexpr ::std::uint32_t kStatic_zfb_mouseMove = 0x4538u;
    static constexpr ::std::uint32_t kStatic_zfb_sendDialogResults = 0x4540u;
    static constexpr ::std::uint32_t kStatic_AceeptLanguage = 0x4548u;
    static constexpr ::std::uint32_t kStatic_zfb_goToHTML = 0x4550u;
    static constexpr ::std::uint32_t kStatic_symbolsLock = 0x4558u;
    static constexpr ::std::uint32_t kStatic_zfb_registerPopupCallback = 0x4560u;
    static constexpr ::std::uint32_t kStatic_zfb_setDebugFunc = 0x4568u;
    static constexpr ::std::uint32_t kStatic_zfb_goToURL = 0x4570u;
    static constexpr ::std::uint32_t kStatic_apmSettings = 0x4578u;
    static constexpr ::std::uint32_t kStatic_zfb_createBrowser = 0x4580u;
    static constexpr ::std::uint32_t kStatic_zfb_getMouseCursor = 0x4588u;
    static constexpr ::std::uint32_t kStatic_zfb_keyEvent = 0x4590u;
    static constexpr ::std::uint32_t kStatic_zfb_hide = 0x4598u;
    static constexpr ::std::uint32_t kStatic_zfb_setZoom = 0x45A0u;
    static constexpr ::std::uint32_t kStatic_zfb_registerJSCallback = 0x45A8u;
    static constexpr ::std::uint32_t kStatic_zfb_doNav = 0x45B0u;
    static constexpr ::std::uint32_t kStatic_zfb_registerNavStateCallback = 0x45B8u;
    static constexpr ::std::uint32_t kStatic_zfb_registerConsoleCallback = 0x45C0u;
    static constexpr ::std::uint32_t kStatic_zfb_sendRequestHeaders = 0x45C8u;
    static constexpr ::std::uint32_t kStatic_zfb_setAPMEnabled = 0x45D0u;
    static constexpr ::std::uint32_t kStatic_zfb_setFocused = 0x45D8u;
    static constexpr ::std::uint32_t kStatic_zfb_registerChangeCallback = 0x45E0u;
    static constexpr ::std::uint32_t kStatic_zfb_free = 0x45E8u;
    static constexpr ::std::uint32_t kStatic_zfb_mouseButton = 0x45F0u;
    static constexpr ::std::uint32_t kStatic_zfb_shutdown = 0x45F8u;
    static constexpr ::std::uint32_t kStatic_zfb_noop = 0x4600u;
    static constexpr ::std::uint32_t kStatic_zfb_resize = 0x4608u;
    static constexpr ::std::uint32_t kStatic_zfb_tick = 0x4610u;
    static constexpr ::std::uint32_t kStatic_zfb_setOverlay = 0x4618u;
    static constexpr ::std::uint32_t kStatic_zfb_setCallbacksEnabled = 0x4620u;
    static constexpr ::std::uint32_t kStatic_zfb_registerDialogCallback = 0x4628u;
    static constexpr ::std::uint32_t kStatic_zfb_memcpy = 0x4630u;
    static constexpr ::std::uint32_t kStatic_zfb_geometry = 0x4638u;
    static constexpr ::std::uint32_t kStatic_zfb_flatColorTexture = 0x4640u;
    static constexpr ::std::uint32_t kStatic_zfb_getVersion = 0x4648u;
    static constexpr ::std::uint32_t kStatic_zfb_downloadCommand = 0x4650u;
    static constexpr ::std::uint32_t kStatic_commandLineSwitches = 0x4658u;
    static constexpr ::std::uint32_t kStatic_zfb_setReadyCallback = 0x4660u;
    static constexpr ::std::uint32_t kStatic_zfb_getCookies = 0x4668u;
    static constexpr ::std::uint32_t kStatic_zfb_setAudioMuted = 0x4670u;
    static constexpr ::std::uint32_t kStatic_zfb_characterEvent = 0x4678u;
    static constexpr ::std::uint32_t kStatic_zfb_destroyBrowser = 0x4680u;
    static constexpr ::std::uint32_t kStatic_urlToFolderMapping = 0x4688u;
    static constexpr ::std::uint32_t kStatic_zfb_sendContextMenuResults = 0x4690u;
    static constexpr ::std::uint32_t kStatic_zfb_getHWnd = 0x4698u;
    static constexpr ::std::uint32_t kStatic_zfb_registerReportCallback = 0x46A0u;
    static constexpr ::std::uint32_t kStatic_asyncInitLocker = 0x46A8u;
    static constexpr ::std::uint32_t kStatic_zfb_addCLISwitch = 0x46B0u;
    static constexpr ::std::uint32_t kStatic_zfb_showDevTools = 0x46B8u;
    static constexpr ::std::uint32_t kStatic_onSyncInitRecovered = 0x46C0u;
    static constexpr ::std::uint32_t kStatic_NativeLoaded = 0x31A0u;
    static constexpr ::std::uint32_t kStatic_offscreen = 0x31A1u;
    static constexpr ::std::uint32_t kStatic_m_AsyncInited_k_u_BackingField = 0x31A2u;
    static constexpr ::std::uint32_t kStatic_ZFBInited = 0x31A3u;
    static constexpr ::std::uint32_t kStatic_apmEnable = 0x31A4u;
    static constexpr ::std::uint32_t kStatic_PreparedPathForLoadNative = 0x31A5u;
    static constexpr ::std::uint32_t kStatic_AsyncFailedTimes = 0x31A8u;
    static constexpr ::std::uint32_t kStatic_UseAsyncInit = 0x31ACu;
    static constexpr ::std::uint32_t kStatic_HasAsyncInitFeature = 0x31ADu;
    static constexpr ::std::uint32_t kStatic_isAppDomainUnloading = 0x31AEu;
    static constexpr ::std::uint32_t kStatic_SymbolsLoaded = 0x31AFu;
    static constexpr ::std::uint32_t kStatic__hostProcessId = 0x31B0u;
    static constexpr ::std::uint32_t kStatic_asyncInitMiliseconds = 0x31B8u;
    static constexpr ::std::uint32_t kStatic_moduleHandle = 0x31C0u;
    static constexpr ::std::uint32_t kStatic_SyncInitFailedCount = 0x31C8u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x217F5040u;
    static constexpr ::std::uintptr_t kRva_get_HostProcessId = 0x217E37E0u;
    static constexpr ::std::uintptr_t kRva_get_AsyncInited = 0x217F1E00u;
    static constexpr ::std::uintptr_t kRva_set_AsyncInited = 0x217F1E40u;
    static constexpr ::std::uintptr_t kRva_add_onSyncInitRecovered = 0x217F1E70u;
    static constexpr ::std::uintptr_t kRva_remove_onSyncInitRecovered = 0x217F1F10u;
    static constexpr ::std::uintptr_t kRva_NotifySyncInitRecoveredIfNeeded = 0x217E36A0u;
    static constexpr ::std::uintptr_t kRva_get_LocalUrlPrefix = 0x217E0200u;
    static constexpr ::std::uintptr_t kRva_AddUrlToFolderMapping = 0x217F1FB0u;
    static constexpr ::std::uintptr_t kRva_LogCallback = 0x217F1C80u;
    static constexpr ::std::uintptr_t kRva_get_ProfilePath = 0x217F2050u;
    static constexpr ::std::uintptr_t kRva_set_ProfilePath = 0x217F2080u;
    static constexpr ::std::uintptr_t kRva_LogThreadSafe = 0x217F2140u;
    static constexpr ::std::uintptr_t kRva_EnableAPM = 0x217F2210u;
    static constexpr ::std::uintptr_t kRva_ConfigAPM = 0x217F2260u;
    static constexpr ::std::uintptr_t kRva_TimedDestroyAllBrowsers = 0x217F2360u;
    static constexpr ::std::uintptr_t kRva_InitWebViewAsync = 0x217F2690u;
    static constexpr ::std::uintptr_t kRva_LoadSymbols = 0x217E7B90u;
    static constexpr ::std::uintptr_t kRva_LoadNative = 0x217E35B0u;
    static constexpr ::std::uintptr_t kRva_PreparePathForLoadNative = 0x217F2EA0u;
    static constexpr ::std::uintptr_t kRva_PrepareWebResourcesForLoadNative = 0x217F2DB0u;
    static constexpr ::std::uintptr_t kRva_LoadNativeCore = 0x217F34E0u;
    static constexpr ::std::uintptr_t kRva_FixProcessPermissions = 0x217F40D0u;
    static constexpr ::std::uintptr_t kRva_HandLoadSymbols = 0x217F3050u;
    static constexpr ::std::uintptr_t kRva_ClearSymbols = 0x217F4520u;
    static constexpr ::std::uintptr_t kRva_GetLibError = 0x217F4800u;
    static constexpr ::std::uintptr_t kRva_OpenLib = 0x217F41C0u;
    static constexpr ::std::uintptr_t kRva_CloseLib = 0x217F4A20u;
    static constexpr ::std::uintptr_t kRva_GetFunc = 0x217F4370u;
    static constexpr ::std::uintptr_t kRva_LoadLibraryW = 0x217F4950u;
    static constexpr ::std::uintptr_t kRva_GetProcAddress_ = 0x217F4CA0u;
    static constexpr ::std::uintptr_t kRva_FreeLibrary_ = 0x217F4BE0u;
    static constexpr ::std::uintptr_t kRva_NewRequestCallback = 0x217F1D30u;
    static constexpr ::std::uintptr_t kRva_UnloadNative = 0x217F4D80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BrowserNative_TypeDefinitionIndex = 40959u;
#pragma pack(push, 1)
class BrowserNative : public ::Il2CppObject {
public:
    using MessageFunc = ::ZenFulcrum::EmbeddedBrowser::BrowserNative__MessageFunc;
    using NewRequestFunc = ::ZenFulcrum::EmbeddedBrowser::BrowserNative__NewRequestFunc;
    using ReadyFunc = ::ZenFulcrum::EmbeddedBrowser::BrowserNative__ReadyFunc;
    using ConsoleFunc = ::ZenFulcrum::EmbeddedBrowser::BrowserNative__ConsoleFunc;
    using ForwardJSCallFunc = ::ZenFulcrum::EmbeddedBrowser::BrowserNative__ForwardJSCallFunc;
    using NewWindowFunc = ::ZenFulcrum::EmbeddedBrowser::BrowserNative__NewWindowFunc;
    using ChangeFunc = ::ZenFulcrum::EmbeddedBrowser::BrowserNative__ChangeFunc;
    using DisplayDialogFunc = ::ZenFulcrum::EmbeddedBrowser::BrowserNative__DisplayDialogFunc;
    using ShowContextMenuFunc = ::ZenFulcrum::EmbeddedBrowser::BrowserNative__ShowContextMenuFunc;
    using GetCookieFunc = ::ZenFulcrum::EmbeddedBrowser::BrowserNative__GetCookieFunc;
    using NavStateFunc = ::ZenFulcrum::EmbeddedBrowser::BrowserNative__NavStateFunc;
    using ReportFunc = ::ZenFulcrum::EmbeddedBrowser::BrowserNative__ReportFunc;
    using WindowCallbackFunc = ::ZenFulcrum::EmbeddedBrowser::BrowserNative__WindowCallbackFunc;
    using LoadChange = ::ZenFulcrum::EmbeddedBrowser::BrowserNative__LoadChange;
    using MouseButton = ::ZenFulcrum::EmbeddedBrowser::BrowserNative__MouseButton;
    using ChangeType = ::ZenFulcrum::EmbeddedBrowser::BrowserNative__ChangeType;
    using DownloadAction = ::ZenFulcrum::EmbeddedBrowser::BrowserNative__DownloadAction;
    using CursorType = ::ZenFulcrum::EmbeddedBrowser::BrowserNative__CursorType;
    using DialogType = ::ZenFulcrum::EmbeddedBrowser::BrowserNative__DialogType;
    using NewWindowAction = ::ZenFulcrum::EmbeddedBrowser::BrowserNative__NewWindowAction;
    using ContextMenuOrigin = ::ZenFulcrum::EmbeddedBrowser::BrowserNative__ContextMenuOrigin;
    using FrameCommand = ::ZenFulcrum::EmbeddedBrowser::BrowserNative__FrameCommand;
    using CookieAction = ::ZenFulcrum::EmbeddedBrowser::BrowserNative__CookieAction;
    using ZFBInitialSettings = ::ZenFulcrum::EmbeddedBrowser::BrowserNative__ZFBInitialSettings;
    using ZFBSettings = ::ZenFulcrum::EmbeddedBrowser::BrowserNative__ZFBSettings;
    using RenderData = ::ZenFulcrum::EmbeddedBrowser::BrowserNative__RenderData;
    using NativeCookie = ::ZenFulcrum::EmbeddedBrowser::BrowserNative__NativeCookie;
    using Calltype_zfb_setAPMEnabled = ::ZenFulcrum::EmbeddedBrowser::BrowserNative__Calltype_zfb_setAPMEnabled;
    using Calltype_zfb_setAPMCrashTest = ::ZenFulcrum::EmbeddedBrowser::BrowserNative__Calltype_zfb_setAPMCrashTest;
    using Calltype_zfb_noop = ::ZenFulcrum::EmbeddedBrowser::BrowserNative__Calltype_zfb_noop;
    using Calltype_zfb_flatColorTexture = ::ZenFulcrum::EmbeddedBrowser::BrowserNative__Calltype_zfb_flatColorTexture;
    using Calltype_zfb_copyToColor32 = ::ZenFulcrum::EmbeddedBrowser::BrowserNative__Calltype_zfb_copyToColor32;
    using Calltype_zfb_free = ::ZenFulcrum::EmbeddedBrowser::BrowserNative__Calltype_zfb_free;
    using Calltype_zfb_memcpy = ::ZenFulcrum::EmbeddedBrowser::BrowserNative__Calltype_zfb_memcpy;
    using Calltype_zfb_getVersion = ::ZenFulcrum::EmbeddedBrowser::BrowserNative__Calltype_zfb_getVersion;
    using Calltype_zfb_setDebugFunc = ::ZenFulcrum::EmbeddedBrowser::BrowserNative__Calltype_zfb_setDebugFunc;
    using Calltype_zfb_setLocalRequestHandler = ::ZenFulcrum::EmbeddedBrowser::BrowserNative__Calltype_zfb_setLocalRequestHandler;
    using Calltype_zfb_sendRequestHeaders = ::ZenFulcrum::EmbeddedBrowser::BrowserNative__Calltype_zfb_sendRequestHeaders;
    using Calltype_zfb_sendRequestData = ::ZenFulcrum::EmbeddedBrowser::BrowserNative__Calltype_zfb_sendRequestData;
    using Calltype_zfb_setCallbacksEnabled = ::ZenFulcrum::EmbeddedBrowser::BrowserNative__Calltype_zfb_setCallbacksEnabled;
    using Calltype_zfb_destroyAllBrowsers = ::ZenFulcrum::EmbeddedBrowser::BrowserNative__Calltype_zfb_destroyAllBrowsers;
    using Calltype_zfb_addCLISwitch = ::ZenFulcrum::EmbeddedBrowser::BrowserNative__Calltype_zfb_addCLISwitch;
    using Calltype_zfb_init = ::ZenFulcrum::EmbeddedBrowser::BrowserNative__Calltype_zfb_init;
    using Calltype_zfb_addUrlFolderMapping = ::ZenFulcrum::EmbeddedBrowser::BrowserNative__Calltype_zfb_addUrlFolderMapping;
    using Calltype_zfb_shutdown = ::ZenFulcrum::EmbeddedBrowser::BrowserNative__Calltype_zfb_shutdown;
    using Calltype_zfb_createBrowser = ::ZenFulcrum::EmbeddedBrowser::BrowserNative__Calltype_zfb_createBrowser;
    using Calltype_zfb_getHWnd = ::ZenFulcrum::EmbeddedBrowser::BrowserNative__Calltype_zfb_getHWnd;
    using Calltype_zfb_numBrowsers = ::ZenFulcrum::EmbeddedBrowser::BrowserNative__Calltype_zfb_numBrowsers;
    using Calltype_zfb_destroyBrowser = ::ZenFulcrum::EmbeddedBrowser::BrowserNative__Calltype_zfb_destroyBrowser;
    using Calltype_zfb_tick = ::ZenFulcrum::EmbeddedBrowser::BrowserNative__Calltype_zfb_tick;
    using Calltype_zfb_setReadyCallback = ::ZenFulcrum::EmbeddedBrowser::BrowserNative__Calltype_zfb_setReadyCallback;
    using Calltype_zfb_resize = ::ZenFulcrum::EmbeddedBrowser::BrowserNative__Calltype_zfb_resize;
    using Calltype_zfb_geometry = ::ZenFulcrum::EmbeddedBrowser::BrowserNative__Calltype_zfb_geometry;
    using Calltype_zfb_hide = ::ZenFulcrum::EmbeddedBrowser::BrowserNative__Calltype_zfb_hide;
    using Calltype_zfb_show = ::ZenFulcrum::EmbeddedBrowser::BrowserNative__Calltype_zfb_show;
    using Calltype_zfb_disableUrlJump = ::ZenFulcrum::EmbeddedBrowser::BrowserNative__Calltype_zfb_disableUrlJump;
    using Calltype_zfb_setAudioMuted = ::ZenFulcrum::EmbeddedBrowser::BrowserNative__Calltype_zfb_setAudioMuted;
    using Calltype_zfb_setOverlay = ::ZenFulcrum::EmbeddedBrowser::BrowserNative__Calltype_zfb_setOverlay;
    using Calltype_zfb_getImage = ::ZenFulcrum::EmbeddedBrowser::BrowserNative__Calltype_zfb_getImage;
    using Calltype_zfb_registerNavStateCallback = ::ZenFulcrum::EmbeddedBrowser::BrowserNative__Calltype_zfb_registerNavStateCallback;
    using Calltype_zfb_registerReportCallback = ::ZenFulcrum::EmbeddedBrowser::BrowserNative__Calltype_zfb_registerReportCallback;
    using Calltype_zfb_goToURL = ::ZenFulcrum::EmbeddedBrowser::BrowserNative__Calltype_zfb_goToURL;
    using Calltype_zfb_goToHTML = ::ZenFulcrum::EmbeddedBrowser::BrowserNative__Calltype_zfb_goToHTML;
    using Calltype_zfb_doNav = ::ZenFulcrum::EmbeddedBrowser::BrowserNative__Calltype_zfb_doNav;
    using Calltype_zfb_setZoom = ::ZenFulcrum::EmbeddedBrowser::BrowserNative__Calltype_zfb_setZoom;
    using Calltype_zfb_changeLoading = ::ZenFulcrum::EmbeddedBrowser::BrowserNative__Calltype_zfb_changeLoading;
    using Calltype_zfb_showDevTools = ::ZenFulcrum::EmbeddedBrowser::BrowserNative__Calltype_zfb_showDevTools;
    using Calltype_zfb_setFocused = ::ZenFulcrum::EmbeddedBrowser::BrowserNative__Calltype_zfb_setFocused;
    using Calltype_zfb_mouseMove = ::ZenFulcrum::EmbeddedBrowser::BrowserNative__Calltype_zfb_mouseMove;
    using Calltype_zfb_mouseButton = ::ZenFulcrum::EmbeddedBrowser::BrowserNative__Calltype_zfb_mouseButton;
    using Calltype_zfb_mouseScroll = ::ZenFulcrum::EmbeddedBrowser::BrowserNative__Calltype_zfb_mouseScroll;
    using Calltype_zfb_keyEvent = ::ZenFulcrum::EmbeddedBrowser::BrowserNative__Calltype_zfb_keyEvent;
    using Calltype_zfb_characterEvent = ::ZenFulcrum::EmbeddedBrowser::BrowserNative__Calltype_zfb_characterEvent;
    using Calltype_zfb_registerConsoleCallback = ::ZenFulcrum::EmbeddedBrowser::BrowserNative__Calltype_zfb_registerConsoleCallback;
    using Calltype_zfb_evalJS = ::ZenFulcrum::EmbeddedBrowser::BrowserNative__Calltype_zfb_evalJS;
    using Calltype_zfb_registerJSCallback = ::ZenFulcrum::EmbeddedBrowser::BrowserNative__Calltype_zfb_registerJSCallback;
    using Calltype_zfb_registerChangeCallback = ::ZenFulcrum::EmbeddedBrowser::BrowserNative__Calltype_zfb_registerChangeCallback;
    using Calltype_zfb_getMouseCursor = ::ZenFulcrum::EmbeddedBrowser::BrowserNative__Calltype_zfb_getMouseCursor;
    using Calltype_zfb_getMouseCustomCursor = ::ZenFulcrum::EmbeddedBrowser::BrowserNative__Calltype_zfb_getMouseCustomCursor;
    using Calltype_zfb_registerDialogCallback = ::ZenFulcrum::EmbeddedBrowser::BrowserNative__Calltype_zfb_registerDialogCallback;
    using Calltype_zfb_sendDialogResults = ::ZenFulcrum::EmbeddedBrowser::BrowserNative__Calltype_zfb_sendDialogResults;
    using Calltype_zfb_registerPopupCallback = ::ZenFulcrum::EmbeddedBrowser::BrowserNative__Calltype_zfb_registerPopupCallback;
    using Calltype_zfb_registerContextMenuCallback = ::ZenFulcrum::EmbeddedBrowser::BrowserNative__Calltype_zfb_registerContextMenuCallback;
    using Calltype_zfb_sendContextMenuResults = ::ZenFulcrum::EmbeddedBrowser::BrowserNative__Calltype_zfb_sendContextMenuResults;
    using Calltype_zfb_sendCommandToFocusedFrame = ::ZenFulcrum::EmbeddedBrowser::BrowserNative__Calltype_zfb_sendCommandToFocusedFrame;
    using Calltype_zfb_getCookies = ::ZenFulcrum::EmbeddedBrowser::BrowserNative__Calltype_zfb_getCookies;
    using Calltype_zfb_editCookie = ::ZenFulcrum::EmbeddedBrowser::BrowserNative__Calltype_zfb_editCookie;
    using Calltype_zfb_clearCookies = ::ZenFulcrum::EmbeddedBrowser::BrowserNative__Calltype_zfb_clearCookies;
    using Calltype_zfb_downloadCommand = ::ZenFulcrum::EmbeddedBrowser::BrowserNative__Calltype_zfb_downloadCommand;
    using u_u_O = ::ZenFulcrum::EmbeddedBrowser::BrowserNative__u_u_O;
    using u_u_c = ::ZenFulcrum::EmbeddedBrowser::BrowserNative__u_u_c;
    using u_u_c_u_DisplayClass41_0 = ::ZenFulcrum::EmbeddedBrowser::BrowserNative__u_u_c_u_DisplayClass41_0;
    using u_u_c_u_DisplayClass45_0 = ::ZenFulcrum::EmbeddedBrowser::BrowserNative__u_u_c_u_DisplayClass45_0;
    using u_u_c_u_DisplayClass45_1 = ::ZenFulcrum::EmbeddedBrowser::BrowserNative__u_u_c_u_DisplayClass45_1;
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::ZenFulcrum::EmbeddedBrowser::BrowserNative__Calltype_zfb_mouseScroll** StaticGet_zfb_mouseScroll() noexcept {
        return reinterpret_cast<::ZenFulcrum::EmbeddedBrowser::BrowserNative__Calltype_zfb_mouseScroll**>(::Il2CppClass::GetStaticFieldFromIndex(BrowserNative_TypeDefinitionIndex, 0x4490u));
    }
    [[nodiscard]] static ::ZenFulcrum::EmbeddedBrowser::BrowserNative__Calltype_zfb_clearCookies** StaticGet_zfb_clearCookies() noexcept {
        return reinterpret_cast<::ZenFulcrum::EmbeddedBrowser::BrowserNative__Calltype_zfb_clearCookies**>(::Il2CppClass::GetStaticFieldFromIndex(BrowserNative_TypeDefinitionIndex, 0x4498u));
    }
    [[nodiscard]] static ::ZenFulcrum::EmbeddedBrowser::BrowserNative__Calltype_zfb_addUrlFolderMapping** StaticGet_zfb_addUrlFolderMapping() noexcept {
        return reinterpret_cast<::ZenFulcrum::EmbeddedBrowser::BrowserNative__Calltype_zfb_addUrlFolderMapping**>(::Il2CppClass::GetStaticFieldFromIndex(BrowserNative_TypeDefinitionIndex, 0x44A0u));
    }
    [[nodiscard]] static ::ZenFulcrum::EmbeddedBrowser::BrowserNative__Calltype_zfb_registerContextMenuCallback** StaticGet_zfb_registerContextMenuCallback() noexcept {
        return reinterpret_cast<::ZenFulcrum::EmbeddedBrowser::BrowserNative__Calltype_zfb_registerContextMenuCallback**>(::Il2CppClass::GetStaticFieldFromIndex(BrowserNative_TypeDefinitionIndex, 0x44A8u));
    }
    [[nodiscard]] static ::ZenFulcrum::EmbeddedBrowser::BrowserNative__Calltype_zfb_disableUrlJump** StaticGet_zfb_disableUrlJump() noexcept {
        return reinterpret_cast<::ZenFulcrum::EmbeddedBrowser::BrowserNative__Calltype_zfb_disableUrlJump**>(::Il2CppClass::GetStaticFieldFromIndex(BrowserNative_TypeDefinitionIndex, 0x44B0u));
    }
    [[nodiscard]] static ::ZenFulcrum::EmbeddedBrowser::BrowserNative__Calltype_zfb_setLocalRequestHandler** StaticGet_zfb_setLocalRequestHandler() noexcept {
        return reinterpret_cast<::ZenFulcrum::EmbeddedBrowser::BrowserNative__Calltype_zfb_setLocalRequestHandler**>(::Il2CppClass::GetStaticFieldFromIndex(BrowserNative_TypeDefinitionIndex, 0x44B8u));
    }
    [[nodiscard]] static ::ZenFulcrum::EmbeddedBrowser::BrowserNative__Calltype_zfb_getImage** StaticGet_zfb_getImage() noexcept {
        return reinterpret_cast<::ZenFulcrum::EmbeddedBrowser::BrowserNative__Calltype_zfb_getImage**>(::Il2CppClass::GetStaticFieldFromIndex(BrowserNative_TypeDefinitionIndex, 0x44C0u));
    }
    [[nodiscard]] static ::ZenFulcrum::EmbeddedBrowser::BrowserNative__Calltype_zfb_copyToColor32** StaticGet_zfb_copyToColor32() noexcept {
        return reinterpret_cast<::ZenFulcrum::EmbeddedBrowser::BrowserNative__Calltype_zfb_copyToColor32**>(::Il2CppClass::GetStaticFieldFromIndex(BrowserNative_TypeDefinitionIndex, 0x44C8u));
    }
    [[nodiscard]] static ::ZenFulcrum::EmbeddedBrowser::BrowserNative__Calltype_zfb_numBrowsers** StaticGet_zfb_numBrowsers() noexcept {
        return reinterpret_cast<::ZenFulcrum::EmbeddedBrowser::BrowserNative__Calltype_zfb_numBrowsers**>(::Il2CppClass::GetStaticFieldFromIndex(BrowserNative_TypeDefinitionIndex, 0x44D0u));
    }
    [[nodiscard]] static ::ZenFulcrum::EmbeddedBrowser::BrowserNative__Calltype_zfb_setAPMCrashTest** StaticGet_zfb_setAPMCrashTest() noexcept {
        return reinterpret_cast<::ZenFulcrum::EmbeddedBrowser::BrowserNative__Calltype_zfb_setAPMCrashTest**>(::Il2CppClass::GetStaticFieldFromIndex(BrowserNative_TypeDefinitionIndex, 0x44D8u));
    }
    [[nodiscard]] static ::ZenFulcrum::EmbeddedBrowser::BrowserNative__Calltype_zfb_destroyAllBrowsers** StaticGet_zfb_destroyAllBrowsers() noexcept {
        return reinterpret_cast<::ZenFulcrum::EmbeddedBrowser::BrowserNative__Calltype_zfb_destroyAllBrowsers**>(::Il2CppClass::GetStaticFieldFromIndex(BrowserNative_TypeDefinitionIndex, 0x44E0u));
    }
    [[nodiscard]] static ::ZenFulcrum::EmbeddedBrowser::BrowserNative__Calltype_zfb_sendCommandToFocusedFrame** StaticGet_zfb_sendCommandToFocusedFrame() noexcept {
        return reinterpret_cast<::ZenFulcrum::EmbeddedBrowser::BrowserNative__Calltype_zfb_sendCommandToFocusedFrame**>(::Il2CppClass::GetStaticFieldFromIndex(BrowserNative_TypeDefinitionIndex, 0x44E8u));
    }
    [[nodiscard]] static ::ZenFulcrum::EmbeddedBrowser::BrowserNative__Calltype_zfb_editCookie** StaticGet_zfb_editCookie() noexcept {
        return reinterpret_cast<::ZenFulcrum::EmbeddedBrowser::BrowserNative__Calltype_zfb_editCookie**>(::Il2CppClass::GetStaticFieldFromIndex(BrowserNative_TypeDefinitionIndex, 0x44F0u));
    }
    [[nodiscard]] static ::ZenFulcrum::EmbeddedBrowser::BrowserNative__Calltype_zfb_getMouseCustomCursor** StaticGet_zfb_getMouseCustomCursor() noexcept {
        return reinterpret_cast<::ZenFulcrum::EmbeddedBrowser::BrowserNative__Calltype_zfb_getMouseCustomCursor**>(::Il2CppClass::GetStaticFieldFromIndex(BrowserNative_TypeDefinitionIndex, 0x44F8u));
    }
    [[nodiscard]] static ::ZenFulcrum::EmbeddedBrowser::BrowserNative__Calltype_zfb_sendRequestData** StaticGet_zfb_sendRequestData() noexcept {
        return reinterpret_cast<::ZenFulcrum::EmbeddedBrowser::BrowserNative__Calltype_zfb_sendRequestData**>(::Il2CppClass::GetStaticFieldFromIndex(BrowserNative_TypeDefinitionIndex, 0x4500u));
    }
    [[nodiscard]] static ::ZenFulcrum::EmbeddedBrowser::WebResources** StaticGet_webResources() noexcept {
        return reinterpret_cast<::ZenFulcrum::EmbeddedBrowser::WebResources**>(::Il2CppClass::GetStaticFieldFromIndex(BrowserNative_TypeDefinitionIndex, 0x4508u));
    }
    [[nodiscard]] static ::ZenFulcrum::EmbeddedBrowser::BrowserNative__Calltype_zfb_init** StaticGet_zfb_init() noexcept {
        return reinterpret_cast<::ZenFulcrum::EmbeddedBrowser::BrowserNative__Calltype_zfb_init**>(::Il2CppClass::GetStaticFieldFromIndex(BrowserNative_TypeDefinitionIndex, 0x4510u));
    }
    [[nodiscard]] static ::ZenFulcrum::EmbeddedBrowser::BrowserNative__Calltype_zfb_changeLoading** StaticGet_zfb_changeLoading() noexcept {
        return reinterpret_cast<::ZenFulcrum::EmbeddedBrowser::BrowserNative__Calltype_zfb_changeLoading**>(::Il2CppClass::GetStaticFieldFromIndex(BrowserNative_TypeDefinitionIndex, 0x4518u));
    }
    [[nodiscard]] static ::System::String** StaticGet__profilePath() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(BrowserNative_TypeDefinitionIndex, 0x4520u));
    }
    [[nodiscard]] static ::ZenFulcrum::EmbeddedBrowser::BrowserNative__Calltype_zfb_show** StaticGet_zfb_show() noexcept {
        return reinterpret_cast<::ZenFulcrum::EmbeddedBrowser::BrowserNative__Calltype_zfb_show**>(::Il2CppClass::GetStaticFieldFromIndex(BrowserNative_TypeDefinitionIndex, 0x4528u));
    }
    [[nodiscard]] static ::ZenFulcrum::EmbeddedBrowser::BrowserNative__Calltype_zfb_evalJS** StaticGet_zfb_evalJS() noexcept {
        return reinterpret_cast<::ZenFulcrum::EmbeddedBrowser::BrowserNative__Calltype_zfb_evalJS**>(::Il2CppClass::GetStaticFieldFromIndex(BrowserNative_TypeDefinitionIndex, 0x4530u));
    }
    [[nodiscard]] static ::ZenFulcrum::EmbeddedBrowser::BrowserNative__Calltype_zfb_mouseMove** StaticGet_zfb_mouseMove() noexcept {
        return reinterpret_cast<::ZenFulcrum::EmbeddedBrowser::BrowserNative__Calltype_zfb_mouseMove**>(::Il2CppClass::GetStaticFieldFromIndex(BrowserNative_TypeDefinitionIndex, 0x4538u));
    }
    [[nodiscard]] static ::ZenFulcrum::EmbeddedBrowser::BrowserNative__Calltype_zfb_sendDialogResults** StaticGet_zfb_sendDialogResults() noexcept {
        return reinterpret_cast<::ZenFulcrum::EmbeddedBrowser::BrowserNative__Calltype_zfb_sendDialogResults**>(::Il2CppClass::GetStaticFieldFromIndex(BrowserNative_TypeDefinitionIndex, 0x4540u));
    }
    [[nodiscard]] static ::System::String** StaticGet_AceeptLanguage() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(BrowserNative_TypeDefinitionIndex, 0x4548u));
    }
    [[nodiscard]] static ::ZenFulcrum::EmbeddedBrowser::BrowserNative__Calltype_zfb_goToHTML** StaticGet_zfb_goToHTML() noexcept {
        return reinterpret_cast<::ZenFulcrum::EmbeddedBrowser::BrowserNative__Calltype_zfb_goToHTML**>(::Il2CppClass::GetStaticFieldFromIndex(BrowserNative_TypeDefinitionIndex, 0x4550u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_symbolsLock() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(BrowserNative_TypeDefinitionIndex, 0x4558u));
    }
    [[nodiscard]] static ::ZenFulcrum::EmbeddedBrowser::BrowserNative__Calltype_zfb_registerPopupCallback** StaticGet_zfb_registerPopupCallback() noexcept {
        return reinterpret_cast<::ZenFulcrum::EmbeddedBrowser::BrowserNative__Calltype_zfb_registerPopupCallback**>(::Il2CppClass::GetStaticFieldFromIndex(BrowserNative_TypeDefinitionIndex, 0x4560u));
    }
    [[nodiscard]] static ::ZenFulcrum::EmbeddedBrowser::BrowserNative__Calltype_zfb_setDebugFunc** StaticGet_zfb_setDebugFunc() noexcept {
        return reinterpret_cast<::ZenFulcrum::EmbeddedBrowser::BrowserNative__Calltype_zfb_setDebugFunc**>(::Il2CppClass::GetStaticFieldFromIndex(BrowserNative_TypeDefinitionIndex, 0x4568u));
    }
    [[nodiscard]] static ::ZenFulcrum::EmbeddedBrowser::BrowserNative__Calltype_zfb_goToURL** StaticGet_zfb_goToURL() noexcept {
        return reinterpret_cast<::ZenFulcrum::EmbeddedBrowser::BrowserNative__Calltype_zfb_goToURL**>(::Il2CppClass::GetStaticFieldFromIndex(BrowserNative_TypeDefinitionIndex, 0x4570u));
    }
    [[nodiscard]] static ::System::String** StaticGet_apmSettings() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(BrowserNative_TypeDefinitionIndex, 0x4578u));
    }
    [[nodiscard]] static ::ZenFulcrum::EmbeddedBrowser::BrowserNative__Calltype_zfb_createBrowser** StaticGet_zfb_createBrowser() noexcept {
        return reinterpret_cast<::ZenFulcrum::EmbeddedBrowser::BrowserNative__Calltype_zfb_createBrowser**>(::Il2CppClass::GetStaticFieldFromIndex(BrowserNative_TypeDefinitionIndex, 0x4580u));
    }
    [[nodiscard]] static ::ZenFulcrum::EmbeddedBrowser::BrowserNative__Calltype_zfb_getMouseCursor** StaticGet_zfb_getMouseCursor() noexcept {
        return reinterpret_cast<::ZenFulcrum::EmbeddedBrowser::BrowserNative__Calltype_zfb_getMouseCursor**>(::Il2CppClass::GetStaticFieldFromIndex(BrowserNative_TypeDefinitionIndex, 0x4588u));
    }
    [[nodiscard]] static ::ZenFulcrum::EmbeddedBrowser::BrowserNative__Calltype_zfb_keyEvent** StaticGet_zfb_keyEvent() noexcept {
        return reinterpret_cast<::ZenFulcrum::EmbeddedBrowser::BrowserNative__Calltype_zfb_keyEvent**>(::Il2CppClass::GetStaticFieldFromIndex(BrowserNative_TypeDefinitionIndex, 0x4590u));
    }
    [[nodiscard]] static ::ZenFulcrum::EmbeddedBrowser::BrowserNative__Calltype_zfb_hide** StaticGet_zfb_hide() noexcept {
        return reinterpret_cast<::ZenFulcrum::EmbeddedBrowser::BrowserNative__Calltype_zfb_hide**>(::Il2CppClass::GetStaticFieldFromIndex(BrowserNative_TypeDefinitionIndex, 0x4598u));
    }
    [[nodiscard]] static ::ZenFulcrum::EmbeddedBrowser::BrowserNative__Calltype_zfb_setZoom** StaticGet_zfb_setZoom() noexcept {
        return reinterpret_cast<::ZenFulcrum::EmbeddedBrowser::BrowserNative__Calltype_zfb_setZoom**>(::Il2CppClass::GetStaticFieldFromIndex(BrowserNative_TypeDefinitionIndex, 0x45A0u));
    }
    [[nodiscard]] static ::ZenFulcrum::EmbeddedBrowser::BrowserNative__Calltype_zfb_registerJSCallback** StaticGet_zfb_registerJSCallback() noexcept {
        return reinterpret_cast<::ZenFulcrum::EmbeddedBrowser::BrowserNative__Calltype_zfb_registerJSCallback**>(::Il2CppClass::GetStaticFieldFromIndex(BrowserNative_TypeDefinitionIndex, 0x45A8u));
    }
    [[nodiscard]] static ::ZenFulcrum::EmbeddedBrowser::BrowserNative__Calltype_zfb_doNav** StaticGet_zfb_doNav() noexcept {
        return reinterpret_cast<::ZenFulcrum::EmbeddedBrowser::BrowserNative__Calltype_zfb_doNav**>(::Il2CppClass::GetStaticFieldFromIndex(BrowserNative_TypeDefinitionIndex, 0x45B0u));
    }
    [[nodiscard]] static ::ZenFulcrum::EmbeddedBrowser::BrowserNative__Calltype_zfb_registerNavStateCallback** StaticGet_zfb_registerNavStateCallback() noexcept {
        return reinterpret_cast<::ZenFulcrum::EmbeddedBrowser::BrowserNative__Calltype_zfb_registerNavStateCallback**>(::Il2CppClass::GetStaticFieldFromIndex(BrowserNative_TypeDefinitionIndex, 0x45B8u));
    }
    [[nodiscard]] static ::ZenFulcrum::EmbeddedBrowser::BrowserNative__Calltype_zfb_registerConsoleCallback** StaticGet_zfb_registerConsoleCallback() noexcept {
        return reinterpret_cast<::ZenFulcrum::EmbeddedBrowser::BrowserNative__Calltype_zfb_registerConsoleCallback**>(::Il2CppClass::GetStaticFieldFromIndex(BrowserNative_TypeDefinitionIndex, 0x45C0u));
    }
    [[nodiscard]] static ::ZenFulcrum::EmbeddedBrowser::BrowserNative__Calltype_zfb_sendRequestHeaders** StaticGet_zfb_sendRequestHeaders() noexcept {
        return reinterpret_cast<::ZenFulcrum::EmbeddedBrowser::BrowserNative__Calltype_zfb_sendRequestHeaders**>(::Il2CppClass::GetStaticFieldFromIndex(BrowserNative_TypeDefinitionIndex, 0x45C8u));
    }
    [[nodiscard]] static ::ZenFulcrum::EmbeddedBrowser::BrowserNative__Calltype_zfb_setAPMEnabled** StaticGet_zfb_setAPMEnabled() noexcept {
        return reinterpret_cast<::ZenFulcrum::EmbeddedBrowser::BrowserNative__Calltype_zfb_setAPMEnabled**>(::Il2CppClass::GetStaticFieldFromIndex(BrowserNative_TypeDefinitionIndex, 0x45D0u));
    }
    [[nodiscard]] static ::ZenFulcrum::EmbeddedBrowser::BrowserNative__Calltype_zfb_setFocused** StaticGet_zfb_setFocused() noexcept {
        return reinterpret_cast<::ZenFulcrum::EmbeddedBrowser::BrowserNative__Calltype_zfb_setFocused**>(::Il2CppClass::GetStaticFieldFromIndex(BrowserNative_TypeDefinitionIndex, 0x45D8u));
    }
    [[nodiscard]] static ::ZenFulcrum::EmbeddedBrowser::BrowserNative__Calltype_zfb_registerChangeCallback** StaticGet_zfb_registerChangeCallback() noexcept {
        return reinterpret_cast<::ZenFulcrum::EmbeddedBrowser::BrowserNative__Calltype_zfb_registerChangeCallback**>(::Il2CppClass::GetStaticFieldFromIndex(BrowserNative_TypeDefinitionIndex, 0x45E0u));
    }
    [[nodiscard]] static ::ZenFulcrum::EmbeddedBrowser::BrowserNative__Calltype_zfb_free** StaticGet_zfb_free() noexcept {
        return reinterpret_cast<::ZenFulcrum::EmbeddedBrowser::BrowserNative__Calltype_zfb_free**>(::Il2CppClass::GetStaticFieldFromIndex(BrowserNative_TypeDefinitionIndex, 0x45E8u));
    }
    [[nodiscard]] static ::ZenFulcrum::EmbeddedBrowser::BrowserNative__Calltype_zfb_mouseButton** StaticGet_zfb_mouseButton() noexcept {
        return reinterpret_cast<::ZenFulcrum::EmbeddedBrowser::BrowserNative__Calltype_zfb_mouseButton**>(::Il2CppClass::GetStaticFieldFromIndex(BrowserNative_TypeDefinitionIndex, 0x45F0u));
    }
    [[nodiscard]] static ::ZenFulcrum::EmbeddedBrowser::BrowserNative__Calltype_zfb_shutdown** StaticGet_zfb_shutdown() noexcept {
        return reinterpret_cast<::ZenFulcrum::EmbeddedBrowser::BrowserNative__Calltype_zfb_shutdown**>(::Il2CppClass::GetStaticFieldFromIndex(BrowserNative_TypeDefinitionIndex, 0x45F8u));
    }
    [[nodiscard]] static ::ZenFulcrum::EmbeddedBrowser::BrowserNative__Calltype_zfb_noop** StaticGet_zfb_noop() noexcept {
        return reinterpret_cast<::ZenFulcrum::EmbeddedBrowser::BrowserNative__Calltype_zfb_noop**>(::Il2CppClass::GetStaticFieldFromIndex(BrowserNative_TypeDefinitionIndex, 0x4600u));
    }
    [[nodiscard]] static ::ZenFulcrum::EmbeddedBrowser::BrowserNative__Calltype_zfb_resize** StaticGet_zfb_resize() noexcept {
        return reinterpret_cast<::ZenFulcrum::EmbeddedBrowser::BrowserNative__Calltype_zfb_resize**>(::Il2CppClass::GetStaticFieldFromIndex(BrowserNative_TypeDefinitionIndex, 0x4608u));
    }
    [[nodiscard]] static ::ZenFulcrum::EmbeddedBrowser::BrowserNative__Calltype_zfb_tick** StaticGet_zfb_tick() noexcept {
        return reinterpret_cast<::ZenFulcrum::EmbeddedBrowser::BrowserNative__Calltype_zfb_tick**>(::Il2CppClass::GetStaticFieldFromIndex(BrowserNative_TypeDefinitionIndex, 0x4610u));
    }
    [[nodiscard]] static ::ZenFulcrum::EmbeddedBrowser::BrowserNative__Calltype_zfb_setOverlay** StaticGet_zfb_setOverlay() noexcept {
        return reinterpret_cast<::ZenFulcrum::EmbeddedBrowser::BrowserNative__Calltype_zfb_setOverlay**>(::Il2CppClass::GetStaticFieldFromIndex(BrowserNative_TypeDefinitionIndex, 0x4618u));
    }
    [[nodiscard]] static ::ZenFulcrum::EmbeddedBrowser::BrowserNative__Calltype_zfb_setCallbacksEnabled** StaticGet_zfb_setCallbacksEnabled() noexcept {
        return reinterpret_cast<::ZenFulcrum::EmbeddedBrowser::BrowserNative__Calltype_zfb_setCallbacksEnabled**>(::Il2CppClass::GetStaticFieldFromIndex(BrowserNative_TypeDefinitionIndex, 0x4620u));
    }
    [[nodiscard]] static ::ZenFulcrum::EmbeddedBrowser::BrowserNative__Calltype_zfb_registerDialogCallback** StaticGet_zfb_registerDialogCallback() noexcept {
        return reinterpret_cast<::ZenFulcrum::EmbeddedBrowser::BrowserNative__Calltype_zfb_registerDialogCallback**>(::Il2CppClass::GetStaticFieldFromIndex(BrowserNative_TypeDefinitionIndex, 0x4628u));
    }
    [[nodiscard]] static ::ZenFulcrum::EmbeddedBrowser::BrowserNative__Calltype_zfb_memcpy** StaticGet_zfb_memcpy() noexcept {
        return reinterpret_cast<::ZenFulcrum::EmbeddedBrowser::BrowserNative__Calltype_zfb_memcpy**>(::Il2CppClass::GetStaticFieldFromIndex(BrowserNative_TypeDefinitionIndex, 0x4630u));
    }
    [[nodiscard]] static ::ZenFulcrum::EmbeddedBrowser::BrowserNative__Calltype_zfb_geometry** StaticGet_zfb_geometry() noexcept {
        return reinterpret_cast<::ZenFulcrum::EmbeddedBrowser::BrowserNative__Calltype_zfb_geometry**>(::Il2CppClass::GetStaticFieldFromIndex(BrowserNative_TypeDefinitionIndex, 0x4638u));
    }
    [[nodiscard]] static ::ZenFulcrum::EmbeddedBrowser::BrowserNative__Calltype_zfb_flatColorTexture** StaticGet_zfb_flatColorTexture() noexcept {
        return reinterpret_cast<::ZenFulcrum::EmbeddedBrowser::BrowserNative__Calltype_zfb_flatColorTexture**>(::Il2CppClass::GetStaticFieldFromIndex(BrowserNative_TypeDefinitionIndex, 0x4640u));
    }
    [[nodiscard]] static ::ZenFulcrum::EmbeddedBrowser::BrowserNative__Calltype_zfb_getVersion** StaticGet_zfb_getVersion() noexcept {
        return reinterpret_cast<::ZenFulcrum::EmbeddedBrowser::BrowserNative__Calltype_zfb_getVersion**>(::Il2CppClass::GetStaticFieldFromIndex(BrowserNative_TypeDefinitionIndex, 0x4648u));
    }
    [[nodiscard]] static ::ZenFulcrum::EmbeddedBrowser::BrowserNative__Calltype_zfb_downloadCommand** StaticGet_zfb_downloadCommand() noexcept {
        return reinterpret_cast<::ZenFulcrum::EmbeddedBrowser::BrowserNative__Calltype_zfb_downloadCommand**>(::Il2CppClass::GetStaticFieldFromIndex(BrowserNative_TypeDefinitionIndex, 0x4650u));
    }
    [[nodiscard]] static ::Il2CppList<::System::String*>** StaticGet_commandLineSwitches() noexcept {
        return reinterpret_cast<::Il2CppList<::System::String*>**>(::Il2CppClass::GetStaticFieldFromIndex(BrowserNative_TypeDefinitionIndex, 0x4658u));
    }
    [[nodiscard]] static ::ZenFulcrum::EmbeddedBrowser::BrowserNative__Calltype_zfb_setReadyCallback** StaticGet_zfb_setReadyCallback() noexcept {
        return reinterpret_cast<::ZenFulcrum::EmbeddedBrowser::BrowserNative__Calltype_zfb_setReadyCallback**>(::Il2CppClass::GetStaticFieldFromIndex(BrowserNative_TypeDefinitionIndex, 0x4660u));
    }
    [[nodiscard]] static ::ZenFulcrum::EmbeddedBrowser::BrowserNative__Calltype_zfb_getCookies** StaticGet_zfb_getCookies() noexcept {
        return reinterpret_cast<::ZenFulcrum::EmbeddedBrowser::BrowserNative__Calltype_zfb_getCookies**>(::Il2CppClass::GetStaticFieldFromIndex(BrowserNative_TypeDefinitionIndex, 0x4668u));
    }
    [[nodiscard]] static ::ZenFulcrum::EmbeddedBrowser::BrowserNative__Calltype_zfb_setAudioMuted** StaticGet_zfb_setAudioMuted() noexcept {
        return reinterpret_cast<::ZenFulcrum::EmbeddedBrowser::BrowserNative__Calltype_zfb_setAudioMuted**>(::Il2CppClass::GetStaticFieldFromIndex(BrowserNative_TypeDefinitionIndex, 0x4670u));
    }
    [[nodiscard]] static ::ZenFulcrum::EmbeddedBrowser::BrowserNative__Calltype_zfb_characterEvent** StaticGet_zfb_characterEvent() noexcept {
        return reinterpret_cast<::ZenFulcrum::EmbeddedBrowser::BrowserNative__Calltype_zfb_characterEvent**>(::Il2CppClass::GetStaticFieldFromIndex(BrowserNative_TypeDefinitionIndex, 0x4678u));
    }
    [[nodiscard]] static ::ZenFulcrum::EmbeddedBrowser::BrowserNative__Calltype_zfb_destroyBrowser** StaticGet_zfb_destroyBrowser() noexcept {
        return reinterpret_cast<::ZenFulcrum::EmbeddedBrowser::BrowserNative__Calltype_zfb_destroyBrowser**>(::Il2CppClass::GetStaticFieldFromIndex(BrowserNative_TypeDefinitionIndex, 0x4680u));
    }
    [[nodiscard]] static ::Il2CppDictionary<::System::String*, ::System::String*>** StaticGet_urlToFolderMapping() noexcept {
        return reinterpret_cast<::Il2CppDictionary<::System::String*, ::System::String*>**>(::Il2CppClass::GetStaticFieldFromIndex(BrowserNative_TypeDefinitionIndex, 0x4688u));
    }
    [[nodiscard]] static ::ZenFulcrum::EmbeddedBrowser::BrowserNative__Calltype_zfb_sendContextMenuResults** StaticGet_zfb_sendContextMenuResults() noexcept {
        return reinterpret_cast<::ZenFulcrum::EmbeddedBrowser::BrowserNative__Calltype_zfb_sendContextMenuResults**>(::Il2CppClass::GetStaticFieldFromIndex(BrowserNative_TypeDefinitionIndex, 0x4690u));
    }
    [[nodiscard]] static ::ZenFulcrum::EmbeddedBrowser::BrowserNative__Calltype_zfb_getHWnd** StaticGet_zfb_getHWnd() noexcept {
        return reinterpret_cast<::ZenFulcrum::EmbeddedBrowser::BrowserNative__Calltype_zfb_getHWnd**>(::Il2CppClass::GetStaticFieldFromIndex(BrowserNative_TypeDefinitionIndex, 0x4698u));
    }
    [[nodiscard]] static ::ZenFulcrum::EmbeddedBrowser::BrowserNative__Calltype_zfb_registerReportCallback** StaticGet_zfb_registerReportCallback() noexcept {
        return reinterpret_cast<::ZenFulcrum::EmbeddedBrowser::BrowserNative__Calltype_zfb_registerReportCallback**>(::Il2CppClass::GetStaticFieldFromIndex(BrowserNative_TypeDefinitionIndex, 0x46A0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_asyncInitLocker() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(BrowserNative_TypeDefinitionIndex, 0x46A8u));
    }
    [[nodiscard]] static ::ZenFulcrum::EmbeddedBrowser::BrowserNative__Calltype_zfb_addCLISwitch** StaticGet_zfb_addCLISwitch() noexcept {
        return reinterpret_cast<::ZenFulcrum::EmbeddedBrowser::BrowserNative__Calltype_zfb_addCLISwitch**>(::Il2CppClass::GetStaticFieldFromIndex(BrowserNative_TypeDefinitionIndex, 0x46B0u));
    }
    [[nodiscard]] static ::ZenFulcrum::EmbeddedBrowser::BrowserNative__Calltype_zfb_showDevTools** StaticGet_zfb_showDevTools() noexcept {
        return reinterpret_cast<::ZenFulcrum::EmbeddedBrowser::BrowserNative__Calltype_zfb_showDevTools**>(::Il2CppClass::GetStaticFieldFromIndex(BrowserNative_TypeDefinitionIndex, 0x46B8u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_onSyncInitRecovered() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(BrowserNative_TypeDefinitionIndex, 0x46C0u));
    }
    [[nodiscard]] static ::System::Boolean* StaticGet_NativeLoaded() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(BrowserNative_TypeDefinitionIndex, 0x31A0u));
    }
    [[nodiscard]] static ::System::Boolean* StaticGet_offscreen() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(BrowserNative_TypeDefinitionIndex, 0x31A1u));
    }
    [[nodiscard]] static ::System::Boolean* StaticGet_m_AsyncInited_k_u_BackingField() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(BrowserNative_TypeDefinitionIndex, 0x31A2u));
    }
    [[nodiscard]] static ::System::Boolean* StaticGet_ZFBInited() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(BrowserNative_TypeDefinitionIndex, 0x31A3u));
    }
    [[nodiscard]] static ::System::Boolean* StaticGet_apmEnable() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(BrowserNative_TypeDefinitionIndex, 0x31A4u));
    }
    [[nodiscard]] static ::System::Boolean* StaticGet_PreparedPathForLoadNative() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(BrowserNative_TypeDefinitionIndex, 0x31A5u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_AsyncFailedTimes() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(BrowserNative_TypeDefinitionIndex, 0x31A8u));
    }
    [[nodiscard]] static ::System::Boolean* StaticGet_UseAsyncInit() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(BrowserNative_TypeDefinitionIndex, 0x31ACu));
    }
    [[nodiscard]] static ::System::Boolean* StaticGet_HasAsyncInitFeature() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(BrowserNative_TypeDefinitionIndex, 0x31ADu));
    }
    [[nodiscard]] static ::System::Boolean* StaticGet_isAppDomainUnloading() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(BrowserNative_TypeDefinitionIndex, 0x31AEu));
    }
    [[nodiscard]] static ::System::Boolean* StaticGet_SymbolsLoaded() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(BrowserNative_TypeDefinitionIndex, 0x31AFu));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet__hostProcessId() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(BrowserNative_TypeDefinitionIndex, 0x31B0u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_asyncInitMiliseconds() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(BrowserNative_TypeDefinitionIndex, 0x31B8u));
    }
    [[nodiscard]] static ::System::IntPtr* StaticGet_moduleHandle() noexcept {
        return reinterpret_cast<::System::IntPtr*>(::Il2CppClass::GetStaticFieldFromIndex(BrowserNative_TypeDefinitionIndex, 0x31C0u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_SyncInitFailedCount() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(BrowserNative_TypeDefinitionIndex, 0x31C8u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x217F5040u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_BROWSERNATIVE_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_BROWSERNATIVE_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_get_HostProcessId = ::System::Int32 (*)(const ::MethodInfo*);
    struct Hook_get_HostProcessId { static constexpr ::std::uintptr_t rva = 0x217E37E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HostProcessId"; using Fn = Fn_get_HostProcessId; };
    static ::System::Int32 get_HostProcessId(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_BROWSERNATIVE_GET_HOSTPROCESSID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_BROWSERNATIVE_GET_HOSTPROCESSID_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_AsyncInited = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_get_AsyncInited { static constexpr ::std::uintptr_t rva = 0x217F1E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AsyncInited"; using Fn = Fn_get_AsyncInited; };
    static ::System::Boolean get_AsyncInited(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_BROWSERNATIVE_GET_ASYNCINITED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_BROWSERNATIVE_GET_ASYNCINITED_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_set_AsyncInited = ::System::Void (*)(::System::Boolean, const ::MethodInfo*);
    struct Hook_set_AsyncInited { static constexpr ::std::uintptr_t rva = 0x217F1E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AsyncInited"; using Fn = Fn_set_AsyncInited; };
    static ::System::Void set_AsyncInited(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_BROWSERNATIVE_SET_ASYNCINITED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_BROWSERNATIVE_SET_ASYNCINITED_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_add_onSyncInitRecovered = ::System::Void (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_add_onSyncInitRecovered { static constexpr ::std::uintptr_t rva = 0x217F1E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_onSyncInitRecovered"; using Fn = Fn_add_onSyncInitRecovered; };
    static ::System::Void add_onSyncInitRecovered(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_BROWSERNATIVE_ADD_ONSYNCINITRECOVERED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_BROWSERNATIVE_ADD_ONSYNCINITRECOVERED_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_remove_onSyncInitRecovered = ::System::Void (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_remove_onSyncInitRecovered { static constexpr ::std::uintptr_t rva = 0x217F1F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_onSyncInitRecovered"; using Fn = Fn_remove_onSyncInitRecovered; };
    static ::System::Void remove_onSyncInitRecovered(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_BROWSERNATIVE_REMOVE_ONSYNCINITRECOVERED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_BROWSERNATIVE_REMOVE_ONSYNCINITRECOVERED_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_NotifySyncInitRecoveredIfNeeded = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_NotifySyncInitRecoveredIfNeeded { static constexpr ::std::uintptr_t rva = 0x217E36A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NotifySyncInitRecoveredIfNeeded"; using Fn = Fn_NotifySyncInitRecoveredIfNeeded; };
    static ::System::Void NotifySyncInitRecoveredIfNeeded(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_BROWSERNATIVE_NOTIFYSYNCINITRECOVEREDIFNEEDED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_BROWSERNATIVE_NOTIFYSYNCINITRECOVEREDIFNEEDED_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_get_LocalUrlPrefix = ::System::String* (*)(const ::MethodInfo*);
    struct Hook_get_LocalUrlPrefix { static constexpr ::std::uintptr_t rva = 0x217E0200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LocalUrlPrefix"; using Fn = Fn_get_LocalUrlPrefix; };
    static ::System::String* get_LocalUrlPrefix(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_BROWSERNATIVE_GET_LOCALURLPREFIX_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_BROWSERNATIVE_GET_LOCALURLPREFIX_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_AddUrlToFolderMapping = ::System::Void (*)(::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_AddUrlToFolderMapping { static constexpr ::std::uintptr_t rva = 0x217F1FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddUrlToFolderMapping"; using Fn = Fn_AddUrlToFolderMapping; };
    static ::System::Void AddUrlToFolderMapping(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_BROWSERNATIVE_ADDURLTOFOLDERMAPPING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_BROWSERNATIVE_ADDURLTOFOLDERMAPPING_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_LogCallback = ::System::Void (*)(::System::String*, const ::MethodInfo*);
    struct Hook_LogCallback { static constexpr ::std::uintptr_t rva = 0x217F1C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LogCallback"; using Fn = Fn_LogCallback; };
    static ::System::Void LogCallback(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_BROWSERNATIVE_LOGCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_BROWSERNATIVE_LOGCALLBACK_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_ProfilePath = ::System::String* (*)(const ::MethodInfo*);
    struct Hook_get_ProfilePath { static constexpr ::std::uintptr_t rva = 0x217F2050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ProfilePath"; using Fn = Fn_get_ProfilePath; };
    static ::System::String* get_ProfilePath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_BROWSERNATIVE_GET_PROFILEPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_BROWSERNATIVE_GET_PROFILEPATH_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_set_ProfilePath = ::System::Void (*)(::System::String*, const ::MethodInfo*);
    struct Hook_set_ProfilePath { static constexpr ::std::uintptr_t rva = 0x217F2080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ProfilePath"; using Fn = Fn_set_ProfilePath; };
    static ::System::Void set_ProfilePath(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_BROWSERNATIVE_SET_PROFILEPATH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_BROWSERNATIVE_SET_PROFILEPATH_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_LogThreadSafe = ::System::Void (*)(::System::String*, const ::MethodInfo*);
    struct Hook_LogThreadSafe { static constexpr ::std::uintptr_t rva = 0x217F2140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LogThreadSafe"; using Fn = Fn_LogThreadSafe; };
    static ::System::Void LogThreadSafe(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_BROWSERNATIVE_LOGTHREADSAFE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_BROWSERNATIVE_LOGTHREADSAFE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_EnableAPM = ::System::Void (*)(::System::Boolean, ::System::String*, const ::MethodInfo*);
    struct Hook_EnableAPM { static constexpr ::std::uintptr_t rva = 0x217F2210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EnableAPM"; using Fn = Fn_EnableAPM; };
    static ::System::Void EnableAPM(::System::Boolean a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_BROWSERNATIVE_ENABLEAPM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Boolean, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_BROWSERNATIVE_ENABLEAPM_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_ConfigAPM = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_ConfigAPM { static constexpr ::std::uintptr_t rva = 0x217F2260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ConfigAPM"; using Fn = Fn_ConfigAPM; };
    static ::System::Void ConfigAPM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_BROWSERNATIVE_CONFIGAPM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_BROWSERNATIVE_CONFIGAPM_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_TimedDestroyAllBrowsers = ::System::Void (*)(::System::String*, const ::MethodInfo*);
    struct Hook_TimedDestroyAllBrowsers { static constexpr ::std::uintptr_t rva = 0x217F2360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TimedDestroyAllBrowsers"; using Fn = Fn_TimedDestroyAllBrowsers; };
    static ::System::Void TimedDestroyAllBrowsers(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_BROWSERNATIVE_TIMEDDESTROYALLBROWSERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_BROWSERNATIVE_TIMEDDESTROYALLBROWSERS_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_InitWebViewAsync = ::System::Void (*)(::System::String*, ::System::Boolean, ::System::Int32, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_InitWebViewAsync { static constexpr ::std::uintptr_t rva = 0x217F2690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InitWebViewAsync"; using Fn = Fn_InitWebViewAsync; };
    static ::System::Void InitWebViewAsync(::System::String* a1, ::System::Boolean a2, ::System::Int32 a3, ::System::Boolean a4, ::System::Boolean a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_BROWSERNATIVE_INITWEBVIEWASYNC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::System::Boolean, ::System::Int32, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_BROWSERNATIVE_INITWEBVIEWASYNC_OFFSET);
        sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_LoadSymbols = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_LoadSymbols { static constexpr ::std::uintptr_t rva = 0x217E7B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoadSymbols"; using Fn = Fn_LoadSymbols; };
    static ::System::Void LoadSymbols(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_BROWSERNATIVE_LOADSYMBOLS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_BROWSERNATIVE_LOADSYMBOLS_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_LoadNative = ::System::Void (*)(::System::String*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_LoadNative { static constexpr ::std::uintptr_t rva = 0x217E35B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoadNative"; using Fn = Fn_LoadNative; };
    static ::System::Void LoadNative(::System::String* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_BROWSERNATIVE_LOADNATIVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_BROWSERNATIVE_LOADNATIVE_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_PreparePathForLoadNative = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_PreparePathForLoadNative { static constexpr ::std::uintptr_t rva = 0x217F2EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PreparePathForLoadNative"; using Fn = Fn_PreparePathForLoadNative; };
    static ::System::Void PreparePathForLoadNative(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_BROWSERNATIVE_PREPAREPATHFORLOADNATIVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_BROWSERNATIVE_PREPAREPATHFORLOADNATIVE_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_PrepareWebResourcesForLoadNative = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_PrepareWebResourcesForLoadNative { static constexpr ::std::uintptr_t rva = 0x217F2DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PrepareWebResourcesForLoadNative"; using Fn = Fn_PrepareWebResourcesForLoadNative; };
    static ::System::Void PrepareWebResourcesForLoadNative(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_BROWSERNATIVE_PREPAREWEBRESOURCESFORLOADNATIVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_BROWSERNATIVE_PREPAREWEBRESOURCESFORLOADNATIVE_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_LoadNativeCore = ::System::Void (*)(::System::String*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_LoadNativeCore { static constexpr ::std::uintptr_t rva = 0x217F34E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoadNativeCore"; using Fn = Fn_LoadNativeCore; };
    static ::System::Void LoadNativeCore(::System::String* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_BROWSERNATIVE_LOADNATIVECORE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_BROWSERNATIVE_LOADNATIVECORE_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_FixProcessPermissions = ::System::Void (*)(::ZenFulcrum::EmbeddedBrowser::FileLocations__CEFDirs*, const ::MethodInfo*);
    struct Hook_FixProcessPermissions { static constexpr ::std::uintptr_t rva = 0x217F40D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FixProcessPermissions"; using Fn = Fn_FixProcessPermissions; };
    static ::System::Void FixProcessPermissions(::ZenFulcrum::EmbeddedBrowser::FileLocations__CEFDirs* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_BROWSERNATIVE_FIXPROCESSPERMISSIONS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::ZenFulcrum::EmbeddedBrowser::FileLocations__CEFDirs*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_BROWSERNATIVE_FIXPROCESSPERMISSIONS_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_HandLoadSymbols = ::System::Void (*)(::System::String*, const ::MethodInfo*);
    struct Hook_HandLoadSymbols { static constexpr ::std::uintptr_t rva = 0x217F3050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HandLoadSymbols"; using Fn = Fn_HandLoadSymbols; };
    static ::System::Void HandLoadSymbols(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_BROWSERNATIVE_HANDLOADSYMBOLS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_BROWSERNATIVE_HANDLOADSYMBOLS_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_ClearSymbols = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_ClearSymbols { static constexpr ::std::uintptr_t rva = 0x217F4520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearSymbols"; using Fn = Fn_ClearSymbols; };
    static ::System::Void ClearSymbols(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_BROWSERNATIVE_CLEARSYMBOLS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_BROWSERNATIVE_CLEARSYMBOLS_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_GetLibError = ::System::String* (*)(const ::MethodInfo*);
    struct Hook_GetLibError { static constexpr ::std::uintptr_t rva = 0x217F4800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetLibError"; using Fn = Fn_GetLibError; };
    static ::System::String* GetLibError(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_BROWSERNATIVE_GETLIBERROR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_BROWSERNATIVE_GETLIBERROR_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_OpenLib = ::System::IntPtr (*)(::System::String*, const ::MethodInfo*);
    struct Hook_OpenLib { static constexpr ::std::uintptr_t rva = 0x217F41C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OpenLib"; using Fn = Fn_OpenLib; };
    static ::System::IntPtr OpenLib(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_BROWSERNATIVE_OPENLIB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::IntPtr (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_BROWSERNATIVE_OPENLIB_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CloseLib = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_CloseLib { static constexpr ::std::uintptr_t rva = 0x217F4A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CloseLib"; using Fn = Fn_CloseLib; };
    static ::System::Void CloseLib(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_BROWSERNATIVE_CLOSELIB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_BROWSERNATIVE_CLOSELIB_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_GetFunc = ::System::IntPtr (*)(::System::IntPtr, ::System::String*, const ::MethodInfo*);
    struct Hook_GetFunc { static constexpr ::std::uintptr_t rva = 0x217F4370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetFunc"; using Fn = Fn_GetFunc; };
    static ::System::IntPtr GetFunc(::System::IntPtr a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_BROWSERNATIVE_GETFUNC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::IntPtr (*)(::System::IntPtr, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_BROWSERNATIVE_GETFUNC_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_LoadLibraryW = ::System::IntPtr (*)(::System::String*, const ::MethodInfo*);
    struct Hook_LoadLibraryW { static constexpr ::std::uintptr_t rva = 0x217F4950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoadLibraryW"; using Fn = Fn_LoadLibraryW; };
    static ::System::IntPtr LoadLibraryW(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_BROWSERNATIVE_LOADLIBRARYW_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::IntPtr (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_BROWSERNATIVE_LOADLIBRARYW_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetProcAddress_ = ::System::IntPtr (*)(::System::IntPtr, ::System::String*, const ::MethodInfo*);
    struct Hook_GetProcAddress_ { static constexpr ::std::uintptr_t rva = 0x217F4CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetProcAddress"; using Fn = Fn_GetProcAddress_; };
    static ::System::IntPtr GetProcAddress_(::System::IntPtr a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_BROWSERNATIVE_GETPROCADDRESS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::IntPtr (*)(::System::IntPtr, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_BROWSERNATIVE_GETPROCADDRESS_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_FreeLibrary_ = ::System::Boolean (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_FreeLibrary_ { static constexpr ::std::uintptr_t rva = 0x217F4BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FreeLibrary"; using Fn = Fn_FreeLibrary_; };
    static ::System::Boolean FreeLibrary_(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_BROWSERNATIVE_FREELIBRARY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_BROWSERNATIVE_FREELIBRARY_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_NewRequestCallback = ::System::Void (*)(::System::Int32, ::System::String*, const ::MethodInfo*);
    struct Hook_NewRequestCallback { static constexpr ::std::uintptr_t rva = 0x217F1D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NewRequestCallback"; using Fn = Fn_NewRequestCallback; };
    static ::System::Void NewRequestCallback(::System::Int32 a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_BROWSERNATIVE_NEWREQUESTCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_BROWSERNATIVE_NEWREQUESTCALLBACK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_UnloadNative = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_UnloadNative { static constexpr ::std::uintptr_t rva = 0x217F4D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UnloadNative"; using Fn = Fn_UnloadNative; };
    static ::System::Void UnloadNative(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_BROWSERNATIVE_UNLOADNATIVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_BROWSERNATIVE_UNLOADNATIVE_OFFSET);
        sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BrowserNative) == 0x10, "BrowserNative size mismatch");
UNITYSDK_DIAG_POP
} // namespace ZenFulcrum::EmbeddedBrowser
