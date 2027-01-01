#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/Color32.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"
#include "unitysdk/types/ZFBrowser_2F1036/br/BrowserNative__ContextMenuOrigin.h"
#include "unitysdk/types/ZFBrowser_2F1036/br/Browser__NewWindowAction.h"
#include "unitysdk/types/ZFBrowser_2F1036/zf/ZFDefines__AnnouncementOpenMethod.h"

#define ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_CTOR_OFFSET UNITYSDK_OFFSET(0x217EB780)
#define ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_CCTOR_OFFSET UNITYSDK_OFFSET(0x217EC590)
#define ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_ISWINDOW_OFFSET UNITYSDK_OFFSET(0x217DFC40)
#define ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_ISWINDOWVISIBLE_OFFSET UNITYSDK_OFFSET(0x217DFD00)
#define ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_SHOWWINDOW_OFFSET UNITYSDK_OFFSET(0x217DFDC0)
#define ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_SETFOREGROUNDWINDOW_OFFSET UNITYSDK_OFFSET(0x217DFE90)
#define ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_SETWINDOWPOS_OFFSET UNITYSDK_OFFSET(0x217DFF50)
#define ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_SETCACHEFOLDER_OFFSET UNITYSDK_OFFSET(0x217E0060)
#define ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_SETFOCUS_OFFSET UNITYSDK_OFFSET(0x217E00A0)
#define ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_ADDURLTOLOCAPATHMAPPING_OFFSET UNITYSDK_OFFSET(0x217E0190)
#define ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_GET_LOCALURLPREFIX_OFFSET UNITYSDK_OFFSET(0x217E01A0)
#define ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_GET_GOBACKACTION_OFFSET UNITYSDK_OFFSET(0x217E0240)
#define ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_SET_GOBACKACTION_OFFSET UNITYSDK_OFFSET(0x217E0250)
#define ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_GET_UIHANDLER_OFFSET UNITYSDK_OFFSET(0x217E0260)
#define ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_SET_UIHANDLER_OFFSET UNITYSDK_OFFSET(0x217E0270)
#define ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_ADD_ONCONSOLEMESSAGE_OFFSET UNITYSDK_OFFSET(0x217E0280)
#define ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_REMOVE_ONCONSOLEMESSAGE_OFFSET UNITYSDK_OFFSET(0x217E0300)
#define ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_GET_NEWWINDOWHANDLER_OFFSET UNITYSDK_OFFSET(0x217E0380)
#define ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_SET_NEWWINDOWHANDLER_OFFSET UNITYSDK_OFFSET(0x217E0390)
#define ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_GET_ENABLERENDERING_OFFSET UNITYSDK_OFFSET(0x217E03A0)
#define ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_SET_ENABLERENDERING_OFFSET UNITYSDK_OFFSET(0x217E03B0)
#define ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_GET_ENABLEINPUT_OFFSET UNITYSDK_OFFSET(0x217E03C0)
#define ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_SET_ENABLEINPUT_OFFSET UNITYSDK_OFFSET(0x217E03D0)
#define ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_GET_COOKIEMANAGER_OFFSET UNITYSDK_OFFSET(0x217E03E0)
#define ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_SET_COOKIEMANAGER_OFFSET UNITYSDK_OFFSET(0x217E03F0)
#define ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_GET_BROWSERID_OFFSET UNITYSDK_OFFSET(0x217E0400)
#define ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_GET_TEXTURE_OFFSET UNITYSDK_OFFSET(0x217E0410)
#define ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_ADD_AFTERRESIZE_OFFSET UNITYSDK_OFFSET(0x217E0420)
#define ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_REMOVE_AFTERRESIZE_OFFSET UNITYSDK_OFFSET(0x217E0490)
#define ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_ADD_ONNATIVEREADY_OFFSET UNITYSDK_OFFSET(0x217E0500)
#define ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_REMOVE_ONNATIVEREADY_OFFSET UNITYSDK_OFFSET(0x217E0580)
#define ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_ADD_ONLOADSTARTS_OFFSET UNITYSDK_OFFSET(0x217E0600)
#define ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_REMOVE_ONLOADSTARTS_OFFSET UNITYSDK_OFFSET(0x217E0680)
#define ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_ADD_ONLOADFINISHED_OFFSET UNITYSDK_OFFSET(0x217E0700)
#define ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_REMOVE_ONLOADFINISHED_OFFSET UNITYSDK_OFFSET(0x217E0780)
#define ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_ADD_ONFETCH_OFFSET UNITYSDK_OFFSET(0x217E0800)
#define ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_REMOVE_ONFETCH_OFFSET UNITYSDK_OFFSET(0x217E0880)
#define ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_ADD_ONFETCHERROR_OFFSET UNITYSDK_OFFSET(0x217E0900)
#define ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_REMOVE_ONFETCHERROR_OFFSET UNITYSDK_OFFSET(0x217E0980)
#define ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_ADD_ONCERTERROR_OFFSET UNITYSDK_OFFSET(0x217E0A00)
#define ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_REMOVE_ONCERTERROR_OFFSET UNITYSDK_OFFSET(0x217E0A80)
#define ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_ADD_ONSADTAB_OFFSET UNITYSDK_OFFSET(0x217E0B00)
#define ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_REMOVE_ONSADTAB_OFFSET UNITYSDK_OFFSET(0x217E0B70)
#define ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_ADD_ONTEXTUREUPDATED_OFFSET UNITYSDK_OFFSET(0x217E0BE0)
#define ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_REMOVE_ONTEXTUREUPDATED_OFFSET UNITYSDK_OFFSET(0x217E0C50)
#define ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_ADD_ONNAVSTATECHANGE_OFFSET UNITYSDK_OFFSET(0x217E0CC0)
#define ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_REMOVE_ONNAVSTATECHANGE_OFFSET UNITYSDK_OFFSET(0x217E0D30)
#define ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_ADD_ONREPORT_OFFSET UNITYSDK_OFFSET(0x217E0DA0)
#define ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_REMOVE_ONREPORT_OFFSET UNITYSDK_OFFSET(0x217E0E20)
#define ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_ADD_ONDOWNLOADSTATUS_OFFSET UNITYSDK_OFFSET(0x217E0EA0)
#define ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_REMOVE_ONDOWNLOADSTATUS_OFFSET UNITYSDK_OFFSET(0x217E0F20)
#define ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_ADD_ONNODEFOCUS_OFFSET UNITYSDK_OFFSET(0x217E0FA0)
#define ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_REMOVE_ONNODEFOCUS_OFFSET UNITYSDK_OFFSET(0x217E1020)
#define ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_ADD_ONUNIWEBVIEWMSGRECEIVE_OFFSET UNITYSDK_OFFSET(0x217E10A0)
#define ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_REMOVE_ONUNIWEBVIEWMSGRECEIVE_OFFSET UNITYSDK_OFFSET(0x217E1120)
#define ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_ADD_ONBEFORENAVIGATIONMSGRECEIVE_OFFSET UNITYSDK_OFFSET(0x217E11A0)
#define ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_REMOVE_ONBEFORENAVIGATIONMSGRECEIVE_OFFSET UNITYSDK_OFFSET(0x217E1220)
#define ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_ADD_ONBROWSERFOCUS_OFFSET UNITYSDK_OFFSET(0x217E12A0)
#define ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_REMOVE_ONBROWSERFOCUS_OFFSET UNITYSDK_OFFSET(0x217E1320)
#define ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_ADD_ONANYBROWSERCREATED_OFFSET UNITYSDK_OFFSET(0x217E13A0)
#define ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_REMOVE_ONANYBROWSERCREATED_OFFSET UNITYSDK_OFFSET(0x217E1440)
#define ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_ADD_ONANYBROWSERDESTROYED_OFFSET UNITYSDK_OFFSET(0x217E14E0)
#define ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_REMOVE_ONANYBROWSERDESTROYED_OFFSET UNITYSDK_OFFSET(0x217E1580)
#define ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_ADD_ONDESTROYFUN_OFFSET UNITYSDK_OFFSET(0x217E1620)
#define ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_REMOVE_ONDESTROYFUN_OFFSET UNITYSDK_OFFSET(0x217E16A0)
#define ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_AWAKE_OFFSET UNITYSDK_OFFSET(0x217E1720)
#define ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_GET_ISREADY_OFFSET UNITYSDK_OFFSET(0x217E2030)
#define ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_HIDERAWIMAGE_OFFSET UNITYSDK_OFFSET(0x217E2040)
#define ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_WHENREADY_OFFSET UNITYSDK_OFFSET(0x217E20F0)
#define ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_RUNONMAINTHREAD_OFFSET UNITYSDK_OFFSET(0x217E2370)
#define ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_WHENLOADED_OFFSET UNITYSDK_OFFSET(0x217E2490)
#define ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_SETGEOMETRY_OFFSET UNITYSDK_OFFSET(0x217E2510)
#define ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_ADD_ONINITFAILED_OFFSET UNITYSDK_OFFSET(0x217E26D0)
#define ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_REMOVE_ONINITFAILED_OFFSET UNITYSDK_OFFSET(0x217E2740)
#define ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_REQUESTNATIVEBROWSER_OFFSET UNITYSDK_OFFSET(0x217E27B0)
#define ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_ONITEMCHANGE_OFFSET UNITYSDK_OFFSET(0x217E3A50)
#define ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_CREATEDIALOGHANDLER_OFFSET UNITYSDK_OFFSET(0x217E5010)
#define ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_CHECKSANITY_OFFSET UNITYSDK_OFFSET(0x217E5460)
#define ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_DEFERUNREADY_OFFSET UNITYSDK_OFFSET(0x217E5530)
#define ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_ONDISABLE_OFFSET UNITYSDK_OFFSET(0x217E5560)
#define ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_ONDESTROY_OFFSET UNITYSDK_OFFSET(0x217E5570)
#define ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_GET_URL_OFFSET UNITYSDK_OFFSET(0x217E5C50)
#define ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_SET_URL_OFFSET UNITYSDK_OFFSET(0x217E5C70)
#define ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_LOADURL_OFFSET UNITYSDK_OFFSET(0x217E5C80)
#define ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_LOADHTML_OFFSET UNITYSDK_OFFSET(0x217E5F70)
#define ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_SETNEWWINDOWHANDLER_OFFSET UNITYSDK_OFFSET(0x217E1CF0)
#define ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_SENDFRAMECOMMAND_OFFSET UNITYSDK_OFFSET(0x217E6230)
#define ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_QUEUEPAGEREPLACER_OFFSET UNITYSDK_OFFSET(0x217E6370)
#define ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_GET_CANGOBACK_OFFSET UNITYSDK_OFFSET(0x217E63A0)
#define ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_GOBACK_OFFSET UNITYSDK_OFFSET(0x217E63C0)
#define ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_GET_CANGOFORWARD_OFFSET UNITYSDK_OFFSET(0x217E6470)
#define ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_GOFORWARD_OFFSET UNITYSDK_OFFSET(0x217E6490)
#define ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_NOTIFYVISIBLECHANGED_OFFSET UNITYSDK_OFFSET(0x217E5B90)
#define ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_NATIVESHOW_OFFSET UNITYSDK_OFFSET(0x217E6530)
#define ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_NATIVEHIDE_OFFSET UNITYSDK_OFFSET(0x217E6A70)
#define ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_SHOW_OFFSET UNITYSDK_OFFSET(0x217E6E70)
#define ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_HIDE_OFFSET UNITYSDK_OFFSET(0x217E6F50)
#define ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_DISABLEURLJUMP_OFFSET UNITYSDK_OFFSET(0x217E6FE0)
#define ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_SETAUDIOMUTED_OFFSET UNITYSDK_OFFSET(0x217E7060)
#define ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_GET_ISLOADINGRAW_OFFSET UNITYSDK_OFFSET(0x217E70F0)
#define ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_GET_ISLOADED_OFFSET UNITYSDK_OFFSET(0x217E7110)
#define ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_STOP_OFFSET UNITYSDK_OFFSET(0x217E71B0)
#define ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_RELOAD_OFFSET UNITYSDK_OFFSET(0x217E7240)
#define ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_SHOWDEVTOOLS_OFFSET UNITYSDK_OFFSET(0x217E72F0)
#define ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_GET_SIZE_OFFSET UNITYSDK_OFFSET(0x217E7430)
#define ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_RESIZE_OFFSET UNITYSDK_OFFSET(0x217E7450)
#define ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_RESIZE_OFFSET_2 UNITYSDK_OFFSET(0x217E7750)
#define ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_RESIZE_OFFSET_3 UNITYSDK_OFFSET(0x217E7740)
#define ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_GET_ZOOM_OFFSET UNITYSDK_OFFSET(0x217E7DE0)
#define ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_SET_ZOOM_OFFSET UNITYSDK_OFFSET(0x217E7DF0)
#define ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_GET_ADJUSTDPI_OFFSET UNITYSDK_OFFSET(0x217E7F60)
#define ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_SET_ADJUSTDPI_OFFSET UNITYSDK_OFFSET(0x217E7F70)
#define ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_EVALJSASYNC_OFFSET UNITYSDK_OFFSET(0x217E80D0)
#define ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_EVALJS_OFFSET UNITYSDK_OFFSET(0x217E80F0)
#define ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_EVALJSDIRECTLY_OFFSET UNITYSDK_OFFSET(0x217E8620)
#define ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_EVALJSCSP_OFFSET UNITYSDK_OFFSET(0x217E8950)
#define ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_EVALJS_OFFSET_2 UNITYSDK_OFFSET(0x217E8590)
#define ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_CALLFUNCTION_OFFSET UNITYSDK_OFFSET(0x217E8DA0)
#define ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_CALLFUNCTION_OFFSET_2 UNITYSDK_OFFSET(0x217E6450)
#define ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_CALLFUNCTIONDIRECTLY_OFFSET UNITYSDK_OFFSET(0x217E9010)
#define ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_CALLFUNCTIONDIRECTLY_OFFSET_2 UNITYSDK_OFFSET(0x217E9280)
#define ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_REGISTERFUNCTION_OFFSET UNITYSDK_OFFSET(0x217E92A0)
#define ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_REGISTERFUNCTIONDIRECTLY_OFFSET UNITYSDK_OFFSET(0x217E9420)
#define ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_PROCESSCALLBACKS_OFFSET UNITYSDK_OFFSET(0x217E95A0)
#define ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_UPDATE_OFFSET UNITYSDK_OFFSET(0x217E9950)
#define ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_LATEUPDATE_OFFSET UNITYSDK_OFFSET(0x217E9A40)
#define ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_RENDER_OFFSET UNITYSDK_OFFSET(0x217E9B50)
#define ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_SETOVERLAY_OFFSET UNITYSDK_OFFSET(0x217E9EB0)
#define ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_HANDLEINPUT_OFFSET UNITYSDK_OFFSET(0x217E99F0)
#define ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_ONAPPLICATIONFOCUS_OFFSET UNITYSDK_OFFSET(0x217EADF0)
#define ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_ONAPPLICATIONPAUSE_OFFSET UNITYSDK_OFFSET(0x217EB000)
#define ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_UPDATECURSOR_OFFSET UNITYSDK_OFFSET(0x217E4790)
#define ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_DOWNLOADCOMMAND_OFFSET UNITYSDK_OFFSET(0x217E4F70)
#define ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_TYPETEXT_OFFSET UNITYSDK_OFFSET(0x217EB0B0)
#define ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_PRESSKEY_OFFSET UNITYSDK_OFFSET(0x217EB220)
#define ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_RAISEFOCUSEVENT_OFFSET UNITYSDK_OFFSET(0x217EB410)
#define ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_GETBROWSER_OFFSET UNITYSDK_OFFSET(0x217EB460)
#define ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_CB_FORWARDJSCALLFUNC_OFFSET UNITYSDK_OFFSET(0x217DE090)
#define ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_CB_CHANGEFUNC_OFFSET UNITYSDK_OFFSET(0x217DE2A0)
#define ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_CB_DISPLAYDIALOGFUNC_OFFSET UNITYSDK_OFFSET(0x217DEAA0)
#define ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_CB_SHOWCONTEXTMENUFUNC_OFFSET UNITYSDK_OFFSET(0x217DECF0)
#define ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_CB_CONSOLEFUNC_OFFSET UNITYSDK_OFFSET(0x217DEFB0)
#define ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_CB_READYFUNC_OFFSET UNITYSDK_OFFSET(0x217DF1E0)
#define ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_CB_NAVSTATEFUNC_OFFSET UNITYSDK_OFFSET(0x217DF3E0)
#define ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_CB_REPORTFUNC_OFFSET UNITYSDK_OFFSET(0x217DF630)
#define ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_CB_NEWWINDOWFUNC_OFFSET UNITYSDK_OFFSET(0x217DF860)
#define ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_AWAKE_B_158_0_OFFSET UNITYSDK_OFFSET(0x217EC780)
#define ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_AWAKE_B_158_2_OFFSET UNITYSDK_OFFSET(0x217EC8C0)
#define ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_AWAKE_B_158_3_OFFSET UNITYSDK_OFFSET(0x217ECA50)
#define ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_AWAKE_B_158_4_OFFSET UNITYSDK_OFFSET(0x217ECB40)
#define ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_AWAKE_B_158_7_OFFSET UNITYSDK_OFFSET(0x217ECBE0)
#define ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_CREATEDIALOGHANDLER_B_171_0_OFFSET UNITYSDK_OFFSET(0x217ECCF0)
#define ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_CREATEDIALOGHANDLER_B_171_1_OFFSET UNITYSDK_OFFSET(0x217ECDB0)
#define ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_HIDE_B_196_0_OFFSET UNITYSDK_OFFSET(0x217ECE20)

namespace ZenFulcrum::EmbeddedBrowser {
namespace offsets {
struct Browser_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 40918u;
    static constexpr ::std::size_t kSize = 0x1E8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_forbidIME = 0x18u;
    static constexpr ::std::size_t kField_offScreen = 0x19u;
    static constexpr ::std::size_t kField_animationEnable = 0x1Au;
    static constexpr ::std::size_t kField_announcementOpenMethod = 0x1Cu;
    static constexpr ::std::size_t kField_usingCustomErrorPage = 0x20u;
    static constexpr ::std::size_t kField__adjustDPI = 0x21u;
    static constexpr ::std::size_t kField_hwnd = 0x28u;
    static constexpr ::std::size_t kField_mutedBGM = 0x30u;
    static constexpr ::std::size_t kField_m_GoBackAction_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField__uiHandler = 0x40u;
    static constexpr ::std::size_t kField_uiHandlerAssigned = 0x48u;
    static constexpr ::std::size_t kField__url = 0x50u;
    static constexpr ::std::size_t kField__width = 0x58u;
    static constexpr ::std::size_t kField__height = 0x5Cu;
    static constexpr ::std::size_t kField_generateMipmap = 0x60u;
    static constexpr ::std::size_t kField_baseColor = 0x64u;
    static constexpr ::std::size_t kField__zoom = 0x68u;
    static constexpr ::std::size_t kField_onConsoleMessage = 0x70u;
    static constexpr ::std::size_t kField_allowContextMenuOn = 0x78u;
    static constexpr ::std::size_t kField_newWindowAction = 0x7Cu;
    static constexpr ::std::size_t kField_m_NewWindowHandler_k_u_BackingField = 0x80u;
    static constexpr ::std::size_t kField_m_EnableRendering_k_u_BackingField = 0x88u;
    static constexpr ::std::size_t kField_m_EnableInput_k_u_BackingField = 0x89u;
    static constexpr ::std::size_t kField_m_CookieManager_k_u_BackingField = 0x90u;
    static constexpr ::std::size_t kField_browserId = 0x98u;
    static constexpr ::std::size_t kField_unsafeBrowserId = 0x9Cu;
    static constexpr ::std::size_t kField_browserIdRequested = 0xA0u;
    static constexpr ::std::size_t kField_texture = 0xA8u;
    static constexpr ::std::size_t kField_afterResize = 0xB0u;
    static constexpr ::std::size_t kField_textureIsOurs = 0xB8u;
    static constexpr ::std::size_t kField_forceNextRender = 0xB9u;
    static constexpr ::std::size_t kField_isPopup = 0xBAu;
    static constexpr ::std::size_t kField_thingsToDo = 0xC0u;
    static constexpr ::std::size_t kField_onloadActions = 0xC8u;
    static constexpr ::std::size_t kField_thingsToRemember = 0xD0u;
    static constexpr ::std::size_t kField_nextCallbackId = 0xD8u;
    static constexpr ::std::size_t kField_registeredCallbacks = 0xE0u;
    static constexpr ::std::size_t kField_onNativeReady = 0xE8u;
    static constexpr ::std::size_t kField_onLoadStarts = 0xF0u;
    static constexpr ::std::size_t kField_onLoadFinished = 0xF8u;
    static constexpr ::std::size_t kField_onFetch = 0x100u;
    static constexpr ::std::size_t kField_onFetchError = 0x108u;
    static constexpr ::std::size_t kField_onCertError = 0x110u;
    static constexpr ::std::size_t kField_onSadTab = 0x118u;
    static constexpr ::std::size_t kField_onTextureUpdated = 0x120u;
    static constexpr ::std::size_t kField_onNavStateChange = 0x128u;
    static constexpr ::std::size_t kField_onReport = 0x130u;
    static constexpr ::std::size_t kField_onDownloadStarted = 0x138u;
    static constexpr ::std::size_t kField_onDownloadStatus = 0x140u;
    static constexpr ::std::size_t kField_onNodeFocus = 0x148u;
    static constexpr ::std::size_t kField_onUniWebviewMsgReceive = 0x150u;
    static constexpr ::std::size_t kField_onBeforeNavigationMsgReceive = 0x158u;
    static constexpr ::std::size_t kField_onBrowserFocus = 0x160u;
    static constexpr ::std::size_t kField_focusState = 0x168u;
    static constexpr ::std::size_t kField_browserInput = 0x170u;
    static constexpr ::std::size_t kField_overlay = 0x178u;
    static constexpr ::std::size_t kField_skipNextLoad = 0x180u;
    static constexpr ::std::size_t kField_loadPending = 0x181u;
    static constexpr ::std::size_t kField_navState = 0x188u;
    static constexpr ::std::size_t kField_newWindowHandlerSet = 0x190u;
    static constexpr ::std::size_t kField_newWindowHandler = 0x198u;
    static constexpr ::std::size_t kField_dialogHandler = 0x1A0u;
    static constexpr ::std::size_t kField_siblingHWnd = 0x1A8u;
    static constexpr ::std::size_t kField_onDestroyFun = 0x1B0u;
    static constexpr ::std::size_t kField_visibleStatus = 0x1B8u;
    static constexpr ::std::size_t kField_onInitFailed = 0x1C0u;
    static constexpr ::std::size_t kField_pageReplacer = 0x1C8u;
    static constexpr ::std::size_t kField_pageReplacerPriority = 0x1D0u;
    static constexpr ::std::size_t kField_thingsToDoClone = 0x1D8u;
    static constexpr ::std::size_t kField_colorBuffer = 0x1E0u;
    static constexpr ::std::uint32_t kStatic_onAnyBrowserDestroyed = 0x4400u;
    static constexpr ::std::uint32_t kStatic_allThingsToRemember = 0x4408u;
    static constexpr ::std::uint32_t kStatic_VisibleChanged = 0x4410u;
    static constexpr ::std::uint32_t kStatic_onAnyBrowserCreated = 0x4418u;
    static constexpr ::std::uint32_t kStatic_allBrowsers = 0x4420u;
    static constexpr ::std::uint32_t kStatic_isLinear = 0x3090u;
    static constexpr ::std::uint32_t kStatic_debugModel = 0x3091u;
    static constexpr ::std::uint32_t kStatic_showPerfHUD = 0x3092u;
    static constexpr ::std::uint32_t kStatic_reportEvents = 0x3094u;
    static constexpr ::std::uint32_t kStatic_ownerHWnd = 0x3098u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x217EB780u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x217EC590u;
    static constexpr ::std::uintptr_t kRva_IsWindow = 0x217DFC40u;
    static constexpr ::std::uintptr_t kRva_IsWindowVisible = 0x217DFD00u;
    static constexpr ::std::uintptr_t kRva_ShowWindow_ = 0x217DFDC0u;
    static constexpr ::std::uintptr_t kRva_SetForegroundWindow_ = 0x217DFE90u;
    static constexpr ::std::uintptr_t kRva_SetWindowPos = 0x217DFF50u;
    static constexpr ::std::uintptr_t kRva_SetCacheFolder = 0x217E0060u;
    static constexpr ::std::uintptr_t kRva_SetFocus = 0x217E00A0u;
    static constexpr ::std::uintptr_t kRva_AddUrlToLocaPathMapping = 0x217E0190u;
    static constexpr ::std::uintptr_t kRva_get_LocalUrlPrefix = 0x217E01A0u;
    static constexpr ::std::uintptr_t kRva_get_GoBackAction = 0x217E0240u;
    static constexpr ::std::uintptr_t kRva_set_GoBackAction = 0x217E0250u;
    static constexpr ::std::uintptr_t kRva_get_UIHandler = 0x217E0260u;
    static constexpr ::std::uintptr_t kRva_set_UIHandler = 0x217E0270u;
    static constexpr ::std::uintptr_t kRva_add_onConsoleMessage = 0x217E0280u;
    static constexpr ::std::uintptr_t kRva_remove_onConsoleMessage = 0x217E0300u;
    static constexpr ::std::uintptr_t kRva_get_NewWindowHandler = 0x217E0380u;
    static constexpr ::std::uintptr_t kRva_set_NewWindowHandler = 0x217E0390u;
    static constexpr ::std::uintptr_t kRva_get_EnableRendering = 0x217E03A0u;
    static constexpr ::std::uintptr_t kRva_set_EnableRendering = 0x217E03B0u;
    static constexpr ::std::uintptr_t kRva_get_EnableInput = 0x217E03C0u;
    static constexpr ::std::uintptr_t kRva_set_EnableInput = 0x217E03D0u;
    static constexpr ::std::uintptr_t kRva_get_CookieManager = 0x217E03E0u;
    static constexpr ::std::uintptr_t kRva_set_CookieManager = 0x217E03F0u;
    static constexpr ::std::uintptr_t kRva_get_BrowserId = 0x217E0400u;
    static constexpr ::std::uintptr_t kRva_get_Texture = 0x217E0410u;
    static constexpr ::std::uintptr_t kRva_add_afterResize = 0x217E0420u;
    static constexpr ::std::uintptr_t kRva_remove_afterResize = 0x217E0490u;
    static constexpr ::std::uintptr_t kRva_add_onNativeReady = 0x217E0500u;
    static constexpr ::std::uintptr_t kRva_remove_onNativeReady = 0x217E0580u;
    static constexpr ::std::uintptr_t kRva_add_onLoadStarts = 0x217E0600u;
    static constexpr ::std::uintptr_t kRva_remove_onLoadStarts = 0x217E0680u;
    static constexpr ::std::uintptr_t kRva_add_onLoadFinished = 0x217E0700u;
    static constexpr ::std::uintptr_t kRva_remove_onLoadFinished = 0x217E0780u;
    static constexpr ::std::uintptr_t kRva_add_onFetch = 0x217E0800u;
    static constexpr ::std::uintptr_t kRva_remove_onFetch = 0x217E0880u;
    static constexpr ::std::uintptr_t kRva_add_onFetchError = 0x217E0900u;
    static constexpr ::std::uintptr_t kRva_remove_onFetchError = 0x217E0980u;
    static constexpr ::std::uintptr_t kRva_add_onCertError = 0x217E0A00u;
    static constexpr ::std::uintptr_t kRva_remove_onCertError = 0x217E0A80u;
    static constexpr ::std::uintptr_t kRva_add_onSadTab = 0x217E0B00u;
    static constexpr ::std::uintptr_t kRva_remove_onSadTab = 0x217E0B70u;
    static constexpr ::std::uintptr_t kRva_add_onTextureUpdated = 0x217E0BE0u;
    static constexpr ::std::uintptr_t kRva_remove_onTextureUpdated = 0x217E0C50u;
    static constexpr ::std::uintptr_t kRva_add_onNavStateChange = 0x217E0CC0u;
    static constexpr ::std::uintptr_t kRva_remove_onNavStateChange = 0x217E0D30u;
    static constexpr ::std::uintptr_t kRva_add_onReport = 0x217E0DA0u;
    static constexpr ::std::uintptr_t kRva_remove_onReport = 0x217E0E20u;
    static constexpr ::std::uintptr_t kRva_add_onDownloadStatus = 0x217E0EA0u;
    static constexpr ::std::uintptr_t kRva_remove_onDownloadStatus = 0x217E0F20u;
    static constexpr ::std::uintptr_t kRva_add_onNodeFocus = 0x217E0FA0u;
    static constexpr ::std::uintptr_t kRva_remove_onNodeFocus = 0x217E1020u;
    static constexpr ::std::uintptr_t kRva_add_onUniWebviewMsgReceive = 0x217E10A0u;
    static constexpr ::std::uintptr_t kRva_remove_onUniWebviewMsgReceive = 0x217E1120u;
    static constexpr ::std::uintptr_t kRva_add_onBeforeNavigationMsgReceive = 0x217E11A0u;
    static constexpr ::std::uintptr_t kRva_remove_onBeforeNavigationMsgReceive = 0x217E1220u;
    static constexpr ::std::uintptr_t kRva_add_onBrowserFocus = 0x217E12A0u;
    static constexpr ::std::uintptr_t kRva_remove_onBrowserFocus = 0x217E1320u;
    static constexpr ::std::uintptr_t kRva_add_onAnyBrowserCreated = 0x217E13A0u;
    static constexpr ::std::uintptr_t kRva_remove_onAnyBrowserCreated = 0x217E1440u;
    static constexpr ::std::uintptr_t kRva_add_onAnyBrowserDestroyed = 0x217E14E0u;
    static constexpr ::std::uintptr_t kRva_remove_onAnyBrowserDestroyed = 0x217E1580u;
    static constexpr ::std::uintptr_t kRva_add_onDestroyFun = 0x217E1620u;
    static constexpr ::std::uintptr_t kRva_remove_onDestroyFun = 0x217E16A0u;
    static constexpr ::std::uintptr_t kRva_Awake = 0x217E1720u;
    static constexpr ::std::uintptr_t kRva_get_IsReady = 0x217E2030u;
    static constexpr ::std::uintptr_t kRva_HideRawImage = 0x217E2040u;
    static constexpr ::std::uintptr_t kRva_WhenReady = 0x217E20F0u;
    static constexpr ::std::uintptr_t kRva_RunOnMainThread = 0x217E2370u;
    static constexpr ::std::uintptr_t kRva_WhenLoaded = 0x217E2490u;
    static constexpr ::std::uintptr_t kRva_SetGeometry = 0x217E2510u;
    static constexpr ::std::uintptr_t kRva_add_onInitFailed = 0x217E26D0u;
    static constexpr ::std::uintptr_t kRva_remove_onInitFailed = 0x217E2740u;
    static constexpr ::std::uintptr_t kRva_RequestNativeBrowser = 0x217E27B0u;
    static constexpr ::std::uintptr_t kRva_OnItemChange = 0x217E3A50u;
    static constexpr ::std::uintptr_t kRva_CreateDialogHandler = 0x217E5010u;
    static constexpr ::std::uintptr_t kRva_CheckSanity = 0x217E5460u;
    static constexpr ::std::uintptr_t kRva_DeferUnready = 0x217E5530u;
    static constexpr ::std::uintptr_t kRva_OnDisable = 0x217E5560u;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0x217E5570u;
    static constexpr ::std::uintptr_t kRva_get_Url = 0x217E5C50u;
    static constexpr ::std::uintptr_t kRva_set_Url = 0x217E5C70u;
    static constexpr ::std::uintptr_t kRva_LoadURL = 0x217E5C80u;
    static constexpr ::std::uintptr_t kRva_LoadHTML = 0x217E5F70u;
    static constexpr ::std::uintptr_t kRva_SetNewWindowHandler = 0x217E1CF0u;
    static constexpr ::std::uintptr_t kRva_SendFrameCommand = 0x217E6230u;
    static constexpr ::std::uintptr_t kRva_QueuePageReplacer = 0x217E6370u;
    static constexpr ::std::uintptr_t kRva_get_CanGoBack = 0x217E63A0u;
    static constexpr ::std::uintptr_t kRva_GoBack = 0x217E63C0u;
    static constexpr ::std::uintptr_t kRva_get_CanGoForward = 0x217E6470u;
    static constexpr ::std::uintptr_t kRva_GoForward = 0x217E6490u;
    static constexpr ::std::uintptr_t kRva_NotifyVisibleChanged = 0x217E5B90u;
    static constexpr ::std::uintptr_t kRva_NativeShow = 0x217E6530u;
    static constexpr ::std::uintptr_t kRva_NativeHide = 0x217E6A70u;
    static constexpr ::std::uintptr_t kRva_Show = 0x217E6E70u;
    static constexpr ::std::uintptr_t kRva_Hide = 0x217E6F50u;
    static constexpr ::std::uintptr_t kRva_DisableUrlJump = 0x217E6FE0u;
    static constexpr ::std::uintptr_t kRva_SetAudioMuted = 0x217E7060u;
    static constexpr ::std::uintptr_t kRva_get_IsLoadingRaw = 0x217E70F0u;
    static constexpr ::std::uintptr_t kRva_get_IsLoaded = 0x217E7110u;
    static constexpr ::std::uintptr_t kRva_Stop = 0x217E71B0u;
    static constexpr ::std::uintptr_t kRva_Reload = 0x217E7240u;
    static constexpr ::std::uintptr_t kRva_ShowDevTools = 0x217E72F0u;
    static constexpr ::std::uintptr_t kRva_get_Size = 0x217E7430u;
    static constexpr ::std::uintptr_t kRva_m_Resize = 0x217E7450u;
    static constexpr ::std::uintptr_t kRva_Resize = 0x217E7750u;
    static constexpr ::std::uintptr_t kRva_Resize_2 = 0x217E7740u;
    static constexpr ::std::uintptr_t kRva_get_Zoom = 0x217E7DE0u;
    static constexpr ::std::uintptr_t kRva_set_Zoom = 0x217E7DF0u;
    static constexpr ::std::uintptr_t kRva_get_AdjustDPI = 0x217E7F60u;
    static constexpr ::std::uintptr_t kRva_set_AdjustDPI = 0x217E7F70u;
    static constexpr ::std::uintptr_t kRva_EvalJSAsync = 0x217E80D0u;
    static constexpr ::std::uintptr_t kRva_EvalJS = 0x217E80F0u;
    static constexpr ::std::uintptr_t kRva_EvalJSDirectly = 0x217E8620u;
    static constexpr ::std::uintptr_t kRva_EvalJSCSP = 0x217E8950u;
    static constexpr ::std::uintptr_t kRva_m_EvalJS = 0x217E8590u;
    static constexpr ::std::uintptr_t kRva_CallFunction = 0x217E8DA0u;
    static constexpr ::std::uintptr_t kRva_CallFunction_2 = 0x217E6450u;
    static constexpr ::std::uintptr_t kRva_CallFunctionDirectly = 0x217E9010u;
    static constexpr ::std::uintptr_t kRva_CallFunctionDirectly_2 = 0x217E9280u;
    static constexpr ::std::uintptr_t kRva_RegisterFunction = 0x217E92A0u;
    static constexpr ::std::uintptr_t kRva_RegisterFunctionDirectly = 0x217E9420u;
    static constexpr ::std::uintptr_t kRva_ProcessCallbacks = 0x217E95A0u;
    static constexpr ::std::uintptr_t kRva_Update = 0x217E9950u;
    static constexpr ::std::uintptr_t kRva_LateUpdate = 0x217E9A40u;
    static constexpr ::std::uintptr_t kRva_Render = 0x217E9B50u;
    static constexpr ::std::uintptr_t kRva_SetOverlay = 0x217E9EB0u;
    static constexpr ::std::uintptr_t kRva_HandleInput = 0x217E99F0u;
    static constexpr ::std::uintptr_t kRva_OnApplicationFocus = 0x217EADF0u;
    static constexpr ::std::uintptr_t kRva_OnApplicationPause = 0x217EB000u;
    static constexpr ::std::uintptr_t kRva_UpdateCursor = 0x217E4790u;
    static constexpr ::std::uintptr_t kRva_DownloadCommand = 0x217E4F70u;
    static constexpr ::std::uintptr_t kRva_TypeText = 0x217EB0B0u;
    static constexpr ::std::uintptr_t kRva_PressKey = 0x217EB220u;
    static constexpr ::std::uintptr_t kRva_m_RaiseFocusEvent = 0x217EB410u;
    static constexpr ::std::uintptr_t kRva_GetBrowser = 0x217EB460u;
    static constexpr ::std::uintptr_t kRva_CB_ForwardJSCallFunc = 0x217DE090u;
    static constexpr ::std::uintptr_t kRva_CB_ChangeFunc = 0x217DE2A0u;
    static constexpr ::std::uintptr_t kRva_CB_DisplayDialogFunc = 0x217DEAA0u;
    static constexpr ::std::uintptr_t kRva_CB_ShowContextMenuFunc = 0x217DECF0u;
    static constexpr ::std::uintptr_t kRva_CB_ConsoleFunc = 0x217DEFB0u;
    static constexpr ::std::uintptr_t kRva_CB_ReadyFunc = 0x217DF1E0u;
    static constexpr ::std::uintptr_t kRva_CB_NavStateFunc = 0x217DF3E0u;
    static constexpr ::std::uintptr_t kRva_CB_ReportFunc = 0x217DF630u;
    static constexpr ::std::uintptr_t kRva_CB_NewWindowFunc = 0x217DF860u;
    static constexpr ::std::uintptr_t kRva_m_Awake_b_u_158_0 = 0x217EC780u;
    static constexpr ::std::uintptr_t kRva_m_Awake_b_u_158_2 = 0x217EC8C0u;
    static constexpr ::std::uintptr_t kRva_m_Awake_b_u_158_3 = 0x217ECA50u;
    static constexpr ::std::uintptr_t kRva_m_Awake_b_u_158_4 = 0x217ECB40u;
    static constexpr ::std::uintptr_t kRva_m_Awake_b_u_158_7 = 0x217ECBE0u;
    static constexpr ::std::uintptr_t kRva_m_CreateDialogHandler_b_u_171_0 = 0x217ECCF0u;
    static constexpr ::std::uintptr_t kRva_m_CreateDialogHandler_b_u_171_1 = 0x217ECDB0u;
    static constexpr ::std::uintptr_t kRva_m_Hide_b_u_196_0 = 0x217ECE20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Browser_TypeDefinitionIndex = 40918u;
#pragma pack(push, 1)
class Browser : public ::UnityEngine::MonoBehaviour {
public:
    using NewWindowAction = ::ZenFulcrum::EmbeddedBrowser::Browser__NewWindowAction;
    using JSCallback = ::ZenFulcrum::EmbeddedBrowser::Browser__JSCallback;
    using JSResultFunc = ::ZenFulcrum::EmbeddedBrowser::Browser__JSResultFunc;
    using OnDestroyFun = ::ZenFulcrum::EmbeddedBrowser::Browser__OnDestroyFun;
    using VisibleChangedDelegate = ::ZenFulcrum::EmbeddedBrowser::Browser__VisibleChangedDelegate;
    using u_u_O = ::ZenFulcrum::EmbeddedBrowser::Browser__u_u_O;
    using u_u_c = ::ZenFulcrum::EmbeddedBrowser::Browser__u_u_c;
    using u_u_c_u_DisplayClass158_0 = ::ZenFulcrum::EmbeddedBrowser::Browser__u_u_c_u_DisplayClass158_0;
    using u_u_c_u_DisplayClass158_1 = ::ZenFulcrum::EmbeddedBrowser::Browser__u_u_c_u_DisplayClass158_1;
    using u_u_c_u_DisplayClass162_0 = ::ZenFulcrum::EmbeddedBrowser::Browser__u_u_c_u_DisplayClass162_0;
    using u_u_c_u_DisplayClass165_0 = ::ZenFulcrum::EmbeddedBrowser::Browser__u_u_c_u_DisplayClass165_0;
    using u_u_c_u_DisplayClass179_0 = ::ZenFulcrum::EmbeddedBrowser::Browser__u_u_c_u_DisplayClass179_0;
    using u_u_c_u_DisplayClass180_0 = ::ZenFulcrum::EmbeddedBrowser::Browser__u_u_c_u_DisplayClass180_0;
    using u_u_c_u_DisplayClass181_0 = ::ZenFulcrum::EmbeddedBrowser::Browser__u_u_c_u_DisplayClass181_0;
    using u_u_c_u_DisplayClass182_0 = ::ZenFulcrum::EmbeddedBrowser::Browser__u_u_c_u_DisplayClass182_0;
    using u_u_c_u_DisplayClass195_0 = ::ZenFulcrum::EmbeddedBrowser::Browser__u_u_c_u_DisplayClass195_0;
    using u_u_c_u_DisplayClass205_0 = ::ZenFulcrum::EmbeddedBrowser::Browser__u_u_c_u_DisplayClass205_0;
    using u_u_c_u_DisplayClass208_0 = ::ZenFulcrum::EmbeddedBrowser::Browser__u_u_c_u_DisplayClass208_0;
    using u_u_c_u_DisplayClass213_0 = ::ZenFulcrum::EmbeddedBrowser::Browser__u_u_c_u_DisplayClass213_0;
    using u_u_c_u_DisplayClass216_0 = ::ZenFulcrum::EmbeddedBrowser::Browser__u_u_c_u_DisplayClass216_0;
    using u_u_c_u_DisplayClass218_0 = ::ZenFulcrum::EmbeddedBrowser::Browser__u_u_c_u_DisplayClass218_0;
    using u_u_c_u_DisplayClass219_0 = ::ZenFulcrum::EmbeddedBrowser::Browser__u_u_c_u_DisplayClass219_0;
    using u_u_c_u_DisplayClass220_0 = ::ZenFulcrum::EmbeddedBrowser::Browser__u_u_c_u_DisplayClass220_0;
    using u_u_c_u_DisplayClass226_0 = ::ZenFulcrum::EmbeddedBrowser::Browser__u_u_c_u_DisplayClass226_0;
    using u_u_c_u_DisplayClass227_0 = ::ZenFulcrum::EmbeddedBrowser::Browser__u_u_c_u_DisplayClass227_0;
    using u_u_c_u_DisplayClass234_0 = ::ZenFulcrum::EmbeddedBrowser::Browser__u_u_c_u_DisplayClass234_0;
    using u_u_c_u_DisplayClass245_0 = ::ZenFulcrum::EmbeddedBrowser::Browser__u_u_c_u_DisplayClass245_0;
    using u_u_c_u_DisplayClass246_0 = ::ZenFulcrum::EmbeddedBrowser::Browser__u_u_c_u_DisplayClass246_0;
    using u_u_c_u_DisplayClass247_0 = ::ZenFulcrum::EmbeddedBrowser::Browser__u_u_c_u_DisplayClass247_0;
    using u_u_c_u_DisplayClass248_0 = ::ZenFulcrum::EmbeddedBrowser::Browser__u_u_c_u_DisplayClass248_0;
    using u_u_c_u_DisplayClass249_0 = ::ZenFulcrum::EmbeddedBrowser::Browser__u_u_c_u_DisplayClass249_0;
    using u_u_c_u_DisplayClass250_0 = ::ZenFulcrum::EmbeddedBrowser::Browser__u_u_c_u_DisplayClass250_0;
    using u_u_c_u_DisplayClass251_0 = ::ZenFulcrum::EmbeddedBrowser::Browser__u_u_c_u_DisplayClass251_0;
    using u_u_c_u_DisplayClass252_0 = ::ZenFulcrum::EmbeddedBrowser::Browser__u_u_c_u_DisplayClass252_0;
    using u_u_c_u_DisplayClass253_0 = ::ZenFulcrum::EmbeddedBrowser::Browser__u_u_c_u_DisplayClass253_0;
    ::System::Boolean forbidIME; // 0x18
    ::System::Boolean offScreen; // 0x19
    ::System::Boolean animationEnable; // 0x1A
    ::std::uint8_t _pad_0x1B[0x1];
    ::ZenFulcrum::EmbeddedBrowser::ZFDefines__AnnouncementOpenMethod announcementOpenMethod; // 0x1C
    ::System::Boolean usingCustomErrorPage; // 0x20
    ::System::Boolean _adjustDPI; // 0x21
    ::std::uint8_t _pad_0x22[0x6];
    ::System::IntPtr hwnd; // 0x28
    ::System::Boolean mutedBGM; // 0x30
    ::std::uint8_t _pad_0x31[0x7];
    ::Il2CppObject* m_GoBackAction_k_u_BackingField; // 0x38
    ::ZenFulcrum::EmbeddedBrowser::IBrowserUI* _uiHandler; // 0x40
    ::System::Boolean uiHandlerAssigned; // 0x48
    ::std::uint8_t _pad_0x49[0x7];
    ::System::String* _url; // 0x50
    ::System::Int32 _width; // 0x58
    ::System::Int32 _height; // 0x5C
    ::System::Boolean generateMipmap; // 0x60
    ::std::uint8_t _pad_0x61[0x3];
    ::UnityEngine::Color32 baseColor; // 0x64
    ::System::Single _zoom; // 0x68
    ::std::uint8_t _pad_0x6C[0x4];
    ::Il2CppObject* onConsoleMessage; // 0x70
    ::ZenFulcrum::EmbeddedBrowser::BrowserNative__ContextMenuOrigin allowContextMenuOn; // 0x78
    ::ZenFulcrum::EmbeddedBrowser::Browser__NewWindowAction newWindowAction; // 0x7C
    ::ZenFulcrum::EmbeddedBrowser::INewWindowHandler* m_NewWindowHandler_k_u_BackingField; // 0x80
    ::System::Boolean m_EnableRendering_k_u_BackingField; // 0x88
    ::System::Boolean m_EnableInput_k_u_BackingField; // 0x89
    ::std::uint8_t _pad_0x8A[0x6];
    ::ZenFulcrum::EmbeddedBrowser::CookieManager* m_CookieManager_k_u_BackingField; // 0x90
    ::System::Int32 browserId; // 0x98
    ::System::Int32 unsafeBrowserId; // 0x9C
    ::System::Boolean browserIdRequested; // 0xA0
    ::std::uint8_t _pad_0xA1[0x7];
    ::UnityEngine::Texture2D* texture; // 0xA8
    ::Il2CppObject* afterResize; // 0xB0
    ::System::Boolean textureIsOurs; // 0xB8
    ::System::Boolean forceNextRender; // 0xB9
    ::System::Boolean isPopup; // 0xBA
    ::std::uint8_t _pad_0xBB[0x5];
    ::Il2CppList<::System::Action*>* thingsToDo; // 0xC0
    ::Il2CppList<::System::Action*>* onloadActions; // 0xC8
    ::Il2CppList<::Il2CppObject*>* thingsToRemember; // 0xD0
    ::System::Int32 nextCallbackId; // 0xD8
    ::std::uint8_t _pad_0xDC[0x4];
    ::Il2CppDictionary<::System::Int32, ::ZenFulcrum::EmbeddedBrowser::Browser__JSResultFunc*>* registeredCallbacks; // 0xE0
    ::ZenFulcrum::EmbeddedBrowser::BrowserNative__ReadyFunc* onNativeReady; // 0xE8
    ::Il2CppObject* onLoadStarts; // 0xF0
    ::Il2CppObject* onLoadFinished; // 0xF8
    ::Il2CppObject* onFetch; // 0x100
    ::Il2CppObject* onFetchError; // 0x108
    ::Il2CppObject* onCertError; // 0x110
    ::System::Action* onSadTab; // 0x118
    ::System::Action* onTextureUpdated; // 0x120
    ::System::Action* onNavStateChange; // 0x128
    ::Il2CppObject* onReport; // 0x130
    ::Il2CppObject* onDownloadStarted; // 0x138
    ::Il2CppObject* onDownloadStatus; // 0x140
    ::Il2CppObject* onNodeFocus; // 0x148
    ::Il2CppObject* onUniWebviewMsgReceive; // 0x150
    ::Il2CppObject* onBeforeNavigationMsgReceive; // 0x158
    ::Il2CppObject* onBrowserFocus; // 0x160
    ::ZenFulcrum::EmbeddedBrowser::BrowserFocusState* focusState; // 0x168
    ::ZenFulcrum::EmbeddedBrowser::BrowserInput* browserInput; // 0x170
    ::ZenFulcrum::EmbeddedBrowser::Browser* overlay; // 0x178
    ::System::Boolean skipNextLoad; // 0x180
    ::System::Boolean loadPending; // 0x181
    ::std::uint8_t _pad_0x182[0x6];
    ::ZenFulcrum::EmbeddedBrowser::BrowserNavState* navState; // 0x188
    ::System::Boolean newWindowHandlerSet; // 0x190
    ::std::uint8_t _pad_0x191[0x7];
    ::ZenFulcrum::EmbeddedBrowser::INewWindowHandler* newWindowHandler; // 0x198
    ::ZenFulcrum::EmbeddedBrowser::DialogHandler* dialogHandler; // 0x1A0
    ::System::IntPtr siblingHWnd; // 0x1A8
    ::ZenFulcrum::EmbeddedBrowser::Browser__OnDestroyFun* onDestroyFun; // 0x1B0
    ::System::Boolean visibleStatus; // 0x1B8
    ::std::uint8_t _pad_0x1B9[0x7];
    ::Il2CppObject* onInitFailed; // 0x1C0
    ::System::Action* pageReplacer; // 0x1C8
    ::System::Single pageReplacerPriority; // 0x1D0
    ::std::uint8_t _pad_0x1D4[0x4];
    ::Il2CppList<::System::Action*>* thingsToDoClone; // 0x1D8
    ::Il2CppArray<::UnityEngine::Color32>* colorBuffer; // 0x1E0
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_onAnyBrowserDestroyed() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(Browser_TypeDefinitionIndex, 0x4400u));
    }
    [[nodiscard]] static ::Il2CppDictionary<::System::Int32, ::Il2CppList<::Il2CppObject*>*>** StaticGet_allThingsToRemember() noexcept {
        return reinterpret_cast<::Il2CppDictionary<::System::Int32, ::Il2CppList<::Il2CppObject*>*>**>(::Il2CppClass::GetStaticFieldFromIndex(Browser_TypeDefinitionIndex, 0x4408u));
    }
    [[nodiscard]] static ::ZenFulcrum::EmbeddedBrowser::Browser__VisibleChangedDelegate** StaticGet_VisibleChanged() noexcept {
        return reinterpret_cast<::ZenFulcrum::EmbeddedBrowser::Browser__VisibleChangedDelegate**>(::Il2CppClass::GetStaticFieldFromIndex(Browser_TypeDefinitionIndex, 0x4410u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_onAnyBrowserCreated() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(Browser_TypeDefinitionIndex, 0x4418u));
    }
    [[nodiscard]] static ::Il2CppDictionary<::System::Int32, ::ZenFulcrum::EmbeddedBrowser::Browser*>** StaticGet_allBrowsers() noexcept {
        return reinterpret_cast<::Il2CppDictionary<::System::Int32, ::ZenFulcrum::EmbeddedBrowser::Browser*>**>(::Il2CppClass::GetStaticFieldFromIndex(Browser_TypeDefinitionIndex, 0x4420u));
    }
    [[nodiscard]] static ::System::Boolean* StaticGet_isLinear() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(Browser_TypeDefinitionIndex, 0x3090u));
    }
    [[nodiscard]] static ::System::Boolean* StaticGet_debugModel() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(Browser_TypeDefinitionIndex, 0x3091u));
    }
    [[nodiscard]] static ::System::Boolean* StaticGet_showPerfHUD() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(Browser_TypeDefinitionIndex, 0x3092u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_reportEvents() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(Browser_TypeDefinitionIndex, 0x3094u));
    }
    [[nodiscard]] static ::System::IntPtr* StaticGet_ownerHWnd() noexcept {
        return reinterpret_cast<::System::IntPtr*>(::Il2CppClass::GetStaticFieldFromIndex(Browser_TypeDefinitionIndex, 0x3098u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x217EB780u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x217EC590u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_IsWindow = ::System::Boolean (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_IsWindow { static constexpr ::std::uintptr_t rva = 0x217DFC40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsWindow"; using Fn = Fn_IsWindow; };
    static ::System::Boolean IsWindow(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_ISWINDOW_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_ISWINDOW_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsWindowVisible = ::System::Boolean (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_IsWindowVisible { static constexpr ::std::uintptr_t rva = 0x217DFD00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsWindowVisible"; using Fn = Fn_IsWindowVisible; };
    static ::System::Boolean IsWindowVisible(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_ISWINDOWVISIBLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_ISWINDOWVISIBLE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ShowWindow_ = ::System::Boolean (*)(::System::IntPtr, ::System::Int32, const ::MethodInfo*);
    struct Hook_ShowWindow_ { static constexpr ::std::uintptr_t rva = 0x217DFDC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowWindow"; using Fn = Fn_ShowWindow_; };
    static ::System::Boolean ShowWindow_(::System::IntPtr a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_SHOWWINDOW_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::IntPtr, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_SHOWWINDOW_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_SetForegroundWindow_ = ::System::Boolean (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_SetForegroundWindow_ { static constexpr ::std::uintptr_t rva = 0x217DFE90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetForegroundWindow"; using Fn = Fn_SetForegroundWindow_; };
    static ::System::Boolean SetForegroundWindow_(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_SETFOREGROUNDWINDOW_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_SETFOREGROUNDWINDOW_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_SetWindowPos = ::System::Boolean (*)(::System::IntPtr, ::System::IntPtr, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_SetWindowPos { static constexpr ::std::uintptr_t rva = 0x217DFF50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetWindowPos"; using Fn = Fn_SetWindowPos; };
    static ::System::Boolean SetWindowPos(::System::IntPtr a1, ::System::IntPtr a2, ::System::Int32 a3, ::System::Int32 a4, ::System::Int32 a5, ::System::Int32 a6, ::System::UInt32 a7, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_SETWINDOWPOS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::IntPtr, ::System::IntPtr, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_SETWINDOWPOS_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, a6, a7, sdk_method_info);
    }
    using Fn_SetCacheFolder = ::System::Void (*)(::System::String*, const ::MethodInfo*);
    struct Hook_SetCacheFolder { static constexpr ::std::uintptr_t rva = 0x217E0060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetCacheFolder"; using Fn = Fn_SetCacheFolder; };
    static ::System::Void SetCacheFolder(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_SETCACHEFOLDER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_SETCACHEFOLDER_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_SetFocus = ::System::Void (*)(void*, ::System::IntPtr, const ::MethodInfo*);
    struct Hook_SetFocus { static constexpr ::std::uintptr_t rva = 0x217E00A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetFocus"; using Fn = Fn_SetFocus; };
    ::System::Void SetFocus(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_SETFOCUS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_SETFOCUS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AddUrlToLocaPathMapping = ::System::Void (*)(::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_AddUrlToLocaPathMapping { static constexpr ::std::uintptr_t rva = 0x217E0190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddUrlToLocaPathMapping"; using Fn = Fn_AddUrlToLocaPathMapping; };
    static ::System::Void AddUrlToLocaPathMapping(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_ADDURLTOLOCAPATHMAPPING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_ADDURLTOLOCAPATHMAPPING_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_get_LocalUrlPrefix = ::System::String* (*)(const ::MethodInfo*);
    struct Hook_get_LocalUrlPrefix { static constexpr ::std::uintptr_t rva = 0x217E01A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LocalUrlPrefix"; using Fn = Fn_get_LocalUrlPrefix; };
    static ::System::String* get_LocalUrlPrefix(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_GET_LOCALURLPREFIX_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_GET_LOCALURLPREFIX_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_GoBackAction = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_GoBackAction { static constexpr ::std::uintptr_t rva = 0x217E0240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GoBackAction"; using Fn = Fn_get_GoBackAction; };
    ::Il2CppObject* get_GoBackAction(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_GET_GOBACKACTION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_GET_GOBACKACTION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_GoBackAction = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_GoBackAction { static constexpr ::std::uintptr_t rva = 0x217E0250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_GoBackAction"; using Fn = Fn_set_GoBackAction; };
    ::System::Void set_GoBackAction(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_SET_GOBACKACTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_SET_GOBACKACTION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_UIHandler = ::ZenFulcrum::EmbeddedBrowser::IBrowserUI* (*)(void*, const ::MethodInfo*);
    struct Hook_get_UIHandler { static constexpr ::std::uintptr_t rva = 0x217E0260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UIHandler"; using Fn = Fn_get_UIHandler; };
    ::ZenFulcrum::EmbeddedBrowser::IBrowserUI* get_UIHandler(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_GET_UIHANDLER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::ZenFulcrum::EmbeddedBrowser::IBrowserUI* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_GET_UIHANDLER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_UIHandler = ::System::Void (*)(void*, ::ZenFulcrum::EmbeddedBrowser::IBrowserUI*, const ::MethodInfo*);
    struct Hook_set_UIHandler { static constexpr ::std::uintptr_t rva = 0x217E0270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_UIHandler"; using Fn = Fn_set_UIHandler; };
    ::System::Void set_UIHandler(::ZenFulcrum::EmbeddedBrowser::IBrowserUI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_SET_UIHANDLER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ZenFulcrum::EmbeddedBrowser::IBrowserUI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_SET_UIHANDLER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_add_onConsoleMessage = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_add_onConsoleMessage { static constexpr ::std::uintptr_t rva = 0x217E0280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_onConsoleMessage"; using Fn = Fn_add_onConsoleMessage; };
    ::System::Void add_onConsoleMessage(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_ADD_ONCONSOLEMESSAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_ADD_ONCONSOLEMESSAGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_remove_onConsoleMessage = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_remove_onConsoleMessage { static constexpr ::std::uintptr_t rva = 0x217E0300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_onConsoleMessage"; using Fn = Fn_remove_onConsoleMessage; };
    ::System::Void remove_onConsoleMessage(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_REMOVE_ONCONSOLEMESSAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_REMOVE_ONCONSOLEMESSAGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_NewWindowHandler = ::ZenFulcrum::EmbeddedBrowser::INewWindowHandler* (*)(void*, const ::MethodInfo*);
    struct Hook_get_NewWindowHandler { static constexpr ::std::uintptr_t rva = 0x217E0380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_NewWindowHandler"; using Fn = Fn_get_NewWindowHandler; };
    ::ZenFulcrum::EmbeddedBrowser::INewWindowHandler* get_NewWindowHandler(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_GET_NEWWINDOWHANDLER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::ZenFulcrum::EmbeddedBrowser::INewWindowHandler* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_GET_NEWWINDOWHANDLER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_NewWindowHandler = ::System::Void (*)(void*, ::ZenFulcrum::EmbeddedBrowser::INewWindowHandler*, const ::MethodInfo*);
    struct Hook_set_NewWindowHandler { static constexpr ::std::uintptr_t rva = 0x217E0390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_NewWindowHandler"; using Fn = Fn_set_NewWindowHandler; };
    ::System::Void set_NewWindowHandler(::ZenFulcrum::EmbeddedBrowser::INewWindowHandler* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_SET_NEWWINDOWHANDLER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ZenFulcrum::EmbeddedBrowser::INewWindowHandler*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_SET_NEWWINDOWHANDLER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_EnableRendering = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_EnableRendering { static constexpr ::std::uintptr_t rva = 0x217E03A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EnableRendering"; using Fn = Fn_get_EnableRendering; };
    ::System::Boolean get_EnableRendering(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_GET_ENABLERENDERING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_GET_ENABLERENDERING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_EnableRendering = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_EnableRendering { static constexpr ::std::uintptr_t rva = 0x217E03B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_EnableRendering"; using Fn = Fn_set_EnableRendering; };
    ::System::Void set_EnableRendering(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_SET_ENABLERENDERING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_SET_ENABLERENDERING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_EnableInput = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_EnableInput { static constexpr ::std::uintptr_t rva = 0x217E03C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EnableInput"; using Fn = Fn_get_EnableInput; };
    ::System::Boolean get_EnableInput(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_GET_ENABLEINPUT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_GET_ENABLEINPUT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_EnableInput = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_EnableInput { static constexpr ::std::uintptr_t rva = 0x217E03D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_EnableInput"; using Fn = Fn_set_EnableInput; };
    ::System::Void set_EnableInput(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_SET_ENABLEINPUT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_SET_ENABLEINPUT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CookieManager = ::ZenFulcrum::EmbeddedBrowser::CookieManager* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CookieManager { static constexpr ::std::uintptr_t rva = 0x217E03E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CookieManager"; using Fn = Fn_get_CookieManager; };
    ::ZenFulcrum::EmbeddedBrowser::CookieManager* get_CookieManager(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_GET_COOKIEMANAGER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::ZenFulcrum::EmbeddedBrowser::CookieManager* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_GET_COOKIEMANAGER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CookieManager = ::System::Void (*)(void*, ::ZenFulcrum::EmbeddedBrowser::CookieManager*, const ::MethodInfo*);
    struct Hook_set_CookieManager { static constexpr ::std::uintptr_t rva = 0x217E03F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CookieManager"; using Fn = Fn_set_CookieManager; };
    ::System::Void set_CookieManager(::ZenFulcrum::EmbeddedBrowser::CookieManager* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_SET_COOKIEMANAGER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ZenFulcrum::EmbeddedBrowser::CookieManager*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_SET_COOKIEMANAGER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_BrowserId = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_BrowserId { static constexpr ::std::uintptr_t rva = 0x217E0400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BrowserId"; using Fn = Fn_get_BrowserId; };
    ::System::Int32 get_BrowserId(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_GET_BROWSERID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_GET_BROWSERID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Texture = ::UnityEngine::Texture2D* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Texture { static constexpr ::std::uintptr_t rva = 0x217E0410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Texture"; using Fn = Fn_get_Texture; };
    ::UnityEngine::Texture2D* get_Texture(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_GET_TEXTURE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Texture2D* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_GET_TEXTURE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_add_afterResize = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_add_afterResize { static constexpr ::std::uintptr_t rva = 0x217E0420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_afterResize"; using Fn = Fn_add_afterResize; };
    ::System::Void add_afterResize(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_ADD_AFTERRESIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_ADD_AFTERRESIZE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_remove_afterResize = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_remove_afterResize { static constexpr ::std::uintptr_t rva = 0x217E0490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_afterResize"; using Fn = Fn_remove_afterResize; };
    ::System::Void remove_afterResize(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_REMOVE_AFTERRESIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_REMOVE_AFTERRESIZE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_add_onNativeReady = ::System::Void (*)(void*, ::ZenFulcrum::EmbeddedBrowser::BrowserNative__ReadyFunc*, const ::MethodInfo*);
    struct Hook_add_onNativeReady { static constexpr ::std::uintptr_t rva = 0x217E0500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_onNativeReady"; using Fn = Fn_add_onNativeReady; };
    ::System::Void add_onNativeReady(::ZenFulcrum::EmbeddedBrowser::BrowserNative__ReadyFunc* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_ADD_ONNATIVEREADY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ZenFulcrum::EmbeddedBrowser::BrowserNative__ReadyFunc*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_ADD_ONNATIVEREADY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_remove_onNativeReady = ::System::Void (*)(void*, ::ZenFulcrum::EmbeddedBrowser::BrowserNative__ReadyFunc*, const ::MethodInfo*);
    struct Hook_remove_onNativeReady { static constexpr ::std::uintptr_t rva = 0x217E0580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_onNativeReady"; using Fn = Fn_remove_onNativeReady; };
    ::System::Void remove_onNativeReady(::ZenFulcrum::EmbeddedBrowser::BrowserNative__ReadyFunc* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_REMOVE_ONNATIVEREADY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ZenFulcrum::EmbeddedBrowser::BrowserNative__ReadyFunc*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_REMOVE_ONNATIVEREADY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_add_onLoadStarts = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_add_onLoadStarts { static constexpr ::std::uintptr_t rva = 0x217E0600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_onLoadStarts"; using Fn = Fn_add_onLoadStarts; };
    ::System::Void add_onLoadStarts(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_ADD_ONLOADSTARTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_ADD_ONLOADSTARTS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_remove_onLoadStarts = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_remove_onLoadStarts { static constexpr ::std::uintptr_t rva = 0x217E0680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_onLoadStarts"; using Fn = Fn_remove_onLoadStarts; };
    ::System::Void remove_onLoadStarts(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_REMOVE_ONLOADSTARTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_REMOVE_ONLOADSTARTS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_add_onLoadFinished = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_add_onLoadFinished { static constexpr ::std::uintptr_t rva = 0x217E0700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_onLoadFinished"; using Fn = Fn_add_onLoadFinished; };
    ::System::Void add_onLoadFinished(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_ADD_ONLOADFINISHED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_ADD_ONLOADFINISHED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_remove_onLoadFinished = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_remove_onLoadFinished { static constexpr ::std::uintptr_t rva = 0x217E0780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_onLoadFinished"; using Fn = Fn_remove_onLoadFinished; };
    ::System::Void remove_onLoadFinished(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_REMOVE_ONLOADFINISHED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_REMOVE_ONLOADFINISHED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_add_onFetch = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_add_onFetch { static constexpr ::std::uintptr_t rva = 0x217E0800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_onFetch"; using Fn = Fn_add_onFetch; };
    ::System::Void add_onFetch(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_ADD_ONFETCH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_ADD_ONFETCH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_remove_onFetch = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_remove_onFetch { static constexpr ::std::uintptr_t rva = 0x217E0880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_onFetch"; using Fn = Fn_remove_onFetch; };
    ::System::Void remove_onFetch(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_REMOVE_ONFETCH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_REMOVE_ONFETCH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_add_onFetchError = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_add_onFetchError { static constexpr ::std::uintptr_t rva = 0x217E0900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_onFetchError"; using Fn = Fn_add_onFetchError; };
    ::System::Void add_onFetchError(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_ADD_ONFETCHERROR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_ADD_ONFETCHERROR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_remove_onFetchError = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_remove_onFetchError { static constexpr ::std::uintptr_t rva = 0x217E0980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_onFetchError"; using Fn = Fn_remove_onFetchError; };
    ::System::Void remove_onFetchError(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_REMOVE_ONFETCHERROR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_REMOVE_ONFETCHERROR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_add_onCertError = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_add_onCertError { static constexpr ::std::uintptr_t rva = 0x217E0A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_onCertError"; using Fn = Fn_add_onCertError; };
    ::System::Void add_onCertError(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_ADD_ONCERTERROR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_ADD_ONCERTERROR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_remove_onCertError = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_remove_onCertError { static constexpr ::std::uintptr_t rva = 0x217E0A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_onCertError"; using Fn = Fn_remove_onCertError; };
    ::System::Void remove_onCertError(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_REMOVE_ONCERTERROR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_REMOVE_ONCERTERROR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_add_onSadTab = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_add_onSadTab { static constexpr ::std::uintptr_t rva = 0x217E0B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_onSadTab"; using Fn = Fn_add_onSadTab; };
    ::System::Void add_onSadTab(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_ADD_ONSADTAB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_ADD_ONSADTAB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_remove_onSadTab = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_remove_onSadTab { static constexpr ::std::uintptr_t rva = 0x217E0B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_onSadTab"; using Fn = Fn_remove_onSadTab; };
    ::System::Void remove_onSadTab(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_REMOVE_ONSADTAB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_REMOVE_ONSADTAB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_add_onTextureUpdated = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_add_onTextureUpdated { static constexpr ::std::uintptr_t rva = 0x217E0BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_onTextureUpdated"; using Fn = Fn_add_onTextureUpdated; };
    ::System::Void add_onTextureUpdated(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_ADD_ONTEXTUREUPDATED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_ADD_ONTEXTUREUPDATED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_remove_onTextureUpdated = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_remove_onTextureUpdated { static constexpr ::std::uintptr_t rva = 0x217E0C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_onTextureUpdated"; using Fn = Fn_remove_onTextureUpdated; };
    ::System::Void remove_onTextureUpdated(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_REMOVE_ONTEXTUREUPDATED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_REMOVE_ONTEXTUREUPDATED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_add_onNavStateChange = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_add_onNavStateChange { static constexpr ::std::uintptr_t rva = 0x217E0CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_onNavStateChange"; using Fn = Fn_add_onNavStateChange; };
    ::System::Void add_onNavStateChange(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_ADD_ONNAVSTATECHANGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_ADD_ONNAVSTATECHANGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_remove_onNavStateChange = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_remove_onNavStateChange { static constexpr ::std::uintptr_t rva = 0x217E0D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_onNavStateChange"; using Fn = Fn_remove_onNavStateChange; };
    ::System::Void remove_onNavStateChange(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_REMOVE_ONNAVSTATECHANGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_REMOVE_ONNAVSTATECHANGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_add_onReport = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_add_onReport { static constexpr ::std::uintptr_t rva = 0x217E0DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_onReport"; using Fn = Fn_add_onReport; };
    ::System::Void add_onReport(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_ADD_ONREPORT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_ADD_ONREPORT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_remove_onReport = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_remove_onReport { static constexpr ::std::uintptr_t rva = 0x217E0E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_onReport"; using Fn = Fn_remove_onReport; };
    ::System::Void remove_onReport(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_REMOVE_ONREPORT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_REMOVE_ONREPORT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_add_onDownloadStatus = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_add_onDownloadStatus { static constexpr ::std::uintptr_t rva = 0x217E0EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_onDownloadStatus"; using Fn = Fn_add_onDownloadStatus; };
    ::System::Void add_onDownloadStatus(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_ADD_ONDOWNLOADSTATUS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_ADD_ONDOWNLOADSTATUS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_remove_onDownloadStatus = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_remove_onDownloadStatus { static constexpr ::std::uintptr_t rva = 0x217E0F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_onDownloadStatus"; using Fn = Fn_remove_onDownloadStatus; };
    ::System::Void remove_onDownloadStatus(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_REMOVE_ONDOWNLOADSTATUS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_REMOVE_ONDOWNLOADSTATUS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_add_onNodeFocus = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_add_onNodeFocus { static constexpr ::std::uintptr_t rva = 0x217E0FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_onNodeFocus"; using Fn = Fn_add_onNodeFocus; };
    ::System::Void add_onNodeFocus(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_ADD_ONNODEFOCUS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_ADD_ONNODEFOCUS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_remove_onNodeFocus = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_remove_onNodeFocus { static constexpr ::std::uintptr_t rva = 0x217E1020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_onNodeFocus"; using Fn = Fn_remove_onNodeFocus; };
    ::System::Void remove_onNodeFocus(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_REMOVE_ONNODEFOCUS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_REMOVE_ONNODEFOCUS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_add_onUniWebviewMsgReceive = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_add_onUniWebviewMsgReceive { static constexpr ::std::uintptr_t rva = 0x217E10A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_onUniWebviewMsgReceive"; using Fn = Fn_add_onUniWebviewMsgReceive; };
    ::System::Void add_onUniWebviewMsgReceive(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_ADD_ONUNIWEBVIEWMSGRECEIVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_ADD_ONUNIWEBVIEWMSGRECEIVE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_remove_onUniWebviewMsgReceive = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_remove_onUniWebviewMsgReceive { static constexpr ::std::uintptr_t rva = 0x217E1120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_onUniWebviewMsgReceive"; using Fn = Fn_remove_onUniWebviewMsgReceive; };
    ::System::Void remove_onUniWebviewMsgReceive(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_REMOVE_ONUNIWEBVIEWMSGRECEIVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_REMOVE_ONUNIWEBVIEWMSGRECEIVE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_add_onBeforeNavigationMsgReceive = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_add_onBeforeNavigationMsgReceive { static constexpr ::std::uintptr_t rva = 0x217E11A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_onBeforeNavigationMsgReceive"; using Fn = Fn_add_onBeforeNavigationMsgReceive; };
    ::System::Void add_onBeforeNavigationMsgReceive(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_ADD_ONBEFORENAVIGATIONMSGRECEIVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_ADD_ONBEFORENAVIGATIONMSGRECEIVE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_remove_onBeforeNavigationMsgReceive = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_remove_onBeforeNavigationMsgReceive { static constexpr ::std::uintptr_t rva = 0x217E1220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_onBeforeNavigationMsgReceive"; using Fn = Fn_remove_onBeforeNavigationMsgReceive; };
    ::System::Void remove_onBeforeNavigationMsgReceive(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_REMOVE_ONBEFORENAVIGATIONMSGRECEIVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_REMOVE_ONBEFORENAVIGATIONMSGRECEIVE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_add_onBrowserFocus = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_add_onBrowserFocus { static constexpr ::std::uintptr_t rva = 0x217E12A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_onBrowserFocus"; using Fn = Fn_add_onBrowserFocus; };
    ::System::Void add_onBrowserFocus(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_ADD_ONBROWSERFOCUS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_ADD_ONBROWSERFOCUS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_remove_onBrowserFocus = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_remove_onBrowserFocus { static constexpr ::std::uintptr_t rva = 0x217E1320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_onBrowserFocus"; using Fn = Fn_remove_onBrowserFocus; };
    ::System::Void remove_onBrowserFocus(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_REMOVE_ONBROWSERFOCUS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_REMOVE_ONBROWSERFOCUS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_add_onAnyBrowserCreated = ::System::Void (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_add_onAnyBrowserCreated { static constexpr ::std::uintptr_t rva = 0x217E13A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_onAnyBrowserCreated"; using Fn = Fn_add_onAnyBrowserCreated; };
    static ::System::Void add_onAnyBrowserCreated(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_ADD_ONANYBROWSERCREATED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_ADD_ONANYBROWSERCREATED_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_remove_onAnyBrowserCreated = ::System::Void (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_remove_onAnyBrowserCreated { static constexpr ::std::uintptr_t rva = 0x217E1440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_onAnyBrowserCreated"; using Fn = Fn_remove_onAnyBrowserCreated; };
    static ::System::Void remove_onAnyBrowserCreated(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_REMOVE_ONANYBROWSERCREATED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_REMOVE_ONANYBROWSERCREATED_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_add_onAnyBrowserDestroyed = ::System::Void (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_add_onAnyBrowserDestroyed { static constexpr ::std::uintptr_t rva = 0x217E14E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_onAnyBrowserDestroyed"; using Fn = Fn_add_onAnyBrowserDestroyed; };
    static ::System::Void add_onAnyBrowserDestroyed(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_ADD_ONANYBROWSERDESTROYED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_ADD_ONANYBROWSERDESTROYED_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_remove_onAnyBrowserDestroyed = ::System::Void (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_remove_onAnyBrowserDestroyed { static constexpr ::std::uintptr_t rva = 0x217E1580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_onAnyBrowserDestroyed"; using Fn = Fn_remove_onAnyBrowserDestroyed; };
    static ::System::Void remove_onAnyBrowserDestroyed(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_REMOVE_ONANYBROWSERDESTROYED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_REMOVE_ONANYBROWSERDESTROYED_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_add_onDestroyFun = ::System::Void (*)(void*, ::ZenFulcrum::EmbeddedBrowser::Browser__OnDestroyFun*, const ::MethodInfo*);
    struct Hook_add_onDestroyFun { static constexpr ::std::uintptr_t rva = 0x217E1620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_onDestroyFun"; using Fn = Fn_add_onDestroyFun; };
    ::System::Void add_onDestroyFun(::ZenFulcrum::EmbeddedBrowser::Browser__OnDestroyFun* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_ADD_ONDESTROYFUN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ZenFulcrum::EmbeddedBrowser::Browser__OnDestroyFun*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_ADD_ONDESTROYFUN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_remove_onDestroyFun = ::System::Void (*)(void*, ::ZenFulcrum::EmbeddedBrowser::Browser__OnDestroyFun*, const ::MethodInfo*);
    struct Hook_remove_onDestroyFun { static constexpr ::std::uintptr_t rva = 0x217E16A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_onDestroyFun"; using Fn = Fn_remove_onDestroyFun; };
    ::System::Void remove_onDestroyFun(::ZenFulcrum::EmbeddedBrowser::Browser__OnDestroyFun* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_REMOVE_ONDESTROYFUN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ZenFulcrum::EmbeddedBrowser::Browser__OnDestroyFun*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_REMOVE_ONDESTROYFUN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0x217E1720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsReady = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsReady { static constexpr ::std::uintptr_t rva = 0x217E2030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsReady"; using Fn = Fn_get_IsReady; };
    ::System::Boolean get_IsReady(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_GET_ISREADY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_GET_ISREADY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HideRawImage = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HideRawImage { static constexpr ::std::uintptr_t rva = 0x217E2040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HideRawImage"; using Fn = Fn_HideRawImage; };
    ::System::Void HideRawImage(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_HIDERAWIMAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_HIDERAWIMAGE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_WhenReady = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_WhenReady { static constexpr ::std::uintptr_t rva = 0x217E20F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "WhenReady"; using Fn = Fn_WhenReady; };
    ::System::Void WhenReady(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_WHENREADY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_WHENREADY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RunOnMainThread = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_RunOnMainThread { static constexpr ::std::uintptr_t rva = 0x217E2370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RunOnMainThread"; using Fn = Fn_RunOnMainThread; };
    ::System::Void RunOnMainThread(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_RUNONMAINTHREAD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_RUNONMAINTHREAD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_WhenLoaded = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_WhenLoaded { static constexpr ::std::uintptr_t rva = 0x217E2490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "WhenLoaded"; using Fn = Fn_WhenLoaded; };
    ::System::Void WhenLoaded(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_WHENLOADED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_WHENLOADED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetGeometry = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_SetGeometry { static constexpr ::std::uintptr_t rva = 0x217E2510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetGeometry"; using Fn = Fn_SetGeometry; };
    ::System::Void SetGeometry(::System::Int32 a1, ::System::Int32 a2, ::System::Int32 a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_SETGEOMETRY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_SETGEOMETRY_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_add_onInitFailed = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_add_onInitFailed { static constexpr ::std::uintptr_t rva = 0x217E26D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_onInitFailed"; using Fn = Fn_add_onInitFailed; };
    ::System::Void add_onInitFailed(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_ADD_ONINITFAILED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_ADD_ONINITFAILED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_remove_onInitFailed = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_remove_onInitFailed { static constexpr ::std::uintptr_t rva = 0x217E2740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_onInitFailed"; using Fn = Fn_remove_onInitFailed; };
    ::System::Void remove_onInitFailed(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_REMOVE_ONINITFAILED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_REMOVE_ONINITFAILED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RequestNativeBrowser = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_RequestNativeBrowser { static constexpr ::std::uintptr_t rva = 0x217E27B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RequestNativeBrowser"; using Fn = Fn_RequestNativeBrowser; };
    ::System::Void RequestNativeBrowser(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_REQUESTNATIVEBROWSER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_REQUESTNATIVEBROWSER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnItemChange = ::System::Void (*)(void*, ::ZenFulcrum::EmbeddedBrowser::BrowserNative__ChangeType, ::System::String*, const ::MethodInfo*);
    struct Hook_OnItemChange { static constexpr ::std::uintptr_t rva = 0x217E3A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnItemChange"; using Fn = Fn_OnItemChange; };
    ::System::Void OnItemChange(::ZenFulcrum::EmbeddedBrowser::BrowserNative__ChangeType a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_ONITEMCHANGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ZenFulcrum::EmbeddedBrowser::BrowserNative__ChangeType, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_ONITEMCHANGE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_CreateDialogHandler = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CreateDialogHandler { static constexpr ::std::uintptr_t rva = 0x217E5010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateDialogHandler"; using Fn = Fn_CreateDialogHandler; };
    ::System::Void CreateDialogHandler(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_CREATEDIALOGHANDLER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_CREATEDIALOGHANDLER_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CheckSanity = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CheckSanity { static constexpr ::std::uintptr_t rva = 0x217E5460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckSanity"; using Fn = Fn_CheckSanity; };
    ::System::Void CheckSanity(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_CHECKSANITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_CHECKSANITY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DeferUnready = ::System::Boolean (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_DeferUnready { static constexpr ::std::uintptr_t rva = 0x217E5530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DeferUnready"; using Fn = Fn_DeferUnready; };
    ::System::Boolean DeferUnready(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_DEFERUNREADY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_DEFERUNREADY_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnDisable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDisable { static constexpr ::std::uintptr_t rva = 0x217E5560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDisable"; using Fn = Fn_OnDisable; };
    ::System::Void OnDisable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_ONDISABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_ONDISABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0x217E5570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Url = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Url { static constexpr ::std::uintptr_t rva = 0x217E5C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Url"; using Fn = Fn_get_Url; };
    ::System::String* get_Url(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_GET_URL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_GET_URL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Url = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_Url { static constexpr ::std::uintptr_t rva = 0x217E5C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Url"; using Fn = Fn_set_Url; };
    ::System::Void set_Url(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_SET_URL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_SET_URL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LoadURL = ::System::Void (*)(void*, ::System::String*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_LoadURL { static constexpr ::std::uintptr_t rva = 0x217E5C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoadURL"; using Fn = Fn_LoadURL; };
    ::System::Void LoadURL(::System::String* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_LOADURL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_LOADURL_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_LoadHTML = ::System::Void (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_LoadHTML { static constexpr ::std::uintptr_t rva = 0x217E5F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoadHTML"; using Fn = Fn_LoadHTML; };
    ::System::Void LoadHTML(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_LOADHTML_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_LOADHTML_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetNewWindowHandler = ::System::Void (*)(void*, ::ZenFulcrum::EmbeddedBrowser::Browser__NewWindowAction, ::ZenFulcrum::EmbeddedBrowser::INewWindowHandler*, const ::MethodInfo*);
    struct Hook_SetNewWindowHandler { static constexpr ::std::uintptr_t rva = 0x217E1CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetNewWindowHandler"; using Fn = Fn_SetNewWindowHandler; };
    ::System::Void SetNewWindowHandler(::ZenFulcrum::EmbeddedBrowser::Browser__NewWindowAction a1, ::ZenFulcrum::EmbeddedBrowser::INewWindowHandler* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_SETNEWWINDOWHANDLER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ZenFulcrum::EmbeddedBrowser::Browser__NewWindowAction, ::ZenFulcrum::EmbeddedBrowser::INewWindowHandler*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_SETNEWWINDOWHANDLER_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SendFrameCommand = ::System::Void (*)(void*, ::ZenFulcrum::EmbeddedBrowser::BrowserNative__FrameCommand, const ::MethodInfo*);
    struct Hook_SendFrameCommand { static constexpr ::std::uintptr_t rva = 0x217E6230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SendFrameCommand"; using Fn = Fn_SendFrameCommand; };
    ::System::Void SendFrameCommand(::ZenFulcrum::EmbeddedBrowser::BrowserNative__FrameCommand a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_SENDFRAMECOMMAND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ZenFulcrum::EmbeddedBrowser::BrowserNative__FrameCommand, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_SENDFRAMECOMMAND_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_QueuePageReplacer = ::System::Void (*)(void*, ::System::Action*, ::System::Single, const ::MethodInfo*);
    struct Hook_QueuePageReplacer { static constexpr ::std::uintptr_t rva = 0x217E6370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "QueuePageReplacer"; using Fn = Fn_QueuePageReplacer; };
    ::System::Void QueuePageReplacer(::System::Action* a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_QUEUEPAGEREPLACER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_QUEUEPAGEREPLACER_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_CanGoBack = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_CanGoBack { static constexpr ::std::uintptr_t rva = 0x217E63A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CanGoBack"; using Fn = Fn_get_CanGoBack; };
    ::System::Boolean get_CanGoBack(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_GET_CANGOBACK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_GET_CANGOBACK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GoBack = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GoBack { static constexpr ::std::uintptr_t rva = 0x217E63C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GoBack"; using Fn = Fn_GoBack; };
    ::System::Void GoBack(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_GOBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_GOBACK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CanGoForward = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_CanGoForward { static constexpr ::std::uintptr_t rva = 0x217E6470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CanGoForward"; using Fn = Fn_get_CanGoForward; };
    ::System::Boolean get_CanGoForward(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_GET_CANGOFORWARD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_GET_CANGOFORWARD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GoForward = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GoForward { static constexpr ::std::uintptr_t rva = 0x217E6490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GoForward"; using Fn = Fn_GoForward; };
    ::System::Void GoForward(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_GOFORWARD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_GOFORWARD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NotifyVisibleChanged = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_NotifyVisibleChanged { static constexpr ::std::uintptr_t rva = 0x217E5B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NotifyVisibleChanged"; using Fn = Fn_NotifyVisibleChanged; };
    ::System::Void NotifyVisibleChanged(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_NOTIFYVISIBLECHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_NOTIFYVISIBLECHANGED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NativeShow = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_NativeShow { static constexpr ::std::uintptr_t rva = 0x217E6530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NativeShow"; using Fn = Fn_NativeShow; };
    ::System::Void NativeShow(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_NATIVESHOW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_NATIVESHOW_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NativeHide = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NativeHide { static constexpr ::std::uintptr_t rva = 0x217E6A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NativeHide"; using Fn = Fn_NativeHide; };
    ::System::Void NativeHide(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_NATIVEHIDE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_NATIVEHIDE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Show = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Show { static constexpr ::std::uintptr_t rva = 0x217E6E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Show"; using Fn = Fn_Show; };
    ::System::Void Show(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_SHOW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_SHOW_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Hide = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Hide { static constexpr ::std::uintptr_t rva = 0x217E6F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Hide"; using Fn = Fn_Hide; };
    ::System::Void Hide(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_HIDE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_HIDE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DisableUrlJump = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_DisableUrlJump { static constexpr ::std::uintptr_t rva = 0x217E6FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DisableUrlJump"; using Fn = Fn_DisableUrlJump; };
    ::System::Void DisableUrlJump(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_DISABLEURLJUMP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_DISABLEURLJUMP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetAudioMuted = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetAudioMuted { static constexpr ::std::uintptr_t rva = 0x217E7060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetAudioMuted"; using Fn = Fn_SetAudioMuted; };
    ::System::Void SetAudioMuted(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_SETAUDIOMUTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_SETAUDIOMUTED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsLoadingRaw = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsLoadingRaw { static constexpr ::std::uintptr_t rva = 0x217E70F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsLoadingRaw"; using Fn = Fn_get_IsLoadingRaw; };
    ::System::Boolean get_IsLoadingRaw(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_GET_ISLOADINGRAW_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_GET_ISLOADINGRAW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsLoaded = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsLoaded { static constexpr ::std::uintptr_t rva = 0x217E7110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsLoaded"; using Fn = Fn_get_IsLoaded; };
    ::System::Boolean get_IsLoaded(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_GET_ISLOADED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_GET_ISLOADED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Stop = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Stop { static constexpr ::std::uintptr_t rva = 0x217E71B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Stop"; using Fn = Fn_Stop; };
    ::System::Void Stop(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_STOP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_STOP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Reload = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Reload { static constexpr ::std::uintptr_t rva = 0x217E7240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Reload"; using Fn = Fn_Reload; };
    ::System::Void Reload(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_RELOAD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_RELOAD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ShowDevTools = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_ShowDevTools { static constexpr ::std::uintptr_t rva = 0x217E72F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowDevTools"; using Fn = Fn_ShowDevTools; };
    ::System::Void ShowDevTools(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_SHOWDEVTOOLS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_SHOWDEVTOOLS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Size = ::UnityEngine::Vector2 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Size { static constexpr ::std::uintptr_t rva = 0x217E7430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Size"; using Fn = Fn_get_Size; };
    ::UnityEngine::Vector2 get_Size(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_GET_SIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_GET_SIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Resize = ::System::Void (*)(void*, ::UnityEngine::Texture2D*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_Resize { static constexpr ::std::uintptr_t rva = 0x217E7450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_Resize"; using Fn = Fn_m_Resize; };
    ::System::Void m_Resize(::UnityEngine::Texture2D* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_RESIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Texture2D*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_RESIZE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Resize = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_Resize { static constexpr ::std::uintptr_t rva = 0x217E7750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Resize"; using Fn = Fn_Resize; };
    ::System::Void Resize(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_RESIZE_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_RESIZE_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Resize_2 = ::System::Void (*)(void*, ::UnityEngine::Texture2D*, const ::MethodInfo*);
    struct Hook_Resize_2 { static constexpr ::std::uintptr_t rva = 0x217E7740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Resize"; using Fn = Fn_Resize_2; };
    ::System::Void Resize_2(::UnityEngine::Texture2D* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_RESIZE_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Texture2D*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_RESIZE_OFFSET_3);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Zoom = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_Zoom { static constexpr ::std::uintptr_t rva = 0x217E7DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Zoom"; using Fn = Fn_get_Zoom; };
    ::System::Single get_Zoom(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_GET_ZOOM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_GET_ZOOM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Zoom = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_Zoom { static constexpr ::std::uintptr_t rva = 0x217E7DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Zoom"; using Fn = Fn_set_Zoom; };
    ::System::Void set_Zoom(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_SET_ZOOM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_SET_ZOOM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AdjustDPI = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_AdjustDPI { static constexpr ::std::uintptr_t rva = 0x217E7F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AdjustDPI"; using Fn = Fn_get_AdjustDPI; };
    ::System::Boolean get_AdjustDPI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_GET_ADJUSTDPI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_GET_ADJUSTDPI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AdjustDPI = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_AdjustDPI { static constexpr ::std::uintptr_t rva = 0x217E7F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AdjustDPI"; using Fn = Fn_set_AdjustDPI; };
    ::System::Void set_AdjustDPI(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_SET_ADJUSTDPI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_SET_ADJUSTDPI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EvalJSAsync = ::Il2CppObject* (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_EvalJSAsync { static constexpr ::std::uintptr_t rva = 0x217E80D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EvalJSAsync"; using Fn = Fn_EvalJSAsync; };
    ::Il2CppObject* EvalJSAsync(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_EVALJSASYNC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_EVALJSASYNC_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_EvalJS = ::Il2CppObject* (*)(void*, ::System::String*, ::System::String*, ::System::Boolean, ::System::Int32, const ::MethodInfo*);
    struct Hook_EvalJS { static constexpr ::std::uintptr_t rva = 0x217E80F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EvalJS"; using Fn = Fn_EvalJS; };
    ::Il2CppObject* EvalJS(::System::String* a1, ::System::String* a2, ::System::Boolean a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_EVALJS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::String*, ::System::String*, ::System::Boolean, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_EVALJS_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_EvalJSDirectly = ::Il2CppObject* (*)(void*, ::System::String*, ::System::String*, ::System::Boolean, ::System::Int32, const ::MethodInfo*);
    struct Hook_EvalJSDirectly { static constexpr ::std::uintptr_t rva = 0x217E8620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EvalJSDirectly"; using Fn = Fn_EvalJSDirectly; };
    ::Il2CppObject* EvalJSDirectly(::System::String* a1, ::System::String* a2, ::System::Boolean a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_EVALJSDIRECTLY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::String*, ::System::String*, ::System::Boolean, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_EVALJSDIRECTLY_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_EvalJSCSP = ::Il2CppObject* (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_EvalJSCSP { static constexpr ::std::uintptr_t rva = 0x217E8950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EvalJSCSP"; using Fn = Fn_EvalJSCSP; };
    ::Il2CppObject* EvalJSCSP(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_EVALJSCSP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_EVALJSCSP_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_EvalJS = ::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::Boolean, ::System::Int32, const ::MethodInfo*);
    struct Hook_m_EvalJS { static constexpr ::std::uintptr_t rva = 0x217E8590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_EvalJS"; using Fn = Fn_m_EvalJS; };
    ::System::Void m_EvalJS(::System::String* a1, ::System::String* a2, ::System::Boolean a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_EVALJS_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::Boolean, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_EVALJS_OFFSET_2);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_CallFunction = ::Il2CppObject* (*)(void*, ::System::String*, ::System::Boolean, ::System::Int32, ::Il2CppArray<::ZenFulcrum::EmbeddedBrowser::JSONNode*>*, const ::MethodInfo*);
    struct Hook_CallFunction { static constexpr ::std::uintptr_t rva = 0x217E8DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CallFunction"; using Fn = Fn_CallFunction; };
    ::Il2CppObject* CallFunction(::System::String* a1, ::System::Boolean a2, ::System::Int32 a3, ::Il2CppArray<::ZenFulcrum::EmbeddedBrowser::JSONNode*>* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_CALLFUNCTION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::String*, ::System::Boolean, ::System::Int32, ::Il2CppArray<::ZenFulcrum::EmbeddedBrowser::JSONNode*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_CALLFUNCTION_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_CallFunction_2 = ::Il2CppObject* (*)(void*, ::System::String*, ::Il2CppArray<::ZenFulcrum::EmbeddedBrowser::JSONNode*>*, const ::MethodInfo*);
    struct Hook_CallFunction_2 { static constexpr ::std::uintptr_t rva = 0x217E6450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CallFunction"; using Fn = Fn_CallFunction_2; };
    ::Il2CppObject* CallFunction_2(::System::String* a1, ::Il2CppArray<::ZenFulcrum::EmbeddedBrowser::JSONNode*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_CALLFUNCTION_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::String*, ::Il2CppArray<::ZenFulcrum::EmbeddedBrowser::JSONNode*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_CALLFUNCTION_OFFSET_2);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_CallFunctionDirectly = ::Il2CppObject* (*)(void*, ::System::String*, ::System::Boolean, ::System::Int32, ::Il2CppArray<::ZenFulcrum::EmbeddedBrowser::JSONNode*>*, const ::MethodInfo*);
    struct Hook_CallFunctionDirectly { static constexpr ::std::uintptr_t rva = 0x217E9010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CallFunctionDirectly"; using Fn = Fn_CallFunctionDirectly; };
    ::Il2CppObject* CallFunctionDirectly(::System::String* a1, ::System::Boolean a2, ::System::Int32 a3, ::Il2CppArray<::ZenFulcrum::EmbeddedBrowser::JSONNode*>* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_CALLFUNCTIONDIRECTLY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::String*, ::System::Boolean, ::System::Int32, ::Il2CppArray<::ZenFulcrum::EmbeddedBrowser::JSONNode*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_CALLFUNCTIONDIRECTLY_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_CallFunctionDirectly_2 = ::Il2CppObject* (*)(void*, ::System::String*, ::System::Int32, ::Il2CppArray<::ZenFulcrum::EmbeddedBrowser::JSONNode*>*, const ::MethodInfo*);
    struct Hook_CallFunctionDirectly_2 { static constexpr ::std::uintptr_t rva = 0x217E9280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CallFunctionDirectly"; using Fn = Fn_CallFunctionDirectly_2; };
    ::Il2CppObject* CallFunctionDirectly_2(::System::String* a1, ::System::Int32 a2, ::Il2CppArray<::ZenFulcrum::EmbeddedBrowser::JSONNode*>* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_CALLFUNCTIONDIRECTLY_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::String*, ::System::Int32, ::Il2CppArray<::ZenFulcrum::EmbeddedBrowser::JSONNode*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_CALLFUNCTIONDIRECTLY_OFFSET_2);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_RegisterFunction = ::System::Void (*)(void*, ::System::String*, ::ZenFulcrum::EmbeddedBrowser::Browser__JSCallback*, const ::MethodInfo*);
    struct Hook_RegisterFunction { static constexpr ::std::uintptr_t rva = 0x217E92A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RegisterFunction"; using Fn = Fn_RegisterFunction; };
    ::System::Void RegisterFunction(::System::String* a1, ::ZenFulcrum::EmbeddedBrowser::Browser__JSCallback* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_REGISTERFUNCTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::ZenFulcrum::EmbeddedBrowser::Browser__JSCallback*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_REGISTERFUNCTION_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_RegisterFunctionDirectly = ::System::Void (*)(void*, ::System::String*, ::ZenFulcrum::EmbeddedBrowser::Browser__JSCallback*, ::System::Boolean, ::System::Int32, const ::MethodInfo*);
    struct Hook_RegisterFunctionDirectly { static constexpr ::std::uintptr_t rva = 0x217E9420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RegisterFunctionDirectly"; using Fn = Fn_RegisterFunctionDirectly; };
    ::System::Void RegisterFunctionDirectly(::System::String* a1, ::ZenFulcrum::EmbeddedBrowser::Browser__JSCallback* a2, ::System::Boolean a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_REGISTERFUNCTIONDIRECTLY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::ZenFulcrum::EmbeddedBrowser::Browser__JSCallback*, ::System::Boolean, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_REGISTERFUNCTIONDIRECTLY_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_ProcessCallbacks = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ProcessCallbacks { static constexpr ::std::uintptr_t rva = 0x217E95A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ProcessCallbacks"; using Fn = Fn_ProcessCallbacks; };
    ::System::Void ProcessCallbacks(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_PROCESSCALLBACKS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_PROCESSCALLBACKS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0x217E9950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LateUpdate = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LateUpdate { static constexpr ::std::uintptr_t rva = 0x217E9A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LateUpdate"; using Fn = Fn_LateUpdate; };
    ::System::Void LateUpdate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_LATEUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_LATEUPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Render = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Render { static constexpr ::std::uintptr_t rva = 0x217E9B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Render"; using Fn = Fn_Render; };
    ::System::Void Render(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_RENDER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_RENDER_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetOverlay = ::System::Void (*)(void*, ::ZenFulcrum::EmbeddedBrowser::Browser*, const ::MethodInfo*);
    struct Hook_SetOverlay { static constexpr ::std::uintptr_t rva = 0x217E9EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetOverlay"; using Fn = Fn_SetOverlay; };
    ::System::Void SetOverlay(::ZenFulcrum::EmbeddedBrowser::Browser* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_SETOVERLAY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ZenFulcrum::EmbeddedBrowser::Browser*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_SETOVERLAY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HandleInput = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HandleInput { static constexpr ::std::uintptr_t rva = 0x217E99F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HandleInput"; using Fn = Fn_HandleInput; };
    ::System::Void HandleInput(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_HANDLEINPUT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_HANDLEINPUT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnApplicationFocus = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_OnApplicationFocus { static constexpr ::std::uintptr_t rva = 0x217EADF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnApplicationFocus"; using Fn = Fn_OnApplicationFocus; };
    ::System::Void OnApplicationFocus(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_ONAPPLICATIONFOCUS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_ONAPPLICATIONFOCUS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnApplicationPause = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_OnApplicationPause { static constexpr ::std::uintptr_t rva = 0x217EB000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnApplicationPause"; using Fn = Fn_OnApplicationPause; };
    ::System::Void OnApplicationPause(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_ONAPPLICATIONPAUSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_ONAPPLICATIONPAUSE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_UpdateCursor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateCursor { static constexpr ::std::uintptr_t rva = 0x217E4790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateCursor"; using Fn = Fn_UpdateCursor; };
    ::System::Void UpdateCursor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_UPDATECURSOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_UPDATECURSOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DownloadCommand = ::System::Void (*)(void*, ::System::Int32, ::ZenFulcrum::EmbeddedBrowser::BrowserNative__DownloadAction, ::System::String*, const ::MethodInfo*);
    struct Hook_DownloadCommand { static constexpr ::std::uintptr_t rva = 0x217E4F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DownloadCommand"; using Fn = Fn_DownloadCommand; };
    ::System::Void DownloadCommand(::System::Int32 a1, ::ZenFulcrum::EmbeddedBrowser::BrowserNative__DownloadAction a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_DOWNLOADCOMMAND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::ZenFulcrum::EmbeddedBrowser::BrowserNative__DownloadAction, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_DOWNLOADCOMMAND_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_TypeText = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_TypeText { static constexpr ::std::uintptr_t rva = 0x217EB0B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TypeText"; using Fn = Fn_TypeText; };
    ::System::Void TypeText(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_TYPETEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_TYPETEXT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PressKey = ::System::Void (*)(void*, ::UnityEngine::KeyCode, ::ZenFulcrum::EmbeddedBrowser::KeyAction, const ::MethodInfo*);
    struct Hook_PressKey { static constexpr ::std::uintptr_t rva = 0x217EB220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PressKey"; using Fn = Fn_PressKey; };
    ::System::Void PressKey(::UnityEngine::KeyCode a1, ::ZenFulcrum::EmbeddedBrowser::KeyAction a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_PRESSKEY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::KeyCode, ::ZenFulcrum::EmbeddedBrowser::KeyAction, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_PRESSKEY_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_RaiseFocusEvent = ::System::Void (*)(void*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_RaiseFocusEvent { static constexpr ::std::uintptr_t rva = 0x217EB410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RaiseFocusEvent"; using Fn = Fn_m_RaiseFocusEvent; };
    ::System::Void m_RaiseFocusEvent(::System::Boolean a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_RAISEFOCUSEVENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_RAISEFOCUSEVENT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetBrowser = ::ZenFulcrum::EmbeddedBrowser::Browser* (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_GetBrowser { static constexpr ::std::uintptr_t rva = 0x217EB460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetBrowser"; using Fn = Fn_GetBrowser; };
    static ::ZenFulcrum::EmbeddedBrowser::Browser* GetBrowser(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_GETBROWSER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::ZenFulcrum::EmbeddedBrowser::Browser* (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_GETBROWSER_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CB_ForwardJSCallFunc = ::System::Void (*)(::System::Int32, ::System::Int32, ::System::String*, ::System::Int32, const ::MethodInfo*);
    struct Hook_CB_ForwardJSCallFunc { static constexpr ::std::uintptr_t rva = 0x217DE090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CB_ForwardJSCallFunc"; using Fn = Fn_CB_ForwardJSCallFunc; };
    static ::System::Void CB_ForwardJSCallFunc(::System::Int32 a1, ::System::Int32 a2, ::System::String* a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_CB_FORWARDJSCALLFUNC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32, ::System::Int32, ::System::String*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_CB_FORWARDJSCALLFUNC_OFFSET);
        sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_CB_ChangeFunc = ::System::Void (*)(::System::Int32, ::ZenFulcrum::EmbeddedBrowser::BrowserNative__ChangeType, ::System::String*, const ::MethodInfo*);
    struct Hook_CB_ChangeFunc { static constexpr ::std::uintptr_t rva = 0x217DE2A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CB_ChangeFunc"; using Fn = Fn_CB_ChangeFunc; };
    static ::System::Void CB_ChangeFunc(::System::Int32 a1, ::ZenFulcrum::EmbeddedBrowser::BrowserNative__ChangeType a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_CB_CHANGEFUNC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32, ::ZenFulcrum::EmbeddedBrowser::BrowserNative__ChangeType, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_CB_CHANGEFUNC_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_CB_DisplayDialogFunc = ::System::Void (*)(::System::Int32, ::ZenFulcrum::EmbeddedBrowser::BrowserNative__DialogType, ::System::IntPtr, ::System::IntPtr, ::System::IntPtr, const ::MethodInfo*);
    struct Hook_CB_DisplayDialogFunc { static constexpr ::std::uintptr_t rva = 0x217DEAA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CB_DisplayDialogFunc"; using Fn = Fn_CB_DisplayDialogFunc; };
    static ::System::Void CB_DisplayDialogFunc(::System::Int32 a1, ::ZenFulcrum::EmbeddedBrowser::BrowserNative__DialogType a2, ::System::IntPtr a3, ::System::IntPtr a4, ::System::IntPtr a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_CB_DISPLAYDIALOGFUNC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32, ::ZenFulcrum::EmbeddedBrowser::BrowserNative__DialogType, ::System::IntPtr, ::System::IntPtr, ::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_CB_DISPLAYDIALOGFUNC_OFFSET);
        sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_CB_ShowContextMenuFunc = ::System::Void (*)(::System::Int32, ::System::String*, ::System::Int32, ::System::Int32, ::ZenFulcrum::EmbeddedBrowser::BrowserNative__ContextMenuOrigin, const ::MethodInfo*);
    struct Hook_CB_ShowContextMenuFunc { static constexpr ::std::uintptr_t rva = 0x217DECF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CB_ShowContextMenuFunc"; using Fn = Fn_CB_ShowContextMenuFunc; };
    static ::System::Void CB_ShowContextMenuFunc(::System::Int32 a1, ::System::String* a2, ::System::Int32 a3, ::System::Int32 a4, ::ZenFulcrum::EmbeddedBrowser::BrowserNative__ContextMenuOrigin a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_CB_SHOWCONTEXTMENUFUNC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32, ::System::String*, ::System::Int32, ::System::Int32, ::ZenFulcrum::EmbeddedBrowser::BrowserNative__ContextMenuOrigin, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_CB_SHOWCONTEXTMENUFUNC_OFFSET);
        sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_CB_ConsoleFunc = ::System::Void (*)(::System::Int32, ::System::String*, ::System::String*, ::System::Int32, const ::MethodInfo*);
    struct Hook_CB_ConsoleFunc { static constexpr ::std::uintptr_t rva = 0x217DEFB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CB_ConsoleFunc"; using Fn = Fn_CB_ConsoleFunc; };
    static ::System::Void CB_ConsoleFunc(::System::Int32 a1, ::System::String* a2, ::System::String* a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_CB_CONSOLEFUNC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32, ::System::String*, ::System::String*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_CB_CONSOLEFUNC_OFFSET);
        sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_CB_ReadyFunc = ::System::Void (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_CB_ReadyFunc { static constexpr ::std::uintptr_t rva = 0x217DF1E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CB_ReadyFunc"; using Fn = Fn_CB_ReadyFunc; };
    static ::System::Void CB_ReadyFunc(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_CB_READYFUNC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_CB_READYFUNC_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_CB_NavStateFunc = ::System::Void (*)(::System::Int32, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::System::IntPtr, const ::MethodInfo*);
    struct Hook_CB_NavStateFunc { static constexpr ::std::uintptr_t rva = 0x217DF3E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CB_NavStateFunc"; using Fn = Fn_CB_NavStateFunc; };
    static ::System::Void CB_NavStateFunc(::System::Int32 a1, ::System::Boolean a2, ::System::Boolean a3, ::System::Boolean a4, ::System::IntPtr a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_CB_NAVSTATEFUNC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_CB_NAVSTATEFUNC_OFFSET);
        sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_CB_ReportFunc = ::System::Void (*)(::System::Int32, ::System::Int32, ::System::Int64, ::System::Int64, const ::MethodInfo*);
    struct Hook_CB_ReportFunc { static constexpr ::std::uintptr_t rva = 0x217DF630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CB_ReportFunc"; using Fn = Fn_CB_ReportFunc; };
    static ::System::Void CB_ReportFunc(::System::Int32 a1, ::System::Int32 a2, ::System::Int64 a3, ::System::Int64 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_CB_REPORTFUNC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32, ::System::Int32, ::System::Int64, ::System::Int64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_CB_REPORTFUNC_OFFSET);
        sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_CB_NewWindowFunc = ::System::Void (*)(::System::Int32, ::System::Int32, ::System::IntPtr, const ::MethodInfo*);
    struct Hook_CB_NewWindowFunc { static constexpr ::std::uintptr_t rva = 0x217DF860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CB_NewWindowFunc"; using Fn = Fn_CB_NewWindowFunc; };
    static ::System::Void CB_NewWindowFunc(::System::Int32 a1, ::System::Int32 a2, ::System::IntPtr a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_CB_NEWWINDOWFUNC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32, ::System::Int32, ::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_CB_NEWWINDOWFUNC_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_m_Awake_b_u_158_0 = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_m_Awake_b_u_158_0 { static constexpr ::std::uintptr_t rva = 0x217EC780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Awake>b__158_0"; using Fn = Fn_m_Awake_b_u_158_0; };
    ::System::Void m_Awake_b_u_158_0(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_AWAKE_B_158_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_AWAKE_B_158_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_Awake_b_u_158_2 = ::System::Void (*)(void*, ::ZenFulcrum::EmbeddedBrowser::JSONNode*, const ::MethodInfo*);
    struct Hook_m_Awake_b_u_158_2 { static constexpr ::std::uintptr_t rva = 0x217EC8C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Awake>b__158_2"; using Fn = Fn_m_Awake_b_u_158_2; };
    ::System::Void m_Awake_b_u_158_2(::ZenFulcrum::EmbeddedBrowser::JSONNode* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_AWAKE_B_158_2_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ZenFulcrum::EmbeddedBrowser::JSONNode*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_AWAKE_B_158_2_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_Awake_b_u_158_3 = ::System::Void (*)(void*, ::ZenFulcrum::EmbeddedBrowser::JSONNode*, const ::MethodInfo*);
    struct Hook_m_Awake_b_u_158_3 { static constexpr ::std::uintptr_t rva = 0x217ECA50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Awake>b__158_3"; using Fn = Fn_m_Awake_b_u_158_3; };
    ::System::Void m_Awake_b_u_158_3(::ZenFulcrum::EmbeddedBrowser::JSONNode* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_AWAKE_B_158_3_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ZenFulcrum::EmbeddedBrowser::JSONNode*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_AWAKE_B_158_3_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_Awake_b_u_158_4 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_Awake_b_u_158_4 { static constexpr ::std::uintptr_t rva = 0x217ECB40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Awake>b__158_4"; using Fn = Fn_m_Awake_b_u_158_4; };
    ::System::Void m_Awake_b_u_158_4(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_AWAKE_B_158_4_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_AWAKE_B_158_4_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Awake_b_u_158_7 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_Awake_b_u_158_7 { static constexpr ::std::uintptr_t rva = 0x217ECBE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Awake>b__158_7"; using Fn = Fn_m_Awake_b_u_158_7; };
    ::System::Void m_Awake_b_u_158_7(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_AWAKE_B_158_7_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_AWAKE_B_158_7_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_CreateDialogHandler_b_u_171_0 = ::System::Void (*)(void*, ::System::Boolean, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_m_CreateDialogHandler_b_u_171_0 { static constexpr ::std::uintptr_t rva = 0x217ECCF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<CreateDialogHandler>b__171_0"; using Fn = Fn_m_CreateDialogHandler_b_u_171_0; };
    ::System::Void m_CreateDialogHandler_b_u_171_0(::System::Boolean a1, ::System::String* a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_CREATEDIALOGHANDLER_B_171_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_CREATEDIALOGHANDLER_B_171_0_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_m_CreateDialogHandler_b_u_171_1 = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_m_CreateDialogHandler_b_u_171_1 { static constexpr ::std::uintptr_t rva = 0x217ECDB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<CreateDialogHandler>b__171_1"; using Fn = Fn_m_CreateDialogHandler_b_u_171_1; };
    ::System::Void m_CreateDialogHandler_b_u_171_1(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_CREATEDIALOGHANDLER_B_171_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_CREATEDIALOGHANDLER_B_171_1_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_Hide_b_u_196_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_Hide_b_u_196_0 { static constexpr ::std::uintptr_t rva = 0x217ECE20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Hide>b__196_0"; using Fn = Fn_m_Hide_b_u_196_0; };
    ::System::Void m_Hide_b_u_196_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_HIDE_B_196_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_BROWSER_HIDE_B_196_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Browser) == 0x1E8, "Browser size mismatch");
static_assert(offsetof(Browser, forbidIME) == 0x18, "Browser.forbidIME offset mismatch");
static_assert(offsetof(Browser, offScreen) == 0x19, "Browser.offScreen offset mismatch");
static_assert(offsetof(Browser, animationEnable) == 0x1A, "Browser.animationEnable offset mismatch");
static_assert(offsetof(Browser, announcementOpenMethod) == 0x1C, "Browser.announcementOpenMethod offset mismatch");
static_assert(offsetof(Browser, usingCustomErrorPage) == 0x20, "Browser.usingCustomErrorPage offset mismatch");
static_assert(offsetof(Browser, _adjustDPI) == 0x21, "Browser._adjustDPI offset mismatch");
static_assert(offsetof(Browser, hwnd) == 0x28, "Browser.hwnd offset mismatch");
static_assert(offsetof(Browser, mutedBGM) == 0x30, "Browser.mutedBGM offset mismatch");
static_assert(offsetof(Browser, m_GoBackAction_k_u_BackingField) == 0x38, "Browser.m_GoBackAction_k_u_BackingField offset mismatch");
static_assert(offsetof(Browser, _uiHandler) == 0x40, "Browser._uiHandler offset mismatch");
static_assert(offsetof(Browser, uiHandlerAssigned) == 0x48, "Browser.uiHandlerAssigned offset mismatch");
static_assert(offsetof(Browser, _url) == 0x50, "Browser._url offset mismatch");
static_assert(offsetof(Browser, _width) == 0x58, "Browser._width offset mismatch");
static_assert(offsetof(Browser, _height) == 0x5C, "Browser._height offset mismatch");
static_assert(offsetof(Browser, generateMipmap) == 0x60, "Browser.generateMipmap offset mismatch");
static_assert(offsetof(Browser, baseColor) == 0x64, "Browser.baseColor offset mismatch");
static_assert(offsetof(Browser, _zoom) == 0x68, "Browser._zoom offset mismatch");
static_assert(offsetof(Browser, onConsoleMessage) == 0x70, "Browser.onConsoleMessage offset mismatch");
static_assert(offsetof(Browser, allowContextMenuOn) == 0x78, "Browser.allowContextMenuOn offset mismatch");
static_assert(offsetof(Browser, newWindowAction) == 0x7C, "Browser.newWindowAction offset mismatch");
static_assert(offsetof(Browser, m_NewWindowHandler_k_u_BackingField) == 0x80, "Browser.m_NewWindowHandler_k_u_BackingField offset mismatch");
static_assert(offsetof(Browser, m_EnableRendering_k_u_BackingField) == 0x88, "Browser.m_EnableRendering_k_u_BackingField offset mismatch");
static_assert(offsetof(Browser, m_EnableInput_k_u_BackingField) == 0x89, "Browser.m_EnableInput_k_u_BackingField offset mismatch");
static_assert(offsetof(Browser, m_CookieManager_k_u_BackingField) == 0x90, "Browser.m_CookieManager_k_u_BackingField offset mismatch");
static_assert(offsetof(Browser, browserId) == 0x98, "Browser.browserId offset mismatch");
static_assert(offsetof(Browser, unsafeBrowserId) == 0x9C, "Browser.unsafeBrowserId offset mismatch");
static_assert(offsetof(Browser, browserIdRequested) == 0xA0, "Browser.browserIdRequested offset mismatch");
static_assert(offsetof(Browser, texture) == 0xA8, "Browser.texture offset mismatch");
static_assert(offsetof(Browser, afterResize) == 0xB0, "Browser.afterResize offset mismatch");
static_assert(offsetof(Browser, textureIsOurs) == 0xB8, "Browser.textureIsOurs offset mismatch");
static_assert(offsetof(Browser, forceNextRender) == 0xB9, "Browser.forceNextRender offset mismatch");
static_assert(offsetof(Browser, isPopup) == 0xBA, "Browser.isPopup offset mismatch");
static_assert(offsetof(Browser, thingsToDo) == 0xC0, "Browser.thingsToDo offset mismatch");
static_assert(offsetof(Browser, onloadActions) == 0xC8, "Browser.onloadActions offset mismatch");
static_assert(offsetof(Browser, thingsToRemember) == 0xD0, "Browser.thingsToRemember offset mismatch");
static_assert(offsetof(Browser, nextCallbackId) == 0xD8, "Browser.nextCallbackId offset mismatch");
static_assert(offsetof(Browser, registeredCallbacks) == 0xE0, "Browser.registeredCallbacks offset mismatch");
static_assert(offsetof(Browser, onNativeReady) == 0xE8, "Browser.onNativeReady offset mismatch");
static_assert(offsetof(Browser, onLoadStarts) == 0xF0, "Browser.onLoadStarts offset mismatch");
static_assert(offsetof(Browser, onLoadFinished) == 0xF8, "Browser.onLoadFinished offset mismatch");
static_assert(offsetof(Browser, onFetch) == 0x100, "Browser.onFetch offset mismatch");
static_assert(offsetof(Browser, onFetchError) == 0x108, "Browser.onFetchError offset mismatch");
static_assert(offsetof(Browser, onCertError) == 0x110, "Browser.onCertError offset mismatch");
static_assert(offsetof(Browser, onSadTab) == 0x118, "Browser.onSadTab offset mismatch");
static_assert(offsetof(Browser, onTextureUpdated) == 0x120, "Browser.onTextureUpdated offset mismatch");
static_assert(offsetof(Browser, onNavStateChange) == 0x128, "Browser.onNavStateChange offset mismatch");
static_assert(offsetof(Browser, onReport) == 0x130, "Browser.onReport offset mismatch");
static_assert(offsetof(Browser, onDownloadStarted) == 0x138, "Browser.onDownloadStarted offset mismatch");
static_assert(offsetof(Browser, onDownloadStatus) == 0x140, "Browser.onDownloadStatus offset mismatch");
static_assert(offsetof(Browser, onNodeFocus) == 0x148, "Browser.onNodeFocus offset mismatch");
static_assert(offsetof(Browser, onUniWebviewMsgReceive) == 0x150, "Browser.onUniWebviewMsgReceive offset mismatch");
static_assert(offsetof(Browser, onBeforeNavigationMsgReceive) == 0x158, "Browser.onBeforeNavigationMsgReceive offset mismatch");
static_assert(offsetof(Browser, onBrowserFocus) == 0x160, "Browser.onBrowserFocus offset mismatch");
static_assert(offsetof(Browser, focusState) == 0x168, "Browser.focusState offset mismatch");
static_assert(offsetof(Browser, browserInput) == 0x170, "Browser.browserInput offset mismatch");
static_assert(offsetof(Browser, overlay) == 0x178, "Browser.overlay offset mismatch");
static_assert(offsetof(Browser, skipNextLoad) == 0x180, "Browser.skipNextLoad offset mismatch");
static_assert(offsetof(Browser, loadPending) == 0x181, "Browser.loadPending offset mismatch");
static_assert(offsetof(Browser, navState) == 0x188, "Browser.navState offset mismatch");
static_assert(offsetof(Browser, newWindowHandlerSet) == 0x190, "Browser.newWindowHandlerSet offset mismatch");
static_assert(offsetof(Browser, newWindowHandler) == 0x198, "Browser.newWindowHandler offset mismatch");
static_assert(offsetof(Browser, dialogHandler) == 0x1A0, "Browser.dialogHandler offset mismatch");
static_assert(offsetof(Browser, siblingHWnd) == 0x1A8, "Browser.siblingHWnd offset mismatch");
static_assert(offsetof(Browser, onDestroyFun) == 0x1B0, "Browser.onDestroyFun offset mismatch");
static_assert(offsetof(Browser, visibleStatus) == 0x1B8, "Browser.visibleStatus offset mismatch");
static_assert(offsetof(Browser, onInitFailed) == 0x1C0, "Browser.onInitFailed offset mismatch");
static_assert(offsetof(Browser, pageReplacer) == 0x1C8, "Browser.pageReplacer offset mismatch");
static_assert(offsetof(Browser, pageReplacerPriority) == 0x1D0, "Browser.pageReplacerPriority offset mismatch");
static_assert(offsetof(Browser, thingsToDoClone) == 0x1D8, "Browser.thingsToDoClone offset mismatch");
static_assert(offsetof(Browser, colorBuffer) == 0x1E0, "Browser.colorBuffer offset mismatch");
UNITYSDK_DIAG_POP
} // namespace ZenFulcrum::EmbeddedBrowser
