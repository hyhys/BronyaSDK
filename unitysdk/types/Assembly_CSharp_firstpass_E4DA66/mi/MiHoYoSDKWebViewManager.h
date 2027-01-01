#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_firstpass_E4DA66/br/BrowserWin32Helper__RECT.h"
#include "unitysdk/types/MiHoYoSDK_DE9178/we/WebFeature.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"
#include "unitysdk/types/mscorlib_137265/da/DateTime.h"

#define MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_CTOR_OFFSET UNITYSDK_OFFSET(0xB9ADF90)
#define MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_CCTOR_OFFSET UNITYSDK_OFFSET(0xB9AE140)
#define MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_HANDLEKEYBOARDSTATUS_OFFSET UNITYSDK_OFFSET(0xB98D090)
#define MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_ONAPPLICATIONFOCUS_OFFSET UNITYSDK_OFFSET(0xB98D410)
#define MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_ONSHUTDOWN_OFFSET UNITYSDK_OFFSET(0xB98D5B0)
#define MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_DESTROYALLWEBS_OFFSET UNITYSDK_OFFSET(0xB98D5F0)
#define MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_CREATELOADINGANIMATIONMASKWEBIFNEED_OFFSET UNITYSDK_OFFSET(0xB98E4B0)
#define MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_DESTROYLOADINGANIMATIONWEBIFNEED_OFFSET UNITYSDK_OFFSET(0xB98D820)
#define MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_GETLOADINGANIMATIONWEBVIEWMANAGER_OFFSET UNITYSDK_OFFSET(0xB98EA20)
#define MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_GETWEBVIEWMANAGER_OFFSET UNITYSDK_OFFSET(0xB98EA50)
#define MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_REMOVEWEBVIEWMANAGERINDICTIONARY_OFFSET UNITYSDK_OFFSET(0xB98E760)
#define MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_GETMANAGER_OFFSET UNITYSDK_OFFSET(0xB98EBB0)
#define MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_SENDREQUESTJOYPADINFONOTIFICATION_OFFSET UNITYSDK_OFFSET(0xB98EDA0)
#define MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_SENDNOTIFICATION_OFFSET UNITYSDK_OFFSET(0xB98EE00)
#define MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_MAKEUNIWEBVIEWURL_OFFSET UNITYSDK_OFFSET(0xB98EF30)
#define MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_SENDUNIWEBVIEW_OFFSET UNITYSDK_OFFSET(0xB98EF90)
#define MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_HANDLEBROWSERVISIBLECHANGED_OFFSET UNITYSDK_OFFSET(0xB98EFE0)
#define MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_INIT_OFFSET UNITYSDK_OFFSET(0xB98F880)
#define MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_SETUPREPORTCENTER_OFFSET UNITYSDK_OFFSET(0xB990C30)
#define MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_GETUSEASYNCINIT_OFFSET UNITYSDK_OFFSET(0xB990EB0)
#define MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_GETAPMENABLED_OFFSET UNITYSDK_OFFSET(0xB991780)
#define MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_SETUPBROWSEROPTIMIZATIONMETHODS_OFFSET UNITYSDK_OFFSET(0xB990330)
#define MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_LOAD_OFFSET UNITYSDK_OFFSET(0xB98E860)
#define MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_ISBROWSERNATIVEREADY_OFFSET UNITYSDK_OFFSET(0xB992420)
#define MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_ISALIVE_OFFSET UNITYSDK_OFFSET(0xB992430)
#define MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_REGISTERONESHOTNATIVEREADYCALLBACK_OFFSET UNITYSDK_OFFSET(0xB992460)
#define MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_LOADINTERNAL_OFFSET UNITYSDK_OFFSET(0xB991BD0)
#define MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_DELAYACTIVATEGAMEWND_OFFSET UNITYSDK_OFFSET(0xB993890)
#define MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_PLAYCLOSEANIMATIONFORISR_OFFSET UNITYSDK_OFFSET(0xB9938F0)
#define MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_PLAYWEBLOADFINISHEDANIMATIONFORISR_OFFSET UNITYSDK_OFFSET(0xB994210)
#define MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_PLAYWEBLOADFINISHEDANIMATIONFORISRCORE_OFFSET UNITYSDK_OFFSET(0xB994510)
#define MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_PLAYRELOADWEBANIMATIONFORISR_OFFSET UNITYSDK_OFFSET(0xB994810)
#define MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_GET_HASDARKTRANSANIMATION_OFFSET UNITYSDK_OFFSET(0xB993E00)
#define MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_GET_HASLOADINGANIMATION_OFFSET UNITYSDK_OFFSET(0xB9944F0)
#define MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_GETANIMATIONDETAILS_OFFSET UNITYSDK_OFFSET(0xB994430)
#define MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_PLAYSHOWWEBANIMATIONFORISR_OFFSET UNITYSDK_OFFSET(0xB9949F0)
#define MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_SHOW_OFFSET UNITYSDK_OFFSET(0xB9952A0)
#define MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_POSTBEFOREHIDENOTIFICATION_OFFSET UNITYSDK_OFFSET(0xB997670)
#define MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_HIDE_OFFSET UNITYSDK_OFFSET(0xB9979F0)
#define MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_SENDUNIWEBUNMUTEBGMIFNEED_OFFSET UNITYSDK_OFFSET(0xB997F70)
#define MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_CLOSE_OFFSET UNITYSDK_OFFSET(0xB98D9D0)
#define MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_ONBEFOREDESTROY_OFFSET UNITYSDK_OFFSET(0xB98D980)
#define MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_ACTIVATEGAMEIFNEED_OFFSET UNITYSDK_OFFSET(0xB998C30)
#define MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_DISABLEURLJUMP_OFFSET UNITYSDK_OFFSET(0xB998D90)
#define MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_SETZOOMENABLED_OFFSET UNITYSDK_OFFSET(0xB998E10)
#define MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_SETBOUNCESENABLED_OFFSET UNITYSDK_OFFSET(0xB998E20)
#define MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_SETFORWARDBUTTONENABLED_OFFSET UNITYSDK_OFFSET(0xB998E30)
#define MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_SETBACKBUTTONACTION_OFFSET UNITYSDK_OFFSET(0xB998E70)
#define MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_SETADJUSTDPIENABLE_OFFSET UNITYSDK_OFFSET(0xB998E90)
#define MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_GETGAMESCREENSIZE_OFFSET UNITYSDK_OFFSET(0xB993E10)
#define MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_ONDISPLAYCHANGED_OFFSET UNITYSDK_OFFSET(0xB998EB0)
#define MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_HIDENAVIGATIONBAR_OFFSET UNITYSDK_OFFSET(0xB992AE0)
#define MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_CONVERTRECTFROMGAMETOGDI_OFFSET UNITYSDK_OFFSET(0xB998F50)
#define MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_ONDPICHANGED_OFFSET UNITYSDK_OFFSET(0xB999010)
#define MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_SETFRAME_OFFSET UNITYSDK_OFFSET(0xB999270)
#define MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_SETONSCREENFRAME_OFFSET UNITYSDK_OFFSET(0xB993FC0)
#define MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_GETUSERAGENT_OFFSET UNITYSDK_OFFSET(0xB9996D0)
#define MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_SETUSERAGENT_OFFSET UNITYSDK_OFFSET(0xB9996E0)
#define MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_APPENDUSERAGENT_OFFSET UNITYSDK_OFFSET(0xB999770)
#define MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_GETGLOBALUSERAGENT_OFFSET UNITYSDK_OFFSET(0xB999810)
#define MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_GETGLOBALUSERAGENTCORE_OFFSET UNITYSDK_OFFSET(0xB999980)
#define MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_SETGLOBALUSERAGENT_OFFSET UNITYSDK_OFFSET(0xB999990)
#define MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_SETGLOBALUSERAGENTAPPEND_OFFSET UNITYSDK_OFFSET(0xB999C90)
#define MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_SETGLOBALUSERAGENTCORE_OFFSET UNITYSDK_OFFSET(0xB999AF0)
#define MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_SETGLOBALUSERAGENTAPPENDCORE_OFFSET UNITYSDK_OFFSET(0xB999DF0)
#define MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_APPENDGLOBALUSERAGENT_OFFSET UNITYSDK_OFFSET(0xB999FB0)
#define MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_SETNEWWINDOW_OFFSET UNITYSDK_OFFSET(0xB999FF0)
#define MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_CREATEBROWSER_OFFSET UNITYSDK_OFFSET(0xB99A050)
#define MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_PRELOAD_OFFSET UNITYSDK_OFFSET(0xB99A250)
#define MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_BUILDPRELOADURL_OFFSET UNITYSDK_OFFSET(0xB99AB30)
#define MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_PRELOADSWURL_OFFSET UNITYSDK_OFFSET(0xB99A8B0)
#define MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_DISABLEWEBVIEWPRELOAD_OFFSET UNITYSDK_OFFSET(0xB99BA00)
#define MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_DISABLEWEBVIEWPRELOADIFNEED_OFFSET UNITYSDK_OFFSET(0xB99BA40)
#define MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_ENABLEWEBVIEWPRELOAD_OFFSET UNITYSDK_OFFSET(0xB99B8E0)
#define MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_SHOWDEVTOOLS_OFFSET UNITYSDK_OFFSET(0xB99BAD0)
#define MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_INITUI_OFFSET UNITYSDK_OFFSET(0xB99BAF0)
#define MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_SETNAVJOYPADICON_OFFSET UNITYSDK_OFFSET(0xB99E560)
#define MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_SETCOOKIES_OFFSET UNITYSDK_OFFSET(0xB99EAD0)
#define MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_SETCOOKIES_OFFSET_2 UNITYSDK_OFFSET(0xB99ED00)
#define MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_SETCOOKIES_OFFSET_3 UNITYSDK_OFFSET(0xB99EF40)
#define MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_REGISTEREVENT_OFFSET UNITYSDK_OFFSET(0xB99F180)
#define MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_UNREGISTEREVENT_OFFSET UNITYSDK_OFFSET(0xB99F9C0)
#define MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_UPDATEBROWSERWIN32HELPER_OFFSET UNITYSDK_OFFSET(0xB9A0200)
#define MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_ADJUSTNAVBARBOTTONSIZE_OFFSET UNITYSDK_OFFSET(0xB9A02E0)
#define MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_ADJUSTNAVBARJOYPADTIPSSIZE_OFFSET UNITYSDK_OFFSET(0xB9A0410)
#define MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_ADJUSTBUTTONPOSITION_OFFSET UNITYSDK_OFFSET(0xB9A0E00)
#define MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_AWAKE_OFFSET UNITYSDK_OFFSET(0xB9A1020)
#define MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_START_OFFSET UNITYSDK_OFFSET(0xB9A12E0)
#define MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_CHECKASYNCINIT_OFFSET UNITYSDK_OFFSET(0xB9A1590)
#define MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_CONFIGWEBVIEWAPM_OFFSET UNITYSDK_OFFSET(0xB9A14C0)
#define MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_SETAPMWEBVIEWEXTRAINFO_OFFSET UNITYSDK_OFFSET(0xB9A2C90)
#define MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_GETAPMSETTINGS_OFFSET UNITYSDK_OFFSET(0xB9A1BA0)
#define MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_UPDATEONSCREENWEBVIEWFRAME_OFFSET UNITYSDK_OFFSET(0xB9A3030)
#define MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_GETCONTENTSCALE_OFFSET UNITYSDK_OFFSET(0xB9A31B0)
#define MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_UPDATEBROWSERWNDPOS_OFFSET UNITYSDK_OFFSET(0xB9991B0)
#define MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_UPDATE_OFFSET UNITYSDK_OFFSET(0xB9A3290)
#define MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xB9A3A80)
#define MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_DESTROYWEB_OFFSET UNITYSDK_OFFSET(0xB998A60)
#define MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_CLICKCLOSEBUTTON_OFFSET UNITYSDK_OFFSET(0xB9A40A0)
#define MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_GOBACK_OFFSET UNITYSDK_OFFSET(0xB9A4150)
#define MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_CLICKBACKBUTTON_OFFSET UNITYSDK_OFFSET(0xB9A4490)
#define MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_CLICKFORWARDBUTTON_OFFSET UNITYSDK_OFFSET(0xB9A44F0)
#define MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_CLICKRELOADBUTTON_OFFSET UNITYSDK_OFFSET(0xB9A4810)
#define MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_SHOWLOADINGVIEW_OFFSET UNITYSDK_OFFSET(0xB9970E0)
#define MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_VIRTUALHIDEBROWSER_OFFSET UNITYSDK_OFFSET(0xB9A4C20)
#define MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_VIRTUALSHOWBROWSER_OFFSET UNITYSDK_OFFSET(0xB9A4E50)
#define MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_HIDELOADINGVIEW_OFFSET UNITYSDK_OFFSET(0xB998F00)
#define MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_SHOWBGVIEW_OFFSET UNITYSDK_OFFSET(0xB995260)
#define MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_HIDEBGVIEW_OFFSET UNITYSDK_OFFSET(0xB995280)
#define MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_SHOWLOADINGIMAGE_OFFSET UNITYSDK_OFFSET(0xB992F90)
#define MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_HIDELOADINGIMAGE_OFFSET UNITYSDK_OFFSET(0xB998F30)
#define MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_STARTTIMEOUTCOROUTINE_OFFSET UNITYSDK_OFFSET(0xB992990)
#define MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_ENABLENAVIBARBUTTONS_OFFSET UNITYSDK_OFFSET(0xB9A50A0)
#define MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_STARTNAVIBARTIMEOUTCOROUTINE_OFFSET UNITYSDK_OFFSET(0xB995110)
#define MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_STOPTIMEOUTCOROUTINE_OFFSET UNITYSDK_OFFSET(0xB9A3F20)
#define MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_STOPNAVIBARTIMEOUTCOROUTINE_OFFSET UNITYSDK_OFFSET(0xB9A5160)
#define MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_STARTESCTIMEOUTCOROUTINE_OFFSET UNITYSDK_OFFSET(0xB9A5200)
#define MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_STOPESCTIMEOUTCOROUTINE_OFFSET UNITYSDK_OFFSET(0xB9A3FB0)
#define MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_STARTANIMATIONCOROUTINE_OFFSET UNITYSDK_OFFSET(0xB9941A0)
#define MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_ONLOADINGTIMEOUT_OFFSET UNITYSDK_OFFSET(0xB9A52F0)
#define MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_ONNAVIBARTIMEOUT_OFFSET UNITYSDK_OFFSET(0xB9A53E0)
#define MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_ONESCTIMEOUT_OFFSET UNITYSDK_OFFSET(0xB9A5400)
#define MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_SHOULDACCESSESCKEYFORISR_OFFSET UNITYSDK_OFFSET(0xB9A5520)
#define MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_DOESCKEY_OFFSET UNITYSDK_OFFSET(0xB9A3610)
#define MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_ONREPORT_OFFSET UNITYSDK_OFFSET(0xB9A5DA0)
#define MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_ONVISIBLECHANGED_OFFSET UNITYSDK_OFFSET(0xB997480)
#define MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_ONLOADSTARTS_OFFSET UNITYSDK_OFFSET(0xB9A5EA0)
#define MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_PLAYANIMATIONSFORLOADFINISHED_OFFSET UNITYSDK_OFFSET(0xB996DE0)
#define MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_ONLOADFINISHED_OFFSET UNITYSDK_OFFSET(0xB9A6260)
#define MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_ONFETCHERROR_OFFSET UNITYSDK_OFFSET(0xB9A8520)
#define MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_ONCERTERROR_OFFSET UNITYSDK_OFFSET(0xB9A87F0)
#define MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_ONUNIWEBVIEWMSGRECEIVE_OFFSET UNITYSDK_OFFSET(0xB9A8A30)
#define MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_ONBEFORENAVIGATIONMSGRECEIVE_OFFSET UNITYSDK_OFFSET(0xB9A9390)
#define MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_ONINPUTENABLESTATUSCHANGE_OFFSET UNITYSDK_OFFSET(0xB9A9590)
#define MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_ONCLOSE_OFFSET UNITYSDK_OFFSET(0xB9A3E40)
#define MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_REGISTERCOMMONJS_OFFSET UNITYSDK_OFFSET(0xB9A7280)
#define MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_PERFTIMEREPORT_OFFSET UNITYSDK_OFFSET(0xB9A7D70)
#define MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_GETQUERYURL_OFFSET UNITYSDK_OFFSET(0xB9925C0)
#define MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_SETGLOBALCOOKIES_OFFSET UNITYSDK_OFFSET(0xB9A6C00)
#define MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_GETSECONDLEVELDOMAIN_OFFSET UNITYSDK_OFFSET(0xB9A9E00)
#define MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_ONNATIVEREADY_OFFSET UNITYSDK_OFFSET(0xB9A9EF0)
#define MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_ONNAVSTATECHANGE_OFFSET UNITYSDK_OFFSET(0xB9AA250)
#define MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_GETMIHOYOSDKWEBVIEW_OFFSET UNITYSDK_OFFSET(0xB9980D0)
#define MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_ONPOPUPBROWSERCREATE_OFFSET UNITYSDK_OFFSET(0xB99A1F0)
#define MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_URLCONTAINSPARAMETER_OFFSET UNITYSDK_OFFSET(0xB9AA950)
#define MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_NEEDFORBIDIME_OFFSET UNITYSDK_OFFSET(0xB9926B0)
#define MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_ISNEEDFULLSCREEN_OFFSET UNITYSDK_OFFSET(0xB992860)
#define MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_ESCWAITINGTIME_OFFSET UNITYSDK_OFFSET(0xB9A59F0)
#define MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_ONANYBROWSERDESTROYED_OFFSET UNITYSDK_OFFSET(0xB9AAA20)
#define MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_CALLWEBVIEWWILLAPPEAR_OFFSET UNITYSDK_OFFSET(0xB996D40)
#define MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_CALLWEBVIEWWILLCLOSE_OFFSET UNITYSDK_OFFSET(0xB9A5D50)
#define MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_CALLWEBVIEWWILLDISAPPEAR_OFFSET UNITYSDK_OFFSET(0xB9983B0)
#define MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_CALLWEBVIEWWILLDISPOSE_OFFSET UNITYSDK_OFFSET(0xB9A4050)
#define MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_CALLJSPUBLISHFUNCTION_OFFSET UNITYSDK_OFFSET(0xB9AB020)
#define MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_CALLJSPUBLISHFUNCTION_OFFSET_2 UNITYSDK_OFFSET(0xB9AAA70)
#define MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_CALLJSFUNCTION_OFFSET UNITYSDK_OFFSET(0xB9AB040)
#define MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_REGISTERJSPOSTMESSAGE_OFFSET UNITYSDK_OFFSET(0xB9AB5A0)
#define MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_TRYINVOKEJSSDKPUBLISH_OFFSET UNITYSDK_OFFSET(0xB9A72C0)
#define MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_REGISTERMIHOYOSDKINVOKEOBJECT_OFFSET UNITYSDK_OFFSET(0xB9A5F90)
#define MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_GETVOLUMEVALUE_OFFSET UNITYSDK_OFFSET(0xB9AB670)
#define MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_REVICEINVOKEPOSTMESSAGE_OFFSET UNITYSDK_OFFSET(0xB9AB6F0)
#define MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_ENABLEJOYPADMANAGERINJS_OFFSET UNITYSDK_OFFSET(0xB98F500)
#define MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_REGISTERSDKJOYPADJSFUNCTION_OFFSET UNITYSDK_OFFSET(0xB9A95F0)
#define MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_REGISTERSDKANNOUNCEMENTDECIDEBYSDKJSFUNCTION_OFFSET UNITYSDK_OFFSET(0xB9A7880)
#define MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_REGISTERFORBIDCONTEXTMENUJS_OFFSET UNITYSDK_OFFSET(0xB9AC1C0)
#define MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_REGISTERISRCOMMONJS_OFFSET UNITYSDK_OFFSET(0xB9A9B40)
#define MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_REGISTERSDKANALYSISJSFUNCTION_OFFSET UNITYSDK_OFFSET(0xB9A76B0)
#define MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_ONGETFPSJSFUNCTION_OFFSET UNITYSDK_OFFSET(0xB998750)
#define MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_CLEARCOOKIES_OFFSET UNITYSDK_OFFSET(0xB9AC400)
#define MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_HIDEBG_OFFSET UNITYSDK_OFFSET(0xB9AC440)
#define MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_SETWEBFEATURE_OFFSET UNITYSDK_OFFSET(0xB9AC6C0)
#define MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_DISABLEINPUT_OFFSET UNITYSDK_OFFSET(0xB9981C0)
#define MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_SETWEBVOLUME_OFFSET UNITYSDK_OFFSET(0xB988DD0)
#define MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_SETGAMEVOLUME_OFFSET UNITYSDK_OFFSET(0xB988EC0)
#define MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_UPDATESOUNDSVOLUME_OFFSET UNITYSDK_OFFSET(0xB995A80)
#define MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_UPDATESDKWINDOWACTIVE_OFFSET UNITYSDK_OFFSET(0xB996D90)
#define MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_ACTIVATESELECTABLE_OFFSET UNITYSDK_OFFSET(0xB9AC6D0)
#define MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_SETVISIBLE_OFFSET UNITYSDK_OFFSET(0xB9AC930)
#define MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_SHOWWEBSWINDOWEXCPTTOPS_OFFSET UNITYSDK_OFFSET(0xB996790)
#define MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_UPDATEWEBENABLE_OFFSET UNITYSDK_OFFSET(0xB995EF0)
#define MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_HANDLELOADFINISHFORISRANIMATINIFNEED_OFFSET UNITYSDK_OFFSET(0xB9A61A0)
#define MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_HANDLEPAGEERROR_OFFSET UNITYSDK_OFFSET(0xB9A7F60)
#define MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_SHOWFAILEDVIEW_OFFSET UNITYSDK_OFFSET(0xB9ACC90)
#define MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_ENSURESYNCINITRECOVEREDSUBSCRIBED_OFFSET UNITYSDK_OFFSET(0xB99E2F0)
#define MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_ONSYNCINITRECOVEREDGLOBAL_OFFSET UNITYSDK_OFFSET(0xB9ACCF0)
#define MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_ONBROWSERINITFAILED_OFFSET UNITYSDK_OFFSET(0xB9ACE70)
#define MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_CLEARBGIMG_OFFSET UNITYSDK_OFFSET(0xB9AD290)
#define MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_REPORTPERFORMANCEINFO_OFFSET UNITYSDK_OFFSET(0xB992FB0)
#define MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_CAPHOSTGAMEFPS_OFFSET UNITYSDK_OFFSET(0xB995C60)
#define MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_RESTOREHOSTGAMEFPS_OFFSET UNITYSDK_OFFSET(0xB998400)
#define MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_GETCONFIGVALUE_OFFSET UNITYSDK_OFFSET(0xB9A2ED0)
#define MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_SETAPMCRASHTEST_OFFSET UNITYSDK_OFFSET(0xB9AD2B0)
#define MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_SETANIMATIONENABLE_OFFSET UNITYSDK_OFFSET(0xB9AD310)
#define MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_SETGLOBALQUERY_OFFSET UNITYSDK_OFFSET(0xB9AD340)
#define MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_SETGLOBALCOOKIES_OFFSET_2 UNITYSDK_OFFSET(0xB9AD380)
#define MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_GETGLOBALCOOKIES_OFFSET UNITYSDK_OFFSET(0xB9AD440)
#define MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_SETJOYPADCLOSEENABLE_OFFSET UNITYSDK_OFFSET(0xB9AD5E0)
#define MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_SETCURRENTJOYPADCLOSEENABLE_OFFSET UNITYSDK_OFFSET(0xB9AD610)
#define MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_LOADINGICONENABLE_OFFSET UNITYSDK_OFFSET(0xB9ADA30)
#define MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_ANIMATIONENABLE_OFFSET UNITYSDK_OFFSET(0xB9927B0)
#define MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_LOADINGICONFADEIN_OFFSET UNITYSDK_OFFSET(0xB9ADC60)
#define MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_LOADINGICONFADEOUT_OFFSET UNITYSDK_OFFSET(0xB9ADD30)
#define MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_GET_RENDERMETHODSTRING_OFFSET UNITYSDK_OFFSET(0xB9ADD80)
#define MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_RENDERMETHODTOSTRING_OFFSET UNITYSDK_OFFSET(0xB991B80)
#define MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_SETCURRENTWEBVIEWANIMATIONENABLE_OFFSET UNITYSDK_OFFSET(0xB9ADDF0)
#define MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_STRINGTORENDERMETHOD_OFFSET UNITYSDK_OFFSET(0xB991A90)
#define MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_UPDATEJOYPADCONTROL_OFFSET UNITYSDK_OFFSET(0xB98F160)
#define MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_ISNOTICEWEBVIEW_OFFSET UNITYSDK_OFFSET(0xB9978A0)
#define MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_HASJOYPADFEATURE_OFFSET UNITYSDK_OFFSET(0xB9ADE80)
#define MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_UPDATEJOYPADCONTROL_OFFSET_2 UNITYSDK_OFFSET(0xB9A7AA0)
#define MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_UPDATEJOYPADCONTROL_OFFSET_3 UNITYSDK_OFFSET(0xB9ADE00)
#define MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_SETLOCALSTORAGE_OFFSET UNITYSDK_OFFSET(0xB9916D0)
#define MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_GETLOCALSTORAGE_OFFSET UNITYSDK_OFFSET(0xB991680)
#define MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_SHOWLOADINGVIEW_B_240_0_OFFSET UNITYSDK_OFFSET(0xB9AE3A0)
#define MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_PLAYANIMATIONSFORLOADFINISHED_B_264_0_OFFSET UNITYSDK_OFFSET(0xB9AE3D0)
#define MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_REGISTERMIHOYOSDKINVOKEOBJECT_B_297_0_OFFSET UNITYSDK_OFFSET(0xB9AE5E0)
#define MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_REGISTERMIHOYOSDKINVOKEOBJECT_B_297_1_OFFSET UNITYSDK_OFFSET(0xB9AE6B0)
#define MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_REGISTERSDKANALYSISJSFUNCTION_B_305_0_OFFSET UNITYSDK_OFFSET(0xB9AE970)
#define MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_ONGETFPSJSFUNCTION_B_306_0_OFFSET UNITYSDK_OFFSET(0xB9AEE40)

namespace MiHoYo::SDK {
namespace offsets {
struct MiHoYoSDKWebViewManager_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48488u;
    static constexpr ::std::size_t kSize = 0x1D0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_currentJoypadCloseBtn = 0x18u;
    static constexpr ::std::size_t kField_currentJoypadCloseEnable = 0x1Cu;
    static constexpr ::std::size_t kField_currentWebviewAnimationEnable = 0x1Du;
    static constexpr ::std::size_t kField_OnFadeInEvent = 0x20u;
    static constexpr ::std::size_t kField_OnFadeOutEvent = 0x28u;
    static constexpr ::std::size_t kField_OnBeforeBack = 0x30u;
    static constexpr ::std::size_t kField_UseCapFps = 0x38u;
    static constexpr ::std::size_t kField_AnimationOptions = 0x3Cu;
    static constexpr ::std::size_t kField_disableReloadLoadingAnimation = 0x40u;
    static constexpr ::std::size_t kField_m_bDisableEsc = 0x41u;
    static constexpr ::std::size_t kField_currentDPI = 0x44u;
    static constexpr ::std::size_t kField__x = 0x48u;
    static constexpr ::std::size_t kField__y = 0x4Cu;
    static constexpr ::std::size_t kField__w = 0x50u;
    static constexpr ::std::size_t kField__h = 0x54u;
    static constexpr ::std::size_t kField_id = 0x58u;
    static constexpr ::std::size_t kField_isSetFrame = 0x60u;
    static constexpr ::std::size_t kField_loadingURL = 0x68u;
    static constexpr ::std::size_t kField_srcURL = 0x70u;
    static constexpr ::std::size_t kField_timeoutCoroutine = 0x78u;
    static constexpr ::std::size_t kField_escTimeoutCoroutine = 0x80u;
    static constexpr ::std::size_t kField_naviBarTimeoutCoroutine = 0x88u;
    static constexpr ::std::size_t kField_webFeature = 0x90u;
    static constexpr ::std::size_t kField_offScreen = 0x94u;
    static constexpr ::std::size_t kField_forceOffScreen = 0x95u;
    static constexpr ::std::size_t kField_jsPostMessageDic = 0x98u;
    static constexpr ::std::size_t kField_content = 0xA0u;
    static constexpr ::std::size_t kField_bg = 0xA8u;
    static constexpr ::std::size_t kField_loadingImage = 0xB0u;
    static constexpr ::std::size_t kField_navBar = 0xB8u;
    static constexpr ::std::size_t kField_browserObject = 0xC0u;
    static constexpr ::std::size_t kField_loadingView = 0xC8u;
    static constexpr ::std::size_t kField_loadingViewIcon = 0xD0u;
    static constexpr ::std::size_t kField_failedView = 0xD8u;
    static constexpr ::std::size_t kField_failedContent = 0xE0u;
    static constexpr ::std::size_t kField_fadeView = 0xE8u;
    static constexpr ::std::size_t kField_loadingIconBackground = 0xF0u;
    static constexpr ::std::size_t kField_sdkWindow = 0xF8u;
    static constexpr ::std::size_t kField_sdkWindowForUICanvas = 0x100u;
    static constexpr ::std::size_t kField_closeButton = 0x108u;
    static constexpr ::std::size_t kField_joypadBackTips = 0x110u;
    static constexpr ::std::size_t kField_backButton = 0x118u;
    static constexpr ::std::size_t kField_forwardButton = 0x120u;
    static constexpr ::std::size_t kField_reloadButton = 0x128u;
    static constexpr ::std::size_t kField_refreshButton = 0x130u;
    static constexpr ::std::size_t kField_canvasGroup = 0x138u;
    static constexpr ::std::size_t kField_browser = 0x140u;
    static constexpr ::std::size_t kField_bgImg = 0x148u;
    static constexpr ::std::size_t kField_pressedTextButton = 0x150u;
    static constexpr ::std::size_t kField_loadingIconAnimator = 0x158u;
    static constexpr ::std::size_t kField_loadingIconScaleAnimator = 0x160u;
    static constexpr ::std::size_t kField_loadingIconBackgroundAnimator = 0x168u;
    static constexpr ::std::size_t kField_fadeAnimator = 0x170u;
    static constexpr ::std::size_t kField_fpsCoroutine = 0x178u;
    static constexpr ::std::size_t kField_browserWin32Helper = 0x180u;
    static constexpr ::std::size_t kField_wantToShow = 0x188u;
    static constexpr ::std::size_t kField_loadFinished = 0x189u;
    static constexpr ::std::size_t kField_showWebAnimationBeginTime = 0x18Cu;
    static constexpr ::std::size_t kField_forceHideNaviBar = 0x190u;
    static constexpr ::std::size_t kField_webLoadFinishedAnimationPlayed = 0x192u;
    static constexpr ::std::size_t kField_isClosing = 0x193u;
    static constexpr ::std::size_t kField_changingVisible = 0x194u;
    static constexpr ::std::size_t kField_isPlayingLoadingAnimation = 0x195u;
    static constexpr ::std::size_t kField_backButtonActive = 0x196u;
    static constexpr ::std::size_t kField_forwardButtonActive = 0x197u;
    static constexpr ::std::size_t kField_commonJsRegistered = 0x198u;
    static constexpr ::std::size_t kField_hasTimeoutNaviBar = 0x199u;
    static constexpr ::std::size_t kField_currentJoypadEnabled = 0x19Au;
    static constexpr ::std::size_t kField_startLoadTime = 0x1A0u;
    static constexpr ::std::size_t kField_m_bNeedCleanKeyStatusOnFocus = 0x1A8u;
    static constexpr ::std::size_t kField_m_lstKeyCodeNeedHandle = 0x1B0u;
    static constexpr ::std::size_t kField__browserNativeReady = 0x1B8u;
    static constexpr ::std::size_t kField__pendingNativeReadyCallbacks = 0x1C0u;
    static constexpr ::std::size_t kField__destroyed = 0x1C8u;
    static constexpr ::std::size_t kField_isPlayingShowingAnimation = 0x1C9u;
    static constexpr ::std::uint32_t kStatic_audioSrcCloseBtn = 0x40A0u;
    static constexpr ::std::uint32_t kStatic_loadingAnimationMaskWeb = 0x40A8u;
    static constexpr ::std::uint32_t kStatic_PreloadGameBiz = 0x40B0u;
    static constexpr ::std::uint32_t kStatic_s_syncInitSubscribeLock = 0x40B8u;
    static constexpr ::std::uint32_t kStatic_webViewDic = 0x40C0u;
    static constexpr ::std::uint32_t kStatic_LoadingAnimationWebName = 0x40C8u;
    static constexpr ::std::uint32_t kStatic_globalQuery = 0x40D0u;
    static constexpr ::std::uint32_t kStatic_currentActiveBrowser = 0x40D8u;
    static constexpr ::std::uint32_t kStatic_globalCookies = 0x40E0u;
    static constexpr ::std::uint32_t kStatic_audioSrcCommon = 0x40E8u;
    static constexpr ::std::uint32_t kStatic_closeSoundObj = 0x40F0u;
    static constexpr ::std::uint32_t kStatic_PreloadURL = 0x40F8u;
    static constexpr ::std::uint32_t kStatic_PreLoadWebName = 0x4100u;
    static constexpr ::std::uint32_t kStatic_apmWebViewExtraInfo = 0x4108u;
    static constexpr ::std::uint32_t kStatic_CurPreloadStatus = 0x2FC0u;
    static constexpr ::std::uint32_t kStatic_bgmVolume = 0x2FC4u;
    static constexpr ::std::uint32_t kStatic_NavBarHeight = 0x2FCCu;
    static constexpr ::std::uint32_t kStatic_globalAnimationEnable = 0x2FD0u;
    static constexpr ::std::uint32_t kStatic_isQuittingApplication = 0x2FD1u;
    static constexpr ::std::uint32_t kStatic_disablePreloadWeb = 0x2FD2u;
    static constexpr ::std::uint32_t kStatic_globalJoypadCloseEnable = 0x2FD3u;
    static constexpr ::std::uint32_t kStatic_NavPaddingRatio = 0x2FD4u;
    static constexpr ::std::uint32_t kStatic_audioEffectVolume = 0x2FD8u;
    static constexpr ::std::uint32_t kStatic_originalHostGameFps = 0x2FE0u;
    static constexpr ::std::uint32_t kStatic_firstLoaded = 0x2FE8u;
    static constexpr ::std::uint32_t kStatic_s_syncInitRecoveredSubscribed = 0x2FE9u;
    static constexpr ::std::uint32_t kStatic_disableSDKWebViewOptimize = 0x2FEAu;
    static constexpr ::std::uint32_t kStatic_serverConfigRenderMethod = 0x2FECu;
    static constexpr ::std::uint32_t kStatic_volume = 0x2FF4u;
    static constexpr ::std::uint32_t kStatic_voiceVolume = 0x2FFCu;
    static constexpr ::std::uint32_t kStatic_startInitTime = 0x3008u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xB9ADF90u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xB9AE140u;
    static constexpr ::std::uintptr_t kRva_HandleKeyboardStatus = 0xB98D090u;
    static constexpr ::std::uintptr_t kRva_OnApplicationFocus = 0xB98D410u;
    static constexpr ::std::uintptr_t kRva_OnShutDown = 0xB98D5B0u;
    static constexpr ::std::uintptr_t kRva_DestroyAllWebs = 0xB98D5F0u;
    static constexpr ::std::uintptr_t kRva_CreateLoadingAnimationMaskWebIfNeed = 0xB98E4B0u;
    static constexpr ::std::uintptr_t kRva_DestroyLoadingAnimationWebIfNeed = 0xB98D820u;
    static constexpr ::std::uintptr_t kRva_GetLoadingAnimationWebViewManager = 0xB98EA20u;
    static constexpr ::std::uintptr_t kRva_GetWebViewManager = 0xB98EA50u;
    static constexpr ::std::uintptr_t kRva_RemoveWebViewManagerInDictionary = 0xB98E760u;
    static constexpr ::std::uintptr_t kRva_GetManager = 0xB98EBB0u;
    static constexpr ::std::uintptr_t kRva_SendRequestJoypadInfoNotification = 0xB98EDA0u;
    static constexpr ::std::uintptr_t kRva_SendNotification = 0xB98EE00u;
    static constexpr ::std::uintptr_t kRva_MakeUniWebViewUrl = 0xB98EF30u;
    static constexpr ::std::uintptr_t kRva_SendUniWebView = 0xB98EF90u;
    static constexpr ::std::uintptr_t kRva_HandleBrowserVisibleChanged = 0xB98EFE0u;
    static constexpr ::std::uintptr_t kRva_Init = 0xB98F880u;
    static constexpr ::std::uintptr_t kRva_SetupReportCenter = 0xB990C30u;
    static constexpr ::std::uintptr_t kRva_GetUseAsyncInit = 0xB990EB0u;
    static constexpr ::std::uintptr_t kRva_GetAPMEnabled = 0xB991780u;
    static constexpr ::std::uintptr_t kRva_SetupBrowserOptimizationMethods = 0xB990330u;
    static constexpr ::std::uintptr_t kRva_Load = 0xB98E860u;
    static constexpr ::std::uintptr_t kRva_IsBrowserNativeReady = 0xB992420u;
    static constexpr ::std::uintptr_t kRva_IsAlive = 0xB992430u;
    static constexpr ::std::uintptr_t kRva_RegisterOneShotNativeReadyCallback = 0xB992460u;
    static constexpr ::std::uintptr_t kRva_LoadInternal = 0xB991BD0u;
    static constexpr ::std::uintptr_t kRva_DelayActivateGameWnd = 0xB993890u;
    static constexpr ::std::uintptr_t kRva_PlayCloseAnimationForISR = 0xB9938F0u;
    static constexpr ::std::uintptr_t kRva_PlayWebLoadFinishedAnimationForISR = 0xB994210u;
    static constexpr ::std::uintptr_t kRva_PlayWebLoadFinishedAnimationForISRCore = 0xB994510u;
    static constexpr ::std::uintptr_t kRva_PlayReloadWebAnimationForISR = 0xB994810u;
    static constexpr ::std::uintptr_t kRva_get_HasDarkTransAnimation = 0xB993E00u;
    static constexpr ::std::uintptr_t kRva_get_HasLoadingAnimation = 0xB9944F0u;
    static constexpr ::std::uintptr_t kRva_GetAnimationDetails = 0xB994430u;
    static constexpr ::std::uintptr_t kRva_PlayShowWebAnimationForISR = 0xB9949F0u;
    static constexpr ::std::uintptr_t kRva_Show = 0xB9952A0u;
    static constexpr ::std::uintptr_t kRva_PostBeforeHideNotification = 0xB997670u;
    static constexpr ::std::uintptr_t kRva_Hide = 0xB9979F0u;
    static constexpr ::std::uintptr_t kRva_SendUniWebUnmuteBGMIfNeed = 0xB997F70u;
    static constexpr ::std::uintptr_t kRva_Close = 0xB98D9D0u;
    static constexpr ::std::uintptr_t kRva_OnBeforeDestroy = 0xB98D980u;
    static constexpr ::std::uintptr_t kRva_ActivateGameIfNeed = 0xB998C30u;
    static constexpr ::std::uintptr_t kRva_DisableUrlJump = 0xB998D90u;
    static constexpr ::std::uintptr_t kRva_SetZoomEnabled = 0xB998E10u;
    static constexpr ::std::uintptr_t kRva_SetBouncesEnabled = 0xB998E20u;
    static constexpr ::std::uintptr_t kRva_SetForwardButtonEnabled = 0xB998E30u;
    static constexpr ::std::uintptr_t kRva_SetBackButtonAction = 0xB998E70u;
    static constexpr ::std::uintptr_t kRva_SetAdjustDPIEnable = 0xB998E90u;
    static constexpr ::std::uintptr_t kRva_GetGameScreenSize = 0xB993E10u;
    static constexpr ::std::uintptr_t kRva_OnDisplayChanged = 0xB998EB0u;
    static constexpr ::std::uintptr_t kRva_HideNavigationBar = 0xB992AE0u;
    static constexpr ::std::uintptr_t kRva_ConvertRectFromGameToGDI = 0xB998F50u;
    static constexpr ::std::uintptr_t kRva_OnDPIChanged = 0xB999010u;
    static constexpr ::std::uintptr_t kRva_SetFrame = 0xB999270u;
    static constexpr ::std::uintptr_t kRva_SetOnScreenFrame = 0xB993FC0u;
    static constexpr ::std::uintptr_t kRva_GetUserAgent = 0xB9996D0u;
    static constexpr ::std::uintptr_t kRva_SetUserAgent = 0xB9996E0u;
    static constexpr ::std::uintptr_t kRva_AppendUserAgent = 0xB999770u;
    static constexpr ::std::uintptr_t kRva_GetGlobalUserAgent = 0xB999810u;
    static constexpr ::std::uintptr_t kRva_GetGlobalUserAgentCore = 0xB999980u;
    static constexpr ::std::uintptr_t kRva_SetGlobalUserAgent = 0xB999990u;
    static constexpr ::std::uintptr_t kRva_SetGlobalUserAgentAppend = 0xB999C90u;
    static constexpr ::std::uintptr_t kRva_SetGlobalUserAgentCore = 0xB999AF0u;
    static constexpr ::std::uintptr_t kRva_SetGlobalUserAgentAppendCore = 0xB999DF0u;
    static constexpr ::std::uintptr_t kRva_AppendGlobalUserAgent = 0xB999FB0u;
    static constexpr ::std::uintptr_t kRva_SetNewWindow = 0xB999FF0u;
    static constexpr ::std::uintptr_t kRva_CreateBrowser = 0xB99A050u;
    static constexpr int kSlot_CreateBrowser = 4;
    static constexpr ::std::uintptr_t kRva_PreLoad = 0xB99A250u;
    static constexpr ::std::uintptr_t kRva_BuildPreloadUrl = 0xB99AB30u;
    static constexpr ::std::uintptr_t kRva_PreLoadSWURL = 0xB99A8B0u;
    static constexpr ::std::uintptr_t kRva_DisableWebviewPreload = 0xB99BA00u;
    static constexpr ::std::uintptr_t kRva_DisableWebviewPreloadIfNeed = 0xB99BA40u;
    static constexpr ::std::uintptr_t kRva_EnableWebviewPreload = 0xB99B8E0u;
    static constexpr ::std::uintptr_t kRva_ShowDevTools = 0xB99BAD0u;
    static constexpr ::std::uintptr_t kRva_InitUI = 0xB99BAF0u;
    static constexpr ::std::uintptr_t kRva_SetNavJoypadIcon = 0xB99E560u;
    static constexpr ::std::uintptr_t kRva_SetCookies = 0xB99EAD0u;
    static constexpr ::std::uintptr_t kRva_SetCookies_2 = 0xB99ED00u;
    static constexpr ::std::uintptr_t kRva_SetCookies_3 = 0xB99EF40u;
    static constexpr ::std::uintptr_t kRva_RegisterEvent = 0xB99F180u;
    static constexpr ::std::uintptr_t kRva_UnRegisterEvent = 0xB99F9C0u;
    static constexpr ::std::uintptr_t kRva_UpdateBrowserWin32Helper = 0xB9A0200u;
    static constexpr ::std::uintptr_t kRva_AdjustNavBarBottonSize = 0xB9A02E0u;
    static constexpr ::std::uintptr_t kRva_AdjustNavBarJoypadTipsSize = 0xB9A0410u;
    static constexpr ::std::uintptr_t kRva_AdjustButtonPosition = 0xB9A0E00u;
    static constexpr ::std::uintptr_t kRva_Awake = 0xB9A1020u;
    static constexpr ::std::uintptr_t kRva_Start = 0xB9A12E0u;
    static constexpr ::std::uintptr_t kRva_CheckAsyncInit = 0xB9A1590u;
    static constexpr ::std::uintptr_t kRva_ConfigWebViewAPM = 0xB9A14C0u;
    static constexpr ::std::uintptr_t kRva_SetAPMWebViewExtraInfo = 0xB9A2C90u;
    static constexpr ::std::uintptr_t kRva_GetAPMSettings = 0xB9A1BA0u;
    static constexpr ::std::uintptr_t kRva_UpdateOnScreenWebViewFrame = 0xB9A3030u;
    static constexpr ::std::uintptr_t kRva_GetContentScale = 0xB9A31B0u;
    static constexpr ::std::uintptr_t kRva_UpdateBrowserWndPos = 0xB9991B0u;
    static constexpr ::std::uintptr_t kRva_Update = 0xB9A3290u;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0xB9A3A80u;
    static constexpr ::std::uintptr_t kRva_DestroyWeb = 0xB998A60u;
    static constexpr ::std::uintptr_t kRva_ClickCloseButton = 0xB9A40A0u;
    static constexpr ::std::uintptr_t kRva_GoBack = 0xB9A4150u;
    static constexpr ::std::uintptr_t kRva_ClickBackButton = 0xB9A4490u;
    static constexpr ::std::uintptr_t kRva_ClickForwardButton = 0xB9A44F0u;
    static constexpr ::std::uintptr_t kRva_ClickReloadButton = 0xB9A4810u;
    static constexpr ::std::uintptr_t kRva_ShowLoadingView = 0xB9970E0u;
    static constexpr ::std::uintptr_t kRva_VirtualHideBrowser = 0xB9A4C20u;
    static constexpr ::std::uintptr_t kRva_VirtualShowBrowser = 0xB9A4E50u;
    static constexpr ::std::uintptr_t kRva_HideLoadingView = 0xB998F00u;
    static constexpr ::std::uintptr_t kRva_ShowBGView = 0xB995260u;
    static constexpr ::std::uintptr_t kRva_HideBGView = 0xB995280u;
    static constexpr ::std::uintptr_t kRva_ShowLoadingImage = 0xB992F90u;
    static constexpr ::std::uintptr_t kRva_HideLoadingImage = 0xB998F30u;
    static constexpr ::std::uintptr_t kRva_StartTimeOutCoroutine = 0xB992990u;
    static constexpr ::std::uintptr_t kRva_EnableNaviBarButtons = 0xB9A50A0u;
    static constexpr ::std::uintptr_t kRva_StartNaviBarTimeOutCoroutine = 0xB995110u;
    static constexpr ::std::uintptr_t kRva_StopTimeOutCoroutine = 0xB9A3F20u;
    static constexpr ::std::uintptr_t kRva_StopNaviBarTimeOutCoroutine = 0xB9A5160u;
    static constexpr ::std::uintptr_t kRva_StartEscTimeOutCoroutine = 0xB9A5200u;
    static constexpr ::std::uintptr_t kRva_StopEscTimeOutCoroutine = 0xB9A3FB0u;
    static constexpr ::std::uintptr_t kRva_StartAnimationCoroutine = 0xB9941A0u;
    static constexpr ::std::uintptr_t kRva_OnLoadingTimeOut = 0xB9A52F0u;
    static constexpr ::std::uintptr_t kRva_OnNaviBarTimeOut = 0xB9A53E0u;
    static constexpr ::std::uintptr_t kRva_OnEscTimeOut = 0xB9A5400u;
    static constexpr ::std::uintptr_t kRva_ShouldAccessEscKeyForISR = 0xB9A5520u;
    static constexpr ::std::uintptr_t kRva_DoEscKey = 0xB9A3610u;
    static constexpr ::std::uintptr_t kRva_OnReport = 0xB9A5DA0u;
    static constexpr ::std::uintptr_t kRva_OnVisibleChanged = 0xB997480u;
    static constexpr ::std::uintptr_t kRva_OnLoadStarts = 0xB9A5EA0u;
    static constexpr ::std::uintptr_t kRva_PlayAnimationsForLoadFinished = 0xB996DE0u;
    static constexpr ::std::uintptr_t kRva_OnLoadFinished = 0xB9A6260u;
    static constexpr ::std::uintptr_t kRva_OnFetchError = 0xB9A8520u;
    static constexpr ::std::uintptr_t kRva_OnCertError = 0xB9A87F0u;
    static constexpr ::std::uintptr_t kRva_OnUniWebviewMsgReceive = 0xB9A8A30u;
    static constexpr ::std::uintptr_t kRva_OnBeforeNavigationMsgReceive = 0xB9A9390u;
    static constexpr ::std::uintptr_t kRva_OnInputEnableStatusChange = 0xB9A9590u;
    static constexpr ::std::uintptr_t kRva_OnClose = 0xB9A3E40u;
    static constexpr ::std::uintptr_t kRva_RegisterCommonJS = 0xB9A7280u;
    static constexpr ::std::uintptr_t kRva_PerfTimeReport = 0xB9A7D70u;
    static constexpr ::std::uintptr_t kRva_GetQueryUrl = 0xB9925C0u;
    static constexpr ::std::uintptr_t kRva_SetGlobalCookies = 0xB9A6C00u;
    static constexpr ::std::uintptr_t kRva_GetSecondLevelDomain = 0xB9A9E00u;
    static constexpr ::std::uintptr_t kRva_OnNativeReady = 0xB9A9EF0u;
    static constexpr ::std::uintptr_t kRva_OnNavStateChange = 0xB9AA250u;
    static constexpr ::std::uintptr_t kRva_GetMiHoYoSDKWebView = 0xB9980D0u;
    static constexpr ::std::uintptr_t kRva_OnPopupBrowserCreate = 0xB99A1F0u;
    static constexpr ::std::uintptr_t kRva_UrlContainsParameter = 0xB9AA950u;
    static constexpr ::std::uintptr_t kRva_NeedForbidIME = 0xB9926B0u;
    static constexpr ::std::uintptr_t kRva_IsNeedFullScreen = 0xB992860u;
    static constexpr ::std::uintptr_t kRva_EscWaitingTime = 0xB9A59F0u;
    static constexpr ::std::uintptr_t kRva_OnAnyBrowserDestroyed = 0xB9AAA20u;
    static constexpr ::std::uintptr_t kRva_CallWebViewWillAppear = 0xB996D40u;
    static constexpr ::std::uintptr_t kRva_CallWebViewWillClose = 0xB9A5D50u;
    static constexpr ::std::uintptr_t kRva_CallWebViewWillDisappear = 0xB9983B0u;
    static constexpr ::std::uintptr_t kRva_CallWebViewWillDispose = 0xB9A4050u;
    static constexpr ::std::uintptr_t kRva_CallJSPublishFunction = 0xB9AB020u;
    static constexpr ::std::uintptr_t kRva_CallJSPublishFunction_2 = 0xB9AAA70u;
    static constexpr ::std::uintptr_t kRva_CallJSFunction = 0xB9AB040u;
    static constexpr ::std::uintptr_t kRva_RegisterJSPostMessage = 0xB9AB5A0u;
    static constexpr ::std::uintptr_t kRva_TryInvokeJSSDKPublish = 0xB9A72C0u;
    static constexpr ::std::uintptr_t kRva_RegisterMiHoYoSDKInvokeObject = 0xB9A5F90u;
    static constexpr ::std::uintptr_t kRva_GetVolumeValue = 0xB9AB670u;
    static constexpr ::std::uintptr_t kRva_ReviceInvokePostMessage = 0xB9AB6F0u;
    static constexpr ::std::uintptr_t kRva_EnableJoypadManagerInJS = 0xB98F500u;
    static constexpr ::std::uintptr_t kRva_RegisterSdkJoypadJSFunction = 0xB9A95F0u;
    static constexpr ::std::uintptr_t kRva_RegisterSdkAnnouncementDecideBySDKJSFunction = 0xB9A7880u;
    static constexpr ::std::uintptr_t kRva_RegisterForbidContextMenuJS = 0xB9AC1C0u;
    static constexpr ::std::uintptr_t kRva_RegisterISRCommonJS = 0xB9A9B40u;
    static constexpr ::std::uintptr_t kRva_RegisterSdkAnalysisJSFunction = 0xB9A76B0u;
    static constexpr ::std::uintptr_t kRva_OnGetFPSJSFunction = 0xB998750u;
    static constexpr ::std::uintptr_t kRva_ClearCookies = 0xB9AC400u;
    static constexpr ::std::uintptr_t kRva_HideBG = 0xB9AC440u;
    static constexpr ::std::uintptr_t kRva_SetWebFeature = 0xB9AC6C0u;
    static constexpr ::std::uintptr_t kRva_DisableInput = 0xB9981C0u;
    static constexpr ::std::uintptr_t kRva_SetWebVolume = 0xB988DD0u;
    static constexpr ::std::uintptr_t kRva_SetGameVolume = 0xB988EC0u;
    static constexpr ::std::uintptr_t kRva_UpdateSoundsVolume = 0xB995A80u;
    static constexpr ::std::uintptr_t kRva_UpdateSDKWindowActive = 0xB996D90u;
    static constexpr ::std::uintptr_t kRva_ActivateSelectable = 0xB9AC6D0u;
    static constexpr ::std::uintptr_t kRva_SetVisible = 0xB9AC930u;
    static constexpr ::std::uintptr_t kRva_ShowWebsWindowExcptTops = 0xB996790u;
    static constexpr ::std::uintptr_t kRva_UpdateWebEnable = 0xB995EF0u;
    static constexpr ::std::uintptr_t kRva_HandleLoadFinishForISRAnimatinIfNeed = 0xB9A61A0u;
    static constexpr ::std::uintptr_t kRva_HandlePageError = 0xB9A7F60u;
    static constexpr ::std::uintptr_t kRva_ShowFailedView = 0xB9ACC90u;
    static constexpr ::std::uintptr_t kRva_EnsureSyncInitRecoveredSubscribed = 0xB99E2F0u;
    static constexpr ::std::uintptr_t kRva_OnSyncInitRecoveredGlobal = 0xB9ACCF0u;
    static constexpr ::std::uintptr_t kRva_OnBrowserInitFailed = 0xB9ACE70u;
    static constexpr ::std::uintptr_t kRva_ClearBGImg = 0xB9AD290u;
    static constexpr ::std::uintptr_t kRva_ReportPerformanceInfo = 0xB992FB0u;
    static constexpr ::std::uintptr_t kRva_CapHostGameFPS = 0xB995C60u;
    static constexpr ::std::uintptr_t kRva_RestoreHostGameFPS = 0xB998400u;
    static constexpr ::std::uintptr_t kRva_GetConfigValue = 0xB9A2ED0u;
    static constexpr ::std::uintptr_t kRva_SetAPMCrashTest = 0xB9AD2B0u;
    static constexpr ::std::uintptr_t kRva_SetAnimationEnable = 0xB9AD310u;
    static constexpr ::std::uintptr_t kRva_SetGlobalQuery = 0xB9AD340u;
    static constexpr ::std::uintptr_t kRva_SetGlobalCookies_2 = 0xB9AD380u;
    static constexpr ::std::uintptr_t kRva_GetGlobalCookies = 0xB9AD440u;
    static constexpr ::std::uintptr_t kRva_SetJoypadCloseEnable = 0xB9AD5E0u;
    static constexpr ::std::uintptr_t kRva_SetCurrentJoypadCloseEnable = 0xB9AD610u;
    static constexpr ::std::uintptr_t kRva_LoadingIconEnable = 0xB9ADA30u;
    static constexpr ::std::uintptr_t kRva_AnimationEnable = 0xB9927B0u;
    static constexpr ::std::uintptr_t kRva_LoadingIconFadeIn = 0xB9ADC60u;
    static constexpr ::std::uintptr_t kRva_LoadingIconFadeOut = 0xB9ADD30u;
    static constexpr ::std::uintptr_t kRva_get_RenderMethodString = 0xB9ADD80u;
    static constexpr ::std::uintptr_t kRva_RenderMethodToString = 0xB991B80u;
    static constexpr ::std::uintptr_t kRva_SetCurrentWebviewAnimationEnable = 0xB9ADDF0u;
    static constexpr ::std::uintptr_t kRva_StringToRenderMethod = 0xB991A90u;
    static constexpr ::std::uintptr_t kRva_UpdateJoypadControl = 0xB98F160u;
    static constexpr ::std::uintptr_t kRva_IsNoticeWebView = 0xB9978A0u;
    static constexpr ::std::uintptr_t kRva_HasJoypadFeature = 0xB9ADE80u;
    static constexpr ::std::uintptr_t kRva_UpdateJoypadControl_2 = 0xB9A7AA0u;
    static constexpr ::std::uintptr_t kRva_UpdateJoypadControl_3 = 0xB9ADE00u;
    static constexpr ::std::uintptr_t kRva_SetLocalStorage = 0xB9916D0u;
    static constexpr ::std::uintptr_t kRva_GetLocalStorage = 0xB991680u;
    static constexpr ::std::uintptr_t kRva_m_ShowLoadingView_b_u_240_0 = 0xB9AE3A0u;
    static constexpr ::std::uintptr_t kRva_m_PlayAnimationsForLoadFinished_b_u_264_0 = 0xB9AE3D0u;
    static constexpr ::std::uintptr_t kRva_m_RegisterMiHoYoSDKInvokeObject_b_u_297_0 = 0xB9AE5E0u;
    static constexpr ::std::uintptr_t kRva_m_RegisterMiHoYoSDKInvokeObject_b_u_297_1 = 0xB9AE6B0u;
    static constexpr ::std::uintptr_t kRva_m_RegisterSdkAnalysisJSFunction_b_u_305_0 = 0xB9AE970u;
    static constexpr ::std::uintptr_t kRva_m_OnGetFPSJSFunction_b_u_306_0 = 0xB9AEE40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MiHoYoSDKWebViewManager_TypeDefinitionIndex = 48488u;
#pragma pack(push, 1)
class MiHoYoSDKWebViewManager : public ::UnityEngine::MonoBehaviour {
public:
    using PreloadStatus = ::MiHoYo::SDK::MiHoYoSDKWebViewManager__PreloadStatus;
    using RenderMethod = ::MiHoYo::SDK::MiHoYoSDKWebViewManager__RenderMethod;
    using WebEventDataModel = ::MiHoYo::SDK::MiHoYoSDKWebViewManager__WebEventDataModel;
    using WebEventModel = ::MiHoYo::SDK::MiHoYoSDKWebViewManager__WebEventModel;
    using u_u_O = ::MiHoYo::SDK::MiHoYoSDKWebViewManager__u_u_O;
    using u_u_c = ::MiHoYo::SDK::MiHoYoSDKWebViewManager__u_u_c;
    using u_u_c_u_DisplayClass162_0 = ::MiHoYo::SDK::MiHoYoSDKWebViewManager__u_u_c_u_DisplayClass162_0;
    using u_u_c_u_DisplayClass163_0 = ::MiHoYo::SDK::MiHoYoSDKWebViewManager__u_u_c_u_DisplayClass163_0;
    using u_u_c_u_DisplayClass164_0 = ::MiHoYo::SDK::MiHoYoSDKWebViewManager__u_u_c_u_DisplayClass164_0;
    using u_u_c_u_DisplayClass171_0 = ::MiHoYo::SDK::MiHoYoSDKWebViewManager__u_u_c_u_DisplayClass171_0;
    using u_u_c_u_DisplayClass177_0 = ::MiHoYo::SDK::MiHoYoSDKWebViewManager__u_u_c_u_DisplayClass177_0;
    using u_u_c_u_DisplayClass233_0 = ::MiHoYo::SDK::MiHoYoSDKWebViewManager__u_u_c_u_DisplayClass233_0;
    using m_DelayActivateGameWnd_d_u_161 = ::MiHoYo::SDK::MiHoYoSDKWebViewManager__m_DelayActivateGameWnd_d_u_161;
    ::System::Int32 currentJoypadCloseBtn; // 0x18
    ::System::Boolean currentJoypadCloseEnable; // 0x1C
    ::System::Boolean currentWebviewAnimationEnable; // 0x1D
    ::std::uint8_t _pad_0x1E[0x2];
    ::System::Action* OnFadeInEvent; // 0x20
    ::System::Action* OnFadeOutEvent; // 0x28
    ::System::Action* OnBeforeBack; // 0x30
    ::System::Boolean UseCapFps; // 0x38
    ::std::uint8_t _pad_0x39[0x3];
    ::System::Int32 AnimationOptions; // 0x3C
    ::System::Boolean disableReloadLoadingAnimation; // 0x40
    ::System::Boolean m_bDisableEsc; // 0x41
    ::std::uint8_t _pad_0x42[0x2];
    ::System::Single currentDPI; // 0x44
    ::System::Single _x; // 0x48
    ::System::Single _y; // 0x4C
    ::System::Single _w; // 0x50
    ::System::Single _h; // 0x54
    ::System::String* id; // 0x58
    ::System::Boolean isSetFrame; // 0x60
    ::std::uint8_t _pad_0x61[0x7];
    ::System::String* loadingURL; // 0x68
    ::System::String* srcURL; // 0x70
    ::UnityEngine::Coroutine* timeoutCoroutine; // 0x78
    ::UnityEngine::Coroutine* escTimeoutCoroutine; // 0x80
    ::UnityEngine::Coroutine* naviBarTimeoutCoroutine; // 0x88
    ::MiHoYo::SDK::WebFeature webFeature; // 0x90
    ::System::Boolean offScreen; // 0x94
    ::System::Boolean forceOffScreen; // 0x95
    ::std::uint8_t _pad_0x96[0x2];
    ::Il2CppDictionary<::System::String*, ::Il2CppObject*>* jsPostMessageDic; // 0x98
    ::UnityEngine::GameObject* content; // 0xA0
    ::UnityEngine::GameObject* bg; // 0xA8
    ::UnityEngine::GameObject* loadingImage; // 0xB0
    ::UnityEngine::GameObject* navBar; // 0xB8
    ::UnityEngine::GameObject* browserObject; // 0xC0
    ::UnityEngine::GameObject* loadingView; // 0xC8
    ::UnityEngine::GameObject* loadingViewIcon; // 0xD0
    ::UnityEngine::GameObject* failedView; // 0xD8
    ::UnityEngine::GameObject* failedContent; // 0xE0
    ::UnityEngine::GameObject* fadeView; // 0xE8
    ::UnityEngine::GameObject* loadingIconBackground; // 0xF0
    ::UnityEngine::GameObject* sdkWindow; // 0xF8
    ::UnityEngine::GameObject* sdkWindowForUICanvas; // 0x100
    ::UnityEngine::UI::Button* closeButton; // 0x108
    ::UnityEngine::GameObject* joypadBackTips; // 0x110
    ::UnityEngine::UI::Button* backButton; // 0x118
    ::UnityEngine::UI::Button* forwardButton; // 0x120
    ::UnityEngine::UI::Button* reloadButton; // 0x128
    ::UnityEngine::UI::Button* refreshButton; // 0x130
    ::UnityEngine::CanvasGroup* canvasGroup; // 0x138
    ::ZenFulcrum::EmbeddedBrowser::Browser* browser; // 0x140
    ::UnityEngine::UI::Image* bgImg; // 0x148
    ::MiHoYo::SDK::PressedTextButton* pressedTextButton; // 0x150
    ::UnityEngine::Animator* loadingIconAnimator; // 0x158
    ::UnityEngine::Animator* loadingIconScaleAnimator; // 0x160
    ::UnityEngine::Animator* loadingIconBackgroundAnimator; // 0x168
    ::UnityEngine::Animator* fadeAnimator; // 0x170
    ::UnityEngine::Coroutine* fpsCoroutine; // 0x178
    ::MiHoYo::SDK::BrowserWin32Helper* browserWin32Helper; // 0x180
    ::System::Boolean wantToShow; // 0x188
    ::System::Boolean loadFinished; // 0x189
    ::std::uint8_t _pad_0x18A[0x2];
    ::System::Single showWebAnimationBeginTime; // 0x18C
    ::std::uint8_t forceHideNaviBar[0x2]; // 0x190 (opaque: System.Nullable<System.Boolean>)
    ::System::Boolean webLoadFinishedAnimationPlayed; // 0x192
    ::System::Boolean isClosing; // 0x193
    ::System::Boolean changingVisible; // 0x194
    ::System::Boolean isPlayingLoadingAnimation; // 0x195
    ::System::Boolean backButtonActive; // 0x196
    ::System::Boolean forwardButtonActive; // 0x197
    ::System::Boolean commonJsRegistered; // 0x198
    ::System::Boolean hasTimeoutNaviBar; // 0x199
    ::System::Boolean currentJoypadEnabled; // 0x19A
    ::std::uint8_t _pad_0x19B[0x5];
    ::System::DateTime startLoadTime; // 0x1A0
    ::System::Boolean m_bNeedCleanKeyStatusOnFocus; // 0x1A8
    ::std::uint8_t _pad_0x1A9[0x7];
    ::Il2CppList<::System::Int32>* m_lstKeyCodeNeedHandle; // 0x1B0
    ::System::Boolean _browserNativeReady; // 0x1B8
    ::std::uint8_t _pad_0x1B9[0x7];
    ::Il2CppList<::System::Action*>* _pendingNativeReadyCallbacks; // 0x1C0
    ::System::Boolean _destroyed; // 0x1C8
    ::System::Boolean isPlayingShowingAnimation; // 0x1C9
    ::std::uint8_t _tail_pad_0x1CA[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::UnityEngine::AudioSource** StaticGet_audioSrcCloseBtn() noexcept {
        return reinterpret_cast<::UnityEngine::AudioSource**>(::Il2CppClass::GetStaticFieldFromIndex(MiHoYoSDKWebViewManager_TypeDefinitionIndex, 0x40A0u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::MiHoYoSDKWebViewManager** StaticGet_loadingAnimationMaskWeb() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::MiHoYoSDKWebViewManager**>(::Il2CppClass::GetStaticFieldFromIndex(MiHoYoSDKWebViewManager_TypeDefinitionIndex, 0x40A8u));
    }
    [[nodiscard]] static ::System::String** StaticGet_PreloadGameBiz() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(MiHoYoSDKWebViewManager_TypeDefinitionIndex, 0x40B0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_s_syncInitSubscribeLock() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(MiHoYoSDKWebViewManager_TypeDefinitionIndex, 0x40B8u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_webViewDic() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(MiHoYoSDKWebViewManager_TypeDefinitionIndex, 0x40C0u));
    }
    [[nodiscard]] static ::System::String** StaticGet_LoadingAnimationWebName() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(MiHoYoSDKWebViewManager_TypeDefinitionIndex, 0x40C8u));
    }
    [[nodiscard]] static ::Il2CppDictionary<::System::String*, ::System::String*>** StaticGet_globalQuery() noexcept {
        return reinterpret_cast<::Il2CppDictionary<::System::String*, ::System::String*>**>(::Il2CppClass::GetStaticFieldFromIndex(MiHoYoSDKWebViewManager_TypeDefinitionIndex, 0x40D0u));
    }
    [[nodiscard]] static ::ZenFulcrum::EmbeddedBrowser::Browser** StaticGet_currentActiveBrowser() noexcept {
        return reinterpret_cast<::ZenFulcrum::EmbeddedBrowser::Browser**>(::Il2CppClass::GetStaticFieldFromIndex(MiHoYoSDKWebViewManager_TypeDefinitionIndex, 0x40D8u));
    }
    [[nodiscard]] static ::Il2CppDictionary<::System::String*, ::System::String*>** StaticGet_globalCookies() noexcept {
        return reinterpret_cast<::Il2CppDictionary<::System::String*, ::System::String*>**>(::Il2CppClass::GetStaticFieldFromIndex(MiHoYoSDKWebViewManager_TypeDefinitionIndex, 0x40E0u));
    }
    [[nodiscard]] static ::UnityEngine::AudioSource** StaticGet_audioSrcCommon() noexcept {
        return reinterpret_cast<::UnityEngine::AudioSource**>(::Il2CppClass::GetStaticFieldFromIndex(MiHoYoSDKWebViewManager_TypeDefinitionIndex, 0x40E8u));
    }
    [[nodiscard]] static ::UnityEngine::GameObject** StaticGet_closeSoundObj() noexcept {
        return reinterpret_cast<::UnityEngine::GameObject**>(::Il2CppClass::GetStaticFieldFromIndex(MiHoYoSDKWebViewManager_TypeDefinitionIndex, 0x40F0u));
    }
    [[nodiscard]] static ::System::String** StaticGet_PreloadURL() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(MiHoYoSDKWebViewManager_TypeDefinitionIndex, 0x40F8u));
    }
    [[nodiscard]] static ::System::String** StaticGet_PreLoadWebName() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(MiHoYoSDKWebViewManager_TypeDefinitionIndex, 0x4100u));
    }
    [[nodiscard]] static ::System::String** StaticGet_apmWebViewExtraInfo() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(MiHoYoSDKWebViewManager_TypeDefinitionIndex, 0x4108u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::MiHoYoSDKWebViewManager__PreloadStatus* StaticGet_CurPreloadStatus() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::MiHoYoSDKWebViewManager__PreloadStatus*>(::Il2CppClass::GetStaticFieldFromIndex(MiHoYoSDKWebViewManager_TypeDefinitionIndex, 0x2FC0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_bgmVolume() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(MiHoYoSDKWebViewManager_TypeDefinitionIndex, 0x2FC4u));
    }
    [[nodiscard]] static ::System::Single* StaticGet_NavBarHeight() noexcept {
        return reinterpret_cast<::System::Single*>(::Il2CppClass::GetStaticFieldFromIndex(MiHoYoSDKWebViewManager_TypeDefinitionIndex, 0x2FCCu));
    }
    [[nodiscard]] static ::System::Boolean* StaticGet_globalAnimationEnable() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(MiHoYoSDKWebViewManager_TypeDefinitionIndex, 0x2FD0u));
    }
    [[nodiscard]] static ::System::Boolean* StaticGet_isQuittingApplication() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(MiHoYoSDKWebViewManager_TypeDefinitionIndex, 0x2FD1u));
    }
    [[nodiscard]] static ::System::Boolean* StaticGet_disablePreloadWeb() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(MiHoYoSDKWebViewManager_TypeDefinitionIndex, 0x2FD2u));
    }
    [[nodiscard]] static ::System::Boolean* StaticGet_globalJoypadCloseEnable() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(MiHoYoSDKWebViewManager_TypeDefinitionIndex, 0x2FD3u));
    }
    [[nodiscard]] static ::System::Single* StaticGet_NavPaddingRatio() noexcept {
        return reinterpret_cast<::System::Single*>(::Il2CppClass::GetStaticFieldFromIndex(MiHoYoSDKWebViewManager_TypeDefinitionIndex, 0x2FD4u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_audioEffectVolume() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(MiHoYoSDKWebViewManager_TypeDefinitionIndex, 0x2FD8u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_originalHostGameFps() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(MiHoYoSDKWebViewManager_TypeDefinitionIndex, 0x2FE0u));
    }
    [[nodiscard]] static ::System::Boolean* StaticGet_firstLoaded() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(MiHoYoSDKWebViewManager_TypeDefinitionIndex, 0x2FE8u));
    }
    [[nodiscard]] static ::System::Boolean* StaticGet_s_syncInitRecoveredSubscribed() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(MiHoYoSDKWebViewManager_TypeDefinitionIndex, 0x2FE9u));
    }
    [[nodiscard]] static ::System::Boolean* StaticGet_disableSDKWebViewOptimize() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(MiHoYoSDKWebViewManager_TypeDefinitionIndex, 0x2FEAu));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_serverConfigRenderMethod() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(MiHoYoSDKWebViewManager_TypeDefinitionIndex, 0x2FECu));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_volume() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(MiHoYoSDKWebViewManager_TypeDefinitionIndex, 0x2FF4u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_voiceVolume() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(MiHoYoSDKWebViewManager_TypeDefinitionIndex, 0x2FFCu));
    }
    [[nodiscard]] static ::System::DateTime* StaticGet_startInitTime() noexcept {
        return reinterpret_cast<::System::DateTime*>(::Il2CppClass::GetStaticFieldFromIndex(MiHoYoSDKWebViewManager_TypeDefinitionIndex, 0x3008u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xB9ADF90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xB9AE140u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_HandleKeyboardStatus = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HandleKeyboardStatus { static constexpr ::std::uintptr_t rva = 0xB98D090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HandleKeyboardStatus"; using Fn = Fn_HandleKeyboardStatus; };
    ::System::Void HandleKeyboardStatus(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_HANDLEKEYBOARDSTATUS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_HANDLEKEYBOARDSTATUS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnApplicationFocus = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_OnApplicationFocus { static constexpr ::std::uintptr_t rva = 0xB98D410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnApplicationFocus"; using Fn = Fn_OnApplicationFocus; };
    ::System::Void OnApplicationFocus(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_ONAPPLICATIONFOCUS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_ONAPPLICATIONFOCUS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnShutDown = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_OnShutDown { static constexpr ::std::uintptr_t rva = 0xB98D5B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnShutDown"; using Fn = Fn_OnShutDown; };
    static ::System::Void OnShutDown(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_ONSHUTDOWN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_ONSHUTDOWN_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_DestroyAllWebs = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_DestroyAllWebs { static constexpr ::std::uintptr_t rva = 0xB98D5F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DestroyAllWebs"; using Fn = Fn_DestroyAllWebs; };
    static ::System::Void DestroyAllWebs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_DESTROYALLWEBS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_DESTROYALLWEBS_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_CreateLoadingAnimationMaskWebIfNeed = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_CreateLoadingAnimationMaskWebIfNeed { static constexpr ::std::uintptr_t rva = 0xB98E4B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateLoadingAnimationMaskWebIfNeed"; using Fn = Fn_CreateLoadingAnimationMaskWebIfNeed; };
    static ::System::Void CreateLoadingAnimationMaskWebIfNeed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_CREATELOADINGANIMATIONMASKWEBIFNEED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_CREATELOADINGANIMATIONMASKWEBIFNEED_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_DestroyLoadingAnimationWebIfNeed = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_DestroyLoadingAnimationWebIfNeed { static constexpr ::std::uintptr_t rva = 0xB98D820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DestroyLoadingAnimationWebIfNeed"; using Fn = Fn_DestroyLoadingAnimationWebIfNeed; };
    static ::System::Void DestroyLoadingAnimationWebIfNeed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_DESTROYLOADINGANIMATIONWEBIFNEED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_DESTROYLOADINGANIMATIONWEBIFNEED_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_GetLoadingAnimationWebViewManager = ::MiHoYo::SDK::MiHoYoSDKWebViewManager* (*)(const ::MethodInfo*);
    struct Hook_GetLoadingAnimationWebViewManager { static constexpr ::std::uintptr_t rva = 0xB98EA20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetLoadingAnimationWebViewManager"; using Fn = Fn_GetLoadingAnimationWebViewManager; };
    static ::MiHoYo::SDK::MiHoYoSDKWebViewManager* GetLoadingAnimationWebViewManager(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_GETLOADINGANIMATIONWEBVIEWMANAGER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::MiHoYoSDKWebViewManager* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_GETLOADINGANIMATIONWEBVIEWMANAGER_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetWebViewManager = ::MiHoYo::SDK::MiHoYoSDKWebViewManager* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_GetWebViewManager { static constexpr ::std::uintptr_t rva = 0xB98EA50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetWebViewManager"; using Fn = Fn_GetWebViewManager; };
    static ::MiHoYo::SDK::MiHoYoSDKWebViewManager* GetWebViewManager(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_GETWEBVIEWMANAGER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::MiHoYoSDKWebViewManager* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_GETWEBVIEWMANAGER_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_RemoveWebViewManagerInDictionary = ::System::Void (*)(::System::String*, const ::MethodInfo*);
    struct Hook_RemoveWebViewManagerInDictionary { static constexpr ::std::uintptr_t rva = 0xB98E760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RemoveWebViewManagerInDictionary"; using Fn = Fn_RemoveWebViewManagerInDictionary; };
    static ::System::Void RemoveWebViewManagerInDictionary(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_REMOVEWEBVIEWMANAGERINDICTIONARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_REMOVEWEBVIEWMANAGERINDICTIONARY_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetManager = ::MiHoYo::SDK::MiHoYoSDKWebViewManager* (*)(::ZenFulcrum::EmbeddedBrowser::Browser*, const ::MethodInfo*);
    struct Hook_GetManager { static constexpr ::std::uintptr_t rva = 0xB98EBB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetManager"; using Fn = Fn_GetManager; };
    static ::MiHoYo::SDK::MiHoYoSDKWebViewManager* GetManager(::ZenFulcrum::EmbeddedBrowser::Browser* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_GETMANAGER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::MiHoYoSDKWebViewManager* (*)(::ZenFulcrum::EmbeddedBrowser::Browser*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_GETMANAGER_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_SendRequestJoypadInfoNotification = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_SendRequestJoypadInfoNotification { static constexpr ::std::uintptr_t rva = 0xB98EDA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SendRequestJoypadInfoNotification"; using Fn = Fn_SendRequestJoypadInfoNotification; };
    static ::System::Void SendRequestJoypadInfoNotification(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_SENDREQUESTJOYPADINFONOTIFICATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_SENDREQUESTJOYPADINFONOTIFICATION_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_SendNotification = ::System::Void (*)(::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_SendNotification { static constexpr ::std::uintptr_t rva = 0xB98EE00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SendNotification"; using Fn = Fn_SendNotification; };
    static ::System::Void SendNotification(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_SENDNOTIFICATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_SENDNOTIFICATION_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MakeUniWebViewUrl = ::System::String* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_MakeUniWebViewUrl { static constexpr ::std::uintptr_t rva = 0xB98EF30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MakeUniWebViewUrl"; using Fn = Fn_MakeUniWebViewUrl; };
    static ::System::String* MakeUniWebViewUrl(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_MAKEUNIWEBVIEWURL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_MAKEUNIWEBVIEWURL_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_SendUniWebView = ::System::Void (*)(::System::String*, const ::MethodInfo*);
    struct Hook_SendUniWebView { static constexpr ::std::uintptr_t rva = 0xB98EF90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SendUniWebView"; using Fn = Fn_SendUniWebView; };
    static ::System::Void SendUniWebView(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_SENDUNIWEBVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_SENDUNIWEBVIEW_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_HandleBrowserVisibleChanged = ::System::Void (*)(::ZenFulcrum::EmbeddedBrowser::Browser*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_HandleBrowserVisibleChanged { static constexpr ::std::uintptr_t rva = 0xB98EFE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HandleBrowserVisibleChanged"; using Fn = Fn_HandleBrowserVisibleChanged; };
    static ::System::Void HandleBrowserVisibleChanged(::ZenFulcrum::EmbeddedBrowser::Browser* a1, ::System::Boolean a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_HANDLEBROWSERVISIBLECHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::ZenFulcrum::EmbeddedBrowser::Browser*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_HANDLEBROWSERVISIBLECHANGED_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(::System::String*, ::System::Boolean, ::System::Int32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xB98F880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    static ::System::Void Init(::System::String* a1, ::System::Boolean a2, ::System::Int32 a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::System::Boolean, ::System::Int32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_INIT_OFFSET);
        sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_SetupReportCenter = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_SetupReportCenter { static constexpr ::std::uintptr_t rva = 0xB990C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetupReportCenter"; using Fn = Fn_SetupReportCenter; };
    static ::System::Void SetupReportCenter(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_SETUPREPORTCENTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_SETUPREPORTCENTER_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_GetUseAsyncInit = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_GetUseAsyncInit { static constexpr ::std::uintptr_t rva = 0xB990EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetUseAsyncInit"; using Fn = Fn_GetUseAsyncInit; };
    static ::System::Boolean GetUseAsyncInit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_GETUSEASYNCINIT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_GETUSEASYNCINIT_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetAPMEnabled = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_GetAPMEnabled { static constexpr ::std::uintptr_t rva = 0xB991780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAPMEnabled"; using Fn = Fn_GetAPMEnabled; };
    static ::System::Boolean GetAPMEnabled(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_GETAPMENABLED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_GETAPMENABLED_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_SetupBrowserOptimizationMethods = ::MiHoYo::SDK::MiHoYoSDKWebViewManager__RenderMethod (*)(::System::Boolean, const ::MethodInfo*);
    struct Hook_SetupBrowserOptimizationMethods { static constexpr ::std::uintptr_t rva = 0xB990330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetupBrowserOptimizationMethods"; using Fn = Fn_SetupBrowserOptimizationMethods; };
    static ::MiHoYo::SDK::MiHoYoSDKWebViewManager__RenderMethod SetupBrowserOptimizationMethods(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_SETUPBROWSEROPTIMIZATIONMETHODS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::MiHoYoSDKWebViewManager__RenderMethod (*)(::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_SETUPBROWSEROPTIMIZATIONMETHODS_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Load = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_Load { static constexpr ::std::uintptr_t rva = 0xB98E860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Load"; using Fn = Fn_Load; };
    ::System::Void Load(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_LOAD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_LOAD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsBrowserNativeReady = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsBrowserNativeReady { static constexpr ::std::uintptr_t rva = 0xB992420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsBrowserNativeReady"; using Fn = Fn_IsBrowserNativeReady; };
    ::System::Boolean IsBrowserNativeReady(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_ISBROWSERNATIVEREADY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_ISBROWSERNATIVEREADY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsAlive = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsAlive { static constexpr ::std::uintptr_t rva = 0xB992430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsAlive"; using Fn = Fn_IsAlive; };
    ::System::Boolean IsAlive(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_ISALIVE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_ISALIVE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_RegisterOneShotNativeReadyCallback = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_RegisterOneShotNativeReadyCallback { static constexpr ::std::uintptr_t rva = 0xB992460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RegisterOneShotNativeReadyCallback"; using Fn = Fn_RegisterOneShotNativeReadyCallback; };
    ::System::Void RegisterOneShotNativeReadyCallback(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_REGISTERONESHOTNATIVEREADYCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_REGISTERONESHOTNATIVEREADYCALLBACK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LoadInternal = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_LoadInternal { static constexpr ::std::uintptr_t rva = 0xB991BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoadInternal"; using Fn = Fn_LoadInternal; };
    ::System::Void LoadInternal(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_LOADINTERNAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_LOADINTERNAL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DelayActivateGameWnd = ::System::Collections::IEnumerator* (*)(void*, const ::MethodInfo*);
    struct Hook_DelayActivateGameWnd { static constexpr ::std::uintptr_t rva = 0xB993890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DelayActivateGameWnd"; using Fn = Fn_DelayActivateGameWnd; };
    ::System::Collections::IEnumerator* DelayActivateGameWnd(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_DELAYACTIVATEGAMEWND_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Collections::IEnumerator* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_DELAYACTIVATEGAMEWND_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_PlayCloseAnimationForISR = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_PlayCloseAnimationForISR { static constexpr ::std::uintptr_t rva = 0xB9938F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PlayCloseAnimationForISR"; using Fn = Fn_PlayCloseAnimationForISR; };
    ::System::Void PlayCloseAnimationForISR(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_PLAYCLOSEANIMATIONFORISR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_PLAYCLOSEANIMATIONFORISR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PlayWebLoadFinishedAnimationForISR = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_PlayWebLoadFinishedAnimationForISR { static constexpr ::std::uintptr_t rva = 0xB994210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PlayWebLoadFinishedAnimationForISR"; using Fn = Fn_PlayWebLoadFinishedAnimationForISR; };
    ::System::Void PlayWebLoadFinishedAnimationForISR(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_PLAYWEBLOADFINISHEDANIMATIONFORISR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_PLAYWEBLOADFINISHEDANIMATIONFORISR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PlayWebLoadFinishedAnimationForISRCore = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_PlayWebLoadFinishedAnimationForISRCore { static constexpr ::std::uintptr_t rva = 0xB994510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PlayWebLoadFinishedAnimationForISRCore"; using Fn = Fn_PlayWebLoadFinishedAnimationForISRCore; };
    ::System::Void PlayWebLoadFinishedAnimationForISRCore(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_PLAYWEBLOADFINISHEDANIMATIONFORISRCORE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_PLAYWEBLOADFINISHEDANIMATIONFORISRCORE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PlayReloadWebAnimationForISR = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PlayReloadWebAnimationForISR { static constexpr ::std::uintptr_t rva = 0xB994810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PlayReloadWebAnimationForISR"; using Fn = Fn_PlayReloadWebAnimationForISR; };
    ::System::Void PlayReloadWebAnimationForISR(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_PLAYRELOADWEBANIMATIONFORISR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_PLAYRELOADWEBANIMATIONFORISR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_HasDarkTransAnimation = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HasDarkTransAnimation { static constexpr ::std::uintptr_t rva = 0xB993E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HasDarkTransAnimation"; using Fn = Fn_get_HasDarkTransAnimation; };
    ::System::Boolean get_HasDarkTransAnimation(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_GET_HASDARKTRANSANIMATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_GET_HASDARKTRANSANIMATION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_HasLoadingAnimation = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HasLoadingAnimation { static constexpr ::std::uintptr_t rva = 0xB9944F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HasLoadingAnimation"; using Fn = Fn_get_HasLoadingAnimation; };
    ::System::Boolean get_HasLoadingAnimation(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_GET_HASLOADINGANIMATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_GET_HASLOADINGANIMATION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetAnimationDetails = ::System::Void (*)(void*, ::System::Boolean, ::System::String**, ::System::String**, ::System::Boolean*, const ::MethodInfo*);
    struct Hook_GetAnimationDetails { static constexpr ::std::uintptr_t rva = 0xB994430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAnimationDetails"; using Fn = Fn_GetAnimationDetails; };
    ::System::Void GetAnimationDetails(::System::Boolean a1, ::System::String** a2, ::System::String** a3, ::System::Boolean* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_GETANIMATIONDETAILS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::System::String**, ::System::String**, ::System::Boolean*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_GETANIMATIONDETAILS_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_PlayShowWebAnimationForISR = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_PlayShowWebAnimationForISR { static constexpr ::std::uintptr_t rva = 0xB9949F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PlayShowWebAnimationForISR"; using Fn = Fn_PlayShowWebAnimationForISR; };
    ::System::Void PlayShowWebAnimationForISR(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_PLAYSHOWWEBANIMATIONFORISR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_PLAYSHOWWEBANIMATIONFORISR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Show = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Show { static constexpr ::std::uintptr_t rva = 0xB9952A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Show"; using Fn = Fn_Show; };
    ::System::Void Show(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_SHOW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_SHOW_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PostBeforeHideNotification = ::System::Void (*)(void*, ::MiHoYo::SDK::MiHoYoSDKWebView*, const ::MethodInfo*);
    struct Hook_PostBeforeHideNotification { static constexpr ::std::uintptr_t rva = 0xB997670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PostBeforeHideNotification"; using Fn = Fn_PostBeforeHideNotification; };
    ::System::Void PostBeforeHideNotification(::MiHoYo::SDK::MiHoYoSDKWebView* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_POSTBEFOREHIDENOTIFICATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::MiHoYoSDKWebView*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_POSTBEFOREHIDENOTIFICATION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Hide = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Hide { static constexpr ::std::uintptr_t rva = 0xB9979F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Hide"; using Fn = Fn_Hide; };
    ::System::Void Hide(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_HIDE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_HIDE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SendUniWebUnmuteBGMIfNeed = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SendUniWebUnmuteBGMIfNeed { static constexpr ::std::uintptr_t rva = 0xB997F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SendUniWebUnmuteBGMIfNeed"; using Fn = Fn_SendUniWebUnmuteBGMIfNeed; };
    ::System::Void SendUniWebUnmuteBGMIfNeed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_SENDUNIWEBUNMUTEBGMIFNEED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_SENDUNIWEBUNMUTEBGMIFNEED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Close = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Close { static constexpr ::std::uintptr_t rva = 0xB98D9D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Close"; using Fn = Fn_Close; };
    ::System::Void Close(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_CLOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_CLOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnBeforeDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnBeforeDestroy { static constexpr ::std::uintptr_t rva = 0xB98D980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnBeforeDestroy"; using Fn = Fn_OnBeforeDestroy; };
    ::System::Void OnBeforeDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_ONBEFOREDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_ONBEFOREDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ActivateGameIfNeed = ::System::Void (*)(void*, ::System::IntPtr, const ::MethodInfo*);
    struct Hook_ActivateGameIfNeed { static constexpr ::std::uintptr_t rva = 0xB998C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ActivateGameIfNeed"; using Fn = Fn_ActivateGameIfNeed; };
    ::System::Void ActivateGameIfNeed(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_ACTIVATEGAMEIFNEED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_ACTIVATEGAMEIFNEED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DisableUrlJump = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_DisableUrlJump { static constexpr ::std::uintptr_t rva = 0xB998D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DisableUrlJump"; using Fn = Fn_DisableUrlJump; };
    ::System::Void DisableUrlJump(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_DISABLEURLJUMP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_DISABLEURLJUMP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetZoomEnabled = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetZoomEnabled { static constexpr ::std::uintptr_t rva = 0xB998E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetZoomEnabled"; using Fn = Fn_SetZoomEnabled; };
    ::System::Void SetZoomEnabled(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_SETZOOMENABLED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_SETZOOMENABLED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetBouncesEnabled = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetBouncesEnabled { static constexpr ::std::uintptr_t rva = 0xB998E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetBouncesEnabled"; using Fn = Fn_SetBouncesEnabled; };
    ::System::Void SetBouncesEnabled(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_SETBOUNCESENABLED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_SETBOUNCESENABLED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetForwardButtonEnabled = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetForwardButtonEnabled { static constexpr ::std::uintptr_t rva = 0xB998E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetForwardButtonEnabled"; using Fn = Fn_SetForwardButtonEnabled; };
    ::System::Void SetForwardButtonEnabled(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_SETFORWARDBUTTONENABLED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_SETFORWARDBUTTONENABLED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetBackButtonAction = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_SetBackButtonAction { static constexpr ::std::uintptr_t rva = 0xB998E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetBackButtonAction"; using Fn = Fn_SetBackButtonAction; };
    ::System::Void SetBackButtonAction(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_SETBACKBUTTONACTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_SETBACKBUTTONACTION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetAdjustDPIEnable = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetAdjustDPIEnable { static constexpr ::std::uintptr_t rva = 0xB998E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetAdjustDPIEnable"; using Fn = Fn_SetAdjustDPIEnable; };
    ::System::Void SetAdjustDPIEnable(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_SETADJUSTDPIENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_SETADJUSTDPIENABLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetGameScreenSize = ::UnityEngine::Vector2 (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GetGameScreenSize { static constexpr ::std::uintptr_t rva = 0xB993E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetGameScreenSize"; using Fn = Fn_GetGameScreenSize; };
    ::UnityEngine::Vector2 GetGameScreenSize(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_GETGAMESCREENSIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_GETGAMESCREENSIZE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnDisplayChanged = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDisplayChanged { static constexpr ::std::uintptr_t rva = 0xB998EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDisplayChanged"; using Fn = Fn_OnDisplayChanged; };
    ::System::Void OnDisplayChanged(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_ONDISPLAYCHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_ONDISPLAYCHANGED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HideNavigationBar = ::System::Void (*)(void*, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_HideNavigationBar { static constexpr ::std::uintptr_t rva = 0xB992AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HideNavigationBar"; using Fn = Fn_HideNavigationBar; };
    ::System::Void HideNavigationBar(::System::Boolean a1, ::System::Boolean a2, ::System::Boolean a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_HIDENAVIGATIONBAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_HIDENAVIGATIONBAR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_ConvertRectFromGameToGDI = ::System::Void (*)(void*, ::System::Single*, ::System::Single*, ::System::Single*, ::System::Single*, const ::MethodInfo*);
    struct Hook_ConvertRectFromGameToGDI { static constexpr ::std::uintptr_t rva = 0xB998F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ConvertRectFromGameToGDI"; using Fn = Fn_ConvertRectFromGameToGDI; };
    ::System::Void ConvertRectFromGameToGDI(::System::Single* a1, ::System::Single* a2, ::System::Single* a3, ::System::Single* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_CONVERTRECTFROMGAMETOGDI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single*, ::System::Single*, ::System::Single*, ::System::Single*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_CONVERTRECTFROMGAMETOGDI_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_OnDPIChanged = ::System::Void (*)(void*, ::System::Single, ::MiHoYo::SDK::BrowserWin32Helper__RECT, const ::MethodInfo*);
    struct Hook_OnDPIChanged { static constexpr ::std::uintptr_t rva = 0xB999010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDPIChanged"; using Fn = Fn_OnDPIChanged; };
    ::System::Void OnDPIChanged(::System::Single a1, ::MiHoYo::SDK::BrowserWin32Helper__RECT a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_ONDPICHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::MiHoYo::SDK::BrowserWin32Helper__RECT, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_ONDPICHANGED_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetFrame = ::System::Void (*)(void*, ::System::Single, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_SetFrame { static constexpr ::std::uintptr_t rva = 0xB999270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetFrame"; using Fn = Fn_SetFrame; };
    ::System::Void SetFrame(::System::Single a1, ::System::Single a2, ::System::Single a3, ::System::Single a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_SETFRAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_SETFRAME_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_SetOnScreenFrame = ::System::Void (*)(void*, ::System::Single, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_SetOnScreenFrame { static constexpr ::std::uintptr_t rva = 0xB993FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetOnScreenFrame"; using Fn = Fn_SetOnScreenFrame; };
    ::System::Void SetOnScreenFrame(::System::Single a1, ::System::Single a2, ::System::Single a3, ::System::Single a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_SETONSCREENFRAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_SETONSCREENFRAME_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_GetUserAgent = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetUserAgent { static constexpr ::std::uintptr_t rva = 0xB9996D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetUserAgent"; using Fn = Fn_GetUserAgent; };
    ::System::String* GetUserAgent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_GETUSERAGENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_GETUSERAGENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SetUserAgent = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_SetUserAgent { static constexpr ::std::uintptr_t rva = 0xB9996E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetUserAgent"; using Fn = Fn_SetUserAgent; };
    ::System::Void SetUserAgent(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_SETUSERAGENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_SETUSERAGENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AppendUserAgent = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_AppendUserAgent { static constexpr ::std::uintptr_t rva = 0xB999770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AppendUserAgent"; using Fn = Fn_AppendUserAgent; };
    ::System::Void AppendUserAgent(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_APPENDUSERAGENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_APPENDUSERAGENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetGlobalUserAgent = ::System::String* (*)(const ::MethodInfo*);
    struct Hook_GetGlobalUserAgent { static constexpr ::std::uintptr_t rva = 0xB999810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetGlobalUserAgent"; using Fn = Fn_GetGlobalUserAgent; };
    static ::System::String* GetGlobalUserAgent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_GETGLOBALUSERAGENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_GETGLOBALUSERAGENT_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetGlobalUserAgentCore = ::System::String* (*)(const ::MethodInfo*);
    struct Hook_GetGlobalUserAgentCore { static constexpr ::std::uintptr_t rva = 0xB999980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetGlobalUserAgentCore"; using Fn = Fn_GetGlobalUserAgentCore; };
    static ::System::String* GetGlobalUserAgentCore(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_GETGLOBALUSERAGENTCORE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_GETGLOBALUSERAGENTCORE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_SetGlobalUserAgent = ::System::Void (*)(::System::String*, const ::MethodInfo*);
    struct Hook_SetGlobalUserAgent { static constexpr ::std::uintptr_t rva = 0xB999990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetGlobalUserAgent"; using Fn = Fn_SetGlobalUserAgent; };
    static ::System::Void SetGlobalUserAgent(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_SETGLOBALUSERAGENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_SETGLOBALUSERAGENT_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_SetGlobalUserAgentAppend = ::System::Void (*)(::System::String*, const ::MethodInfo*);
    struct Hook_SetGlobalUserAgentAppend { static constexpr ::std::uintptr_t rva = 0xB999C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetGlobalUserAgentAppend"; using Fn = Fn_SetGlobalUserAgentAppend; };
    static ::System::Void SetGlobalUserAgentAppend(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_SETGLOBALUSERAGENTAPPEND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_SETGLOBALUSERAGENTAPPEND_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_SetGlobalUserAgentCore = ::System::Void (*)(::System::String*, const ::MethodInfo*);
    struct Hook_SetGlobalUserAgentCore { static constexpr ::std::uintptr_t rva = 0xB999AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetGlobalUserAgentCore"; using Fn = Fn_SetGlobalUserAgentCore; };
    static ::System::Void SetGlobalUserAgentCore(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_SETGLOBALUSERAGENTCORE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_SETGLOBALUSERAGENTCORE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_SetGlobalUserAgentAppendCore = ::System::Void (*)(::System::String*, const ::MethodInfo*);
    struct Hook_SetGlobalUserAgentAppendCore { static constexpr ::std::uintptr_t rva = 0xB999DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetGlobalUserAgentAppendCore"; using Fn = Fn_SetGlobalUserAgentAppendCore; };
    static ::System::Void SetGlobalUserAgentAppendCore(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_SETGLOBALUSERAGENTAPPENDCORE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_SETGLOBALUSERAGENTAPPENDCORE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_AppendGlobalUserAgent = ::System::Void (*)(::System::String*, const ::MethodInfo*);
    struct Hook_AppendGlobalUserAgent { static constexpr ::std::uintptr_t rva = 0xB999FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AppendGlobalUserAgent"; using Fn = Fn_AppendGlobalUserAgent; };
    static ::System::Void AppendGlobalUserAgent(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_APPENDGLOBALUSERAGENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_APPENDGLOBALUSERAGENT_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_SetNewWindow = ::System::Void (*)(void*, ::ZenFulcrum::EmbeddedBrowser::Browser__NewWindowAction, const ::MethodInfo*);
    struct Hook_SetNewWindow { static constexpr ::std::uintptr_t rva = 0xB999FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetNewWindow"; using Fn = Fn_SetNewWindow; };
    ::System::Void SetNewWindow(::ZenFulcrum::EmbeddedBrowser::Browser__NewWindowAction a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_SETNEWWINDOW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ZenFulcrum::EmbeddedBrowser::Browser__NewWindowAction, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_SETNEWWINDOW_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CreateBrowser = ::ZenFulcrum::EmbeddedBrowser::Browser* (*)(void*, ::ZenFulcrum::EmbeddedBrowser::Browser*, const ::MethodInfo*);
    struct Hook_CreateBrowser { static constexpr ::std::uintptr_t rva = 0xB99A050u; static constexpr int slot = 4; static constexpr ::std::string_view name = "CreateBrowser"; using Fn = Fn_CreateBrowser; };
    ::ZenFulcrum::EmbeddedBrowser::Browser* CreateBrowser(::ZenFulcrum::EmbeddedBrowser::Browser* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_CREATEBROWSER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::ZenFulcrum::EmbeddedBrowser::Browser* (*)(void*, ::ZenFulcrum::EmbeddedBrowser::Browser*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_CREATEBROWSER_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::ZenFulcrum::EmbeddedBrowser::Browser* CallVirtual_CreateBrowser(::ZenFulcrum::EmbeddedBrowser::Browser* a1) {
        return ::unitysdk::invoke_virtual<::ZenFulcrum::EmbeddedBrowser::Browser*>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_PreLoad = ::System::Void (*)(::System::String*, ::System::String*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_PreLoad { static constexpr ::std::uintptr_t rva = 0xB99A250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PreLoad"; using Fn = Fn_PreLoad; };
    static ::System::Void PreLoad(::System::String* a1, ::System::String* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_PRELOAD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::System::String*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_PRELOAD_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_BuildPreloadUrl = ::System::String* (*)(::System::String*, ::System::String*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_BuildPreloadUrl { static constexpr ::std::uintptr_t rva = 0xB99AB30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BuildPreloadUrl"; using Fn = Fn_BuildPreloadUrl; };
    static ::System::String* BuildPreloadUrl(::System::String* a1, ::System::String* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_BUILDPRELOADURL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, ::System::String*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_BUILDPRELOADURL_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_PreLoadSWURL = ::System::Void (*)(::System::String*, ::System::String*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_PreLoadSWURL { static constexpr ::std::uintptr_t rva = 0xB99A8B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PreLoadSWURL"; using Fn = Fn_PreLoadSWURL; };
    static ::System::Void PreLoadSWURL(::System::String* a1, ::System::String* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_PRELOADSWURL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::System::String*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_PRELOADSWURL_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_DisableWebviewPreload = ::System::Void (*)(::MiHoYo::SDK::MiHoYoSDKWebViewManager*, const ::MethodInfo*);
    struct Hook_DisableWebviewPreload { static constexpr ::std::uintptr_t rva = 0xB99BA00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DisableWebviewPreload"; using Fn = Fn_DisableWebviewPreload; };
    static ::System::Void DisableWebviewPreload(::MiHoYo::SDK::MiHoYoSDKWebViewManager* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_DISABLEWEBVIEWPRELOAD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::MiHoYo::SDK::MiHoYoSDKWebViewManager*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_DISABLEWEBVIEWPRELOAD_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_DisableWebviewPreloadIfNeed = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_DisableWebviewPreloadIfNeed { static constexpr ::std::uintptr_t rva = 0xB99BA40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DisableWebviewPreloadIfNeed"; using Fn = Fn_DisableWebviewPreloadIfNeed; };
    static ::System::Void DisableWebviewPreloadIfNeed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_DISABLEWEBVIEWPRELOADIFNEED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_DISABLEWEBVIEWPRELOADIFNEED_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_EnableWebviewPreload = ::System::Void (*)(::System::Boolean, const ::MethodInfo*);
    struct Hook_EnableWebviewPreload { static constexpr ::std::uintptr_t rva = 0xB99B8E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EnableWebviewPreload"; using Fn = Fn_EnableWebviewPreload; };
    static ::System::Void EnableWebviewPreload(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_ENABLEWEBVIEWPRELOAD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_ENABLEWEBVIEWPRELOAD_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_ShowDevTools = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_ShowDevTools { static constexpr ::std::uintptr_t rva = 0xB99BAD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowDevTools"; using Fn = Fn_ShowDevTools; };
    ::System::Void ShowDevTools(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_SHOWDEVTOOLS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_SHOWDEVTOOLS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_InitUI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_InitUI { static constexpr ::std::uintptr_t rva = 0xB99BAF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InitUI"; using Fn = Fn_InitUI; };
    ::System::Void InitUI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_INITUI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_INITUI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetNavJoypadIcon = ::System::Void (*)(void*, ::System::Boolean, ::System::Boolean, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_SetNavJoypadIcon { static constexpr ::std::uintptr_t rva = 0xB99E560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetNavJoypadIcon"; using Fn = Fn_SetNavJoypadIcon; };
    ::System::Void SetNavJoypadIcon(::System::Boolean a1, ::System::Boolean a2, ::System::String* a3, ::System::String* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_SETNAVJOYPADICON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::System::Boolean, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_SETNAVJOYPADICON_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_SetCookies = ::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_SetCookies { static constexpr ::std::uintptr_t rva = 0xB99EAD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetCookies"; using Fn = Fn_SetCookies; };
    ::System::Void SetCookies(::System::String* a1, ::System::String* a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_SETCOOKIES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_SETCOOKIES_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_SetCookies_2 = ::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_SetCookies_2 { static constexpr ::std::uintptr_t rva = 0xB99ED00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetCookies"; using Fn = Fn_SetCookies_2; };
    ::System::Void SetCookies_2(::System::String* a1, ::System::String* a2, ::System::String* a3, ::System::String* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_SETCOOKIES_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_SETCOOKIES_OFFSET_2);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_SetCookies_3 = ::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::String*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetCookies_3 { static constexpr ::std::uintptr_t rva = 0xB99EF40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetCookies"; using Fn = Fn_SetCookies_3; };
    ::System::Void SetCookies_3(::System::String* a1, ::System::String* a2, ::System::String* a3, ::System::Boolean a4, ::System::Boolean a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_SETCOOKIES_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::String*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_SETCOOKIES_OFFSET_3);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_RegisterEvent = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RegisterEvent { static constexpr ::std::uintptr_t rva = 0xB99F180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RegisterEvent"; using Fn = Fn_RegisterEvent; };
    ::System::Void RegisterEvent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_REGISTEREVENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_REGISTEREVENT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UnRegisterEvent = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UnRegisterEvent { static constexpr ::std::uintptr_t rva = 0xB99F9C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UnRegisterEvent"; using Fn = Fn_UnRegisterEvent; };
    ::System::Void UnRegisterEvent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_UNREGISTEREVENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_UNREGISTEREVENT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UpdateBrowserWin32Helper = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateBrowserWin32Helper { static constexpr ::std::uintptr_t rva = 0xB9A0200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateBrowserWin32Helper"; using Fn = Fn_UpdateBrowserWin32Helper; };
    ::System::Void UpdateBrowserWin32Helper(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_UPDATEBROWSERWIN32HELPER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_UPDATEBROWSERWIN32HELPER_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AdjustNavBarBottonSize = ::System::Void (*)(void*, ::UnityEngine::UI::Button*, const ::MethodInfo*);
    struct Hook_AdjustNavBarBottonSize { static constexpr ::std::uintptr_t rva = 0xB9A02E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AdjustNavBarBottonSize"; using Fn = Fn_AdjustNavBarBottonSize; };
    ::System::Void AdjustNavBarBottonSize(::UnityEngine::UI::Button* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_ADJUSTNAVBARBOTTONSIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::UI::Button*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_ADJUSTNAVBARBOTTONSIZE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AdjustNavBarJoypadTipsSize = ::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_AdjustNavBarJoypadTipsSize { static constexpr ::std::uintptr_t rva = 0xB9A0410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AdjustNavBarJoypadTipsSize"; using Fn = Fn_AdjustNavBarJoypadTipsSize; };
    ::System::Void AdjustNavBarJoypadTipsSize(::UnityEngine::GameObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_ADJUSTNAVBARJOYPADTIPSSIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_ADJUSTNAVBARJOYPADTIPSSIZE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AdjustButtonPosition = ::System::Void (*)(void*, ::UnityEngine::UI::Button*, ::UnityEngine::UI::Button*, const ::MethodInfo*);
    struct Hook_AdjustButtonPosition { static constexpr ::std::uintptr_t rva = 0xB9A0E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AdjustButtonPosition"; using Fn = Fn_AdjustButtonPosition; };
    ::System::Void AdjustButtonPosition(::UnityEngine::UI::Button* a1, ::UnityEngine::UI::Button* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_ADJUSTBUTTONPOSITION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::UI::Button*, ::UnityEngine::UI::Button*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_ADJUSTBUTTONPOSITION_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0xB9A1020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Start = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Start { static constexpr ::std::uintptr_t rva = 0xB9A12E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Start"; using Fn = Fn_Start; };
    ::System::Void Start(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_START_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_START_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CheckAsyncInit = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_CheckAsyncInit { static constexpr ::std::uintptr_t rva = 0xB9A1590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckAsyncInit"; using Fn = Fn_CheckAsyncInit; };
    static ::System::Void CheckAsyncInit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_CHECKASYNCINIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_CHECKASYNCINIT_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_ConfigWebViewAPM = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_ConfigWebViewAPM { static constexpr ::std::uintptr_t rva = 0xB9A14C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ConfigWebViewAPM"; using Fn = Fn_ConfigWebViewAPM; };
    static ::System::Void ConfigWebViewAPM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_CONFIGWEBVIEWAPM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_CONFIGWEBVIEWAPM_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_SetAPMWebViewExtraInfo = ::System::Void (*)(::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_SetAPMWebViewExtraInfo { static constexpr ::std::uintptr_t rva = 0xB9A2C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetAPMWebViewExtraInfo"; using Fn = Fn_SetAPMWebViewExtraInfo; };
    static ::System::Void SetAPMWebViewExtraInfo(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_SETAPMWEBVIEWEXTRAINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_SETAPMWEBVIEWEXTRAINFO_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetAPMSettings = ::System::String* (*)(const ::MethodInfo*);
    struct Hook_GetAPMSettings { static constexpr ::std::uintptr_t rva = 0xB9A1BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAPMSettings"; using Fn = Fn_GetAPMSettings; };
    static ::System::String* GetAPMSettings(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_GETAPMSETTINGS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_GETAPMSETTINGS_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_UpdateOnScreenWebViewFrame = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateOnScreenWebViewFrame { static constexpr ::std::uintptr_t rva = 0xB9A3030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateOnScreenWebViewFrame"; using Fn = Fn_UpdateOnScreenWebViewFrame; };
    ::System::Void UpdateOnScreenWebViewFrame(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_UPDATEONSCREENWEBVIEWFRAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_UPDATEONSCREENWEBVIEWFRAME_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetContentScale = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_GetContentScale { static constexpr ::std::uintptr_t rva = 0xB9A31B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetContentScale"; using Fn = Fn_GetContentScale; };
    ::UnityEngine::Vector3 GetContentScale(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_GETCONTENTSCALE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_GETCONTENTSCALE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_UpdateBrowserWndPos = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_UpdateBrowserWndPos { static constexpr ::std::uintptr_t rva = 0xB9991B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateBrowserWndPos"; using Fn = Fn_UpdateBrowserWndPos; };
    ::System::Void UpdateBrowserWndPos(::System::Int32 a1, ::System::Int32 a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_UPDATEBROWSERWNDPOS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_UPDATEBROWSERWNDPOS_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0xB9A3290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0xB9A3A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DestroyWeb = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DestroyWeb { static constexpr ::std::uintptr_t rva = 0xB998A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DestroyWeb"; using Fn = Fn_DestroyWeb; };
    ::System::Void DestroyWeb(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_DESTROYWEB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_DESTROYWEB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ClickCloseButton = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClickCloseButton { static constexpr ::std::uintptr_t rva = 0xB9A40A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClickCloseButton"; using Fn = Fn_ClickCloseButton; };
    ::System::Void ClickCloseButton(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_CLICKCLOSEBUTTON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_CLICKCLOSEBUTTON_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GoBack = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GoBack { static constexpr ::std::uintptr_t rva = 0xB9A4150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GoBack"; using Fn = Fn_GoBack; };
    ::System::Void GoBack(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_GOBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_GOBACK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ClickBackButton = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClickBackButton { static constexpr ::std::uintptr_t rva = 0xB9A4490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClickBackButton"; using Fn = Fn_ClickBackButton; };
    ::System::Void ClickBackButton(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_CLICKBACKBUTTON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_CLICKBACKBUTTON_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ClickForwardButton = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClickForwardButton { static constexpr ::std::uintptr_t rva = 0xB9A44F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClickForwardButton"; using Fn = Fn_ClickForwardButton; };
    ::System::Void ClickForwardButton(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_CLICKFORWARDBUTTON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_CLICKFORWARDBUTTON_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ClickReloadButton = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClickReloadButton { static constexpr ::std::uintptr_t rva = 0xB9A4810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClickReloadButton"; using Fn = Fn_ClickReloadButton; };
    ::System::Void ClickReloadButton(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_CLICKRELOADBUTTON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_CLICKRELOADBUTTON_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ShowLoadingView = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_ShowLoadingView { static constexpr ::std::uintptr_t rva = 0xB9970E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowLoadingView"; using Fn = Fn_ShowLoadingView; };
    ::System::Void ShowLoadingView(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_SHOWLOADINGVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_SHOWLOADINGVIEW_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_VirtualHideBrowser = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_VirtualHideBrowser { static constexpr ::std::uintptr_t rva = 0xB9A4C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "VirtualHideBrowser"; using Fn = Fn_VirtualHideBrowser; };
    ::System::Void VirtualHideBrowser(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_VIRTUALHIDEBROWSER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_VIRTUALHIDEBROWSER_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_VirtualShowBrowser = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_VirtualShowBrowser { static constexpr ::std::uintptr_t rva = 0xB9A4E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "VirtualShowBrowser"; using Fn = Fn_VirtualShowBrowser; };
    ::System::Void VirtualShowBrowser(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_VIRTUALSHOWBROWSER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_VIRTUALSHOWBROWSER_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HideLoadingView = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HideLoadingView { static constexpr ::std::uintptr_t rva = 0xB998F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HideLoadingView"; using Fn = Fn_HideLoadingView; };
    ::System::Void HideLoadingView(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_HIDELOADINGVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_HIDELOADINGVIEW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ShowBGView = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ShowBGView { static constexpr ::std::uintptr_t rva = 0xB995260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowBGView"; using Fn = Fn_ShowBGView; };
    ::System::Void ShowBGView(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_SHOWBGVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_SHOWBGVIEW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HideBGView = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HideBGView { static constexpr ::std::uintptr_t rva = 0xB995280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HideBGView"; using Fn = Fn_HideBGView; };
    ::System::Void HideBGView(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_HIDEBGVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_HIDEBGVIEW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ShowLoadingImage = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ShowLoadingImage { static constexpr ::std::uintptr_t rva = 0xB992F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowLoadingImage"; using Fn = Fn_ShowLoadingImage; };
    ::System::Void ShowLoadingImage(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_SHOWLOADINGIMAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_SHOWLOADINGIMAGE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HideLoadingImage = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HideLoadingImage { static constexpr ::std::uintptr_t rva = 0xB998F30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HideLoadingImage"; using Fn = Fn_HideLoadingImage; };
    ::System::Void HideLoadingImage(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_HIDELOADINGIMAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_HIDELOADINGIMAGE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_StartTimeOutCoroutine = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_StartTimeOutCoroutine { static constexpr ::std::uintptr_t rva = 0xB992990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StartTimeOutCoroutine"; using Fn = Fn_StartTimeOutCoroutine; };
    ::System::Void StartTimeOutCoroutine(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_STARTTIMEOUTCOROUTINE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_STARTTIMEOUTCOROUTINE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EnableNaviBarButtons = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_EnableNaviBarButtons { static constexpr ::std::uintptr_t rva = 0xB9A50A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EnableNaviBarButtons"; using Fn = Fn_EnableNaviBarButtons; };
    ::System::Void EnableNaviBarButtons(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_ENABLENAVIBARBUTTONS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_ENABLENAVIBARBUTTONS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_StartNaviBarTimeOutCoroutine = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_StartNaviBarTimeOutCoroutine { static constexpr ::std::uintptr_t rva = 0xB995110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StartNaviBarTimeOutCoroutine"; using Fn = Fn_StartNaviBarTimeOutCoroutine; };
    ::System::Void StartNaviBarTimeOutCoroutine(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_STARTNAVIBARTIMEOUTCOROUTINE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_STARTNAVIBARTIMEOUTCOROUTINE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_StopTimeOutCoroutine = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_StopTimeOutCoroutine { static constexpr ::std::uintptr_t rva = 0xB9A3F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StopTimeOutCoroutine"; using Fn = Fn_StopTimeOutCoroutine; };
    ::System::Void StopTimeOutCoroutine(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_STOPTIMEOUTCOROUTINE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_STOPTIMEOUTCOROUTINE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_StopNaviBarTimeOutCoroutine = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_StopNaviBarTimeOutCoroutine { static constexpr ::std::uintptr_t rva = 0xB9A5160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StopNaviBarTimeOutCoroutine"; using Fn = Fn_StopNaviBarTimeOutCoroutine; };
    ::System::Void StopNaviBarTimeOutCoroutine(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_STOPNAVIBARTIMEOUTCOROUTINE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_STOPNAVIBARTIMEOUTCOROUTINE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_StartEscTimeOutCoroutine = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_StartEscTimeOutCoroutine { static constexpr ::std::uintptr_t rva = 0xB9A5200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StartEscTimeOutCoroutine"; using Fn = Fn_StartEscTimeOutCoroutine; };
    ::System::Void StartEscTimeOutCoroutine(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_STARTESCTIMEOUTCOROUTINE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_STARTESCTIMEOUTCOROUTINE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_StopEscTimeOutCoroutine = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_StopEscTimeOutCoroutine { static constexpr ::std::uintptr_t rva = 0xB9A3FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StopEscTimeOutCoroutine"; using Fn = Fn_StopEscTimeOutCoroutine; };
    ::System::Void StopEscTimeOutCoroutine(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_STOPESCTIMEOUTCOROUTINE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_STOPESCTIMEOUTCOROUTINE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_StartAnimationCoroutine = ::System::Void (*)(void*, ::System::Single, ::System::Action*, const ::MethodInfo*);
    struct Hook_StartAnimationCoroutine { static constexpr ::std::uintptr_t rva = 0xB9941A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StartAnimationCoroutine"; using Fn = Fn_StartAnimationCoroutine; };
    ::System::Void StartAnimationCoroutine(::System::Single a1, ::System::Action* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_STARTANIMATIONCOROUTINE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_STARTANIMATIONCOROUTINE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnLoadingTimeOut = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnLoadingTimeOut { static constexpr ::std::uintptr_t rva = 0xB9A52F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnLoadingTimeOut"; using Fn = Fn_OnLoadingTimeOut; };
    ::System::Void OnLoadingTimeOut(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_ONLOADINGTIMEOUT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_ONLOADINGTIMEOUT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnNaviBarTimeOut = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnNaviBarTimeOut { static constexpr ::std::uintptr_t rva = 0xB9A53E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnNaviBarTimeOut"; using Fn = Fn_OnNaviBarTimeOut; };
    ::System::Void OnNaviBarTimeOut(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_ONNAVIBARTIMEOUT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_ONNAVIBARTIMEOUT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnEscTimeOut = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEscTimeOut { static constexpr ::std::uintptr_t rva = 0xB9A5400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnEscTimeOut"; using Fn = Fn_OnEscTimeOut; };
    ::System::Void OnEscTimeOut(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_ONESCTIMEOUT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_ONESCTIMEOUT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ShouldAccessEscKeyForISR = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_ShouldAccessEscKeyForISR { static constexpr ::std::uintptr_t rva = 0xB9A5520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShouldAccessEscKeyForISR"; using Fn = Fn_ShouldAccessEscKeyForISR; };
    ::System::Boolean ShouldAccessEscKeyForISR(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_SHOULDACCESSESCKEYFORISR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_SHOULDACCESSESCKEYFORISR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_DoEscKey = ::System::Boolean (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_DoEscKey { static constexpr ::std::uintptr_t rva = 0xB9A3610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DoEscKey"; using Fn = Fn_DoEscKey; };
    ::System::Boolean DoEscKey(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_DOESCKEY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_DOESCKEY_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnReport = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::Int64, ::System::Int64, const ::MethodInfo*);
    struct Hook_OnReport { static constexpr ::std::uintptr_t rva = 0xB9A5DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnReport"; using Fn = Fn_OnReport; };
    ::System::Void OnReport(::System::Int32 a1, ::System::Int32 a2, ::System::Int64 a3, ::System::Int64 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_ONREPORT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::Int64, ::System::Int64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_ONREPORT_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_OnVisibleChanged = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_OnVisibleChanged { static constexpr ::std::uintptr_t rva = 0xB997480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnVisibleChanged"; using Fn = Fn_OnVisibleChanged; };
    ::System::Void OnVisibleChanged(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_ONVISIBLECHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_ONVISIBLECHANGED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnLoadStarts = ::System::Void (*)(void*, ::ZenFulcrum::EmbeddedBrowser::JSONNode*, const ::MethodInfo*);
    struct Hook_OnLoadStarts { static constexpr ::std::uintptr_t rva = 0xB9A5EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnLoadStarts"; using Fn = Fn_OnLoadStarts; };
    ::System::Void OnLoadStarts(::ZenFulcrum::EmbeddedBrowser::JSONNode* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_ONLOADSTARTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ZenFulcrum::EmbeddedBrowser::JSONNode*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_ONLOADSTARTS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PlayAnimationsForLoadFinished = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PlayAnimationsForLoadFinished { static constexpr ::std::uintptr_t rva = 0xB996DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PlayAnimationsForLoadFinished"; using Fn = Fn_PlayAnimationsForLoadFinished; };
    ::System::Void PlayAnimationsForLoadFinished(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_PLAYANIMATIONSFORLOADFINISHED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_PLAYANIMATIONSFORLOADFINISHED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnLoadFinished = ::System::Void (*)(void*, ::ZenFulcrum::EmbeddedBrowser::JSONNode*, const ::MethodInfo*);
    struct Hook_OnLoadFinished { static constexpr ::std::uintptr_t rva = 0xB9A6260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnLoadFinished"; using Fn = Fn_OnLoadFinished; };
    ::System::Void OnLoadFinished(::ZenFulcrum::EmbeddedBrowser::JSONNode* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_ONLOADFINISHED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ZenFulcrum::EmbeddedBrowser::JSONNode*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_ONLOADFINISHED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnFetchError = ::System::Void (*)(void*, ::ZenFulcrum::EmbeddedBrowser::JSONNode*, const ::MethodInfo*);
    struct Hook_OnFetchError { static constexpr ::std::uintptr_t rva = 0xB9A8520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnFetchError"; using Fn = Fn_OnFetchError; };
    ::System::Void OnFetchError(::ZenFulcrum::EmbeddedBrowser::JSONNode* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_ONFETCHERROR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ZenFulcrum::EmbeddedBrowser::JSONNode*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_ONFETCHERROR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnCertError = ::System::Void (*)(void*, ::ZenFulcrum::EmbeddedBrowser::JSONNode*, const ::MethodInfo*);
    struct Hook_OnCertError { static constexpr ::std::uintptr_t rva = 0xB9A87F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnCertError"; using Fn = Fn_OnCertError; };
    ::System::Void OnCertError(::ZenFulcrum::EmbeddedBrowser::JSONNode* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_ONCERTERROR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ZenFulcrum::EmbeddedBrowser::JSONNode*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_ONCERTERROR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnUniWebviewMsgReceive = ::System::Void (*)(void*, ::ZenFulcrum::EmbeddedBrowser::JSONNode*, const ::MethodInfo*);
    struct Hook_OnUniWebviewMsgReceive { static constexpr ::std::uintptr_t rva = 0xB9A8A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnUniWebviewMsgReceive"; using Fn = Fn_OnUniWebviewMsgReceive; };
    ::System::Void OnUniWebviewMsgReceive(::ZenFulcrum::EmbeddedBrowser::JSONNode* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_ONUNIWEBVIEWMSGRECEIVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ZenFulcrum::EmbeddedBrowser::JSONNode*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_ONUNIWEBVIEWMSGRECEIVE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnBeforeNavigationMsgReceive = ::System::Void (*)(void*, ::ZenFulcrum::EmbeddedBrowser::JSONNode*, const ::MethodInfo*);
    struct Hook_OnBeforeNavigationMsgReceive { static constexpr ::std::uintptr_t rva = 0xB9A9390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnBeforeNavigationMsgReceive"; using Fn = Fn_OnBeforeNavigationMsgReceive; };
    ::System::Void OnBeforeNavigationMsgReceive(::ZenFulcrum::EmbeddedBrowser::JSONNode* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_ONBEFORENAVIGATIONMSGRECEIVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ZenFulcrum::EmbeddedBrowser::JSONNode*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_ONBEFORENAVIGATIONMSGRECEIVE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnInputEnableStatusChange = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_OnInputEnableStatusChange { static constexpr ::std::uintptr_t rva = 0xB9A9590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnInputEnableStatusChange"; using Fn = Fn_OnInputEnableStatusChange; };
    ::System::Void OnInputEnableStatusChange(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_ONINPUTENABLESTATUSCHANGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_ONINPUTENABLESTATUSCHANGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnClose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnClose { static constexpr ::std::uintptr_t rva = 0xB9A3E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnClose"; using Fn = Fn_OnClose; };
    ::System::Void OnClose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_ONCLOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_ONCLOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_RegisterCommonJS = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_RegisterCommonJS { static constexpr ::std::uintptr_t rva = 0xB9A7280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RegisterCommonJS"; using Fn = Fn_RegisterCommonJS; };
    ::System::Void RegisterCommonJS(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_REGISTERCOMMONJS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_REGISTERCOMMONJS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PerfTimeReport = ::System::Void (*)(void*, ::System::String*, ::System::DateTime, ::System::Boolean, const ::MethodInfo*);
    struct Hook_PerfTimeReport { static constexpr ::std::uintptr_t rva = 0xB9A7D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PerfTimeReport"; using Fn = Fn_PerfTimeReport; };
    ::System::Void PerfTimeReport(::System::String* a1, ::System::DateTime a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_PERFTIMEREPORT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::DateTime, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_PERFTIMEREPORT_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_GetQueryUrl = ::System::String* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_GetQueryUrl { static constexpr ::std::uintptr_t rva = 0xB9925C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetQueryUrl"; using Fn = Fn_GetQueryUrl; };
    ::System::String* GetQueryUrl(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_GETQUERYURL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_GETQUERYURL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetGlobalCookies = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_SetGlobalCookies { static constexpr ::std::uintptr_t rva = 0xB9A6C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetGlobalCookies"; using Fn = Fn_SetGlobalCookies; };
    ::System::Void SetGlobalCookies(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_SETGLOBALCOOKIES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_SETGLOBALCOOKIES_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetSecondLevelDomain = ::System::String* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_GetSecondLevelDomain { static constexpr ::std::uintptr_t rva = 0xB9A9E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSecondLevelDomain"; using Fn = Fn_GetSecondLevelDomain; };
    ::System::String* GetSecondLevelDomain(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_GETSECONDLEVELDOMAIN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_GETSECONDLEVELDOMAIN_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnNativeReady = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_OnNativeReady { static constexpr ::std::uintptr_t rva = 0xB9A9EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnNativeReady"; using Fn = Fn_OnNativeReady; };
    ::System::Void OnNativeReady(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_ONNATIVEREADY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_ONNATIVEREADY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnNavStateChange = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnNavStateChange { static constexpr ::std::uintptr_t rva = 0xB9AA250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnNavStateChange"; using Fn = Fn_OnNavStateChange; };
    ::System::Void OnNavStateChange(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_ONNAVSTATECHANGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_ONNAVSTATECHANGE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetMiHoYoSDKWebView = ::System::Boolean (*)(void*, ::MiHoYo::SDK::MiHoYoSDKWebView**, const ::MethodInfo*);
    struct Hook_GetMiHoYoSDKWebView { static constexpr ::std::uintptr_t rva = 0xB9980D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMiHoYoSDKWebView"; using Fn = Fn_GetMiHoYoSDKWebView; };
    ::System::Boolean GetMiHoYoSDKWebView(::MiHoYo::SDK::MiHoYoSDKWebView** a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_GETMIHOYOSDKWEBVIEW_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::MiHoYo::SDK::MiHoYoSDKWebView**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_GETMIHOYOSDKWEBVIEW_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnPopupBrowserCreate = ::System::Void (*)(void*, ::MiHoYo::SDK::Web*, const ::MethodInfo*);
    struct Hook_OnPopupBrowserCreate { static constexpr ::std::uintptr_t rva = 0xB99A1F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnPopupBrowserCreate"; using Fn = Fn_OnPopupBrowserCreate; };
    ::System::Void OnPopupBrowserCreate(::MiHoYo::SDK::Web* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_ONPOPUPBROWSERCREATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::Web*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_ONPOPUPBROWSERCREATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_UrlContainsParameter = ::System::Boolean (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_UrlContainsParameter { static constexpr ::std::uintptr_t rva = 0xB9AA950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UrlContainsParameter"; using Fn = Fn_UrlContainsParameter; };
    ::System::Boolean UrlContainsParameter(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_URLCONTAINSPARAMETER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_URLCONTAINSPARAMETER_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_NeedForbidIME = ::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_NeedForbidIME { static constexpr ::std::uintptr_t rva = 0xB9926B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NeedForbidIME"; using Fn = Fn_NeedForbidIME; };
    ::System::Boolean NeedForbidIME(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_NEEDFORBIDIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_NEEDFORBIDIME_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsNeedFullScreen = ::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_IsNeedFullScreen { static constexpr ::std::uintptr_t rva = 0xB992860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsNeedFullScreen"; using Fn = Fn_IsNeedFullScreen; };
    ::System::Boolean IsNeedFullScreen(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_ISNEEDFULLSCREEN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_ISNEEDFULLSCREEN_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EscWaitingTime = ::Il2CppObject* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_EscWaitingTime { static constexpr ::std::uintptr_t rva = 0xB9A59F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EscWaitingTime"; using Fn = Fn_EscWaitingTime; };
    ::Il2CppObject* EscWaitingTime(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_ESCWAITINGTIME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_ESCWAITINGTIME_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnAnyBrowserDestroyed = ::System::Void (*)(void*, ::ZenFulcrum::EmbeddedBrowser::Browser*, const ::MethodInfo*);
    struct Hook_OnAnyBrowserDestroyed { static constexpr ::std::uintptr_t rva = 0xB9AAA20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnAnyBrowserDestroyed"; using Fn = Fn_OnAnyBrowserDestroyed; };
    ::System::Void OnAnyBrowserDestroyed(::ZenFulcrum::EmbeddedBrowser::Browser* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_ONANYBROWSERDESTROYED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ZenFulcrum::EmbeddedBrowser::Browser*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_ONANYBROWSERDESTROYED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CallWebViewWillAppear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CallWebViewWillAppear { static constexpr ::std::uintptr_t rva = 0xB996D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CallWebViewWillAppear"; using Fn = Fn_CallWebViewWillAppear; };
    ::System::Void CallWebViewWillAppear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_CALLWEBVIEWWILLAPPEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_CALLWEBVIEWWILLAPPEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CallWebViewWillClose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CallWebViewWillClose { static constexpr ::std::uintptr_t rva = 0xB9A5D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CallWebViewWillClose"; using Fn = Fn_CallWebViewWillClose; };
    ::System::Void CallWebViewWillClose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_CALLWEBVIEWWILLCLOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_CALLWEBVIEWWILLCLOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CallWebViewWillDisappear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CallWebViewWillDisappear { static constexpr ::std::uintptr_t rva = 0xB9983B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CallWebViewWillDisappear"; using Fn = Fn_CallWebViewWillDisappear; };
    ::System::Void CallWebViewWillDisappear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_CALLWEBVIEWWILLDISAPPEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_CALLWEBVIEWWILLDISAPPEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CallWebViewWillDispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CallWebViewWillDispose { static constexpr ::std::uintptr_t rva = 0xB9A4050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CallWebViewWillDispose"; using Fn = Fn_CallWebViewWillDispose; };
    ::System::Void CallWebViewWillDispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_CALLWEBVIEWWILLDISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_CALLWEBVIEWWILLDISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CallJSPublishFunction = ::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_CallJSPublishFunction { static constexpr ::std::uintptr_t rva = 0xB9AB020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CallJSPublishFunction"; using Fn = Fn_CallJSPublishFunction; };
    ::System::Void CallJSPublishFunction(::System::String* a1, ::System::String* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_CALLJSPUBLISHFUNCTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_CALLJSPUBLISHFUNCTION_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_CallJSPublishFunction_2 = ::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::Boolean, ::System::Boolean, ::System::Int32, const ::MethodInfo*);
    struct Hook_CallJSPublishFunction_2 { static constexpr ::std::uintptr_t rva = 0xB9AAA70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CallJSPublishFunction"; using Fn = Fn_CallJSPublishFunction_2; };
    ::System::Void CallJSPublishFunction_2(::System::String* a1, ::System::String* a2, ::System::Boolean a3, ::System::Boolean a4, ::System::Int32 a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_CALLJSPUBLISHFUNCTION_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::Boolean, ::System::Boolean, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_CALLJSPUBLISHFUNCTION_OFFSET_2);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_CallJSFunction = ::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::Boolean, ::System::Boolean, ::System::Int32, const ::MethodInfo*);
    struct Hook_CallJSFunction { static constexpr ::std::uintptr_t rva = 0xB9AB040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CallJSFunction"; using Fn = Fn_CallJSFunction; };
    ::System::Void CallJSFunction(::System::String* a1, ::System::String* a2, ::System::Boolean a3, ::System::Boolean a4, ::System::Int32 a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_CALLJSFUNCTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::Boolean, ::System::Boolean, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_CALLJSFUNCTION_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_RegisterJSPostMessage = ::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_RegisterJSPostMessage { static constexpr ::std::uintptr_t rva = 0xB9AB5A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RegisterJSPostMessage"; using Fn = Fn_RegisterJSPostMessage; };
    ::System::Void RegisterJSPostMessage(::System::String* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_REGISTERJSPOSTMESSAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_REGISTERJSPOSTMESSAGE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_TryInvokeJSSDKPublish = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_TryInvokeJSSDKPublish { static constexpr ::std::uintptr_t rva = 0xB9A72C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryInvokeJSSDKPublish"; using Fn = Fn_TryInvokeJSSDKPublish; };
    ::System::Void TryInvokeJSSDKPublish(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_TRYINVOKEJSSDKPUBLISH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_TRYINVOKEJSSDKPUBLISH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_RegisterMiHoYoSDKInvokeObject = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RegisterMiHoYoSDKInvokeObject { static constexpr ::std::uintptr_t rva = 0xB9A5F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RegisterMiHoYoSDKInvokeObject"; using Fn = Fn_RegisterMiHoYoSDKInvokeObject; };
    ::System::Void RegisterMiHoYoSDKInvokeObject(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_REGISTERMIHOYOSDKINVOKEOBJECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_REGISTERMIHOYOSDKINVOKEOBJECT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetVolumeValue = ::System::Int32 (*)(::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_GetVolumeValue { static constexpr ::std::uintptr_t rva = 0xB9AB670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetVolumeValue"; using Fn = Fn_GetVolumeValue; };
    static ::System::Int32 GetVolumeValue(::Il2CppObject* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_GETVOLUMEVALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_GETVOLUMEVALUE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_ReviceInvokePostMessage = ::System::Void (*)(void*, ::MiHoYo::SDK::JSONNode*, const ::MethodInfo*);
    struct Hook_ReviceInvokePostMessage { static constexpr ::std::uintptr_t rva = 0xB9AB6F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReviceInvokePostMessage"; using Fn = Fn_ReviceInvokePostMessage; };
    ::System::Void ReviceInvokePostMessage(::MiHoYo::SDK::JSONNode* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_REVICEINVOKEPOSTMESSAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::JSONNode*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_REVICEINVOKEPOSTMESSAGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EnableJoypadManagerInJS = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_EnableJoypadManagerInJS { static constexpr ::std::uintptr_t rva = 0xB98F500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EnableJoypadManagerInJS"; using Fn = Fn_EnableJoypadManagerInJS; };
    ::System::Void EnableJoypadManagerInJS(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_ENABLEJOYPADMANAGERINJS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_ENABLEJOYPADMANAGERINJS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RegisterSdkJoypadJSFunction = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RegisterSdkJoypadJSFunction { static constexpr ::std::uintptr_t rva = 0xB9A95F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RegisterSdkJoypadJSFunction"; using Fn = Fn_RegisterSdkJoypadJSFunction; };
    ::System::Void RegisterSdkJoypadJSFunction(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_REGISTERSDKJOYPADJSFUNCTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_REGISTERSDKJOYPADJSFUNCTION_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_RegisterSdkAnnouncementDecideBySDKJSFunction = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_RegisterSdkAnnouncementDecideBySDKJSFunction { static constexpr ::std::uintptr_t rva = 0xB9A7880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RegisterSdkAnnouncementDecideBySDKJSFunction"; using Fn = Fn_RegisterSdkAnnouncementDecideBySDKJSFunction; };
    ::System::Void RegisterSdkAnnouncementDecideBySDKJSFunction(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_REGISTERSDKANNOUNCEMENTDECIDEBYSDKJSFUNCTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_REGISTERSDKANNOUNCEMENTDECIDEBYSDKJSFUNCTION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RegisterForbidContextMenuJS = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RegisterForbidContextMenuJS { static constexpr ::std::uintptr_t rva = 0xB9AC1C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RegisterForbidContextMenuJS"; using Fn = Fn_RegisterForbidContextMenuJS; };
    ::System::Void RegisterForbidContextMenuJS(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_REGISTERFORBIDCONTEXTMENUJS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_REGISTERFORBIDCONTEXTMENUJS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_RegisterISRCommonJS = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RegisterISRCommonJS { static constexpr ::std::uintptr_t rva = 0xB9A9B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RegisterISRCommonJS"; using Fn = Fn_RegisterISRCommonJS; };
    ::System::Void RegisterISRCommonJS(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_REGISTERISRCOMMONJS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_REGISTERISRCOMMONJS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_RegisterSdkAnalysisJSFunction = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RegisterSdkAnalysisJSFunction { static constexpr ::std::uintptr_t rva = 0xB9A76B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RegisterSdkAnalysisJSFunction"; using Fn = Fn_RegisterSdkAnalysisJSFunction; };
    ::System::Void RegisterSdkAnalysisJSFunction(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_REGISTERSDKANALYSISJSFUNCTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_REGISTERSDKANALYSISJSFUNCTION_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnGetFPSJSFunction = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnGetFPSJSFunction { static constexpr ::std::uintptr_t rva = 0xB998750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnGetFPSJSFunction"; using Fn = Fn_OnGetFPSJSFunction; };
    ::System::Void OnGetFPSJSFunction(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_ONGETFPSJSFUNCTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_ONGETFPSJSFUNCTION_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ClearCookies = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClearCookies { static constexpr ::std::uintptr_t rva = 0xB9AC400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearCookies"; using Fn = Fn_ClearCookies; };
    ::System::Void ClearCookies(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_CLEARCOOKIES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_CLEARCOOKIES_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HideBG = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_HideBG { static constexpr ::std::uintptr_t rva = 0xB9AC440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HideBG"; using Fn = Fn_HideBG; };
    ::System::Void HideBG(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_HIDEBG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_HIDEBG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetWebFeature = ::System::Void (*)(void*, ::MiHoYo::SDK::WebFeature, const ::MethodInfo*);
    struct Hook_SetWebFeature { static constexpr ::std::uintptr_t rva = 0xB9AC6C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetWebFeature"; using Fn = Fn_SetWebFeature; };
    ::System::Void SetWebFeature(::MiHoYo::SDK::WebFeature a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_SETWEBFEATURE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::WebFeature, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_SETWEBFEATURE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DisableInput = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_DisableInput { static constexpr ::std::uintptr_t rva = 0xB9981C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DisableInput"; using Fn = Fn_DisableInput; };
    static ::System::Void DisableInput(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_DISABLEINPUT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_DISABLEINPUT_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_SetWebVolume = ::System::Void (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_SetWebVolume { static constexpr ::std::uintptr_t rva = 0xB988DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetWebVolume"; using Fn = Fn_SetWebVolume; };
    static ::System::Void SetWebVolume(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_SETWEBVOLUME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_SETWEBVOLUME_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_SetGameVolume = ::System::Void (*)(::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_SetGameVolume { static constexpr ::std::uintptr_t rva = 0xB988EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetGameVolume"; using Fn = Fn_SetGameVolume; };
    static ::System::Void SetGameVolume(::System::Int32 a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_SETGAMEVOLUME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_SETGAMEVOLUME_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_UpdateSoundsVolume = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_UpdateSoundsVolume { static constexpr ::std::uintptr_t rva = 0xB995A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateSoundsVolume"; using Fn = Fn_UpdateSoundsVolume; };
    static ::System::Void UpdateSoundsVolume(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_UPDATESOUNDSVOLUME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_UPDATESOUNDSVOLUME_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_UpdateSDKWindowActive = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_UpdateSDKWindowActive { static constexpr ::std::uintptr_t rva = 0xB996D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateSDKWindowActive"; using Fn = Fn_UpdateSDKWindowActive; };
    ::System::Void UpdateSDKWindowActive(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_UPDATESDKWINDOWACTIVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_UPDATESDKWINDOWACTIVE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ActivateSelectable = ::System::Void (*)(void*, ::UnityEngine::GameObject*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_ActivateSelectable { static constexpr ::std::uintptr_t rva = 0xB9AC6D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ActivateSelectable"; using Fn = Fn_ActivateSelectable; };
    ::System::Void ActivateSelectable(::UnityEngine::GameObject* a1, ::System::Boolean a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_ACTIVATESELECTABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GameObject*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_ACTIVATESELECTABLE_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_SetVisible = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetVisible { static constexpr ::std::uintptr_t rva = 0xB9AC930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetVisible"; using Fn = Fn_SetVisible; };
    ::System::Void SetVisible(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_SETVISIBLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_SETVISIBLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ShowWebsWindowExcptTops = ::ZenFulcrum::EmbeddedBrowser::Browser* (*)(void*, ::System::Boolean, ::System::Int32, const ::MethodInfo*);
    struct Hook_ShowWebsWindowExcptTops { static constexpr ::std::uintptr_t rva = 0xB996790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowWebsWindowExcptTops"; using Fn = Fn_ShowWebsWindowExcptTops; };
    ::ZenFulcrum::EmbeddedBrowser::Browser* ShowWebsWindowExcptTops(::System::Boolean a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_SHOWWEBSWINDOWEXCPTTOPS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::ZenFulcrum::EmbeddedBrowser::Browser* (*)(void*, ::System::Boolean, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_SHOWWEBSWINDOWEXCPTTOPS_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_UpdateWebEnable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateWebEnable { static constexpr ::std::uintptr_t rva = 0xB995EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateWebEnable"; using Fn = Fn_UpdateWebEnable; };
    ::System::Void UpdateWebEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_UPDATEWEBENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_UPDATEWEBENABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HandleLoadFinishForISRAnimatinIfNeed = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HandleLoadFinishForISRAnimatinIfNeed { static constexpr ::std::uintptr_t rva = 0xB9A61A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HandleLoadFinishForISRAnimatinIfNeed"; using Fn = Fn_HandleLoadFinishForISRAnimatinIfNeed; };
    ::System::Void HandleLoadFinishForISRAnimatinIfNeed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_HANDLELOADFINISHFORISRANIMATINIFNEED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_HANDLELOADFINISHFORISRANIMATINIFNEED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HandlePageError = ::System::Void (*)(void*, ::MiHoYo::SDK::MiHoYoSDKWebView*, ::System::Int32, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_HandlePageError { static constexpr ::std::uintptr_t rva = 0xB9A7F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HandlePageError"; using Fn = Fn_HandlePageError; };
    ::System::Void HandlePageError(::MiHoYo::SDK::MiHoYoSDKWebView* a1, ::System::Int32 a2, ::System::String* a3, ::System::String* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_HANDLEPAGEERROR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::MiHoYoSDKWebView*, ::System::Int32, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_HANDLEPAGEERROR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_ShowFailedView = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_ShowFailedView { static constexpr ::std::uintptr_t rva = 0xB9ACC90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowFailedView"; using Fn = Fn_ShowFailedView; };
    ::System::Void ShowFailedView(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_SHOWFAILEDVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_SHOWFAILEDVIEW_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EnsureSyncInitRecoveredSubscribed = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_EnsureSyncInitRecoveredSubscribed { static constexpr ::std::uintptr_t rva = 0xB99E2F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EnsureSyncInitRecoveredSubscribed"; using Fn = Fn_EnsureSyncInitRecoveredSubscribed; };
    static ::System::Void EnsureSyncInitRecoveredSubscribed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_ENSURESYNCINITRECOVEREDSUBSCRIBED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_ENSURESYNCINITRECOVEREDSUBSCRIBED_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_OnSyncInitRecoveredGlobal = ::System::Void (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_OnSyncInitRecoveredGlobal { static constexpr ::std::uintptr_t rva = 0xB9ACCF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnSyncInitRecoveredGlobal"; using Fn = Fn_OnSyncInitRecoveredGlobal; };
    static ::System::Void OnSyncInitRecoveredGlobal(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_ONSYNCINITRECOVEREDGLOBAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_ONSYNCINITRECOVEREDGLOBAL_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_OnBrowserInitFailed = ::System::Void (*)(void*, ::System::Exception*, const ::MethodInfo*);
    struct Hook_OnBrowserInitFailed { static constexpr ::std::uintptr_t rva = 0xB9ACE70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnBrowserInitFailed"; using Fn = Fn_OnBrowserInitFailed; };
    ::System::Void OnBrowserInitFailed(::System::Exception* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_ONBROWSERINITFAILED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Exception*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_ONBROWSERINITFAILED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ClearBGImg = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClearBGImg { static constexpr ::std::uintptr_t rva = 0xB9AD290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearBGImg"; using Fn = Fn_ClearBGImg; };
    ::System::Void ClearBGImg(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_CLEARBGIMG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_CLEARBGIMG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ReportPerformanceInfo = ::System::Void (*)(void*, ::MiHoYo::SDK::JSONNode*, const ::MethodInfo*);
    struct Hook_ReportPerformanceInfo { static constexpr ::std::uintptr_t rva = 0xB992FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReportPerformanceInfo"; using Fn = Fn_ReportPerformanceInfo; };
    ::System::Void ReportPerformanceInfo(::MiHoYo::SDK::JSONNode* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_REPORTPERFORMANCEINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::JSONNode*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_REPORTPERFORMANCEINFO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CapHostGameFPS = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CapHostGameFPS { static constexpr ::std::uintptr_t rva = 0xB995C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CapHostGameFPS"; using Fn = Fn_CapHostGameFPS; };
    ::System::Void CapHostGameFPS(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_CAPHOSTGAMEFPS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_CAPHOSTGAMEFPS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_RestoreHostGameFPS = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RestoreHostGameFPS { static constexpr ::std::uintptr_t rva = 0xB998400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RestoreHostGameFPS"; using Fn = Fn_RestoreHostGameFPS; };
    ::System::Void RestoreHostGameFPS(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_RESTOREHOSTGAMEFPS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_RESTOREHOSTGAMEFPS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetConfigValue = ::System::String* (*)(::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_GetConfigValue { static constexpr ::std::uintptr_t rva = 0xB9A2ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetConfigValue"; using Fn = Fn_GetConfigValue; };
    static ::System::String* GetConfigValue(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_GETCONFIGVALUE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_GETCONFIGVALUE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_SetAPMCrashTest = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_SetAPMCrashTest { static constexpr ::std::uintptr_t rva = 0xB9AD2B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetAPMCrashTest"; using Fn = Fn_SetAPMCrashTest; };
    static ::System::Void SetAPMCrashTest(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_SETAPMCRASHTEST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_SETAPMCRASHTEST_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_SetAnimationEnable = ::System::Void (*)(::System::Boolean, const ::MethodInfo*);
    struct Hook_SetAnimationEnable { static constexpr ::std::uintptr_t rva = 0xB9AD310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetAnimationEnable"; using Fn = Fn_SetAnimationEnable; };
    static ::System::Void SetAnimationEnable(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_SETANIMATIONENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_SETANIMATIONENABLE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_SetGlobalQuery = ::System::Void (*)(::Il2CppDictionary<::System::String*, ::System::String*>*, const ::MethodInfo*);
    struct Hook_SetGlobalQuery { static constexpr ::std::uintptr_t rva = 0xB9AD340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetGlobalQuery"; using Fn = Fn_SetGlobalQuery; };
    static ::System::Void SetGlobalQuery(::Il2CppDictionary<::System::String*, ::System::String*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_SETGLOBALQUERY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppDictionary<::System::String*, ::System::String*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_SETGLOBALQUERY_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_SetGlobalCookies_2 = ::System::Void (*)(::Il2CppDictionary<::System::String*, ::System::String*>*, const ::MethodInfo*);
    struct Hook_SetGlobalCookies_2 { static constexpr ::std::uintptr_t rva = 0xB9AD380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetGlobalCookies"; using Fn = Fn_SetGlobalCookies_2; };
    static ::System::Void SetGlobalCookies_2(::Il2CppDictionary<::System::String*, ::System::String*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_SETGLOBALCOOKIES_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppDictionary<::System::String*, ::System::String*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_SETGLOBALCOOKIES_OFFSET_2);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetGlobalCookies = ::System::Void (*)(::Il2CppDictionary<::System::String*, ::System::String*>**, const ::MethodInfo*);
    struct Hook_GetGlobalCookies { static constexpr ::std::uintptr_t rva = 0xB9AD440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetGlobalCookies"; using Fn = Fn_GetGlobalCookies; };
    static ::System::Void GetGlobalCookies(::Il2CppDictionary<::System::String*, ::System::String*>** a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_GETGLOBALCOOKIES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppDictionary<::System::String*, ::System::String*>**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_GETGLOBALCOOKIES_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_SetJoypadCloseEnable = ::System::Void (*)(::System::Boolean, const ::MethodInfo*);
    struct Hook_SetJoypadCloseEnable { static constexpr ::std::uintptr_t rva = 0xB9AD5E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetJoypadCloseEnable"; using Fn = Fn_SetJoypadCloseEnable; };
    static ::System::Void SetJoypadCloseEnable(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_SETJOYPADCLOSEENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_SETJOYPADCLOSEENABLE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_SetCurrentJoypadCloseEnable = ::System::Void (*)(void*, ::System::Boolean, ::System::Int32, const ::MethodInfo*);
    struct Hook_SetCurrentJoypadCloseEnable { static constexpr ::std::uintptr_t rva = 0xB9AD610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetCurrentJoypadCloseEnable"; using Fn = Fn_SetCurrentJoypadCloseEnable; };
    ::System::Void SetCurrentJoypadCloseEnable(::System::Boolean a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_SETCURRENTJOYPADCLOSEENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_SETCURRENTJOYPADCLOSEENABLE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_LoadingIconEnable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LoadingIconEnable { static constexpr ::std::uintptr_t rva = 0xB9ADA30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoadingIconEnable"; using Fn = Fn_LoadingIconEnable; };
    ::System::Void LoadingIconEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_LOADINGICONENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_LOADINGICONENABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AnimationEnable = ::System::Boolean (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_AnimationEnable { static constexpr ::std::uintptr_t rva = 0xB9927B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AnimationEnable"; using Fn = Fn_AnimationEnable; };
    ::System::Boolean AnimationEnable(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_ANIMATIONENABLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_ANIMATIONENABLE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LoadingIconFadeIn = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LoadingIconFadeIn { static constexpr ::std::uintptr_t rva = 0xB9ADC60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoadingIconFadeIn"; using Fn = Fn_LoadingIconFadeIn; };
    ::System::Void LoadingIconFadeIn(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_LOADINGICONFADEIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_LOADINGICONFADEIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LoadingIconFadeOut = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LoadingIconFadeOut { static constexpr ::std::uintptr_t rva = 0xB9ADD30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoadingIconFadeOut"; using Fn = Fn_LoadingIconFadeOut; };
    ::System::Void LoadingIconFadeOut(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_LOADINGICONFADEOUT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_LOADINGICONFADEOUT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RenderMethodString = ::System::String* (*)(const ::MethodInfo*);
    struct Hook_get_RenderMethodString { static constexpr ::std::uintptr_t rva = 0xB9ADD80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RenderMethodString"; using Fn = Fn_get_RenderMethodString; };
    static ::System::String* get_RenderMethodString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_GET_RENDERMETHODSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_GET_RENDERMETHODSTRING_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_RenderMethodToString = ::System::String* (*)(::MiHoYo::SDK::MiHoYoSDKWebViewManager__RenderMethod, const ::MethodInfo*);
    struct Hook_RenderMethodToString { static constexpr ::std::uintptr_t rva = 0xB991B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RenderMethodToString"; using Fn = Fn_RenderMethodToString; };
    static ::System::String* RenderMethodToString(::MiHoYo::SDK::MiHoYoSDKWebViewManager__RenderMethod a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_RENDERMETHODTOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::MiHoYo::SDK::MiHoYoSDKWebViewManager__RenderMethod, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_RENDERMETHODTOSTRING_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_SetCurrentWebviewAnimationEnable = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetCurrentWebviewAnimationEnable { static constexpr ::std::uintptr_t rva = 0xB9ADDF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetCurrentWebviewAnimationEnable"; using Fn = Fn_SetCurrentWebviewAnimationEnable; };
    ::System::Void SetCurrentWebviewAnimationEnable(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_SETCURRENTWEBVIEWANIMATIONENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_SETCURRENTWEBVIEWANIMATIONENABLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_StringToRenderMethod = ::Il2CppObject* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_StringToRenderMethod { static constexpr ::std::uintptr_t rva = 0xB991A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StringToRenderMethod"; using Fn = Fn_StringToRenderMethod; };
    static ::Il2CppObject* StringToRenderMethod(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_STRINGTORENDERMETHOD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_STRINGTORENDERMETHOD_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_UpdateJoypadControl = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_UpdateJoypadControl { static constexpr ::std::uintptr_t rva = 0xB98F160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateJoypadControl"; using Fn = Fn_UpdateJoypadControl; };
    static ::System::Void UpdateJoypadControl(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_UPDATEJOYPADCONTROL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_UPDATEJOYPADCONTROL_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_IsNoticeWebView = ::System::Boolean (*)(::MiHoYo::SDK::MiHoYoSDKWebViewManager*, const ::MethodInfo*);
    struct Hook_IsNoticeWebView { static constexpr ::std::uintptr_t rva = 0xB9978A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsNoticeWebView"; using Fn = Fn_IsNoticeWebView; };
    static ::System::Boolean IsNoticeWebView(::MiHoYo::SDK::MiHoYoSDKWebViewManager* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_ISNOTICEWEBVIEW_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::MiHoYo::SDK::MiHoYoSDKWebViewManager*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_ISNOTICEWEBVIEW_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_HasJoypadFeature = ::System::Boolean (*)(::MiHoYo::SDK::MiHoYoSDKWebViewManager*, const ::MethodInfo*);
    struct Hook_HasJoypadFeature { static constexpr ::std::uintptr_t rva = 0xB9ADE80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasJoypadFeature"; using Fn = Fn_HasJoypadFeature; };
    static ::System::Boolean HasJoypadFeature(::MiHoYo::SDK::MiHoYoSDKWebViewManager* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_HASJOYPADFEATURE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::MiHoYo::SDK::MiHoYoSDKWebViewManager*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_HASJOYPADFEATURE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_UpdateJoypadControl_2 = ::System::Void (*)(::MiHoYo::SDK::MiHoYoSDKWebViewManager*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_UpdateJoypadControl_2 { static constexpr ::std::uintptr_t rva = 0xB9A7AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateJoypadControl"; using Fn = Fn_UpdateJoypadControl_2; };
    static ::System::Void UpdateJoypadControl_2(::MiHoYo::SDK::MiHoYoSDKWebViewManager* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_UPDATEJOYPADCONTROL_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::MiHoYo::SDK::MiHoYoSDKWebViewManager*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_UPDATEJOYPADCONTROL_OFFSET_2);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_UpdateJoypadControl_3 = ::System::Void (*)(::MiHoYo::SDK::MiHoYoSDKWebViewManager*, const ::MethodInfo*);
    struct Hook_UpdateJoypadControl_3 { static constexpr ::std::uintptr_t rva = 0xB9ADE00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateJoypadControl"; using Fn = Fn_UpdateJoypadControl_3; };
    static ::System::Void UpdateJoypadControl_3(::MiHoYo::SDK::MiHoYoSDKWebViewManager* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_UPDATEJOYPADCONTROL_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::MiHoYo::SDK::MiHoYoSDKWebViewManager*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_UPDATEJOYPADCONTROL_OFFSET_3);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_SetLocalStorage = ::System::Void (*)(::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_SetLocalStorage { static constexpr ::std::uintptr_t rva = 0xB9916D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetLocalStorage"; using Fn = Fn_SetLocalStorage; };
    static ::System::Void SetLocalStorage(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_SETLOCALSTORAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_SETLOCALSTORAGE_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetLocalStorage = ::System::String* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_GetLocalStorage { static constexpr ::std::uintptr_t rva = 0xB991680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetLocalStorage"; using Fn = Fn_GetLocalStorage; };
    static ::System::String* GetLocalStorage(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_GETLOCALSTORAGE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_GETLOCALSTORAGE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_m_ShowLoadingView_b_u_240_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ShowLoadingView_b_u_240_0 { static constexpr ::std::uintptr_t rva = 0xB9AE3A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ShowLoadingView>b__240_0"; using Fn = Fn_m_ShowLoadingView_b_u_240_0; };
    ::System::Void m_ShowLoadingView_b_u_240_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_SHOWLOADINGVIEW_B_240_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_SHOWLOADINGVIEW_B_240_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_PlayAnimationsForLoadFinished_b_u_264_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_PlayAnimationsForLoadFinished_b_u_264_0 { static constexpr ::std::uintptr_t rva = 0xB9AE3D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<PlayAnimationsForLoadFinished>b__264_0"; using Fn = Fn_m_PlayAnimationsForLoadFinished_b_u_264_0; };
    ::System::Void m_PlayAnimationsForLoadFinished_b_u_264_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_PLAYANIMATIONSFORLOADFINISHED_B_264_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_PLAYANIMATIONSFORLOADFINISHED_B_264_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RegisterMiHoYoSDKInvokeObject_b_u_297_0 = ::System::Void (*)(void*, ::ZenFulcrum::EmbeddedBrowser::JSONNode*, const ::MethodInfo*);
    struct Hook_m_RegisterMiHoYoSDKInvokeObject_b_u_297_0 { static constexpr ::std::uintptr_t rva = 0xB9AE5E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<RegisterMiHoYoSDKInvokeObject>b__297_0"; using Fn = Fn_m_RegisterMiHoYoSDKInvokeObject_b_u_297_0; };
    ::System::Void m_RegisterMiHoYoSDKInvokeObject_b_u_297_0(::ZenFulcrum::EmbeddedBrowser::JSONNode* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_REGISTERMIHOYOSDKINVOKEOBJECT_B_297_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ZenFulcrum::EmbeddedBrowser::JSONNode*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_REGISTERMIHOYOSDKINVOKEOBJECT_B_297_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_RegisterMiHoYoSDKInvokeObject_b_u_297_1 = ::System::Void (*)(void*, ::ZenFulcrum::EmbeddedBrowser::JSONNode*, const ::MethodInfo*);
    struct Hook_m_RegisterMiHoYoSDKInvokeObject_b_u_297_1 { static constexpr ::std::uintptr_t rva = 0xB9AE6B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<RegisterMiHoYoSDKInvokeObject>b__297_1"; using Fn = Fn_m_RegisterMiHoYoSDKInvokeObject_b_u_297_1; };
    ::System::Void m_RegisterMiHoYoSDKInvokeObject_b_u_297_1(::ZenFulcrum::EmbeddedBrowser::JSONNode* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_REGISTERMIHOYOSDKINVOKEOBJECT_B_297_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ZenFulcrum::EmbeddedBrowser::JSONNode*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_REGISTERMIHOYOSDKINVOKEOBJECT_B_297_1_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_RegisterSdkAnalysisJSFunction_b_u_305_0 = ::System::Void (*)(void*, ::ZenFulcrum::EmbeddedBrowser::JSONNode*, const ::MethodInfo*);
    struct Hook_m_RegisterSdkAnalysisJSFunction_b_u_305_0 { static constexpr ::std::uintptr_t rva = 0xB9AE970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<RegisterSdkAnalysisJSFunction>b__305_0"; using Fn = Fn_m_RegisterSdkAnalysisJSFunction_b_u_305_0; };
    ::System::Void m_RegisterSdkAnalysisJSFunction_b_u_305_0(::ZenFulcrum::EmbeddedBrowser::JSONNode* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_REGISTERSDKANALYSISJSFUNCTION_B_305_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ZenFulcrum::EmbeddedBrowser::JSONNode*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_REGISTERSDKANALYSISJSFUNCTION_B_305_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnGetFPSJSFunction_b_u_306_0 = ::System::Void (*)(void*, ::ZenFulcrum::EmbeddedBrowser::JSONNode*, const ::MethodInfo*);
    struct Hook_m_OnGetFPSJSFunction_b_u_306_0 { static constexpr ::std::uintptr_t rva = 0xB9AEE40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<OnGetFPSJSFunction>b__306_0"; using Fn = Fn_m_OnGetFPSJSFunction_b_u_306_0; };
    ::System::Void m_OnGetFPSJSFunction_b_u_306_0(::ZenFulcrum::EmbeddedBrowser::JSONNode* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_ONGETFPSJSFUNCTION_B_306_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ZenFulcrum::EmbeddedBrowser::JSONNode*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_ONGETFPSJSFUNCTION_B_306_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MiHoYoSDKWebViewManager) == 0x1D0, "MiHoYoSDKWebViewManager size mismatch");
static_assert(offsetof(MiHoYoSDKWebViewManager, currentJoypadCloseBtn) == 0x18, "MiHoYoSDKWebViewManager.currentJoypadCloseBtn offset mismatch");
static_assert(offsetof(MiHoYoSDKWebViewManager, currentJoypadCloseEnable) == 0x1C, "MiHoYoSDKWebViewManager.currentJoypadCloseEnable offset mismatch");
static_assert(offsetof(MiHoYoSDKWebViewManager, currentWebviewAnimationEnable) == 0x1D, "MiHoYoSDKWebViewManager.currentWebviewAnimationEnable offset mismatch");
static_assert(offsetof(MiHoYoSDKWebViewManager, OnFadeInEvent) == 0x20, "MiHoYoSDKWebViewManager.OnFadeInEvent offset mismatch");
static_assert(offsetof(MiHoYoSDKWebViewManager, OnFadeOutEvent) == 0x28, "MiHoYoSDKWebViewManager.OnFadeOutEvent offset mismatch");
static_assert(offsetof(MiHoYoSDKWebViewManager, OnBeforeBack) == 0x30, "MiHoYoSDKWebViewManager.OnBeforeBack offset mismatch");
static_assert(offsetof(MiHoYoSDKWebViewManager, UseCapFps) == 0x38, "MiHoYoSDKWebViewManager.UseCapFps offset mismatch");
static_assert(offsetof(MiHoYoSDKWebViewManager, AnimationOptions) == 0x3C, "MiHoYoSDKWebViewManager.AnimationOptions offset mismatch");
static_assert(offsetof(MiHoYoSDKWebViewManager, disableReloadLoadingAnimation) == 0x40, "MiHoYoSDKWebViewManager.disableReloadLoadingAnimation offset mismatch");
static_assert(offsetof(MiHoYoSDKWebViewManager, m_bDisableEsc) == 0x41, "MiHoYoSDKWebViewManager.m_bDisableEsc offset mismatch");
static_assert(offsetof(MiHoYoSDKWebViewManager, currentDPI) == 0x44, "MiHoYoSDKWebViewManager.currentDPI offset mismatch");
static_assert(offsetof(MiHoYoSDKWebViewManager, _x) == 0x48, "MiHoYoSDKWebViewManager._x offset mismatch");
static_assert(offsetof(MiHoYoSDKWebViewManager, _y) == 0x4C, "MiHoYoSDKWebViewManager._y offset mismatch");
static_assert(offsetof(MiHoYoSDKWebViewManager, _w) == 0x50, "MiHoYoSDKWebViewManager._w offset mismatch");
static_assert(offsetof(MiHoYoSDKWebViewManager, _h) == 0x54, "MiHoYoSDKWebViewManager._h offset mismatch");
static_assert(offsetof(MiHoYoSDKWebViewManager, id) == 0x58, "MiHoYoSDKWebViewManager.id offset mismatch");
static_assert(offsetof(MiHoYoSDKWebViewManager, isSetFrame) == 0x60, "MiHoYoSDKWebViewManager.isSetFrame offset mismatch");
static_assert(offsetof(MiHoYoSDKWebViewManager, loadingURL) == 0x68, "MiHoYoSDKWebViewManager.loadingURL offset mismatch");
static_assert(offsetof(MiHoYoSDKWebViewManager, srcURL) == 0x70, "MiHoYoSDKWebViewManager.srcURL offset mismatch");
static_assert(offsetof(MiHoYoSDKWebViewManager, timeoutCoroutine) == 0x78, "MiHoYoSDKWebViewManager.timeoutCoroutine offset mismatch");
static_assert(offsetof(MiHoYoSDKWebViewManager, escTimeoutCoroutine) == 0x80, "MiHoYoSDKWebViewManager.escTimeoutCoroutine offset mismatch");
static_assert(offsetof(MiHoYoSDKWebViewManager, naviBarTimeoutCoroutine) == 0x88, "MiHoYoSDKWebViewManager.naviBarTimeoutCoroutine offset mismatch");
static_assert(offsetof(MiHoYoSDKWebViewManager, webFeature) == 0x90, "MiHoYoSDKWebViewManager.webFeature offset mismatch");
static_assert(offsetof(MiHoYoSDKWebViewManager, offScreen) == 0x94, "MiHoYoSDKWebViewManager.offScreen offset mismatch");
static_assert(offsetof(MiHoYoSDKWebViewManager, forceOffScreen) == 0x95, "MiHoYoSDKWebViewManager.forceOffScreen offset mismatch");
static_assert(offsetof(MiHoYoSDKWebViewManager, jsPostMessageDic) == 0x98, "MiHoYoSDKWebViewManager.jsPostMessageDic offset mismatch");
static_assert(offsetof(MiHoYoSDKWebViewManager, content) == 0xA0, "MiHoYoSDKWebViewManager.content offset mismatch");
static_assert(offsetof(MiHoYoSDKWebViewManager, bg) == 0xA8, "MiHoYoSDKWebViewManager.bg offset mismatch");
static_assert(offsetof(MiHoYoSDKWebViewManager, loadingImage) == 0xB0, "MiHoYoSDKWebViewManager.loadingImage offset mismatch");
static_assert(offsetof(MiHoYoSDKWebViewManager, navBar) == 0xB8, "MiHoYoSDKWebViewManager.navBar offset mismatch");
static_assert(offsetof(MiHoYoSDKWebViewManager, browserObject) == 0xC0, "MiHoYoSDKWebViewManager.browserObject offset mismatch");
static_assert(offsetof(MiHoYoSDKWebViewManager, loadingView) == 0xC8, "MiHoYoSDKWebViewManager.loadingView offset mismatch");
static_assert(offsetof(MiHoYoSDKWebViewManager, loadingViewIcon) == 0xD0, "MiHoYoSDKWebViewManager.loadingViewIcon offset mismatch");
static_assert(offsetof(MiHoYoSDKWebViewManager, failedView) == 0xD8, "MiHoYoSDKWebViewManager.failedView offset mismatch");
static_assert(offsetof(MiHoYoSDKWebViewManager, failedContent) == 0xE0, "MiHoYoSDKWebViewManager.failedContent offset mismatch");
static_assert(offsetof(MiHoYoSDKWebViewManager, fadeView) == 0xE8, "MiHoYoSDKWebViewManager.fadeView offset mismatch");
static_assert(offsetof(MiHoYoSDKWebViewManager, loadingIconBackground) == 0xF0, "MiHoYoSDKWebViewManager.loadingIconBackground offset mismatch");
static_assert(offsetof(MiHoYoSDKWebViewManager, sdkWindow) == 0xF8, "MiHoYoSDKWebViewManager.sdkWindow offset mismatch");
static_assert(offsetof(MiHoYoSDKWebViewManager, sdkWindowForUICanvas) == 0x100, "MiHoYoSDKWebViewManager.sdkWindowForUICanvas offset mismatch");
static_assert(offsetof(MiHoYoSDKWebViewManager, closeButton) == 0x108, "MiHoYoSDKWebViewManager.closeButton offset mismatch");
static_assert(offsetof(MiHoYoSDKWebViewManager, joypadBackTips) == 0x110, "MiHoYoSDKWebViewManager.joypadBackTips offset mismatch");
static_assert(offsetof(MiHoYoSDKWebViewManager, backButton) == 0x118, "MiHoYoSDKWebViewManager.backButton offset mismatch");
static_assert(offsetof(MiHoYoSDKWebViewManager, forwardButton) == 0x120, "MiHoYoSDKWebViewManager.forwardButton offset mismatch");
static_assert(offsetof(MiHoYoSDKWebViewManager, reloadButton) == 0x128, "MiHoYoSDKWebViewManager.reloadButton offset mismatch");
static_assert(offsetof(MiHoYoSDKWebViewManager, refreshButton) == 0x130, "MiHoYoSDKWebViewManager.refreshButton offset mismatch");
static_assert(offsetof(MiHoYoSDKWebViewManager, canvasGroup) == 0x138, "MiHoYoSDKWebViewManager.canvasGroup offset mismatch");
static_assert(offsetof(MiHoYoSDKWebViewManager, browser) == 0x140, "MiHoYoSDKWebViewManager.browser offset mismatch");
static_assert(offsetof(MiHoYoSDKWebViewManager, bgImg) == 0x148, "MiHoYoSDKWebViewManager.bgImg offset mismatch");
static_assert(offsetof(MiHoYoSDKWebViewManager, pressedTextButton) == 0x150, "MiHoYoSDKWebViewManager.pressedTextButton offset mismatch");
static_assert(offsetof(MiHoYoSDKWebViewManager, loadingIconAnimator) == 0x158, "MiHoYoSDKWebViewManager.loadingIconAnimator offset mismatch");
static_assert(offsetof(MiHoYoSDKWebViewManager, loadingIconScaleAnimator) == 0x160, "MiHoYoSDKWebViewManager.loadingIconScaleAnimator offset mismatch");
static_assert(offsetof(MiHoYoSDKWebViewManager, loadingIconBackgroundAnimator) == 0x168, "MiHoYoSDKWebViewManager.loadingIconBackgroundAnimator offset mismatch");
static_assert(offsetof(MiHoYoSDKWebViewManager, fadeAnimator) == 0x170, "MiHoYoSDKWebViewManager.fadeAnimator offset mismatch");
static_assert(offsetof(MiHoYoSDKWebViewManager, fpsCoroutine) == 0x178, "MiHoYoSDKWebViewManager.fpsCoroutine offset mismatch");
static_assert(offsetof(MiHoYoSDKWebViewManager, browserWin32Helper) == 0x180, "MiHoYoSDKWebViewManager.browserWin32Helper offset mismatch");
static_assert(offsetof(MiHoYoSDKWebViewManager, wantToShow) == 0x188, "MiHoYoSDKWebViewManager.wantToShow offset mismatch");
static_assert(offsetof(MiHoYoSDKWebViewManager, loadFinished) == 0x189, "MiHoYoSDKWebViewManager.loadFinished offset mismatch");
static_assert(offsetof(MiHoYoSDKWebViewManager, showWebAnimationBeginTime) == 0x18C, "MiHoYoSDKWebViewManager.showWebAnimationBeginTime offset mismatch");
static_assert(offsetof(MiHoYoSDKWebViewManager, forceHideNaviBar) == 0x190, "MiHoYoSDKWebViewManager.forceHideNaviBar offset mismatch");
static_assert(offsetof(MiHoYoSDKWebViewManager, webLoadFinishedAnimationPlayed) == 0x192, "MiHoYoSDKWebViewManager.webLoadFinishedAnimationPlayed offset mismatch");
static_assert(offsetof(MiHoYoSDKWebViewManager, isClosing) == 0x193, "MiHoYoSDKWebViewManager.isClosing offset mismatch");
static_assert(offsetof(MiHoYoSDKWebViewManager, changingVisible) == 0x194, "MiHoYoSDKWebViewManager.changingVisible offset mismatch");
static_assert(offsetof(MiHoYoSDKWebViewManager, isPlayingLoadingAnimation) == 0x195, "MiHoYoSDKWebViewManager.isPlayingLoadingAnimation offset mismatch");
static_assert(offsetof(MiHoYoSDKWebViewManager, backButtonActive) == 0x196, "MiHoYoSDKWebViewManager.backButtonActive offset mismatch");
static_assert(offsetof(MiHoYoSDKWebViewManager, forwardButtonActive) == 0x197, "MiHoYoSDKWebViewManager.forwardButtonActive offset mismatch");
static_assert(offsetof(MiHoYoSDKWebViewManager, commonJsRegistered) == 0x198, "MiHoYoSDKWebViewManager.commonJsRegistered offset mismatch");
static_assert(offsetof(MiHoYoSDKWebViewManager, hasTimeoutNaviBar) == 0x199, "MiHoYoSDKWebViewManager.hasTimeoutNaviBar offset mismatch");
static_assert(offsetof(MiHoYoSDKWebViewManager, currentJoypadEnabled) == 0x19A, "MiHoYoSDKWebViewManager.currentJoypadEnabled offset mismatch");
static_assert(offsetof(MiHoYoSDKWebViewManager, startLoadTime) == 0x1A0, "MiHoYoSDKWebViewManager.startLoadTime offset mismatch");
static_assert(offsetof(MiHoYoSDKWebViewManager, m_bNeedCleanKeyStatusOnFocus) == 0x1A8, "MiHoYoSDKWebViewManager.m_bNeedCleanKeyStatusOnFocus offset mismatch");
static_assert(offsetof(MiHoYoSDKWebViewManager, m_lstKeyCodeNeedHandle) == 0x1B0, "MiHoYoSDKWebViewManager.m_lstKeyCodeNeedHandle offset mismatch");
static_assert(offsetof(MiHoYoSDKWebViewManager, _browserNativeReady) == 0x1B8, "MiHoYoSDKWebViewManager._browserNativeReady offset mismatch");
static_assert(offsetof(MiHoYoSDKWebViewManager, _pendingNativeReadyCallbacks) == 0x1C0, "MiHoYoSDKWebViewManager._pendingNativeReadyCallbacks offset mismatch");
static_assert(offsetof(MiHoYoSDKWebViewManager, _destroyed) == 0x1C8, "MiHoYoSDKWebViewManager._destroyed offset mismatch");
static_assert(offsetof(MiHoYoSDKWebViewManager, isPlayingShowingAnimation) == 0x1C9, "MiHoYoSDKWebViewManager.isPlayingShowingAnimation offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK
