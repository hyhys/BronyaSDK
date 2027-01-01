#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ac/AccountLoginMode.h"
#include "unitysdk/types/Assembly_CSharp_firstpass_E4DA66/mi/MiHoYoSDKUniWebViewMessage.h"

#define RPG_CLIENT_RPGSDKACCOUNTMANAGER_CTOR_OFFSET UNITYSDK_OFFSET(0xF245E60)
#define RPG_CLIENT_RPGSDKACCOUNTMANAGER_CCTOR_OFFSET UNITYSDK_OFFSET(0xF25A2F0)
#define RPG_CLIENT_RPGSDKACCOUNTMANAGER_INIT_OFFSET UNITYSDK_OFFSET(0xF246500)
#define RPG_CLIENT_RPGSDKACCOUNTMANAGER_INITNOTIFY_OFFSET UNITYSDK_OFFSET(0xF2465E0)
#define RPG_CLIENT_RPGSDKACCOUNTMANAGER_DISPOSE_OFFSET UNITYSDK_OFFSET(0xF246680)
#define RPG_CLIENT_RPGSDKACCOUNTMANAGER_INITSDKENV_OFFSET UNITYSDK_OFFSET(0xF2468B0)
#define RPG_CLIENT_RPGSDKACCOUNTMANAGER_SETACCOUNTLOGINMODE_OFFSET UNITYSDK_OFFSET(0xF247000)
#define RPG_CLIENT_RPGSDKACCOUNTMANAGER_ISSDKLOGINMODE_OFFSET UNITYSDK_OFFSET(0xF247050)
#define RPG_CLIENT_RPGSDKACCOUNTMANAGER_GETENVTYPE_OFFSET UNITYSDK_OFFSET(0xF2470A0)
#define RPG_CLIENT_RPGSDKACCOUNTMANAGER_SETENVTYPE_OFFSET UNITYSDK_OFFSET(0xF2470E0)
#define RPG_CLIENT_RPGSDKACCOUNTMANAGER_SETSDKLANGUAGE_OFFSET UNITYSDK_OFFSET(0xF2471B0)
#define RPG_CLIENT_RPGSDKACCOUNTMANAGER_INVOKESETSDKLANGUAGE_OFFSET UNITYSDK_OFFSET(0xF247210)
#define RPG_CLIENT_RPGSDKACCOUNTMANAGER_SETSERVERID_OFFSET UNITYSDK_OFFSET(0xF2472A0)
#define RPG_CLIENT_RPGSDKACCOUNTMANAGER_SETGAMEPARAMETERS_OFFSET UNITYSDK_OFFSET(0xF247330)
#define RPG_CLIENT_RPGSDKACCOUNTMANAGER_SHOWUSERAGREEMENT_OFFSET UNITYSDK_OFFSET(0xF247520)
#define RPG_CLIENT_RPGSDKACCOUNTMANAGER_ONSHOWPRIVACYPROTOCOLRESULT_OFFSET UNITYSDK_OFFSET(0xF2477A0)
#define RPG_CLIENT_RPGSDKACCOUNTMANAGER_STARTLOGIN_OFFSET UNITYSDK_OFFSET(0xF247950)
#define RPG_CLIENT_RPGSDKACCOUNTMANAGER_STARTLOGOUT_OFFSET UNITYSDK_OFFSET(0xF247C10)
#define RPG_CLIENT_RPGSDKACCOUNTMANAGER_STARTLOGOUTNOTCONFIRM_OFFSET UNITYSDK_OFFSET(0xF247DF0)
#define RPG_CLIENT_RPGSDKACCOUNTMANAGER_SWITCHROLE_OFFSET UNITYSDK_OFFSET(0xF2305D0)
#define RPG_CLIENT_RPGSDKACCOUNTMANAGER_SETGAMEVERSION_OFFSET UNITYSDK_OFFSET(0xF247EB0)
#define RPG_CLIENT_RPGSDKACCOUNTMANAGER_SETWATERMARK_OFFSET UNITYSDK_OFFSET(0xF247F60)
#define RPG_CLIENT_RPGSDKACCOUNTMANAGER_SETFULLGAMEVERSION_OFFSET UNITYSDK_OFFSET(0xF248070)
#define RPG_CLIENT_RPGSDKACCOUNTMANAGER_ENTERGAME_OFFSET UNITYSDK_OFFSET(0xF2481D0)
#define RPG_CLIENT_RPGSDKACCOUNTMANAGER_WILLENTERGAME_OFFSET UNITYSDK_OFFSET(0xF248540)
#define RPG_CLIENT_RPGSDKACCOUNTMANAGER_CREATEROLE_OFFSET UNITYSDK_OFFSET(0xF248CC0)
#define RPG_CLIENT_RPGSDKACCOUNTMANAGER_ROLELEVELUP_OFFSET UNITYSDK_OFFSET(0xF248FA0)
#define RPG_CLIENT_RPGSDKACCOUNTMANAGER_SHOWPOPIMAGE_OFFSET UNITYSDK_OFFSET(0xF249180)
#define RPG_CLIENT_RPGSDKACCOUNTMANAGER_SHOWPOPNOTICE_OFFSET UNITYSDK_OFFSET(0xF249220)
#define RPG_CLIENT_RPGSDKACCOUNTMANAGER_SHOWNOTICE_OFFSET UNITYSDK_OFFSET(0xF2492E0)
#define RPG_CLIENT_RPGSDKACCOUNTMANAGER_ISNORMALNOTICEREDPOINT_OFFSET UNITYSDK_OFFSET(0xF2497F0)
#define RPG_CLIENT_RPGSDKACCOUNTMANAGER_ISIMPORTANTNOTICEREDPOINT_OFFSET UNITYSDK_OFFSET(0xF249840)
#define RPG_CLIENT_RPGSDKACCOUNTMANAGER_ISSHOWINGPOPNOTICE_OFFSET UNITYSDK_OFFSET(0xF249890)
#define RPG_CLIENT_RPGSDKACCOUNTMANAGER_HASSHOWPOPNOTICE_OFFSET UNITYSDK_OFFSET(0xF2498E0)
#define RPG_CLIENT_RPGSDKACCOUNTMANAGER_DEVICEFINGERPRINT_OFFSET UNITYSDK_OFFSET(0xF249930)
#define RPG_CLIENT_RPGSDKACCOUNTMANAGER_GETDISKTYPE_OFFSET UNITYSDK_OFFSET(0xF2499B0)
#define RPG_CLIENT_RPGSDKACCOUNTMANAGER_GETSDKLANGUAGE_OFFSET UNITYSDK_OFFSET(0xF249A60)
#define RPG_CLIENT_RPGSDKACCOUNTMANAGER_OPENEXTERIORURL_OFFSET UNITYSDK_OFFSET(0xF249AB0)
#define RPG_CLIENT_RPGSDKACCOUNTMANAGER_OPENINTERIORURL_OFFSET UNITYSDK_OFFSET(0xF249B30)
#define RPG_CLIENT_RPGSDKACCOUNTMANAGER_OPENURLWITHLOGINSTATE_OFFSET UNITYSDK_OFFSET(0xF24A070)
#define RPG_CLIENT_RPGSDKACCOUNTMANAGER_BINDEMAIL_OFFSET UNITYSDK_OFFSET(0xF24A2C0)
#define RPG_CLIENT_RPGSDKACCOUNTMANAGER_VERRIFYEMAIL_OFFSET UNITYSDK_OFFSET(0xF24A3C0)
#define RPG_CLIENT_RPGSDKACCOUNTMANAGER_BINDMOBILE_OFFSET UNITYSDK_OFFSET(0xF24A4C0)
#define RPG_CLIENT_RPGSDKACCOUNTMANAGER_BINDREALNAME_OFFSET UNITYSDK_OFFSET(0xF24A5C0)
#define RPG_CLIENT_RPGSDKACCOUNTMANAGER_ISACCOUNTBINDMOBILE_OFFSET UNITYSDK_OFFSET(0xF24A6C0)
#define RPG_CLIENT_RPGSDKACCOUNTMANAGER_ISACCOUNTREALNAME_OFFSET UNITYSDK_OFFSET(0xF24A7B0)
#define RPG_CLIENT_RPGSDKACCOUNTMANAGER_ISACCOUNTBINDEMAIL_OFFSET UNITYSDK_OFFSET(0xF24A8A0)
#define RPG_CLIENT_RPGSDKACCOUNTMANAGER_ISEMAILVERIFY_OFFSET UNITYSDK_OFFSET(0xF24AB90)
#define RPG_CLIENT_RPGSDKACCOUNTMANAGER_ISACCOUNTBINDIDCARD_OFFSET UNITYSDK_OFFSET(0xF24AEA0)
#define RPG_CLIENT_RPGSDKACCOUNTMANAGER_ISGUESTLOGIN_OFFSET UNITYSDK_OFFSET(0xF24B190)
#define RPG_CLIENT_RPGSDKACCOUNTMANAGER_GETBINDEMAIL_OFFSET UNITYSDK_OFFSET(0xF24B1E0)
#define RPG_CLIENT_RPGSDKACCOUNTMANAGER_GETBINDMOBILE_OFFSET UNITYSDK_OFFSET(0xF24B590)
#define RPG_CLIENT_RPGSDKACCOUNTMANAGER_GETBINDIDCARD_OFFSET UNITYSDK_OFFSET(0xF24B940)
#define RPG_CLIENT_RPGSDKACCOUNTMANAGER_GETBINDSTATE_OFFSET UNITYSDK_OFFSET(0xF24BCF0)
#define RPG_CLIENT_RPGSDKACCOUNTMANAGER_HASFORUM_OFFSET UNITYSDK_OFFSET(0xF24BD90)
#define RPG_CLIENT_RPGSDKACCOUNTMANAGER_OPENFORUM_OFFSET UNITYSDK_OFFSET(0xF24BE90)
#define RPG_CLIENT_RPGSDKACCOUNTMANAGER_HASUSERCENTER_OFFSET UNITYSDK_OFFSET(0xF24BFD0)
#define RPG_CLIENT_RPGSDKACCOUNTMANAGER_OPENUSERCENTER_OFFSET UNITYSDK_OFFSET(0xF24C0D0)
#define RPG_CLIENT_RPGSDKACCOUNTMANAGER_CLOSEUSERCENTER_OFFSET UNITYSDK_OFFSET(0xF24C240)
#define RPG_CLIENT_RPGSDKACCOUNTMANAGER_CHECKBILIBILICHANNEL_OFFSET UNITYSDK_OFFSET(0xF24C2F0)
#define RPG_CLIENT_RPGSDKACCOUNTMANAGER_HASSCANFUNC_OFFSET UNITYSDK_OFFSET(0xF24C340)
#define RPG_CLIENT_RPGSDKACCOUNTMANAGER_OPENSCANCODE_OFFSET UNITYSDK_OFFSET(0xF24C490)
#define RPG_CLIENT_RPGSDKACCOUNTMANAGER_SETCOMBOCONFIG_OFFSET UNITYSDK_OFFSET(0xF24CAE0)
#define RPG_CLIENT_RPGSDKACCOUNTMANAGER_SETCHANNELCONFIG_OFFSET UNITYSDK_OFFSET(0xF24CCF0)
#define RPG_CLIENT_RPGSDKACCOUNTMANAGER_SHOWEXITUI_OFFSET UNITYSDK_OFFSET(0xF232CF0)
#define RPG_CLIENT_RPGSDKACCOUNTMANAGER_LOGINBIND_OFFSET UNITYSDK_OFFSET(0xF24CFD0)
#define RPG_CLIENT_RPGSDKACCOUNTMANAGER_SET_ISSHOWSDKUI_OFFSET UNITYSDK_OFFSET(0xF246150)
#define RPG_CLIENT_RPGSDKACCOUNTMANAGER_GET_ISSHOWSDKUI_OFFSET UNITYSDK_OFFSET(0xF24CF10)
#define RPG_CLIENT_RPGSDKACCOUNTMANAGER_SET_ISSHOWNOTICE_OFFSET UNITYSDK_OFFSET(0xF24D0D0)
#define RPG_CLIENT_RPGSDKACCOUNTMANAGER_GET_ISSHOWNOTICE_OFFSET UNITYSDK_OFFSET(0xF24D100)
#define RPG_CLIENT_RPGSDKACCOUNTMANAGER_GET_SHOULDFORCESHOWCURSOR_OFFSET UNITYSDK_OFFSET(0xF24D1C0)
#define RPG_CLIENT_RPGSDKACCOUNTMANAGER_GETPLATFORMTYPE_OFFSET UNITYSDK_OFFSET(0xF24D200)
#define RPG_CLIENT_RPGSDKACCOUNTMANAGER_GETDEVICEUUID_OFFSET UNITYSDK_OFFSET(0xF24D330)
#define RPG_CLIENT_RPGSDKACCOUNTMANAGER_GETACCOUNTIP_OFFSET UNITYSDK_OFFSET(0xF24D3B0)
#define RPG_CLIENT_RPGSDKACCOUNTMANAGER_GETACCOUNTIPPORT_OFFSET UNITYSDK_OFFSET(0xF24D520)
#define RPG_CLIENT_RPGSDKACCOUNTMANAGER_GETGAMEBIZ_OFFSET UNITYSDK_OFFSET(0xF24D5E0)
#define RPG_CLIENT_RPGSDKACCOUNTMANAGER_GETCOMPANYNAME_OFFSET UNITYSDK_OFFSET(0xF24D650)
#define RPG_CLIENT_RPGSDKACCOUNTMANAGER_GETCOMPANYBRANDNAME_OFFSET UNITYSDK_OFFSET(0xF24D6C0)
#define RPG_CLIENT_RPGSDKACCOUNTMANAGER_HAVEUSERACCOUNT_OFFSET UNITYSDK_OFFSET(0xF24D730)
#define RPG_CLIENT_RPGSDKACCOUNTMANAGER_ISSHOWCONSENTBANNEREDIT_OFFSET UNITYSDK_OFFSET(0xF24D780)
#define RPG_CLIENT_RPGSDKACCOUNTMANAGER_TURNONDOWNLOADLIVE_OFFSET UNITYSDK_OFFSET(0xF24D7C0)
#define RPG_CLIENT_RPGSDKACCOUNTMANAGER_TURNOFFDOWNLOADLIVE_OFFSET UNITYSDK_OFFSET(0xF24DA90)
#define RPG_CLIENT_RPGSDKACCOUNTMANAGER_UPDATEDOWNLOADPROGRESS_OFFSET UNITYSDK_OFFSET(0xF24DB40)
#define RPG_CLIENT_RPGSDKACCOUNTMANAGER_SHOWNOTIFICATION_OFFSET UNITYSDK_OFFSET(0xF24DDE0)
#define RPG_CLIENT_RPGSDKACCOUNTMANAGER_TOASTISDOWNLOADING_OFFSET UNITYSDK_OFFSET(0xF24E020)
#define RPG_CLIENT_RPGSDKACCOUNTMANAGER_APPLEAUDITOPERATION_OFFSET UNITYSDK_OFFSET(0xF24E2F0)
#define RPG_CLIENT_RPGSDKACCOUNTMANAGER_NOTIFICATIONISFINISHED_OFFSET UNITYSDK_OFFSET(0xF24E330)
#define RPG_CLIENT_RPGSDKACCOUNTMANAGER_TURNOFFDOWNLOADNOTIFICATION_OFFSET UNITYSDK_OFFSET(0xF24E5A0)
#define RPG_CLIENT_RPGSDKACCOUNTMANAGER_GETCHANNELID_OFFSET UNITYSDK_OFFSET(0xF24E650)
#define RPG_CLIENT_RPGSDKACCOUNTMANAGER_GETSUBCHANNELID_OFFSET UNITYSDK_OFFSET(0xF24E6D0)
#define RPG_CLIENT_RPGSDKACCOUNTMANAGER_REGISTERGLOBALUSERAGENT_OFFSET UNITYSDK_OFFSET(0xF24E750)
#define RPG_CLIENT_RPGSDKACCOUNTMANAGER_PRELOADWEBVIEW_OFFSET UNITYSDK_OFFSET(0xF24ED30)
#define RPG_CLIENT_RPGSDKACCOUNTMANAGER_SETPLAYERALIAS_OFFSET UNITYSDK_OFFSET(0xF24EDB0)
#define RPG_CLIENT_RPGSDKACCOUNTMANAGER_DELETEPLAYERALIAS_OFFSET UNITYSDK_OFFSET(0xF24EEC0)
#define RPG_CLIENT_RPGSDKACCOUNTMANAGER_UPDATESDKJOYPADSTATE_OFFSET UNITYSDK_OFFSET(0xF246E00)
#define RPG_CLIENT_RPGSDKACCOUNTMANAGER_SETCPSFORMDK_OFFSET UNITYSDK_OFFSET(0xF246B50)
#define RPG_CLIENT_RPGSDKACCOUNTMANAGER_SETREGISTERCPSFORMDK_OFFSET UNITYSDK_OFFSET(0xF24F1F0)
#define RPG_CLIENT_RPGSDKACCOUNTMANAGER_GETDEVICEFINGERPRINT_OFFSET UNITYSDK_OFFSET(0xF24F3F0)
#define RPG_CLIENT_RPGSDKACCOUNTMANAGER_CHECKISPUSHNOTIFYOPEN_OFFSET UNITYSDK_OFFSET(0xF24F480)
#define RPG_CLIENT_RPGSDKACCOUNTMANAGER_OPENPUSHNOTIFYSETTING_OFFSET UNITYSDK_OFFSET(0xF24F610)
#define RPG_CLIENT_RPGSDKACCOUNTMANAGER_ADDLOCALPUSHMESSAGE_OFFSET UNITYSDK_OFFSET(0xF24F6E0)
#define RPG_CLIENT_RPGSDKACCOUNTMANAGER_REMOVELOCALPUSHMESSAGE_OFFSET UNITYSDK_OFFSET(0xF24F9E0)
#define RPG_CLIENT_RPGSDKACCOUNTMANAGER_CLEARALLLOCALPUSHMESSAGE_OFFSET UNITYSDK_OFFSET(0xF246D50)
#define RPG_CLIENT_RPGSDKACCOUNTMANAGER_SETTESTLOGINACCOUNT_OFFSET UNITYSDK_OFFSET(0xF24FAA0)
#define RPG_CLIENT_RPGSDKACCOUNTMANAGER_OPENPERSONALINFO_OFFSET UNITYSDK_OFFSET(0xF24FAF0)
#define RPG_CLIENT_RPGSDKACCOUNTMANAGER_ISCUSTOMERSERVICEENABLED_OFFSET UNITYSDK_OFFSET(0xF24FBA0)
#define RPG_CLIENT_RPGSDKACCOUNTMANAGER_OPENCUSTOMERSERVICEBEFORELOGIN_OFFSET UNITYSDK_OFFSET(0xF24FCB0)
#define RPG_CLIENT_RPGSDKACCOUNTMANAGER_CHECKCAMERAPERMISSION_OFFSET UNITYSDK_OFFSET(0xF24FE00)
#define RPG_CLIENT_RPGSDKACCOUNTMANAGER_REQUESTCAMERAPERMISSION_OFFSET UNITYSDK_OFFSET(0xF24FEA0)
#define RPG_CLIENT_RPGSDKACCOUNTMANAGER_ONANDROIDCAMERAPERMISSIONCALLBACK_OFFSET UNITYSDK_OFFSET(0xF24FEE0)
#define RPG_CLIENT_RPGSDKACCOUNTMANAGER_ONIOSCAMERAPERMISSIONCALLBACK_OFFSET UNITYSDK_OFFSET(0xF24FF90)
#define RPG_CLIENT_RPGSDKACCOUNTMANAGER_CHECKPHOTOPERMISSION_OFFSET UNITYSDK_OFFSET(0xF250160)
#define RPG_CLIENT_RPGSDKACCOUNTMANAGER_REQUESTPHOTOPERMISSION_OFFSET UNITYSDK_OFFSET(0xF250430)
#define RPG_CLIENT_RPGSDKACCOUNTMANAGER_ONANDROIDPHOTOPERMISSIONCALLBACK_OFFSET UNITYSDK_OFFSET(0xF250700)
#define RPG_CLIENT_RPGSDKACCOUNTMANAGER_ONIOSPHOTOPERMISSIONCALLBACK_OFFSET UNITYSDK_OFFSET(0xF2508D0)
#define RPG_CLIENT_RPGSDKACCOUNTMANAGER_RPGSDKLOGIN_OFFSET UNITYSDK_OFFSET(0xF247A10)
#define RPG_CLIENT_RPGSDKACCOUNTMANAGER_RPGSDKLOGOUT_OFFSET UNITYSDK_OFFSET(0xF247CC0)
#define RPG_CLIENT_RPGSDKACCOUNTMANAGER_ONSDKINITRESPONSE_OFFSET UNITYSDK_OFFSET(0xF250AF0)
#define RPG_CLIENT_RPGSDKACCOUNTMANAGER_ONSDKLOGINRESPONSE_OFFSET UNITYSDK_OFFSET(0xF250EF0)
#define RPG_CLIENT_RPGSDKACCOUNTMANAGER_ONSDKLOGINSUCCESS_OFFSET UNITYSDK_OFFSET(0xF253DF0)
#define RPG_CLIENT_RPGSDKACCOUNTMANAGER_ONSDKQRCODELOGINSUCCESS_OFFSET UNITYSDK_OFFSET(0xF253EC0)
#define RPG_CLIENT_RPGSDKACCOUNTMANAGER_ONSDKLOGOUTRESPONSE_OFFSET UNITYSDK_OFFSET(0xF2546D0)
#define RPG_CLIENT_RPGSDKACCOUNTMANAGER_CHECKIFWAITSTARTLOGIN_OFFSET UNITYSDK_OFFSET(0xF250E90)
#define RPG_CLIENT_RPGSDKACCOUNTMANAGER_ONWILLENTERGAMECALLBACK_OFFSET UNITYSDK_OFFSET(0xF254ED0)
#define RPG_CLIENT_RPGSDKACCOUNTMANAGER_REGISTEREVENTHANDLE_OFFSET UNITYSDK_OFFSET(0xF2463D0)
#define RPG_CLIENT_RPGSDKACCOUNTMANAGER_UNREGISTEREVENTHANDLE_OFFSET UNITYSDK_OFFSET(0xF246710)
#define RPG_CLIENT_RPGSDKACCOUNTMANAGER_GETCUSTOMUSERAGENT_OFFSET UNITYSDK_OFFSET(0xF24E950)
#define RPG_CLIENT_RPGSDKACCOUNTMANAGER_ONUNIWEBVIEWMESSAGE_OFFSET UNITYSDK_OFFSET(0xF255550)
#define RPG_CLIENT_RPGSDKACCOUNTMANAGER_ONUNIWEBVIEWMESSAGECLOSE_OFFSET UNITYSDK_OFFSET(0xF255700)
#define RPG_CLIENT_RPGSDKACCOUNTMANAGER_ONUNIWEBVIEWMESSAGEOPENURL_OFFSET UNITYSDK_OFFSET(0xF255770)
#define RPG_CLIENT_RPGSDKACCOUNTMANAGER_ONUNIWEBVIEWMESSAGELOADURL_OFFSET UNITYSDK_OFFSET(0xF255990)
#define RPG_CLIENT_RPGSDKACCOUNTMANAGER_ONUNIWEBVIEWMESSAGEOPENUI_OFFSET UNITYSDK_OFFSET(0xF255BB0)
#define RPG_CLIENT_RPGSDKACCOUNTMANAGER_ONUNIWEBVIEWMESSAGEOPENITEMDETAILDIALOG_OFFSET UNITYSDK_OFFSET(0xF256150)
#define RPG_CLIENT_RPGSDKACCOUNTMANAGER_ONUNIWEBVIEWMESSAGEOPENUIDEFAULT_OFFSET UNITYSDK_OFFSET(0xF255E80)
#define RPG_CLIENT_RPGSDKACCOUNTMANAGER_ONGETPAGEFINISH_OFFSET UNITYSDK_OFFSET(0xF2566E0)
#define RPG_CLIENT_RPGSDKACCOUNTMANAGER_ONGETPAGECLOSE_OFFSET UNITYSDK_OFFSET(0xF256A70)
#define RPG_CLIENT_RPGSDKACCOUNTMANAGER_UNBLOCKWEBVIEWLOADBLOCK_OFFSET UNITYSDK_OFFSET(0xF256990)
#define RPG_CLIENT_RPGSDKACCOUNTMANAGER_ONGETONPAGEBEFOREHIDE_OFFSET UNITYSDK_OFFSET(0xF256CE0)
#define RPG_CLIENT_RPGSDKACCOUNTMANAGER_ONRPGSDKNOTIFICATION_OFFSET UNITYSDK_OFFSET(0xF256E40)
#define RPG_CLIENT_RPGSDKACCOUNTMANAGER_GOTOPANEL_OFFSET UNITYSDK_OFFSET(0xF258740)
#define RPG_CLIENT_RPGSDKACCOUNTMANAGER_ONSHOWUSERAGREEMENTRESULT_OFFSET UNITYSDK_OFFSET(0xF2587A0)
#define RPG_CLIENT_RPGSDKACCOUNTMANAGER_ONSWITCHROLERESPONSE_OFFSET UNITYSDK_OFFSET(0xF258960)
#define RPG_CLIENT_RPGSDKACCOUNTMANAGER_ONEXITRESPONSE_OFFSET UNITYSDK_OFFSET(0xF258AE0)
#define RPG_CLIENT_RPGSDKACCOUNTMANAGER_ONBINDRESPONSE_OFFSET UNITYSDK_OFFSET(0xF258D20)
#define RPG_CLIENT_RPGSDKACCOUNTMANAGER_ONBINDEMAILRESPONSE_OFFSET UNITYSDK_OFFSET(0xF2594C0)
#define RPG_CLIENT_RPGSDKACCOUNTMANAGER_ONVERIFYEMAILRESPONSE_OFFSET UNITYSDK_OFFSET(0xF259540)
#define RPG_CLIENT_RPGSDKACCOUNTMANAGER_ONBINDMOBILERESPONSE_OFFSET UNITYSDK_OFFSET(0xF2595C0)
#define RPG_CLIENT_RPGSDKACCOUNTMANAGER_ONBINDREALNAMERESPONSE_OFFSET UNITYSDK_OFFSET(0xF259640)
#define RPG_CLIENT_RPGSDKACCOUNTMANAGER_ONOPENSCANCODE_OFFSET UNITYSDK_OFFSET(0xF24C550)
#define RPG_CLIENT_RPGSDKACCOUNTMANAGER_REDDOTMODULEINITED_OFFSET UNITYSDK_OFFSET(0xF2596C0)
#define RPG_CLIENT_RPGSDKACCOUNTMANAGER_ONLOGINSERVERCHANGED_OFFSET UNITYSDK_OFFSET(0xF259760)
#define RPG_CLIENT_RPGSDKACCOUNTMANAGER_ONENTERGAMEPHASEINITGAME_OFFSET UNITYSDK_OFFSET(0xF2597B0)
#define RPG_CLIENT_RPGSDKACCOUNTMANAGER_ONSETPLAYERALIASRESPONSE_OFFSET UNITYSDK_OFFSET(0xF259800)
#define RPG_CLIENT_RPGSDKACCOUNTMANAGER_ONDELETEPLAYERALIASRESPONSE_OFFSET UNITYSDK_OFFSET(0xF259990)
#define RPG_CLIENT_RPGSDKACCOUNTMANAGER_GETSDKJOYPADTYPE_OFFSET UNITYSDK_OFFSET(0xF24EFC0)
#define RPG_CLIENT_RPGSDKACCOUNTMANAGER_GETSDKJOYPADEXCHANGESTATE_OFFSET UNITYSDK_OFFSET(0xF24F0B0)
#define RPG_CLIENT_RPGSDKACCOUNTMANAGER_ONNOTICECALLBACK_OFFSET UNITYSDK_OFFSET(0xF259B20)
#define RPG_CLIENT_RPGSDKACCOUNTMANAGER_ISOPEN_OFFSET UNITYSDK_OFFSET(0xF259DE0)
#define RPG_CLIENT_RPGSDKACCOUNTMANAGER_ISFUNCTIONOPEN_OFFSET UNITYSDK_OFFSET(0xF259F20)
#define RPG_CLIENT_RPGSDKACCOUNTMANAGER_GET_ISSDKINITED_OFFSET UNITYSDK_OFFSET(0xF25A090)
#define RPG_CLIENT_RPGSDKACCOUNTMANAGER_GET_SDKDEVICEID_OFFSET UNITYSDK_OFFSET(0xF25A0A0)
#define RPG_CLIENT_RPGSDKACCOUNTMANAGER_SET_SDKDEVICEID_OFFSET UNITYSDK_OFFSET(0xF25A0B0)
#define RPG_CLIENT_RPGSDKACCOUNTMANAGER_GET_LOGINMETHOD_OFFSET UNITYSDK_OFFSET(0xF25A0C0)
#define RPG_CLIENT_RPGSDKACCOUNTMANAGER_SET_LOGINMETHOD_OFFSET UNITYSDK_OFFSET(0xF25A0D0)
#define RPG_CLIENT_RPGSDKACCOUNTMANAGER_GET_ISNEWREGISTER_OFFSET UNITYSDK_OFFSET(0xF25A0E0)
#define RPG_CLIENT_RPGSDKACCOUNTMANAGER_SET_ISNEWREGISTER_OFFSET UNITYSDK_OFFSET(0xF25A0F0)
#define RPG_CLIENT_RPGSDKACCOUNTMANAGER_GET_ALLOWCOMMUNITY_OFFSET UNITYSDK_OFFSET(0xF25A100)
#define RPG_CLIENT_RPGSDKACCOUNTMANAGER_SET_ALLOWCOMMUNITY_OFFSET UNITYSDK_OFFSET(0xF25A110)
#define RPG_CLIENT_RPGSDKACCOUNTMANAGER_GET_ALLOWPAY_OFFSET UNITYSDK_OFFSET(0xF25A120)
#define RPG_CLIENT_RPGSDKACCOUNTMANAGER_SET_ALLOWPAY_OFFSET UNITYSDK_OFFSET(0xF25A130)
#define RPG_CLIENT_RPGSDKACCOUNTMANAGER_GET_COUNTRYCODE_OFFSET UNITYSDK_OFFSET(0xF25A140)
#define RPG_CLIENT_RPGSDKACCOUNTMANAGER_SET_COUNTRYCODE_OFFSET UNITYSDK_OFFSET(0xF25A150)
#define RPG_CLIENT_RPGSDKACCOUNTMANAGER_GET_AGEGROUP_OFFSET UNITYSDK_OFFSET(0xF25A160)
#define RPG_CLIENT_RPGSDKACCOUNTMANAGER_SET_AGEGROUP_OFFSET UNITYSDK_OFFSET(0xF25A170)
#define RPG_CLIENT_RPGSDKACCOUNTMANAGER_GET_LRSAG_OFFSET UNITYSDK_OFFSET(0xF25A180)
#define RPG_CLIENT_RPGSDKACCOUNTMANAGER_SET_LRSAG_OFFSET UNITYSDK_OFFSET(0xF25A190)
#define RPG_CLIENT_RPGSDKACCOUNTMANAGER_GET_ISINLOGINSEQUENCE_OFFSET UNITYSDK_OFFSET(0xF25A1A0)
#define RPG_CLIENT_RPGSDKACCOUNTMANAGER_SET_ISINLOGINSEQUENCE_OFFSET UNITYSDK_OFFSET(0xF25A1B0)
#define RPG_CLIENT_RPGSDKACCOUNTMANAGER_GET_SHARESDK_OFFSET UNITYSDK_OFFSET(0xF25A1C0)
#define RPG_CLIENT_RPGSDKACCOUNTMANAGER_SET_SHARESDK_OFFSET UNITYSDK_OFFSET(0xF25A1D0)
#define RPG_CLIENT_RPGSDKACCOUNTMANAGER_GET_FIREBASEADSDK_OFFSET UNITYSDK_OFFSET(0xF25A1E0)
#define RPG_CLIENT_RPGSDKACCOUNTMANAGER_SET_FIREBASEADSDK_OFFSET UNITYSDK_OFFSET(0xF25A1F0)
#define RPG_CLIENT_RPGSDKACCOUNTMANAGER_GET_MIHOYOEVENTTRACKINGSDK_OFFSET UNITYSDK_OFFSET(0xF25A200)
#define RPG_CLIENT_RPGSDKACCOUNTMANAGER_SET_MIHOYOEVENTTRACKINGSDK_OFFSET UNITYSDK_OFFSET(0xF25A210)
#define RPG_CLIENT_RPGSDKACCOUNTMANAGER_GET_THIRDPARTYCLOUD_OFFSET UNITYSDK_OFFSET(0xF25A220)
#define RPG_CLIENT_RPGSDKACCOUNTMANAGER_SET_THIRDPARTYCLOUD_OFFSET UNITYSDK_OFFSET(0xF25A230)
#define RPG_CLIENT_RPGSDKACCOUNTMANAGER_GET_LOCALPUSHMESSAGEMANAGER_OFFSET UNITYSDK_OFFSET(0xF25A240)
#define RPG_CLIENT_RPGSDKACCOUNTMANAGER_SET_LOCALPUSHMESSAGEMANAGER_OFFSET UNITYSDK_OFFSET(0xF25A250)
#define RPG_CLIENT_RPGSDKACCOUNTMANAGER_GET_CONSENTBANNERFUNC_OFFSET UNITYSDK_OFFSET(0xF25A260)
#define RPG_CLIENT_RPGSDKACCOUNTMANAGER_SET_CONSENTBANNERFUNC_OFFSET UNITYSDK_OFFSET(0xF25A270)
#define RPG_CLIENT_RPGSDKACCOUNTMANAGER_GET_HASLOGOUTNOTICEREDPOINT_OFFSET UNITYSDK_OFFSET(0xF25A280)
#define RPG_CLIENT_RPGSDKACCOUNTMANAGER_SET_HASLOGOUTNOTICEREDPOINT_OFFSET UNITYSDK_OFFSET(0xF25A2C0)

namespace RPG::Client {
namespace offsets {
struct RPGSDKAccountManager_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63632u;
    static constexpr ::std::size_t kSize = 0xF0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Token = 0x10u;
    static constexpr ::std::size_t kField_m_MiHoYoEventTrackingSDK_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_AccountUid = 0x20u;
    static constexpr ::std::size_t kField_ServerName = 0x28u;
    static constexpr ::std::size_t kField_DevAccountModel = 0x30u;
    static constexpr ::std::size_t kField_m_SDKGlobalUserAgent = 0x38u;
    static constexpr ::std::size_t kField_CurNode = 0x40u;
    static constexpr ::std::size_t kField_m_ShareSDK_k_u_BackingField = 0x48u;
    static constexpr ::std::size_t kField_CurResponse = 0x50u;
    static constexpr ::std::size_t kField_m_LocalPushMessageManager_k_u_BackingField = 0x58u;
    static constexpr ::std::size_t kField_m_FireBaseAdSDK_k_u_BackingField = 0x60u;
    static constexpr ::std::size_t kField__privacyProtocolPromise = 0x68u;
    static constexpr ::std::size_t kField__initPromise = 0x70u;
    static constexpr ::std::size_t kField_m_EnvType = 0x78u;
    static constexpr ::std::size_t kField_ChannelToken = 0x80u;
    static constexpr ::std::size_t kField_m_UserAggreementPromise = 0x88u;
    static constexpr ::std::size_t kField_m_LoginMethod_k_u_BackingField = 0x90u;
    static constexpr ::std::size_t kField_m_SDKDeviceId_k_u_BackingField = 0x98u;
    static constexpr ::std::size_t kField_m_ConsentBannerFunc_k_u_BackingField = 0xA0u;
    static constexpr ::std::size_t kField_m_SDKLanguage = 0xA8u;
    static constexpr ::std::size_t kField_m_CountryCode_k_u_BackingField = 0xB0u;
    static constexpr ::std::size_t kField_m_SDKWebViewStack = 0xB8u;
    static constexpr ::std::size_t kField_m_ThirdPartyCloud_k_u_BackingField = 0xC0u;
    static constexpr ::std::size_t kField_m_AllowPay_k_u_BackingField = 0xC8u;
    static constexpr ::std::size_t kField_m_Lrsag_k_u_BackingField = 0xCCu;
    static constexpr ::std::size_t kField_m_IsWebViewPreLoaded = 0xD0u;
    static constexpr ::std::size_t kField_m_IsLoginIn = 0xD1u;
    static constexpr ::std::size_t kField_m_IsManualLogout = 0xD2u;
    static constexpr ::std::size_t kField_m_IsSDKInited = 0xD3u;
    static constexpr ::std::size_t kField_m_IsNewRegister_k_u_BackingField = 0xD4u;
    static constexpr ::std::size_t kField_m_IsShowingPopNotice = 0xD5u;
    static constexpr ::std::size_t kField_m_AccountLoginMode = 0xD8u;
    static constexpr ::std::size_t kField_ChannelId = 0xDCu;
    static constexpr ::std::size_t kField_m_AllowCommunity_k_u_BackingField = 0xE0u;
    static constexpr ::std::size_t kField_IsQRcodeLigin = 0xE4u;
    static constexpr ::std::size_t kField_m_IsImprotantNoticeRedPoint = 0xE5u;
    static constexpr ::std::size_t kField_m_HasShowPopNotice = 0xE6u;
    static constexpr ::std::size_t kField_m_IsInLoginSequence_k_u_BackingField = 0xE7u;
    static constexpr ::std::size_t kField_m_IsGuestLogin = 0xE8u;
    static constexpr ::std::size_t kField_m_IsWaitStartLogin = 0xE9u;
    static constexpr ::std::size_t kField_m_IsNormalNoticeRedPoint = 0xEAu;
    static constexpr ::std::size_t kField_m_AgeGroup_k_u_BackingField = 0xECu;
    static constexpr ::std::uint32_t kStatic_m_UniWebViewMessageHandlerDic = 0x7A80u;
    static constexpr ::std::uint32_t kStatic_DefaultEnvType = 0x7A88u;
    static constexpr ::std::uint32_t kStatic_m_UniWebViewMessageOpenUIHandlerDic = 0x7A90u;
    static constexpr ::std::uint32_t kStatic_m_IsShowSDKUI = 0x3D30u;
    static constexpr ::std::uint32_t kStatic_m_IsShowNotice = 0x3D31u;
    static constexpr ::std::uint32_t kStatic_m_HasLogoutNoticeRedPoint_k_u_BackingField = 0x3D32u;
    static constexpr ::std::uint32_t kStatic_m_WebViewBlockID = 0x3D34u;
    static constexpr ::std::uint32_t kStatic_m_DeltaFrameCount = 0x3D38u;
    static constexpr ::std::uint32_t kStatic_m_TimeFrameCount = 0x3D3Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF245E60u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xF25A2F0u;
    static constexpr ::std::uintptr_t kRva_Init = 0xF246500u;
    static constexpr ::std::uintptr_t kRva_InitNotify = 0xF2465E0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xF246680u;
    static constexpr ::std::uintptr_t kRva_InitSdkEnv = 0xF2468B0u;
    static constexpr ::std::uintptr_t kRva_SetAccountLoginMode = 0xF247000u;
    static constexpr ::std::uintptr_t kRva_IsSDKLoginMode = 0xF247050u;
    static constexpr ::std::uintptr_t kRva_GetEnvType = 0xF2470A0u;
    static constexpr ::std::uintptr_t kRva_SetEnvType = 0xF2470E0u;
    static constexpr ::std::uintptr_t kRva_SetSDKLanguage = 0xF2471B0u;
    static constexpr ::std::uintptr_t kRva_InvokeSetSDKLanguage = 0xF247210u;
    static constexpr ::std::uintptr_t kRva_SetServerId = 0xF2472A0u;
    static constexpr ::std::uintptr_t kRva_SetGameParameters = 0xF247330u;
    static constexpr ::std::uintptr_t kRva_ShowUserAgreement = 0xF247520u;
    static constexpr ::std::uintptr_t kRva_m_OnShowPrivacyProtocolResult = 0xF2477A0u;
    static constexpr ::std::uintptr_t kRva_StartLogin = 0xF247950u;
    static constexpr ::std::uintptr_t kRva_StartLogout = 0xF247C10u;
    static constexpr ::std::uintptr_t kRva_StartLogoutNotConfirm = 0xF247DF0u;
    static constexpr ::std::uintptr_t kRva_SwitchRole = 0xF2305D0u;
    static constexpr ::std::uintptr_t kRva_SetGameVersion = 0xF247EB0u;
    static constexpr ::std::uintptr_t kRva_SetWatermark = 0xF247F60u;
    static constexpr ::std::uintptr_t kRva_SetFullGameVersion = 0xF248070u;
    static constexpr ::std::uintptr_t kRva_EnterGame = 0xF2481D0u;
    static constexpr ::std::uintptr_t kRva_WillEnterGame = 0xF248540u;
    static constexpr ::std::uintptr_t kRva_CreateRole = 0xF248CC0u;
    static constexpr ::std::uintptr_t kRva_RoleLevelUp = 0xF248FA0u;
    static constexpr ::std::uintptr_t kRva_ShowPopImage = 0xF249180u;
    static constexpr ::std::uintptr_t kRva_ShowPopNotice = 0xF249220u;
    static constexpr ::std::uintptr_t kRva_ShowNotice = 0xF2492E0u;
    static constexpr ::std::uintptr_t kRva_IsNormalNoticeRedPoint = 0xF2497F0u;
    static constexpr ::std::uintptr_t kRva_IsImportantNoticeRedPoint = 0xF249840u;
    static constexpr ::std::uintptr_t kRva_IsShowingPopNotice = 0xF249890u;
    static constexpr ::std::uintptr_t kRva_HasShowPopNotice = 0xF2498E0u;
    static constexpr ::std::uintptr_t kRva_DeviceFingerPrint = 0xF249930u;
    static constexpr ::std::uintptr_t kRva_GetDiskType = 0xF2499B0u;
    static constexpr ::std::uintptr_t kRva_GetSDKLanguage = 0xF249A60u;
    static constexpr ::std::uintptr_t kRva_OpenExteriorUrl = 0xF249AB0u;
    static constexpr ::std::uintptr_t kRva_OpenInteriorUrl = 0xF249B30u;
    static constexpr ::std::uintptr_t kRva_OpenUrlWithLoginState = 0xF24A070u;
    static constexpr ::std::uintptr_t kRva_BindEmail = 0xF24A2C0u;
    static constexpr ::std::uintptr_t kRva_VerrifyEmail = 0xF24A3C0u;
    static constexpr ::std::uintptr_t kRva_BindMobile = 0xF24A4C0u;
    static constexpr ::std::uintptr_t kRva_BindRealName = 0xF24A5C0u;
    static constexpr ::std::uintptr_t kRva_IsAccountBindMobile = 0xF24A6C0u;
    static constexpr ::std::uintptr_t kRva_IsAccountRealName = 0xF24A7B0u;
    static constexpr ::std::uintptr_t kRva_IsAccountBindEmail = 0xF24A8A0u;
    static constexpr ::std::uintptr_t kRva_IsEmailVerify = 0xF24AB90u;
    static constexpr ::std::uintptr_t kRva_IsAccountBindIdCard = 0xF24AEA0u;
    static constexpr ::std::uintptr_t kRva_IsGuestLogin = 0xF24B190u;
    static constexpr ::std::uintptr_t kRva_GetBindEmail = 0xF24B1E0u;
    static constexpr ::std::uintptr_t kRva_GetBindMobile = 0xF24B590u;
    static constexpr ::std::uintptr_t kRva_GetBindIdCard = 0xF24B940u;
    static constexpr ::std::uintptr_t kRva_GetBindState = 0xF24BCF0u;
    static constexpr ::std::uintptr_t kRva_HasForum = 0xF24BD90u;
    static constexpr ::std::uintptr_t kRva_OpenForum = 0xF24BE90u;
    static constexpr ::std::uintptr_t kRva_HasUserCenter = 0xF24BFD0u;
    static constexpr ::std::uintptr_t kRva_OpenUserCenter = 0xF24C0D0u;
    static constexpr ::std::uintptr_t kRva_CloseUserCenter = 0xF24C240u;
    static constexpr ::std::uintptr_t kRva_CheckBiliBiliChannel = 0xF24C2F0u;
    static constexpr ::std::uintptr_t kRva_HasScanFunc = 0xF24C340u;
    static constexpr ::std::uintptr_t kRva_OpenScanCode = 0xF24C490u;
    static constexpr ::std::uintptr_t kRva_SetComboConfig = 0xF24CAE0u;
    static constexpr ::std::uintptr_t kRva_SetChannelConfig = 0xF24CCF0u;
    static constexpr ::std::uintptr_t kRva_ShowExitUI = 0xF232CF0u;
    static constexpr ::std::uintptr_t kRva_LoginBind = 0xF24CFD0u;
    static constexpr ::std::uintptr_t kRva_set_IsShowSDKUI = 0xF246150u;
    static constexpr ::std::uintptr_t kRva_get_IsShowSDKUI = 0xF24CF10u;
    static constexpr ::std::uintptr_t kRva_set_IsShowNotice = 0xF24D0D0u;
    static constexpr ::std::uintptr_t kRva_get_IsShowNotice = 0xF24D100u;
    static constexpr ::std::uintptr_t kRva_get_ShouldForceShowCursor = 0xF24D1C0u;
    static constexpr ::std::uintptr_t kRva_GetPlatformType = 0xF24D200u;
    static constexpr ::std::uintptr_t kRva_GetDeviceUUID = 0xF24D330u;
    static constexpr ::std::uintptr_t kRva_GetAccountIP = 0xF24D3B0u;
    static constexpr ::std::uintptr_t kRva_GetAccountIPPort = 0xF24D520u;
    static constexpr ::std::uintptr_t kRva_GetGameBIZ = 0xF24D5E0u;
    static constexpr ::std::uintptr_t kRva_GetCompanyName = 0xF24D650u;
    static constexpr ::std::uintptr_t kRva_GetCompanyBrandName = 0xF24D6C0u;
    static constexpr ::std::uintptr_t kRva_HaveUserAccount = 0xF24D730u;
    static constexpr ::std::uintptr_t kRva_IsShowConsentBannerEdit = 0xF24D780u;
    static constexpr ::std::uintptr_t kRva_TurnOnDownloadLive = 0xF24D7C0u;
    static constexpr ::std::uintptr_t kRva_TurnOffDownloadLive = 0xF24DA90u;
    static constexpr ::std::uintptr_t kRva_UpdateDownloadProgress = 0xF24DB40u;
    static constexpr ::std::uintptr_t kRva_ShowNotification = 0xF24DDE0u;
    static constexpr ::std::uintptr_t kRva_ToastIsDownloading = 0xF24E020u;
    static constexpr ::std::uintptr_t kRva_AppleAuditOperation = 0xF24E2F0u;
    static constexpr ::std::uintptr_t kRva_NotificationIsFinished = 0xF24E330u;
    static constexpr ::std::uintptr_t kRva_TurnOffDownloadNotification = 0xF24E5A0u;
    static constexpr ::std::uintptr_t kRva_GetChannelID = 0xF24E650u;
    static constexpr ::std::uintptr_t kRva_GetSubChannelID = 0xF24E6D0u;
    static constexpr ::std::uintptr_t kRva_RegisterGlobalUserAgent = 0xF24E750u;
    static constexpr ::std::uintptr_t kRva_PreLoadWebView = 0xF24ED30u;
    static constexpr ::std::uintptr_t kRva_SetPlayerAlias = 0xF24EDB0u;
    static constexpr ::std::uintptr_t kRva_DeletePlayerAlias = 0xF24EEC0u;
    static constexpr ::std::uintptr_t kRva_UpdateSDKJoyPadState = 0xF246E00u;
    static constexpr ::std::uintptr_t kRva_SetCpsForMDK = 0xF246B50u;
    static constexpr ::std::uintptr_t kRva_SetRegisterCpsForMDK = 0xF24F1F0u;
    static constexpr ::std::uintptr_t kRva_GetDeviceFingerPrint = 0xF24F3F0u;
    static constexpr ::std::uintptr_t kRva_CheckIsPushNotifyOpen = 0xF24F480u;
    static constexpr ::std::uintptr_t kRva_OpenPushNotifySetting = 0xF24F610u;
    static constexpr ::std::uintptr_t kRva_AddLocalPushMessage = 0xF24F6E0u;
    static constexpr ::std::uintptr_t kRva_RemoveLocalPushMessage = 0xF24F9E0u;
    static constexpr ::std::uintptr_t kRva_ClearAllLocalPushMessage = 0xF246D50u;
    static constexpr ::std::uintptr_t kRva_SetTestLoginAccount = 0xF24FAA0u;
    static constexpr ::std::uintptr_t kRva_OpenPersonalInfo = 0xF24FAF0u;
    static constexpr ::std::uintptr_t kRva_IsCustomerServiceEnabled = 0xF24FBA0u;
    static constexpr ::std::uintptr_t kRva_OpenCustomerServiceBeforeLogin = 0xF24FCB0u;
    static constexpr ::std::uintptr_t kRva_CheckCameraPermission = 0xF24FE00u;
    static constexpr ::std::uintptr_t kRva_RequestCameraPermission = 0xF24FEA0u;
    static constexpr ::std::uintptr_t kRva_m_OnAndroidCameraPermissionCallback = 0xF24FEE0u;
    static constexpr ::std::uintptr_t kRva_m_OnIOSCameraPermissionCallback = 0xF24FF90u;
    static constexpr ::std::uintptr_t kRva_CheckPhotoPermission = 0xF250160u;
    static constexpr ::std::uintptr_t kRva_RequestPhotoPermission = 0xF250430u;
    static constexpr ::std::uintptr_t kRva_m_OnAndroidPhotoPermissionCallback = 0xF250700u;
    static constexpr ::std::uintptr_t kRva_m_OnIOSPhotoPermissionCallback = 0xF2508D0u;
    static constexpr ::std::uintptr_t kRva_m_RPGSDKLogin = 0xF247A10u;
    static constexpr ::std::uintptr_t kRva_m_RPGSDKLogout = 0xF247CC0u;
    static constexpr ::std::uintptr_t kRva_m_OnSDKInitResponse = 0xF250AF0u;
    static constexpr ::std::uintptr_t kRva_m_OnSDKLoginResponse = 0xF250EF0u;
    static constexpr ::std::uintptr_t kRva_m_OnSDKLoginSuccess = 0xF253DF0u;
    static constexpr ::std::uintptr_t kRva_m_OnSDKQRCODELoginSuccess = 0xF253EC0u;
    static constexpr ::std::uintptr_t kRva_m_OnSDKLogoutResponse = 0xF2546D0u;
    static constexpr ::std::uintptr_t kRva_m_CheckIfWaitStartLogin = 0xF250E90u;
    static constexpr ::std::uintptr_t kRva_m_OnWillEnterGameCallback = 0xF254ED0u;
    static constexpr ::std::uintptr_t kRva_m_RegisterEventHandle = 0xF2463D0u;
    static constexpr ::std::uintptr_t kRva_m_UnRegisterEventHandle = 0xF246710u;
    static constexpr ::std::uintptr_t kRva_m_GetCustomUserAgent = 0xF24E950u;
    static constexpr ::std::uintptr_t kRva_m_OnUniWebViewMessage = 0xF255550u;
    static constexpr ::std::uintptr_t kRva_m_OnUniWebViewMessageClose = 0xF255700u;
    static constexpr ::std::uintptr_t kRva_m_OnUniWebViewMessageOpenURL = 0xF255770u;
    static constexpr ::std::uintptr_t kRva_m_OnUniWebViewMessageLoadURL = 0xF255990u;
    static constexpr ::std::uintptr_t kRva_m_OnUniWebViewMessageOpenUI = 0xF255BB0u;
    static constexpr ::std::uintptr_t kRva_m_OnUniWebViewMessageOpenItemDetailDialog = 0xF256150u;
    static constexpr ::std::uintptr_t kRva_m_OnUniWebViewMessageOpenUIDefault = 0xF255E80u;
    static constexpr ::std::uintptr_t kRva_m_OnGetPageFinish = 0xF2566E0u;
    static constexpr ::std::uintptr_t kRva_m_OnGetPageClose = 0xF256A70u;
    static constexpr ::std::uintptr_t kRva_m_UnblockWebViewLoadBlock = 0xF256990u;
    static constexpr ::std::uintptr_t kRva_m_OnGetOnPageBeforeHide = 0xF256CE0u;
    static constexpr ::std::uintptr_t kRva_m_OnRPGSDKNotification = 0xF256E40u;
    static constexpr ::std::uintptr_t kRva_m_GotoPanel = 0xF258740u;
    static constexpr ::std::uintptr_t kRva_m_OnShowUserAgreementResult = 0xF2587A0u;
    static constexpr ::std::uintptr_t kRva_m_OnSwitchRoleResponse = 0xF258960u;
    static constexpr ::std::uintptr_t kRva_m_OnExitResponse = 0xF258AE0u;
    static constexpr ::std::uintptr_t kRva_m_OnBindResponse = 0xF258D20u;
    static constexpr ::std::uintptr_t kRva_m_OnBindEmailResponse = 0xF2594C0u;
    static constexpr ::std::uintptr_t kRva_m_OnVerifyEmailResponse = 0xF259540u;
    static constexpr ::std::uintptr_t kRva_m_OnBindMobileResponse = 0xF2595C0u;
    static constexpr ::std::uintptr_t kRva_m_OnBindRealNameResponse = 0xF259640u;
    static constexpr ::std::uintptr_t kRva_m_OnOpenScanCode = 0xF24C550u;
    static constexpr ::std::uintptr_t kRva_m_ReddotModuleInited = 0xF2596C0u;
    static constexpr ::std::uintptr_t kRva_m_OnLoginServerChanged = 0xF259760u;
    static constexpr ::std::uintptr_t kRva_m_OnEnterGamePhaseInitGame = 0xF2597B0u;
    static constexpr ::std::uintptr_t kRva_m_OnSetPlayerAliasResponse = 0xF259800u;
    static constexpr ::std::uintptr_t kRva_m_OnDeletePlayerAliasResponse = 0xF259990u;
    static constexpr ::std::uintptr_t kRva_m_GetSDKJoyPadType = 0xF24EFC0u;
    static constexpr ::std::uintptr_t kRva_m_GetSDKJoyPadExchangeState = 0xF24F0B0u;
    static constexpr ::std::uintptr_t kRva_m_OnNoticeCallback = 0xF259B20u;
    static constexpr ::std::uintptr_t kRva_IsOpen = 0xF259DE0u;
    static constexpr ::std::uintptr_t kRva_IsFunctionOpen = 0xF259F20u;
    static constexpr ::std::uintptr_t kRva_get_IsSDKInited = 0xF25A090u;
    static constexpr ::std::uintptr_t kRva_get_SDKDeviceId = 0xF25A0A0u;
    static constexpr ::std::uintptr_t kRva_set_SDKDeviceId = 0xF25A0B0u;
    static constexpr ::std::uintptr_t kRva_get_LoginMethod = 0xF25A0C0u;
    static constexpr ::std::uintptr_t kRva_set_LoginMethod = 0xF25A0D0u;
    static constexpr ::std::uintptr_t kRva_get_IsNewRegister = 0xF25A0E0u;
    static constexpr ::std::uintptr_t kRva_set_IsNewRegister = 0xF25A0F0u;
    static constexpr ::std::uintptr_t kRva_get_AllowCommunity = 0xF25A100u;
    static constexpr ::std::uintptr_t kRva_set_AllowCommunity = 0xF25A110u;
    static constexpr ::std::uintptr_t kRva_get_AllowPay = 0xF25A120u;
    static constexpr ::std::uintptr_t kRva_set_AllowPay = 0xF25A130u;
    static constexpr ::std::uintptr_t kRva_get_CountryCode = 0xF25A140u;
    static constexpr ::std::uintptr_t kRva_set_CountryCode = 0xF25A150u;
    static constexpr ::std::uintptr_t kRva_get_AgeGroup = 0xF25A160u;
    static constexpr ::std::uintptr_t kRva_set_AgeGroup = 0xF25A170u;
    static constexpr ::std::uintptr_t kRva_get_Lrsag = 0xF25A180u;
    static constexpr ::std::uintptr_t kRva_set_Lrsag = 0xF25A190u;
    static constexpr ::std::uintptr_t kRva_get_IsInLoginSequence = 0xF25A1A0u;
    static constexpr ::std::uintptr_t kRva_set_IsInLoginSequence = 0xF25A1B0u;
    static constexpr ::std::uintptr_t kRva_get_ShareSDK = 0xF25A1C0u;
    static constexpr ::std::uintptr_t kRva_set_ShareSDK = 0xF25A1D0u;
    static constexpr ::std::uintptr_t kRva_get_FireBaseAdSDK = 0xF25A1E0u;
    static constexpr ::std::uintptr_t kRva_set_FireBaseAdSDK = 0xF25A1F0u;
    static constexpr ::std::uintptr_t kRva_get_MiHoYoEventTrackingSDK = 0xF25A200u;
    static constexpr ::std::uintptr_t kRva_set_MiHoYoEventTrackingSDK = 0xF25A210u;
    static constexpr ::std::uintptr_t kRva_get_ThirdPartyCloud = 0xF25A220u;
    static constexpr ::std::uintptr_t kRva_set_ThirdPartyCloud = 0xF25A230u;
    static constexpr ::std::uintptr_t kRva_get_LocalPushMessageManager = 0xF25A240u;
    static constexpr ::std::uintptr_t kRva_set_LocalPushMessageManager = 0xF25A250u;
    static constexpr ::std::uintptr_t kRva_get_ConsentBannerFunc = 0xF25A260u;
    static constexpr ::std::uintptr_t kRva_set_ConsentBannerFunc = 0xF25A270u;
    static constexpr ::std::uintptr_t kRva_get_HasLogoutNoticeRedPoint = 0xF25A280u;
    static constexpr ::std::uintptr_t kRva_set_HasLogoutNoticeRedPoint = 0xF25A2C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RPGSDKAccountManager_TypeDefinitionIndex = 63632u;
#pragma pack(push, 1)
class RPGSDKAccountManager : public ::Il2CppObject {
public:
    using m_BaseUniWebViewMessageHandler = ::RPG::Client::RPGSDKAccountManager__m_BaseUniWebViewMessageHandler;
    using u_u_O = ::RPG::Client::RPGSDKAccountManager__u_u_O;
    using u_u_c_u_DisplayClass100_0 = ::RPG::Client::RPGSDKAccountManager__u_u_c_u_DisplayClass100_0;
    using u_u_c_u_DisplayClass137_0 = ::RPG::Client::RPGSDKAccountManager__u_u_c_u_DisplayClass137_0;
    using u_u_c_u_DisplayClass63_0 = ::RPG::Client::RPGSDKAccountManager__u_u_c_u_DisplayClass63_0;
    ::System::String* Token; // 0x10
    ::PJAEFBNMFBN* m_MiHoYoEventTrackingSDK_k_u_BackingField; // 0x18
    ::System::String* AccountUid; // 0x20
    ::System::String* ServerName; // 0x28
    ::RPG::Client::DevAccountModel* DevAccountModel; // 0x30
    ::System::String* m_SDKGlobalUserAgent; // 0x38
    ::MiHoYoSDKJSON::JSONNode* CurNode; // 0x40
    ::RPG::Client::ShareSDK* m_ShareSDK_k_u_BackingField; // 0x48
    ::System::String* CurResponse; // 0x50
    ::PCCDHBCMOGE* m_LocalPushMessageManager_k_u_BackingField; // 0x58
    ::GOLPBHDHPOO* m_FireBaseAdSDK_k_u_BackingField; // 0x60
    ::Il2CppObject* _privacyProtocolPromise; // 0x68
    ::Il2CppObject* _initPromise; // 0x70
    ::System::String* m_EnvType; // 0x78
    ::System::String* ChannelToken; // 0x80
    ::Il2CppObject* m_UserAggreementPromise; // 0x88
    ::System::String* m_LoginMethod_k_u_BackingField; // 0x90
    ::System::String* m_SDKDeviceId_k_u_BackingField; // 0x98
    ::RPG::Client::ConsentBannerFunc* m_ConsentBannerFunc_k_u_BackingField; // 0xA0
    ::System::String* m_SDKLanguage; // 0xA8
    ::System::String* m_CountryCode_k_u_BackingField; // 0xB0
    ::Il2CppObject* m_SDKWebViewStack; // 0xB8
    ::BFHEHDNBJLL* m_ThirdPartyCloud_k_u_BackingField; // 0xC0
    ::System::Int32 m_AllowPay_k_u_BackingField; // 0xC8
    ::System::Int32 m_Lrsag_k_u_BackingField; // 0xCC
    ::System::Boolean m_IsWebViewPreLoaded; // 0xD0
    ::System::Boolean m_IsLoginIn; // 0xD1
    ::System::Boolean m_IsManualLogout; // 0xD2
    ::System::Boolean m_IsSDKInited; // 0xD3
    ::System::Boolean m_IsNewRegister_k_u_BackingField; // 0xD4
    ::System::Boolean m_IsShowingPopNotice; // 0xD5
    ::std::uint8_t _pad_0xD6[0x2];
    ::RPG::Client::AccountLoginMode m_AccountLoginMode; // 0xD8
    ::System::UInt32 ChannelId; // 0xDC
    ::System::Int32 m_AllowCommunity_k_u_BackingField; // 0xE0
    ::System::Boolean IsQRcodeLigin; // 0xE4
    ::System::Boolean m_IsImprotantNoticeRedPoint; // 0xE5
    ::System::Boolean m_HasShowPopNotice; // 0xE6
    ::System::Boolean m_IsInLoginSequence_k_u_BackingField; // 0xE7
    ::System::Boolean m_IsGuestLogin; // 0xE8
    ::System::Boolean m_IsWaitStartLogin; // 0xE9
    ::System::Boolean m_IsNormalNoticeRedPoint; // 0xEA
    ::std::uint8_t _pad_0xEB[0x1];
    ::System::Int32 m_AgeGroup_k_u_BackingField; // 0xEC
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppDictionary<::System::String*, ::RPG::Client::RPGSDKAccountManager__m_BaseUniWebViewMessageHandler*>** StaticGet_m_UniWebViewMessageHandlerDic() noexcept {
        return reinterpret_cast<::Il2CppDictionary<::System::String*, ::RPG::Client::RPGSDKAccountManager__m_BaseUniWebViewMessageHandler*>**>(::Il2CppClass::GetStaticFieldFromIndex(RPGSDKAccountManager_TypeDefinitionIndex, 0x7A80u));
    }
    [[nodiscard]] static ::System::String** StaticGet_DefaultEnvType() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(RPGSDKAccountManager_TypeDefinitionIndex, 0x7A88u));
    }
    [[nodiscard]] static ::Il2CppDictionary<::System::String*, ::RPG::Client::RPGSDKAccountManager__m_BaseUniWebViewMessageHandler*>** StaticGet_m_UniWebViewMessageOpenUIHandlerDic() noexcept {
        return reinterpret_cast<::Il2CppDictionary<::System::String*, ::RPG::Client::RPGSDKAccountManager__m_BaseUniWebViewMessageHandler*>**>(::Il2CppClass::GetStaticFieldFromIndex(RPGSDKAccountManager_TypeDefinitionIndex, 0x7A90u));
    }
    [[nodiscard]] static ::System::Boolean* StaticGet_m_IsShowSDKUI() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(RPGSDKAccountManager_TypeDefinitionIndex, 0x3D30u));
    }
    [[nodiscard]] static ::System::Boolean* StaticGet_m_IsShowNotice() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(RPGSDKAccountManager_TypeDefinitionIndex, 0x3D31u));
    }
    [[nodiscard]] static ::System::Boolean* StaticGet_m_HasLogoutNoticeRedPoint_k_u_BackingField() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(RPGSDKAccountManager_TypeDefinitionIndex, 0x3D32u));
    }
    [[nodiscard]] static ::System::UInt32* StaticGet_m_WebViewBlockID() noexcept {
        return reinterpret_cast<::System::UInt32*>(::Il2CppClass::GetStaticFieldFromIndex(RPGSDKAccountManager_TypeDefinitionIndex, 0x3D34u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_DeltaFrameCount() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(RPGSDKAccountManager_TypeDefinitionIndex, 0x3D38u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_TimeFrameCount() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(RPGSDKAccountManager_TypeDefinitionIndex, 0x3D3Cu));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF245E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RPGSDKACCOUNTMANAGER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RPGSDKACCOUNTMANAGER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xF25A2F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RPGSDKACCOUNTMANAGER_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RPGSDKACCOUNTMANAGER_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xF246500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RPGSDKACCOUNTMANAGER_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RPGSDKACCOUNTMANAGER_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_InitNotify = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_InitNotify { static constexpr ::std::uintptr_t rva = 0xF2465E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InitNotify"; using Fn = Fn_InitNotify; };
    ::System::Void InitNotify(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RPGSDKACCOUNTMANAGER_INITNOTIFY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RPGSDKACCOUNTMANAGER_INITNOTIFY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xF246680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RPGSDKACCOUNTMANAGER_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RPGSDKACCOUNTMANAGER_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_InitSdkEnv = ::Il2CppObject* (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_InitSdkEnv { static constexpr ::std::uintptr_t rva = 0xF2468B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InitSdkEnv"; using Fn = Fn_InitSdkEnv; };
    ::Il2CppObject* InitSdkEnv(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RPGSDKACCOUNTMANAGER_INITSDKENV_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RPGSDKACCOUNTMANAGER_INITSDKENV_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetAccountLoginMode = ::System::Void (*)(void*, ::RPG::Client::AccountLoginMode, const ::MethodInfo*);
    struct Hook_SetAccountLoginMode { static constexpr ::std::uintptr_t rva = 0xF247000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetAccountLoginMode"; using Fn = Fn_SetAccountLoginMode; };
    ::System::Void SetAccountLoginMode(::RPG::Client::AccountLoginMode a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RPGSDKACCOUNTMANAGER_SETACCOUNTLOGINMODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::AccountLoginMode, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RPGSDKACCOUNTMANAGER_SETACCOUNTLOGINMODE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsSDKLoginMode = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsSDKLoginMode { static constexpr ::std::uintptr_t rva = 0xF247050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsSDKLoginMode"; using Fn = Fn_IsSDKLoginMode; };
    ::System::Boolean IsSDKLoginMode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RPGSDKACCOUNTMANAGER_ISSDKLOGINMODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RPGSDKACCOUNTMANAGER_ISSDKLOGINMODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetEnvType = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetEnvType { static constexpr ::std::uintptr_t rva = 0xF2470A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetEnvType"; using Fn = Fn_GetEnvType; };
    ::System::String* GetEnvType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RPGSDKACCOUNTMANAGER_GETENVTYPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RPGSDKACCOUNTMANAGER_GETENVTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SetEnvType = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_SetEnvType { static constexpr ::std::uintptr_t rva = 0xF2470E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetEnvType"; using Fn = Fn_SetEnvType; };
    ::System::Void SetEnvType(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RPGSDKACCOUNTMANAGER_SETENVTYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RPGSDKACCOUNTMANAGER_SETENVTYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetSDKLanguage = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_SetSDKLanguage { static constexpr ::std::uintptr_t rva = 0xF2471B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetSDKLanguage"; using Fn = Fn_SetSDKLanguage; };
    ::System::Void SetSDKLanguage(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RPGSDKACCOUNTMANAGER_SETSDKLANGUAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RPGSDKACCOUNTMANAGER_SETSDKLANGUAGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_InvokeSetSDKLanguage = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_InvokeSetSDKLanguage { static constexpr ::std::uintptr_t rva = 0xF247210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InvokeSetSDKLanguage"; using Fn = Fn_InvokeSetSDKLanguage; };
    ::System::Void InvokeSetSDKLanguage(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RPGSDKACCOUNTMANAGER_INVOKESETSDKLANGUAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RPGSDKACCOUNTMANAGER_INVOKESETSDKLANGUAGE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetServerId = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_SetServerId { static constexpr ::std::uintptr_t rva = 0xF2472A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetServerId"; using Fn = Fn_SetServerId; };
    ::System::Void SetServerId(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RPGSDKACCOUNTMANAGER_SETSERVERID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RPGSDKACCOUNTMANAGER_SETSERVERID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetGameParameters = ::System::Void (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_SetGameParameters { static constexpr ::std::uintptr_t rva = 0xF247330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetGameParameters"; using Fn = Fn_SetGameParameters; };
    ::System::Void SetGameParameters(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RPGSDKACCOUNTMANAGER_SETGAMEPARAMETERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RPGSDKACCOUNTMANAGER_SETGAMEPARAMETERS_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ShowUserAgreement = ::Il2CppObject* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_ShowUserAgreement { static constexpr ::std::uintptr_t rva = 0xF247520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowUserAgreement"; using Fn = Fn_ShowUserAgreement; };
    ::Il2CppObject* ShowUserAgreement(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RPGSDKACCOUNTMANAGER_SHOWUSERAGREEMENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RPGSDKACCOUNTMANAGER_SHOWUSERAGREEMENT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnShowPrivacyProtocolResult = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_m_OnShowPrivacyProtocolResult { static constexpr ::std::uintptr_t rva = 0xF2477A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnShowPrivacyProtocolResult"; using Fn = Fn_m_OnShowPrivacyProtocolResult; };
    ::System::Void m_OnShowPrivacyProtocolResult(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RPGSDKACCOUNTMANAGER_ONSHOWPRIVACYPROTOCOLRESULT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RPGSDKACCOUNTMANAGER_ONSHOWPRIVACYPROTOCOLRESULT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_StartLogin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_StartLogin { static constexpr ::std::uintptr_t rva = 0xF247950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StartLogin"; using Fn = Fn_StartLogin; };
    ::System::Void StartLogin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RPGSDKACCOUNTMANAGER_STARTLOGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RPGSDKACCOUNTMANAGER_STARTLOGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_StartLogout = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_StartLogout { static constexpr ::std::uintptr_t rva = 0xF247C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StartLogout"; using Fn = Fn_StartLogout; };
    ::System::Void StartLogout(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RPGSDKACCOUNTMANAGER_STARTLOGOUT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RPGSDKACCOUNTMANAGER_STARTLOGOUT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_StartLogoutNotConfirm = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_StartLogoutNotConfirm { static constexpr ::std::uintptr_t rva = 0xF247DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StartLogoutNotConfirm"; using Fn = Fn_StartLogoutNotConfirm; };
    ::System::Void StartLogoutNotConfirm(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RPGSDKACCOUNTMANAGER_STARTLOGOUTNOTCONFIRM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RPGSDKACCOUNTMANAGER_STARTLOGOUTNOTCONFIRM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SwitchRole = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_SwitchRole { static constexpr ::std::uintptr_t rva = 0xF2305D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SwitchRole"; using Fn = Fn_SwitchRole; };
    static ::System::Void SwitchRole(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RPGSDKACCOUNTMANAGER_SWITCHROLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RPGSDKACCOUNTMANAGER_SWITCHROLE_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_SetGameVersion = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SetGameVersion { static constexpr ::std::uintptr_t rva = 0xF247EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetGameVersion"; using Fn = Fn_SetGameVersion; };
    ::System::Void SetGameVersion(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RPGSDKACCOUNTMANAGER_SETGAMEVERSION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RPGSDKACCOUNTMANAGER_SETGAMEVERSION_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetWatermark = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SetWatermark { static constexpr ::std::uintptr_t rva = 0xF247F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetWatermark"; using Fn = Fn_SetWatermark; };
    ::System::Void SetWatermark(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RPGSDKACCOUNTMANAGER_SETWATERMARK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RPGSDKACCOUNTMANAGER_SETWATERMARK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetFullGameVersion = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SetFullGameVersion { static constexpr ::std::uintptr_t rva = 0xF248070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetFullGameVersion"; using Fn = Fn_SetFullGameVersion; };
    ::System::Void SetFullGameVersion(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RPGSDKACCOUNTMANAGER_SETFULLGAMEVERSION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RPGSDKACCOUNTMANAGER_SETFULLGAMEVERSION_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EnterGame = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EnterGame { static constexpr ::std::uintptr_t rva = 0xF2481D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EnterGame"; using Fn = Fn_EnterGame; };
    ::System::Void EnterGame(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RPGSDKACCOUNTMANAGER_ENTERGAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RPGSDKACCOUNTMANAGER_ENTERGAME_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_WillEnterGame = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_WillEnterGame { static constexpr ::std::uintptr_t rva = 0xF248540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "WillEnterGame"; using Fn = Fn_WillEnterGame; };
    ::System::Void WillEnterGame(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RPGSDKACCOUNTMANAGER_WILLENTERGAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RPGSDKACCOUNTMANAGER_WILLENTERGAME_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CreateRole = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CreateRole { static constexpr ::std::uintptr_t rva = 0xF248CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateRole"; using Fn = Fn_CreateRole; };
    ::System::Void CreateRole(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RPGSDKACCOUNTMANAGER_CREATEROLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RPGSDKACCOUNTMANAGER_CREATEROLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_RoleLevelUp = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_RoleLevelUp { static constexpr ::std::uintptr_t rva = 0xF248FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RoleLevelUp"; using Fn = Fn_RoleLevelUp; };
    ::System::Void RoleLevelUp(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RPGSDKACCOUNTMANAGER_ROLELEVELUP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RPGSDKACCOUNTMANAGER_ROLELEVELUP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ShowPopImage = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ShowPopImage { static constexpr ::std::uintptr_t rva = 0xF249180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowPopImage"; using Fn = Fn_ShowPopImage; };
    ::System::Void ShowPopImage(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RPGSDKACCOUNTMANAGER_SHOWPOPIMAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RPGSDKACCOUNTMANAGER_SHOWPOPIMAGE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ShowPopNotice = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ShowPopNotice { static constexpr ::std::uintptr_t rva = 0xF249220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowPopNotice"; using Fn = Fn_ShowPopNotice; };
    ::System::Void ShowPopNotice(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RPGSDKACCOUNTMANAGER_SHOWPOPNOTICE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RPGSDKACCOUNTMANAGER_SHOWPOPNOTICE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ShowNotice = ::System::Void (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_ShowNotice { static constexpr ::std::uintptr_t rva = 0xF2492E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowNotice"; using Fn = Fn_ShowNotice; };
    ::System::Void ShowNotice(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RPGSDKACCOUNTMANAGER_SHOWNOTICE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RPGSDKACCOUNTMANAGER_SHOWNOTICE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_IsNormalNoticeRedPoint = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsNormalNoticeRedPoint { static constexpr ::std::uintptr_t rva = 0xF2497F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsNormalNoticeRedPoint"; using Fn = Fn_IsNormalNoticeRedPoint; };
    ::System::Boolean IsNormalNoticeRedPoint(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RPGSDKACCOUNTMANAGER_ISNORMALNOTICEREDPOINT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RPGSDKACCOUNTMANAGER_ISNORMALNOTICEREDPOINT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsImportantNoticeRedPoint = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsImportantNoticeRedPoint { static constexpr ::std::uintptr_t rva = 0xF249840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsImportantNoticeRedPoint"; using Fn = Fn_IsImportantNoticeRedPoint; };
    ::System::Boolean IsImportantNoticeRedPoint(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RPGSDKACCOUNTMANAGER_ISIMPORTANTNOTICEREDPOINT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RPGSDKACCOUNTMANAGER_ISIMPORTANTNOTICEREDPOINT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsShowingPopNotice = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsShowingPopNotice { static constexpr ::std::uintptr_t rva = 0xF249890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsShowingPopNotice"; using Fn = Fn_IsShowingPopNotice; };
    ::System::Boolean IsShowingPopNotice(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RPGSDKACCOUNTMANAGER_ISSHOWINGPOPNOTICE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RPGSDKACCOUNTMANAGER_ISSHOWINGPOPNOTICE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HasShowPopNotice = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_HasShowPopNotice { static constexpr ::std::uintptr_t rva = 0xF2498E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasShowPopNotice"; using Fn = Fn_HasShowPopNotice; };
    ::System::Boolean HasShowPopNotice(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RPGSDKACCOUNTMANAGER_HASSHOWPOPNOTICE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RPGSDKACCOUNTMANAGER_HASSHOWPOPNOTICE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_DeviceFingerPrint = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_DeviceFingerPrint { static constexpr ::std::uintptr_t rva = 0xF249930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DeviceFingerPrint"; using Fn = Fn_DeviceFingerPrint; };
    ::System::String* DeviceFingerPrint(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RPGSDKACCOUNTMANAGER_DEVICEFINGERPRINT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RPGSDKACCOUNTMANAGER_DEVICEFINGERPRINT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetDiskType = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetDiskType { static constexpr ::std::uintptr_t rva = 0xF2499B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetDiskType"; using Fn = Fn_GetDiskType; };
    ::System::String* GetDiskType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RPGSDKACCOUNTMANAGER_GETDISKTYPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RPGSDKACCOUNTMANAGER_GETDISKTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetSDKLanguage = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetSDKLanguage { static constexpr ::std::uintptr_t rva = 0xF249A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSDKLanguage"; using Fn = Fn_GetSDKLanguage; };
    ::System::String* GetSDKLanguage(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RPGSDKACCOUNTMANAGER_GETSDKLANGUAGE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RPGSDKACCOUNTMANAGER_GETSDKLANGUAGE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OpenExteriorUrl = ::System::Void (*)(::System::String*, const ::MethodInfo*);
    struct Hook_OpenExteriorUrl { static constexpr ::std::uintptr_t rva = 0xF249AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OpenExteriorUrl"; using Fn = Fn_OpenExteriorUrl; };
    static ::System::Void OpenExteriorUrl(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RPGSDKACCOUNTMANAGER_OPENEXTERIORURL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RPGSDKACCOUNTMANAGER_OPENEXTERIORURL_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_OpenInteriorUrl = ::System::Void (*)(::System::String*, const ::MethodInfo*);
    struct Hook_OpenInteriorUrl { static constexpr ::std::uintptr_t rva = 0xF249B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OpenInteriorUrl"; using Fn = Fn_OpenInteriorUrl; };
    static ::System::Void OpenInteriorUrl(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RPGSDKACCOUNTMANAGER_OPENINTERIORURL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RPGSDKACCOUNTMANAGER_OPENINTERIORURL_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_OpenUrlWithLoginState = ::System::Void (*)(::System::String*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_OpenUrlWithLoginState { static constexpr ::std::uintptr_t rva = 0xF24A070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OpenUrlWithLoginState"; using Fn = Fn_OpenUrlWithLoginState; };
    static ::System::Void OpenUrlWithLoginState(::System::String* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RPGSDKACCOUNTMANAGER_OPENURLWITHLOGINSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RPGSDKACCOUNTMANAGER_OPENURLWITHLOGINSTATE_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_BindEmail = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BindEmail { static constexpr ::std::uintptr_t rva = 0xF24A2C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BindEmail"; using Fn = Fn_BindEmail; };
    ::System::Void BindEmail(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RPGSDKACCOUNTMANAGER_BINDEMAIL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RPGSDKACCOUNTMANAGER_BINDEMAIL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_VerrifyEmail = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_VerrifyEmail { static constexpr ::std::uintptr_t rva = 0xF24A3C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "VerrifyEmail"; using Fn = Fn_VerrifyEmail; };
    ::System::Void VerrifyEmail(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RPGSDKACCOUNTMANAGER_VERRIFYEMAIL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RPGSDKACCOUNTMANAGER_VERRIFYEMAIL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BindMobile = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BindMobile { static constexpr ::std::uintptr_t rva = 0xF24A4C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BindMobile"; using Fn = Fn_BindMobile; };
    ::System::Void BindMobile(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RPGSDKACCOUNTMANAGER_BINDMOBILE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RPGSDKACCOUNTMANAGER_BINDMOBILE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BindRealName = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BindRealName { static constexpr ::std::uintptr_t rva = 0xF24A5C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BindRealName"; using Fn = Fn_BindRealName; };
    ::System::Void BindRealName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RPGSDKACCOUNTMANAGER_BINDREALNAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RPGSDKACCOUNTMANAGER_BINDREALNAME_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IsAccountBindMobile = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsAccountBindMobile { static constexpr ::std::uintptr_t rva = 0xF24A6C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsAccountBindMobile"; using Fn = Fn_IsAccountBindMobile; };
    ::System::Boolean IsAccountBindMobile(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RPGSDKACCOUNTMANAGER_ISACCOUNTBINDMOBILE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RPGSDKACCOUNTMANAGER_ISACCOUNTBINDMOBILE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsAccountRealName = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsAccountRealName { static constexpr ::std::uintptr_t rva = 0xF24A7B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsAccountRealName"; using Fn = Fn_IsAccountRealName; };
    ::System::Boolean IsAccountRealName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RPGSDKACCOUNTMANAGER_ISACCOUNTREALNAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RPGSDKACCOUNTMANAGER_ISACCOUNTREALNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsAccountBindEmail = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsAccountBindEmail { static constexpr ::std::uintptr_t rva = 0xF24A8A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsAccountBindEmail"; using Fn = Fn_IsAccountBindEmail; };
    ::System::Boolean IsAccountBindEmail(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RPGSDKACCOUNTMANAGER_ISACCOUNTBINDEMAIL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RPGSDKACCOUNTMANAGER_ISACCOUNTBINDEMAIL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsEmailVerify = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsEmailVerify { static constexpr ::std::uintptr_t rva = 0xF24AB90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsEmailVerify"; using Fn = Fn_IsEmailVerify; };
    ::System::Boolean IsEmailVerify(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RPGSDKACCOUNTMANAGER_ISEMAILVERIFY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RPGSDKACCOUNTMANAGER_ISEMAILVERIFY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsAccountBindIdCard = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsAccountBindIdCard { static constexpr ::std::uintptr_t rva = 0xF24AEA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsAccountBindIdCard"; using Fn = Fn_IsAccountBindIdCard; };
    ::System::Boolean IsAccountBindIdCard(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RPGSDKACCOUNTMANAGER_ISACCOUNTBINDIDCARD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RPGSDKACCOUNTMANAGER_ISACCOUNTBINDIDCARD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsGuestLogin = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsGuestLogin { static constexpr ::std::uintptr_t rva = 0xF24B190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsGuestLogin"; using Fn = Fn_IsGuestLogin; };
    ::System::Boolean IsGuestLogin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RPGSDKACCOUNTMANAGER_ISGUESTLOGIN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RPGSDKACCOUNTMANAGER_ISGUESTLOGIN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetBindEmail = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetBindEmail { static constexpr ::std::uintptr_t rva = 0xF24B1E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetBindEmail"; using Fn = Fn_GetBindEmail; };
    ::System::String* GetBindEmail(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RPGSDKACCOUNTMANAGER_GETBINDEMAIL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RPGSDKACCOUNTMANAGER_GETBINDEMAIL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetBindMobile = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetBindMobile { static constexpr ::std::uintptr_t rva = 0xF24B590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetBindMobile"; using Fn = Fn_GetBindMobile; };
    ::System::String* GetBindMobile(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RPGSDKACCOUNTMANAGER_GETBINDMOBILE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RPGSDKACCOUNTMANAGER_GETBINDMOBILE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetBindIdCard = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetBindIdCard { static constexpr ::std::uintptr_t rva = 0xF24B940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetBindIdCard"; using Fn = Fn_GetBindIdCard; };
    ::System::String* GetBindIdCard(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RPGSDKACCOUNTMANAGER_GETBINDIDCARD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RPGSDKACCOUNTMANAGER_GETBINDIDCARD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetBindState = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GetBindState { static constexpr ::std::uintptr_t rva = 0xF24BCF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetBindState"; using Fn = Fn_GetBindState; };
    ::System::Void GetBindState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RPGSDKACCOUNTMANAGER_GETBINDSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RPGSDKACCOUNTMANAGER_GETBINDSTATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HasForum = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_HasForum { static constexpr ::std::uintptr_t rva = 0xF24BD90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasForum"; using Fn = Fn_HasForum; };
    ::System::Boolean HasForum(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RPGSDKACCOUNTMANAGER_HASFORUM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RPGSDKACCOUNTMANAGER_HASFORUM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OpenForum = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OpenForum { static constexpr ::std::uintptr_t rva = 0xF24BE90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OpenForum"; using Fn = Fn_OpenForum; };
    ::System::Void OpenForum(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RPGSDKACCOUNTMANAGER_OPENFORUM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RPGSDKACCOUNTMANAGER_OPENFORUM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HasUserCenter = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_HasUserCenter { static constexpr ::std::uintptr_t rva = 0xF24BFD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasUserCenter"; using Fn = Fn_HasUserCenter; };
    ::System::Boolean HasUserCenter(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RPGSDKACCOUNTMANAGER_HASUSERCENTER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RPGSDKACCOUNTMANAGER_HASUSERCENTER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OpenUserCenter = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OpenUserCenter { static constexpr ::std::uintptr_t rva = 0xF24C0D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OpenUserCenter"; using Fn = Fn_OpenUserCenter; };
    ::System::Void OpenUserCenter(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RPGSDKACCOUNTMANAGER_OPENUSERCENTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RPGSDKACCOUNTMANAGER_OPENUSERCENTER_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CloseUserCenter = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CloseUserCenter { static constexpr ::std::uintptr_t rva = 0xF24C240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CloseUserCenter"; using Fn = Fn_CloseUserCenter; };
    ::System::Void CloseUserCenter(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RPGSDKACCOUNTMANAGER_CLOSEUSERCENTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RPGSDKACCOUNTMANAGER_CLOSEUSERCENTER_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CheckBiliBiliChannel = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_CheckBiliBiliChannel { static constexpr ::std::uintptr_t rva = 0xF24C2F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckBiliBiliChannel"; using Fn = Fn_CheckBiliBiliChannel; };
    ::System::Boolean CheckBiliBiliChannel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RPGSDKACCOUNTMANAGER_CHECKBILIBILICHANNEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RPGSDKACCOUNTMANAGER_CHECKBILIBILICHANNEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HasScanFunc = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_HasScanFunc { static constexpr ::std::uintptr_t rva = 0xF24C340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasScanFunc"; using Fn = Fn_HasScanFunc; };
    ::System::Boolean HasScanFunc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RPGSDKACCOUNTMANAGER_HASSCANFUNC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RPGSDKACCOUNTMANAGER_HASSCANFUNC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OpenScanCode = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OpenScanCode { static constexpr ::std::uintptr_t rva = 0xF24C490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OpenScanCode"; using Fn = Fn_OpenScanCode; };
    ::System::Void OpenScanCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RPGSDKACCOUNTMANAGER_OPENSCANCODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RPGSDKACCOUNTMANAGER_OPENSCANCODE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetComboConfig = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SetComboConfig { static constexpr ::std::uintptr_t rva = 0xF24CAE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetComboConfig"; using Fn = Fn_SetComboConfig; };
    ::System::Void SetComboConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RPGSDKACCOUNTMANAGER_SETCOMBOCONFIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RPGSDKACCOUNTMANAGER_SETCOMBOCONFIG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetChannelConfig = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SetChannelConfig { static constexpr ::std::uintptr_t rva = 0xF24CCF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetChannelConfig"; using Fn = Fn_SetChannelConfig; };
    ::System::Void SetChannelConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RPGSDKACCOUNTMANAGER_SETCHANNELCONFIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RPGSDKACCOUNTMANAGER_SETCHANNELCONFIG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ShowExitUI = ::System::Void (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_ShowExitUI { static constexpr ::std::uintptr_t rva = 0xF232CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowExitUI"; using Fn = Fn_ShowExitUI; };
    static ::System::Void ShowExitUI(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RPGSDKACCOUNTMANAGER_SHOWEXITUI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RPGSDKACCOUNTMANAGER_SHOWEXITUI_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_LoginBind = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LoginBind { static constexpr ::std::uintptr_t rva = 0xF24CFD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoginBind"; using Fn = Fn_LoginBind; };
    ::System::Void LoginBind(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RPGSDKACCOUNTMANAGER_LOGINBIND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RPGSDKACCOUNTMANAGER_LOGINBIND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsShowSDKUI = ::System::Void (*)(::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsShowSDKUI { static constexpr ::std::uintptr_t rva = 0xF246150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsShowSDKUI"; using Fn = Fn_set_IsShowSDKUI; };
    static ::System::Void set_IsShowSDKUI(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RPGSDKACCOUNTMANAGER_SET_ISSHOWSDKUI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RPGSDKACCOUNTMANAGER_SET_ISSHOWSDKUI_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_IsShowSDKUI = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_get_IsShowSDKUI { static constexpr ::std::uintptr_t rva = 0xF24CF10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsShowSDKUI"; using Fn = Fn_get_IsShowSDKUI; };
    static ::System::Boolean get_IsShowSDKUI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RPGSDKACCOUNTMANAGER_GET_ISSHOWSDKUI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RPGSDKACCOUNTMANAGER_GET_ISSHOWSDKUI_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_set_IsShowNotice = ::System::Void (*)(::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsShowNotice { static constexpr ::std::uintptr_t rva = 0xF24D0D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsShowNotice"; using Fn = Fn_set_IsShowNotice; };
    static ::System::Void set_IsShowNotice(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RPGSDKACCOUNTMANAGER_SET_ISSHOWNOTICE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RPGSDKACCOUNTMANAGER_SET_ISSHOWNOTICE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_IsShowNotice = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_get_IsShowNotice { static constexpr ::std::uintptr_t rva = 0xF24D100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsShowNotice"; using Fn = Fn_get_IsShowNotice; };
    static ::System::Boolean get_IsShowNotice(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RPGSDKACCOUNTMANAGER_GET_ISSHOWNOTICE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RPGSDKACCOUNTMANAGER_GET_ISSHOWNOTICE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_ShouldForceShowCursor = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_get_ShouldForceShowCursor { static constexpr ::std::uintptr_t rva = 0xF24D1C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ShouldForceShowCursor"; using Fn = Fn_get_ShouldForceShowCursor; };
    static ::System::Boolean get_ShouldForceShowCursor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RPGSDKACCOUNTMANAGER_GET_SHOULDFORCESHOWCURSOR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RPGSDKACCOUNTMANAGER_GET_SHOULDFORCESHOWCURSOR_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetPlatformType = ::JFHILPANBNL (*)(void*, const ::MethodInfo*);
    struct Hook_GetPlatformType { static constexpr ::std::uintptr_t rva = 0xF24D200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPlatformType"; using Fn = Fn_GetPlatformType; };
    ::JFHILPANBNL GetPlatformType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RPGSDKACCOUNTMANAGER_GETPLATFORMTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::JFHILPANBNL (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RPGSDKACCOUNTMANAGER_GETPLATFORMTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetDeviceUUID = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetDeviceUUID { static constexpr ::std::uintptr_t rva = 0xF24D330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetDeviceUUID"; using Fn = Fn_GetDeviceUUID; };
    ::System::String* GetDeviceUUID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RPGSDKACCOUNTMANAGER_GETDEVICEUUID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RPGSDKACCOUNTMANAGER_GETDEVICEUUID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetAccountIP = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetAccountIP { static constexpr ::std::uintptr_t rva = 0xF24D3B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAccountIP"; using Fn = Fn_GetAccountIP; };
    ::System::UInt32 GetAccountIP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RPGSDKACCOUNTMANAGER_GETACCOUNTIP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RPGSDKACCOUNTMANAGER_GETACCOUNTIP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetAccountIPPort = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetAccountIPPort { static constexpr ::std::uintptr_t rva = 0xF24D520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAccountIPPort"; using Fn = Fn_GetAccountIPPort; };
    ::System::UInt32 GetAccountIPPort(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RPGSDKACCOUNTMANAGER_GETACCOUNTIPPORT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RPGSDKACCOUNTMANAGER_GETACCOUNTIPPORT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetGameBIZ = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetGameBIZ { static constexpr ::std::uintptr_t rva = 0xF24D5E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetGameBIZ"; using Fn = Fn_GetGameBIZ; };
    ::System::String* GetGameBIZ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RPGSDKACCOUNTMANAGER_GETGAMEBIZ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RPGSDKACCOUNTMANAGER_GETGAMEBIZ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetCompanyName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetCompanyName { static constexpr ::std::uintptr_t rva = 0xF24D650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCompanyName"; using Fn = Fn_GetCompanyName; };
    ::System::String* GetCompanyName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RPGSDKACCOUNTMANAGER_GETCOMPANYNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RPGSDKACCOUNTMANAGER_GETCOMPANYNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetCompanyBrandName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetCompanyBrandName { static constexpr ::std::uintptr_t rva = 0xF24D6C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCompanyBrandName"; using Fn = Fn_GetCompanyBrandName; };
    ::System::String* GetCompanyBrandName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RPGSDKACCOUNTMANAGER_GETCOMPANYBRANDNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RPGSDKACCOUNTMANAGER_GETCOMPANYBRANDNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HaveUserAccount = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_HaveUserAccount { static constexpr ::std::uintptr_t rva = 0xF24D730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HaveUserAccount"; using Fn = Fn_HaveUserAccount; };
    ::System::Boolean HaveUserAccount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RPGSDKACCOUNTMANAGER_HAVEUSERACCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RPGSDKACCOUNTMANAGER_HAVEUSERACCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsShowConsentBannerEdit = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsShowConsentBannerEdit { static constexpr ::std::uintptr_t rva = 0xF24D780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsShowConsentBannerEdit"; using Fn = Fn_IsShowConsentBannerEdit; };
    ::System::Boolean IsShowConsentBannerEdit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RPGSDKACCOUNTMANAGER_ISSHOWCONSENTBANNEREDIT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RPGSDKACCOUNTMANAGER_ISSHOWCONSENTBANNEREDIT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_TurnOnDownloadLive = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_TurnOnDownloadLive { static constexpr ::std::uintptr_t rva = 0xF24D7C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TurnOnDownloadLive"; using Fn = Fn_TurnOnDownloadLive; };
    ::System::Void TurnOnDownloadLive(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RPGSDKACCOUNTMANAGER_TURNONDOWNLOADLIVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RPGSDKACCOUNTMANAGER_TURNONDOWNLOADLIVE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_TurnOffDownloadLive = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_TurnOffDownloadLive { static constexpr ::std::uintptr_t rva = 0xF24DA90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TurnOffDownloadLive"; using Fn = Fn_TurnOffDownloadLive; };
    ::System::Void TurnOffDownloadLive(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RPGSDKACCOUNTMANAGER_TURNOFFDOWNLOADLIVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RPGSDKACCOUNTMANAGER_TURNOFFDOWNLOADLIVE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UpdateDownloadProgress = ::System::Void (*)(void*, ::System::String*, ::RPG::Client::VersionUpdateProgressInfo*, const ::MethodInfo*);
    struct Hook_UpdateDownloadProgress { static constexpr ::std::uintptr_t rva = 0xF24DB40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateDownloadProgress"; using Fn = Fn_UpdateDownloadProgress; };
    ::System::Void UpdateDownloadProgress(::System::String* a1, ::RPG::Client::VersionUpdateProgressInfo* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RPGSDKACCOUNTMANAGER_UPDATEDOWNLOADPROGRESS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::RPG::Client::VersionUpdateProgressInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RPGSDKACCOUNTMANAGER_UPDATEDOWNLOADPROGRESS_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ShowNotification = ::System::Void (*)(void*, ::System::UInt32, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_ShowNotification { static constexpr ::std::uintptr_t rva = 0xF24DDE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowNotification"; using Fn = Fn_ShowNotification; };
    ::System::Void ShowNotification(::System::UInt32 a1, ::System::String* a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RPGSDKACCOUNTMANAGER_SHOWNOTIFICATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RPGSDKACCOUNTMANAGER_SHOWNOTIFICATION_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_ToastIsDownloading = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ToastIsDownloading { static constexpr ::std::uintptr_t rva = 0xF24E020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ToastIsDownloading"; using Fn = Fn_ToastIsDownloading; };
    ::System::Void ToastIsDownloading(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RPGSDKACCOUNTMANAGER_TOASTISDOWNLOADING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RPGSDKACCOUNTMANAGER_TOASTISDOWNLOADING_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AppleAuditOperation = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AppleAuditOperation { static constexpr ::std::uintptr_t rva = 0xF24E2F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AppleAuditOperation"; using Fn = Fn_AppleAuditOperation; };
    ::System::Void AppleAuditOperation(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RPGSDKACCOUNTMANAGER_APPLEAUDITOPERATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RPGSDKACCOUNTMANAGER_APPLEAUDITOPERATION_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NotificationIsFinished = ::System::Void (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_NotificationIsFinished { static constexpr ::std::uintptr_t rva = 0xF24E330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NotificationIsFinished"; using Fn = Fn_NotificationIsFinished; };
    ::System::Void NotificationIsFinished(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RPGSDKACCOUNTMANAGER_NOTIFICATIONISFINISHED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RPGSDKACCOUNTMANAGER_NOTIFICATIONISFINISHED_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_TurnOffDownloadNotification = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_TurnOffDownloadNotification { static constexpr ::std::uintptr_t rva = 0xF24E5A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TurnOffDownloadNotification"; using Fn = Fn_TurnOffDownloadNotification; };
    ::System::Void TurnOffDownloadNotification(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RPGSDKACCOUNTMANAGER_TURNOFFDOWNLOADNOTIFICATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RPGSDKACCOUNTMANAGER_TURNOFFDOWNLOADNOTIFICATION_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetChannelID = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetChannelID { static constexpr ::std::uintptr_t rva = 0xF24E650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetChannelID"; using Fn = Fn_GetChannelID; };
    ::System::String* GetChannelID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RPGSDKACCOUNTMANAGER_GETCHANNELID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RPGSDKACCOUNTMANAGER_GETCHANNELID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetSubChannelID = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetSubChannelID { static constexpr ::std::uintptr_t rva = 0xF24E6D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSubChannelID"; using Fn = Fn_GetSubChannelID; };
    ::System::String* GetSubChannelID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RPGSDKACCOUNTMANAGER_GETSUBCHANNELID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RPGSDKACCOUNTMANAGER_GETSUBCHANNELID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_RegisterGlobalUserAgent = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RegisterGlobalUserAgent { static constexpr ::std::uintptr_t rva = 0xF24E750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RegisterGlobalUserAgent"; using Fn = Fn_RegisterGlobalUserAgent; };
    ::System::Void RegisterGlobalUserAgent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RPGSDKACCOUNTMANAGER_REGISTERGLOBALUSERAGENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RPGSDKACCOUNTMANAGER_REGISTERGLOBALUSERAGENT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PreLoadWebView = ::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_PreLoadWebView { static constexpr ::std::uintptr_t rva = 0xF24ED30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PreLoadWebView"; using Fn = Fn_PreLoadWebView; };
    ::System::Void PreLoadWebView(::System::String* a1, ::System::String* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RPGSDKACCOUNTMANAGER_PRELOADWEBVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RPGSDKACCOUNTMANAGER_PRELOADWEBVIEW_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_SetPlayerAlias = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_SetPlayerAlias { static constexpr ::std::uintptr_t rva = 0xF24EDB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetPlayerAlias"; using Fn = Fn_SetPlayerAlias; };
    ::System::Void SetPlayerAlias(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RPGSDKACCOUNTMANAGER_SETPLAYERALIAS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RPGSDKACCOUNTMANAGER_SETPLAYERALIAS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DeletePlayerAlias = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DeletePlayerAlias { static constexpr ::std::uintptr_t rva = 0xF24EEC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DeletePlayerAlias"; using Fn = Fn_DeletePlayerAlias; };
    ::System::Void DeletePlayerAlias(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RPGSDKACCOUNTMANAGER_DELETEPLAYERALIAS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RPGSDKACCOUNTMANAGER_DELETEPLAYERALIAS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UpdateSDKJoyPadState = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateSDKJoyPadState { static constexpr ::std::uintptr_t rva = 0xF246E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateSDKJoyPadState"; using Fn = Fn_UpdateSDKJoyPadState; };
    ::System::Void UpdateSDKJoyPadState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RPGSDKACCOUNTMANAGER_UPDATESDKJOYPADSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RPGSDKACCOUNTMANAGER_UPDATESDKJOYPADSTATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetCpsForMDK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SetCpsForMDK { static constexpr ::std::uintptr_t rva = 0xF246B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetCpsForMDK"; using Fn = Fn_SetCpsForMDK; };
    ::System::Void SetCpsForMDK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RPGSDKACCOUNTMANAGER_SETCPSFORMDK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RPGSDKACCOUNTMANAGER_SETCPSFORMDK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetRegisterCpsForMDK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SetRegisterCpsForMDK { static constexpr ::std::uintptr_t rva = 0xF24F1F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetRegisterCpsForMDK"; using Fn = Fn_SetRegisterCpsForMDK; };
    ::System::Void SetRegisterCpsForMDK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RPGSDKACCOUNTMANAGER_SETREGISTERCPSFORMDK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RPGSDKACCOUNTMANAGER_SETREGISTERCPSFORMDK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetDeviceFingerPrint = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetDeviceFingerPrint { static constexpr ::std::uintptr_t rva = 0xF24F3F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetDeviceFingerPrint"; using Fn = Fn_GetDeviceFingerPrint; };
    ::System::String* GetDeviceFingerPrint(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RPGSDKACCOUNTMANAGER_GETDEVICEFINGERPRINT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RPGSDKACCOUNTMANAGER_GETDEVICEFINGERPRINT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CheckIsPushNotifyOpen = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_CheckIsPushNotifyOpen { static constexpr ::std::uintptr_t rva = 0xF24F480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckIsPushNotifyOpen"; using Fn = Fn_CheckIsPushNotifyOpen; };
    ::Il2CppObject* CheckIsPushNotifyOpen(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RPGSDKACCOUNTMANAGER_CHECKISPUSHNOTIFYOPEN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RPGSDKACCOUNTMANAGER_CHECKISPUSHNOTIFYOPEN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OpenPushNotifySetting = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OpenPushNotifySetting { static constexpr ::std::uintptr_t rva = 0xF24F610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OpenPushNotifySetting"; using Fn = Fn_OpenPushNotifySetting; };
    ::System::Void OpenPushNotifySetting(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RPGSDKACCOUNTMANAGER_OPENPUSHNOTIFYSETTING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RPGSDKACCOUNTMANAGER_OPENPUSHNOTIFYSETTING_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AddLocalPushMessage = ::System::Void (*)(void*, ::PEBDAPFKGKP*, const ::MethodInfo*);
    struct Hook_AddLocalPushMessage { static constexpr ::std::uintptr_t rva = 0xF24F6E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddLocalPushMessage"; using Fn = Fn_AddLocalPushMessage; };
    ::System::Void AddLocalPushMessage(::PEBDAPFKGKP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RPGSDKACCOUNTMANAGER_ADDLOCALPUSHMESSAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PEBDAPFKGKP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RPGSDKACCOUNTMANAGER_ADDLOCALPUSHMESSAGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RemoveLocalPushMessage = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_RemoveLocalPushMessage { static constexpr ::std::uintptr_t rva = 0xF24F9E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RemoveLocalPushMessage"; using Fn = Fn_RemoveLocalPushMessage; };
    ::System::Void RemoveLocalPushMessage(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RPGSDKACCOUNTMANAGER_REMOVELOCALPUSHMESSAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RPGSDKACCOUNTMANAGER_REMOVELOCALPUSHMESSAGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ClearAllLocalPushMessage = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClearAllLocalPushMessage { static constexpr ::std::uintptr_t rva = 0xF246D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearAllLocalPushMessage"; using Fn = Fn_ClearAllLocalPushMessage; };
    ::System::Void ClearAllLocalPushMessage(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RPGSDKACCOUNTMANAGER_CLEARALLLOCALPUSHMESSAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RPGSDKACCOUNTMANAGER_CLEARALLLOCALPUSHMESSAGE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetTestLoginAccount = ::System::Void (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_SetTestLoginAccount { static constexpr ::std::uintptr_t rva = 0xF24FAA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetTestLoginAccount"; using Fn = Fn_SetTestLoginAccount; };
    ::System::Void SetTestLoginAccount(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RPGSDKACCOUNTMANAGER_SETTESTLOGINACCOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RPGSDKACCOUNTMANAGER_SETTESTLOGINACCOUNT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OpenPersonalInfo = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OpenPersonalInfo { static constexpr ::std::uintptr_t rva = 0xF24FAF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OpenPersonalInfo"; using Fn = Fn_OpenPersonalInfo; };
    ::System::Void OpenPersonalInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RPGSDKACCOUNTMANAGER_OPENPERSONALINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RPGSDKACCOUNTMANAGER_OPENPERSONALINFO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IsCustomerServiceEnabled = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsCustomerServiceEnabled { static constexpr ::std::uintptr_t rva = 0xF24FBA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsCustomerServiceEnabled"; using Fn = Fn_IsCustomerServiceEnabled; };
    ::System::Boolean IsCustomerServiceEnabled(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RPGSDKACCOUNTMANAGER_ISCUSTOMERSERVICEENABLED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RPGSDKACCOUNTMANAGER_ISCUSTOMERSERVICEENABLED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OpenCustomerServiceBeforeLogin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OpenCustomerServiceBeforeLogin { static constexpr ::std::uintptr_t rva = 0xF24FCB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OpenCustomerServiceBeforeLogin"; using Fn = Fn_OpenCustomerServiceBeforeLogin; };
    ::System::Void OpenCustomerServiceBeforeLogin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RPGSDKACCOUNTMANAGER_OPENCUSTOMERSERVICEBEFORELOGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RPGSDKACCOUNTMANAGER_OPENCUSTOMERSERVICEBEFORELOGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CheckCameraPermission = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_CheckCameraPermission { static constexpr ::std::uintptr_t rva = 0xF24FE00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckCameraPermission"; using Fn = Fn_CheckCameraPermission; };
    ::System::Boolean CheckCameraPermission(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RPGSDKACCOUNTMANAGER_CHECKCAMERAPERMISSION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RPGSDKACCOUNTMANAGER_CHECKCAMERAPERMISSION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_RequestCameraPermission = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RequestCameraPermission { static constexpr ::std::uintptr_t rva = 0xF24FEA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RequestCameraPermission"; using Fn = Fn_RequestCameraPermission; };
    ::System::Void RequestCameraPermission(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RPGSDKACCOUNTMANAGER_REQUESTCAMERAPERMISSION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RPGSDKACCOUNTMANAGER_REQUESTCAMERAPERMISSION_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnAndroidCameraPermissionCallback = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_m_OnAndroidCameraPermissionCallback { static constexpr ::std::uintptr_t rva = 0xF24FEE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnAndroidCameraPermissionCallback"; using Fn = Fn_m_OnAndroidCameraPermissionCallback; };
    ::System::Void m_OnAndroidCameraPermissionCallback(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RPGSDKACCOUNTMANAGER_ONANDROIDCAMERAPERMISSIONCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RPGSDKACCOUNTMANAGER_ONANDROIDCAMERAPERMISSIONCALLBACK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnIOSCameraPermissionCallback = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_m_OnIOSCameraPermissionCallback { static constexpr ::std::uintptr_t rva = 0xF24FF90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnIOSCameraPermissionCallback"; using Fn = Fn_m_OnIOSCameraPermissionCallback; };
    ::System::Void m_OnIOSCameraPermissionCallback(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RPGSDKACCOUNTMANAGER_ONIOSCAMERAPERMISSIONCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RPGSDKACCOUNTMANAGER_ONIOSCAMERAPERMISSIONCALLBACK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CheckPhotoPermission = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_CheckPhotoPermission { static constexpr ::std::uintptr_t rva = 0xF250160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckPhotoPermission"; using Fn = Fn_CheckPhotoPermission; };
    ::System::Boolean CheckPhotoPermission(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RPGSDKACCOUNTMANAGER_CHECKPHOTOPERMISSION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RPGSDKACCOUNTMANAGER_CHECKPHOTOPERMISSION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_RequestPhotoPermission = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RequestPhotoPermission { static constexpr ::std::uintptr_t rva = 0xF250430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RequestPhotoPermission"; using Fn = Fn_RequestPhotoPermission; };
    ::System::Void RequestPhotoPermission(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RPGSDKACCOUNTMANAGER_REQUESTPHOTOPERMISSION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RPGSDKACCOUNTMANAGER_REQUESTPHOTOPERMISSION_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnAndroidPhotoPermissionCallback = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_m_OnAndroidPhotoPermissionCallback { static constexpr ::std::uintptr_t rva = 0xF250700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnAndroidPhotoPermissionCallback"; using Fn = Fn_m_OnAndroidPhotoPermissionCallback; };
    ::System::Void m_OnAndroidPhotoPermissionCallback(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RPGSDKACCOUNTMANAGER_ONANDROIDPHOTOPERMISSIONCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RPGSDKACCOUNTMANAGER_ONANDROIDPHOTOPERMISSIONCALLBACK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnIOSPhotoPermissionCallback = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_m_OnIOSPhotoPermissionCallback { static constexpr ::std::uintptr_t rva = 0xF2508D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnIOSPhotoPermissionCallback"; using Fn = Fn_m_OnIOSPhotoPermissionCallback; };
    ::System::Void m_OnIOSPhotoPermissionCallback(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RPGSDKACCOUNTMANAGER_ONIOSPHOTOPERMISSIONCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RPGSDKACCOUNTMANAGER_ONIOSPHOTOPERMISSIONCALLBACK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_RPGSDKLogin = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_RPGSDKLogin { static constexpr ::std::uintptr_t rva = 0xF247A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RPGSDKLogin"; using Fn = Fn_m_RPGSDKLogin; };
    ::System::Boolean m_RPGSDKLogin(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RPGSDKACCOUNTMANAGER_RPGSDKLOGIN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RPGSDKACCOUNTMANAGER_RPGSDKLOGIN_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_RPGSDKLogout = ::System::Void (*)(void*, ::System::Boolean, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_RPGSDKLogout { static constexpr ::std::uintptr_t rva = 0xF247CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RPGSDKLogout"; using Fn = Fn_m_RPGSDKLogout; };
    ::System::Void m_RPGSDKLogout(::System::Boolean a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RPGSDKACCOUNTMANAGER_RPGSDKLOGOUT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RPGSDKACCOUNTMANAGER_RPGSDKLOGOUT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnSDKInitResponse = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_m_OnSDKInitResponse { static constexpr ::std::uintptr_t rva = 0xF250AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnSDKInitResponse"; using Fn = Fn_m_OnSDKInitResponse; };
    ::System::Void m_OnSDKInitResponse(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RPGSDKACCOUNTMANAGER_ONSDKINITRESPONSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RPGSDKACCOUNTMANAGER_ONSDKINITRESPONSE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnSDKLoginResponse = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_m_OnSDKLoginResponse { static constexpr ::std::uintptr_t rva = 0xF250EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnSDKLoginResponse"; using Fn = Fn_m_OnSDKLoginResponse; };
    ::System::Void m_OnSDKLoginResponse(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RPGSDKACCOUNTMANAGER_ONSDKLOGINRESPONSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RPGSDKACCOUNTMANAGER_ONSDKLOGINRESPONSE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnSDKLoginSuccess = ::System::Void (*)(void*, ::System::UInt32, ::System::String*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_m_OnSDKLoginSuccess { static constexpr ::std::uintptr_t rva = 0xF253DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnSDKLoginSuccess"; using Fn = Fn_m_OnSDKLoginSuccess; };
    ::System::Void m_OnSDKLoginSuccess(::System::UInt32 a1, ::System::String* a2, ::System::String* a3, ::System::String* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RPGSDKACCOUNTMANAGER_ONSDKLOGINSUCCESS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::String*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RPGSDKACCOUNTMANAGER_ONSDKLOGINSUCCESS_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_m_OnSDKQRCODELoginSuccess = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_m_OnSDKQRCODELoginSuccess { static constexpr ::std::uintptr_t rva = 0xF253EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnSDKQRCODELoginSuccess"; using Fn = Fn_m_OnSDKQRCODELoginSuccess; };
    ::System::Void m_OnSDKQRCODELoginSuccess(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RPGSDKACCOUNTMANAGER_ONSDKQRCODELOGINSUCCESS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RPGSDKACCOUNTMANAGER_ONSDKQRCODELOGINSUCCESS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnSDKLogoutResponse = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_m_OnSDKLogoutResponse { static constexpr ::std::uintptr_t rva = 0xF2546D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnSDKLogoutResponse"; using Fn = Fn_m_OnSDKLogoutResponse; };
    ::System::Void m_OnSDKLogoutResponse(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RPGSDKACCOUNTMANAGER_ONSDKLOGOUTRESPONSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RPGSDKACCOUNTMANAGER_ONSDKLOGOUTRESPONSE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_CheckIfWaitStartLogin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_CheckIfWaitStartLogin { static constexpr ::std::uintptr_t rva = 0xF250E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CheckIfWaitStartLogin"; using Fn = Fn_m_CheckIfWaitStartLogin; };
    ::System::Void m_CheckIfWaitStartLogin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RPGSDKACCOUNTMANAGER_CHECKIFWAITSTARTLOGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RPGSDKACCOUNTMANAGER_CHECKIFWAITSTARTLOGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnWillEnterGameCallback = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_m_OnWillEnterGameCallback { static constexpr ::std::uintptr_t rva = 0xF254ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnWillEnterGameCallback"; using Fn = Fn_m_OnWillEnterGameCallback; };
    ::System::Void m_OnWillEnterGameCallback(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RPGSDKACCOUNTMANAGER_ONWILLENTERGAMECALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RPGSDKACCOUNTMANAGER_ONWILLENTERGAMECALLBACK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_RegisterEventHandle = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RegisterEventHandle { static constexpr ::std::uintptr_t rva = 0xF2463D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RegisterEventHandle"; using Fn = Fn_m_RegisterEventHandle; };
    ::System::Void m_RegisterEventHandle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RPGSDKACCOUNTMANAGER_REGISTEREVENTHANDLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RPGSDKACCOUNTMANAGER_REGISTEREVENTHANDLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_UnRegisterEventHandle = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_UnRegisterEventHandle { static constexpr ::std::uintptr_t rva = 0xF246710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UnRegisterEventHandle"; using Fn = Fn_m_UnRegisterEventHandle; };
    ::System::Void m_UnRegisterEventHandle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RPGSDKACCOUNTMANAGER_UNREGISTEREVENTHANDLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RPGSDKACCOUNTMANAGER_UNREGISTEREVENTHANDLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetCustomUserAgent = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetCustomUserAgent { static constexpr ::std::uintptr_t rva = 0xF24E950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetCustomUserAgent"; using Fn = Fn_m_GetCustomUserAgent; };
    ::System::String* m_GetCustomUserAgent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RPGSDKACCOUNTMANAGER_GETCUSTOMUSERAGENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RPGSDKACCOUNTMANAGER_GETCUSTOMUSERAGENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnUniWebViewMessage = ::System::Void (*)(::MiHoYo::SDK::MiHoYoSDKWebView*, ::MiHoYo::SDK::MiHoYoSDKUniWebViewMessage, const ::MethodInfo*);
    struct Hook_m_OnUniWebViewMessage { static constexpr ::std::uintptr_t rva = 0xF255550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnUniWebViewMessage"; using Fn = Fn_m_OnUniWebViewMessage; };
    static ::System::Void m_OnUniWebViewMessage(::MiHoYo::SDK::MiHoYoSDKWebView* a1, ::MiHoYo::SDK::MiHoYoSDKUniWebViewMessage a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RPGSDKACCOUNTMANAGER_ONUNIWEBVIEWMESSAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::MiHoYo::SDK::MiHoYoSDKWebView*, ::MiHoYo::SDK::MiHoYoSDKUniWebViewMessage, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RPGSDKACCOUNTMANAGER_ONUNIWEBVIEWMESSAGE_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_m_OnUniWebViewMessageClose = ::System::Void (*)(::MiHoYo::SDK::MiHoYoSDKWebView*, ::MiHoYo::SDK::MiHoYoSDKUniWebViewMessage, const ::MethodInfo*);
    struct Hook_m_OnUniWebViewMessageClose { static constexpr ::std::uintptr_t rva = 0xF255700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnUniWebViewMessageClose"; using Fn = Fn_m_OnUniWebViewMessageClose; };
    static ::System::Void m_OnUniWebViewMessageClose(::MiHoYo::SDK::MiHoYoSDKWebView* a1, ::MiHoYo::SDK::MiHoYoSDKUniWebViewMessage a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RPGSDKACCOUNTMANAGER_ONUNIWEBVIEWMESSAGECLOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::MiHoYo::SDK::MiHoYoSDKWebView*, ::MiHoYo::SDK::MiHoYoSDKUniWebViewMessage, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RPGSDKACCOUNTMANAGER_ONUNIWEBVIEWMESSAGECLOSE_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_m_OnUniWebViewMessageOpenURL = ::System::Void (*)(::MiHoYo::SDK::MiHoYoSDKWebView*, ::MiHoYo::SDK::MiHoYoSDKUniWebViewMessage, const ::MethodInfo*);
    struct Hook_m_OnUniWebViewMessageOpenURL { static constexpr ::std::uintptr_t rva = 0xF255770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnUniWebViewMessageOpenURL"; using Fn = Fn_m_OnUniWebViewMessageOpenURL; };
    static ::System::Void m_OnUniWebViewMessageOpenURL(::MiHoYo::SDK::MiHoYoSDKWebView* a1, ::MiHoYo::SDK::MiHoYoSDKUniWebViewMessage a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RPGSDKACCOUNTMANAGER_ONUNIWEBVIEWMESSAGEOPENURL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::MiHoYo::SDK::MiHoYoSDKWebView*, ::MiHoYo::SDK::MiHoYoSDKUniWebViewMessage, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RPGSDKACCOUNTMANAGER_ONUNIWEBVIEWMESSAGEOPENURL_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_m_OnUniWebViewMessageLoadURL = ::System::Void (*)(::MiHoYo::SDK::MiHoYoSDKWebView*, ::MiHoYo::SDK::MiHoYoSDKUniWebViewMessage, const ::MethodInfo*);
    struct Hook_m_OnUniWebViewMessageLoadURL { static constexpr ::std::uintptr_t rva = 0xF255990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnUniWebViewMessageLoadURL"; using Fn = Fn_m_OnUniWebViewMessageLoadURL; };
    static ::System::Void m_OnUniWebViewMessageLoadURL(::MiHoYo::SDK::MiHoYoSDKWebView* a1, ::MiHoYo::SDK::MiHoYoSDKUniWebViewMessage a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RPGSDKACCOUNTMANAGER_ONUNIWEBVIEWMESSAGELOADURL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::MiHoYo::SDK::MiHoYoSDKWebView*, ::MiHoYo::SDK::MiHoYoSDKUniWebViewMessage, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RPGSDKACCOUNTMANAGER_ONUNIWEBVIEWMESSAGELOADURL_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_m_OnUniWebViewMessageOpenUI = ::System::Void (*)(::MiHoYo::SDK::MiHoYoSDKWebView*, ::MiHoYo::SDK::MiHoYoSDKUniWebViewMessage, const ::MethodInfo*);
    struct Hook_m_OnUniWebViewMessageOpenUI { static constexpr ::std::uintptr_t rva = 0xF255BB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnUniWebViewMessageOpenUI"; using Fn = Fn_m_OnUniWebViewMessageOpenUI; };
    static ::System::Void m_OnUniWebViewMessageOpenUI(::MiHoYo::SDK::MiHoYoSDKWebView* a1, ::MiHoYo::SDK::MiHoYoSDKUniWebViewMessage a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RPGSDKACCOUNTMANAGER_ONUNIWEBVIEWMESSAGEOPENUI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::MiHoYo::SDK::MiHoYoSDKWebView*, ::MiHoYo::SDK::MiHoYoSDKUniWebViewMessage, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RPGSDKACCOUNTMANAGER_ONUNIWEBVIEWMESSAGEOPENUI_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_m_OnUniWebViewMessageOpenItemDetailDialog = ::System::Void (*)(::MiHoYo::SDK::MiHoYoSDKWebView*, ::MiHoYo::SDK::MiHoYoSDKUniWebViewMessage, const ::MethodInfo*);
    struct Hook_m_OnUniWebViewMessageOpenItemDetailDialog { static constexpr ::std::uintptr_t rva = 0xF256150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnUniWebViewMessageOpenItemDetailDialog"; using Fn = Fn_m_OnUniWebViewMessageOpenItemDetailDialog; };
    static ::System::Void m_OnUniWebViewMessageOpenItemDetailDialog(::MiHoYo::SDK::MiHoYoSDKWebView* a1, ::MiHoYo::SDK::MiHoYoSDKUniWebViewMessage a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RPGSDKACCOUNTMANAGER_ONUNIWEBVIEWMESSAGEOPENITEMDETAILDIALOG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::MiHoYo::SDK::MiHoYoSDKWebView*, ::MiHoYo::SDK::MiHoYoSDKUniWebViewMessage, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RPGSDKACCOUNTMANAGER_ONUNIWEBVIEWMESSAGEOPENITEMDETAILDIALOG_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_m_OnUniWebViewMessageOpenUIDefault = ::System::Void (*)(::MiHoYo::SDK::MiHoYoSDKWebView*, ::MiHoYo::SDK::MiHoYoSDKUniWebViewMessage, const ::MethodInfo*);
    struct Hook_m_OnUniWebViewMessageOpenUIDefault { static constexpr ::std::uintptr_t rva = 0xF255E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnUniWebViewMessageOpenUIDefault"; using Fn = Fn_m_OnUniWebViewMessageOpenUIDefault; };
    static ::System::Void m_OnUniWebViewMessageOpenUIDefault(::MiHoYo::SDK::MiHoYoSDKWebView* a1, ::MiHoYo::SDK::MiHoYoSDKUniWebViewMessage a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RPGSDKACCOUNTMANAGER_ONUNIWEBVIEWMESSAGEOPENUIDEFAULT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::MiHoYo::SDK::MiHoYoSDKWebView*, ::MiHoYo::SDK::MiHoYoSDKUniWebViewMessage, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RPGSDKACCOUNTMANAGER_ONUNIWEBVIEWMESSAGEOPENUIDEFAULT_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_m_OnGetPageFinish = ::System::Void (*)(::MiHoYo::SDK::MiHoYoSDKWebView*, ::System::String*, const ::MethodInfo*);
    struct Hook_m_OnGetPageFinish { static constexpr ::std::uintptr_t rva = 0xF2566E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnGetPageFinish"; using Fn = Fn_m_OnGetPageFinish; };
    static ::System::Void m_OnGetPageFinish(::MiHoYo::SDK::MiHoYoSDKWebView* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RPGSDKACCOUNTMANAGER_ONGETPAGEFINISH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::MiHoYo::SDK::MiHoYoSDKWebView*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RPGSDKACCOUNTMANAGER_ONGETPAGEFINISH_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_m_OnGetPageClose = ::System::Void (*)(::MiHoYo::SDK::MiHoYoSDKWebView*, const ::MethodInfo*);
    struct Hook_m_OnGetPageClose { static constexpr ::std::uintptr_t rva = 0xF256A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnGetPageClose"; using Fn = Fn_m_OnGetPageClose; };
    static ::System::Void m_OnGetPageClose(::MiHoYo::SDK::MiHoYoSDKWebView* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RPGSDKACCOUNTMANAGER_ONGETPAGECLOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::MiHoYo::SDK::MiHoYoSDKWebView*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RPGSDKACCOUNTMANAGER_ONGETPAGECLOSE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_m_UnblockWebViewLoadBlock = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_m_UnblockWebViewLoadBlock { static constexpr ::std::uintptr_t rva = 0xF256990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UnblockWebViewLoadBlock"; using Fn = Fn_m_UnblockWebViewLoadBlock; };
    static ::System::Void m_UnblockWebViewLoadBlock(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RPGSDKACCOUNTMANAGER_UNBLOCKWEBVIEWLOADBLOCK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RPGSDKACCOUNTMANAGER_UNBLOCKWEBVIEWLOADBLOCK_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_m_OnGetOnPageBeforeHide = ::System::Void (*)(::MiHoYo::SDK::MiHoYoSDKWebView*, const ::MethodInfo*);
    struct Hook_m_OnGetOnPageBeforeHide { static constexpr ::std::uintptr_t rva = 0xF256CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnGetOnPageBeforeHide"; using Fn = Fn_m_OnGetOnPageBeforeHide; };
    static ::System::Void m_OnGetOnPageBeforeHide(::MiHoYo::SDK::MiHoYoSDKWebView* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RPGSDKACCOUNTMANAGER_ONGETONPAGEBEFOREHIDE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::MiHoYo::SDK::MiHoYoSDKWebView*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RPGSDKACCOUNTMANAGER_ONGETONPAGEBEFOREHIDE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_m_OnRPGSDKNotification = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_m_OnRPGSDKNotification { static constexpr ::std::uintptr_t rva = 0xF256E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnRPGSDKNotification"; using Fn = Fn_m_OnRPGSDKNotification; };
    ::System::Void m_OnRPGSDKNotification(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RPGSDKACCOUNTMANAGER_ONRPGSDKNOTIFICATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RPGSDKACCOUNTMANAGER_ONRPGSDKNOTIFICATION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GotoPanel = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_m_GotoPanel { static constexpr ::std::uintptr_t rva = 0xF258740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GotoPanel"; using Fn = Fn_m_GotoPanel; };
    ::System::Void m_GotoPanel(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RPGSDKACCOUNTMANAGER_GOTOPANEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RPGSDKACCOUNTMANAGER_GOTOPANEL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnShowUserAgreementResult = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_m_OnShowUserAgreementResult { static constexpr ::std::uintptr_t rva = 0xF2587A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnShowUserAgreementResult"; using Fn = Fn_m_OnShowUserAgreementResult; };
    ::System::Void m_OnShowUserAgreementResult(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RPGSDKACCOUNTMANAGER_ONSHOWUSERAGREEMENTRESULT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RPGSDKACCOUNTMANAGER_ONSHOWUSERAGREEMENTRESULT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnSwitchRoleResponse = ::System::Void (*)(::System::String*, const ::MethodInfo*);
    struct Hook_m_OnSwitchRoleResponse { static constexpr ::std::uintptr_t rva = 0xF258960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnSwitchRoleResponse"; using Fn = Fn_m_OnSwitchRoleResponse; };
    static ::System::Void m_OnSwitchRoleResponse(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RPGSDKACCOUNTMANAGER_ONSWITCHROLERESPONSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RPGSDKACCOUNTMANAGER_ONSWITCHROLERESPONSE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_m_OnExitResponse = ::System::Void (*)(::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnExitResponse { static constexpr ::std::uintptr_t rva = 0xF258AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnExitResponse"; using Fn = Fn_m_OnExitResponse; };
    static ::System::Void m_OnExitResponse(::System::String* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RPGSDKACCOUNTMANAGER_ONEXITRESPONSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RPGSDKACCOUNTMANAGER_ONEXITRESPONSE_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_m_OnBindResponse = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_m_OnBindResponse { static constexpr ::std::uintptr_t rva = 0xF258D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnBindResponse"; using Fn = Fn_m_OnBindResponse; };
    ::System::Void m_OnBindResponse(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RPGSDKACCOUNTMANAGER_ONBINDRESPONSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RPGSDKACCOUNTMANAGER_ONBINDRESPONSE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnBindEmailResponse = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_m_OnBindEmailResponse { static constexpr ::std::uintptr_t rva = 0xF2594C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnBindEmailResponse"; using Fn = Fn_m_OnBindEmailResponse; };
    ::System::Void m_OnBindEmailResponse(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RPGSDKACCOUNTMANAGER_ONBINDEMAILRESPONSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RPGSDKACCOUNTMANAGER_ONBINDEMAILRESPONSE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnVerifyEmailResponse = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_m_OnVerifyEmailResponse { static constexpr ::std::uintptr_t rva = 0xF259540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnVerifyEmailResponse"; using Fn = Fn_m_OnVerifyEmailResponse; };
    ::System::Void m_OnVerifyEmailResponse(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RPGSDKACCOUNTMANAGER_ONVERIFYEMAILRESPONSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RPGSDKACCOUNTMANAGER_ONVERIFYEMAILRESPONSE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnBindMobileResponse = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_m_OnBindMobileResponse { static constexpr ::std::uintptr_t rva = 0xF2595C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnBindMobileResponse"; using Fn = Fn_m_OnBindMobileResponse; };
    ::System::Void m_OnBindMobileResponse(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RPGSDKACCOUNTMANAGER_ONBINDMOBILERESPONSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RPGSDKACCOUNTMANAGER_ONBINDMOBILERESPONSE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnBindRealNameResponse = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_m_OnBindRealNameResponse { static constexpr ::std::uintptr_t rva = 0xF259640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnBindRealNameResponse"; using Fn = Fn_m_OnBindRealNameResponse; };
    ::System::Void m_OnBindRealNameResponse(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RPGSDKACCOUNTMANAGER_ONBINDREALNAMERESPONSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RPGSDKACCOUNTMANAGER_ONBINDREALNAMERESPONSE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnOpenScanCode = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnOpenScanCode { static constexpr ::std::uintptr_t rva = 0xF24C550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnOpenScanCode"; using Fn = Fn_m_OnOpenScanCode; };
    ::System::Void m_OnOpenScanCode(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RPGSDKACCOUNTMANAGER_ONOPENSCANCODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RPGSDKACCOUNTMANAGER_ONOPENSCANCODE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_ReddotModuleInited = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_ReddotModuleInited { static constexpr ::std::uintptr_t rva = 0xF2596C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ReddotModuleInited"; using Fn = Fn_m_ReddotModuleInited; };
    ::System::Void m_ReddotModuleInited(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RPGSDKACCOUNTMANAGER_REDDOTMODULEINITED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RPGSDKACCOUNTMANAGER_REDDOTMODULEINITED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnLoginServerChanged = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnLoginServerChanged { static constexpr ::std::uintptr_t rva = 0xF259760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnLoginServerChanged"; using Fn = Fn_m_OnLoginServerChanged; };
    ::System::Void m_OnLoginServerChanged(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RPGSDKACCOUNTMANAGER_ONLOGINSERVERCHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RPGSDKACCOUNTMANAGER_ONLOGINSERVERCHANGED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnEnterGamePhaseInitGame = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnEnterGamePhaseInitGame { static constexpr ::std::uintptr_t rva = 0xF2597B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnEnterGamePhaseInitGame"; using Fn = Fn_m_OnEnterGamePhaseInitGame; };
    ::System::Void m_OnEnterGamePhaseInitGame(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RPGSDKACCOUNTMANAGER_ONENTERGAMEPHASEINITGAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RPGSDKACCOUNTMANAGER_ONENTERGAMEPHASEINITGAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnSetPlayerAliasResponse = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_m_OnSetPlayerAliasResponse { static constexpr ::std::uintptr_t rva = 0xF259800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnSetPlayerAliasResponse"; using Fn = Fn_m_OnSetPlayerAliasResponse; };
    ::System::Void m_OnSetPlayerAliasResponse(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RPGSDKACCOUNTMANAGER_ONSETPLAYERALIASRESPONSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RPGSDKACCOUNTMANAGER_ONSETPLAYERALIASRESPONSE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnDeletePlayerAliasResponse = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_m_OnDeletePlayerAliasResponse { static constexpr ::std::uintptr_t rva = 0xF259990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnDeletePlayerAliasResponse"; using Fn = Fn_m_OnDeletePlayerAliasResponse; };
    ::System::Void m_OnDeletePlayerAliasResponse(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RPGSDKACCOUNTMANAGER_ONDELETEPLAYERALIASRESPONSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RPGSDKACCOUNTMANAGER_ONDELETEPLAYERALIASRESPONSE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetSDKJoyPadType = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetSDKJoyPadType { static constexpr ::std::uintptr_t rva = 0xF24EFC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetSDKJoyPadType"; using Fn = Fn_m_GetSDKJoyPadType; };
    ::System::String* m_GetSDKJoyPadType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RPGSDKACCOUNTMANAGER_GETSDKJOYPADTYPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RPGSDKACCOUNTMANAGER_GETSDKJOYPADTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetSDKJoyPadExchangeState = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetSDKJoyPadExchangeState { static constexpr ::std::uintptr_t rva = 0xF24F0B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetSDKJoyPadExchangeState"; using Fn = Fn_m_GetSDKJoyPadExchangeState; };
    ::System::String* m_GetSDKJoyPadExchangeState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RPGSDKACCOUNTMANAGER_GETSDKJOYPADEXCHANGESTATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RPGSDKACCOUNTMANAGER_GETSDKJOYPADEXCHANGESTATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnNoticeCallback = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_m_OnNoticeCallback { static constexpr ::std::uintptr_t rva = 0xF259B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnNoticeCallback"; using Fn = Fn_m_OnNoticeCallback; };
    ::System::Void m_OnNoticeCallback(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RPGSDKACCOUNTMANAGER_ONNOTICECALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RPGSDKACCOUNTMANAGER_ONNOTICECALLBACK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsOpen = ::System::Boolean (*)(void*, ::RPG::Client::LoginNodeType, const ::MethodInfo*);
    struct Hook_IsOpen { static constexpr ::std::uintptr_t rva = 0xF259DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsOpen"; using Fn = Fn_IsOpen; };
    ::System::Boolean IsOpen(::RPG::Client::LoginNodeType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RPGSDKACCOUNTMANAGER_ISOPEN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::LoginNodeType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RPGSDKACCOUNTMANAGER_ISOPEN_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsFunctionOpen = ::System::Boolean (*)(void*, ::RPG::Client::LoginPanelFunction, const ::MethodInfo*);
    struct Hook_IsFunctionOpen { static constexpr ::std::uintptr_t rva = 0xF259F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsFunctionOpen"; using Fn = Fn_IsFunctionOpen; };
    ::System::Boolean IsFunctionOpen(::RPG::Client::LoginPanelFunction a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RPGSDKACCOUNTMANAGER_ISFUNCTIONOPEN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::LoginPanelFunction, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RPGSDKACCOUNTMANAGER_ISFUNCTIONOPEN_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsSDKInited = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsSDKInited { static constexpr ::std::uintptr_t rva = 0xF25A090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsSDKInited"; using Fn = Fn_get_IsSDKInited; };
    ::System::Boolean get_IsSDKInited(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RPGSDKACCOUNTMANAGER_GET_ISSDKINITED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RPGSDKACCOUNTMANAGER_GET_ISSDKINITED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SDKDeviceId = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SDKDeviceId { static constexpr ::std::uintptr_t rva = 0xF25A0A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SDKDeviceId"; using Fn = Fn_get_SDKDeviceId; };
    ::System::String* get_SDKDeviceId(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RPGSDKACCOUNTMANAGER_GET_SDKDEVICEID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RPGSDKACCOUNTMANAGER_GET_SDKDEVICEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SDKDeviceId = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_SDKDeviceId { static constexpr ::std::uintptr_t rva = 0xF25A0B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SDKDeviceId"; using Fn = Fn_set_SDKDeviceId; };
    ::System::Void set_SDKDeviceId(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RPGSDKACCOUNTMANAGER_SET_SDKDEVICEID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RPGSDKACCOUNTMANAGER_SET_SDKDEVICEID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_LoginMethod = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_LoginMethod { static constexpr ::std::uintptr_t rva = 0xF25A0C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LoginMethod"; using Fn = Fn_get_LoginMethod; };
    ::System::String* get_LoginMethod(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RPGSDKACCOUNTMANAGER_GET_LOGINMETHOD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RPGSDKACCOUNTMANAGER_GET_LOGINMETHOD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_LoginMethod = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_LoginMethod { static constexpr ::std::uintptr_t rva = 0xF25A0D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_LoginMethod"; using Fn = Fn_set_LoginMethod; };
    ::System::Void set_LoginMethod(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RPGSDKACCOUNTMANAGER_SET_LOGINMETHOD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RPGSDKACCOUNTMANAGER_SET_LOGINMETHOD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsNewRegister = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsNewRegister { static constexpr ::std::uintptr_t rva = 0xF25A0E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsNewRegister"; using Fn = Fn_get_IsNewRegister; };
    ::System::Boolean get_IsNewRegister(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RPGSDKACCOUNTMANAGER_GET_ISNEWREGISTER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RPGSDKACCOUNTMANAGER_GET_ISNEWREGISTER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsNewRegister = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsNewRegister { static constexpr ::std::uintptr_t rva = 0xF25A0F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsNewRegister"; using Fn = Fn_set_IsNewRegister; };
    ::System::Void set_IsNewRegister(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RPGSDKACCOUNTMANAGER_SET_ISNEWREGISTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RPGSDKACCOUNTMANAGER_SET_ISNEWREGISTER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AllowCommunity = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_AllowCommunity { static constexpr ::std::uintptr_t rva = 0xF25A100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AllowCommunity"; using Fn = Fn_get_AllowCommunity; };
    ::System::Int32 get_AllowCommunity(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RPGSDKACCOUNTMANAGER_GET_ALLOWCOMMUNITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RPGSDKACCOUNTMANAGER_GET_ALLOWCOMMUNITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AllowCommunity = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_AllowCommunity { static constexpr ::std::uintptr_t rva = 0xF25A110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AllowCommunity"; using Fn = Fn_set_AllowCommunity; };
    ::System::Void set_AllowCommunity(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RPGSDKACCOUNTMANAGER_SET_ALLOWCOMMUNITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RPGSDKACCOUNTMANAGER_SET_ALLOWCOMMUNITY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AllowPay = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_AllowPay { static constexpr ::std::uintptr_t rva = 0xF25A120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AllowPay"; using Fn = Fn_get_AllowPay; };
    ::System::Int32 get_AllowPay(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RPGSDKACCOUNTMANAGER_GET_ALLOWPAY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RPGSDKACCOUNTMANAGER_GET_ALLOWPAY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AllowPay = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_AllowPay { static constexpr ::std::uintptr_t rva = 0xF25A130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AllowPay"; using Fn = Fn_set_AllowPay; };
    ::System::Void set_AllowPay(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RPGSDKACCOUNTMANAGER_SET_ALLOWPAY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RPGSDKACCOUNTMANAGER_SET_ALLOWPAY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CountryCode = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CountryCode { static constexpr ::std::uintptr_t rva = 0xF25A140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CountryCode"; using Fn = Fn_get_CountryCode; };
    ::System::String* get_CountryCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RPGSDKACCOUNTMANAGER_GET_COUNTRYCODE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RPGSDKACCOUNTMANAGER_GET_COUNTRYCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CountryCode = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_CountryCode { static constexpr ::std::uintptr_t rva = 0xF25A150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CountryCode"; using Fn = Fn_set_CountryCode; };
    ::System::Void set_CountryCode(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RPGSDKACCOUNTMANAGER_SET_COUNTRYCODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RPGSDKACCOUNTMANAGER_SET_COUNTRYCODE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AgeGroup = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_AgeGroup { static constexpr ::std::uintptr_t rva = 0xF25A160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AgeGroup"; using Fn = Fn_get_AgeGroup; };
    ::System::Int32 get_AgeGroup(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RPGSDKACCOUNTMANAGER_GET_AGEGROUP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RPGSDKACCOUNTMANAGER_GET_AGEGROUP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AgeGroup = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_AgeGroup { static constexpr ::std::uintptr_t rva = 0xF25A170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AgeGroup"; using Fn = Fn_set_AgeGroup; };
    ::System::Void set_AgeGroup(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RPGSDKACCOUNTMANAGER_SET_AGEGROUP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RPGSDKACCOUNTMANAGER_SET_AGEGROUP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Lrsag = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Lrsag { static constexpr ::std::uintptr_t rva = 0xF25A180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Lrsag"; using Fn = Fn_get_Lrsag; };
    ::System::Int32 get_Lrsag(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RPGSDKACCOUNTMANAGER_GET_LRSAG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RPGSDKACCOUNTMANAGER_GET_LRSAG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Lrsag = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_Lrsag { static constexpr ::std::uintptr_t rva = 0xF25A190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Lrsag"; using Fn = Fn_set_Lrsag; };
    ::System::Void set_Lrsag(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RPGSDKACCOUNTMANAGER_SET_LRSAG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RPGSDKACCOUNTMANAGER_SET_LRSAG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsInLoginSequence = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsInLoginSequence { static constexpr ::std::uintptr_t rva = 0xF25A1A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsInLoginSequence"; using Fn = Fn_get_IsInLoginSequence; };
    ::System::Boolean get_IsInLoginSequence(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RPGSDKACCOUNTMANAGER_GET_ISINLOGINSEQUENCE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RPGSDKACCOUNTMANAGER_GET_ISINLOGINSEQUENCE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsInLoginSequence = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsInLoginSequence { static constexpr ::std::uintptr_t rva = 0xF25A1B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsInLoginSequence"; using Fn = Fn_set_IsInLoginSequence; };
    ::System::Void set_IsInLoginSequence(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RPGSDKACCOUNTMANAGER_SET_ISINLOGINSEQUENCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RPGSDKACCOUNTMANAGER_SET_ISINLOGINSEQUENCE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ShareSDK = ::RPG::Client::ShareSDK* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ShareSDK { static constexpr ::std::uintptr_t rva = 0xF25A1C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ShareSDK"; using Fn = Fn_get_ShareSDK; };
    ::RPG::Client::ShareSDK* get_ShareSDK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RPGSDKACCOUNTMANAGER_GET_SHARESDK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ShareSDK* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RPGSDKACCOUNTMANAGER_GET_SHARESDK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ShareSDK = ::System::Void (*)(void*, ::RPG::Client::ShareSDK*, const ::MethodInfo*);
    struct Hook_set_ShareSDK { static constexpr ::std::uintptr_t rva = 0xF25A1D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ShareSDK"; using Fn = Fn_set_ShareSDK; };
    ::System::Void set_ShareSDK(::RPG::Client::ShareSDK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RPGSDKACCOUNTMANAGER_SET_SHARESDK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ShareSDK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RPGSDKACCOUNTMANAGER_SET_SHARESDK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_FireBaseAdSDK = ::GOLPBHDHPOO* (*)(void*, const ::MethodInfo*);
    struct Hook_get_FireBaseAdSDK { static constexpr ::std::uintptr_t rva = 0xF25A1E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FireBaseAdSDK"; using Fn = Fn_get_FireBaseAdSDK; };
    ::GOLPBHDHPOO* get_FireBaseAdSDK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RPGSDKACCOUNTMANAGER_GET_FIREBASEADSDK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::GOLPBHDHPOO* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RPGSDKACCOUNTMANAGER_GET_FIREBASEADSDK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_FireBaseAdSDK = ::System::Void (*)(void*, ::GOLPBHDHPOO*, const ::MethodInfo*);
    struct Hook_set_FireBaseAdSDK { static constexpr ::std::uintptr_t rva = 0xF25A1F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_FireBaseAdSDK"; using Fn = Fn_set_FireBaseAdSDK; };
    ::System::Void set_FireBaseAdSDK(::GOLPBHDHPOO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RPGSDKACCOUNTMANAGER_SET_FIREBASEADSDK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GOLPBHDHPOO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RPGSDKACCOUNTMANAGER_SET_FIREBASEADSDK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MiHoYoEventTrackingSDK = ::PJAEFBNMFBN* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MiHoYoEventTrackingSDK { static constexpr ::std::uintptr_t rva = 0xF25A200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MiHoYoEventTrackingSDK"; using Fn = Fn_get_MiHoYoEventTrackingSDK; };
    ::PJAEFBNMFBN* get_MiHoYoEventTrackingSDK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RPGSDKACCOUNTMANAGER_GET_MIHOYOEVENTTRACKINGSDK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::PJAEFBNMFBN* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RPGSDKACCOUNTMANAGER_GET_MIHOYOEVENTTRACKINGSDK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MiHoYoEventTrackingSDK = ::System::Void (*)(void*, ::PJAEFBNMFBN*, const ::MethodInfo*);
    struct Hook_set_MiHoYoEventTrackingSDK { static constexpr ::std::uintptr_t rva = 0xF25A210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MiHoYoEventTrackingSDK"; using Fn = Fn_set_MiHoYoEventTrackingSDK; };
    ::System::Void set_MiHoYoEventTrackingSDK(::PJAEFBNMFBN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RPGSDKACCOUNTMANAGER_SET_MIHOYOEVENTTRACKINGSDK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PJAEFBNMFBN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RPGSDKACCOUNTMANAGER_SET_MIHOYOEVENTTRACKINGSDK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ThirdPartyCloud = ::BFHEHDNBJLL* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ThirdPartyCloud { static constexpr ::std::uintptr_t rva = 0xF25A220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ThirdPartyCloud"; using Fn = Fn_get_ThirdPartyCloud; };
    ::BFHEHDNBJLL* get_ThirdPartyCloud(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RPGSDKACCOUNTMANAGER_GET_THIRDPARTYCLOUD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BFHEHDNBJLL* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RPGSDKACCOUNTMANAGER_GET_THIRDPARTYCLOUD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ThirdPartyCloud = ::System::Void (*)(void*, ::BFHEHDNBJLL*, const ::MethodInfo*);
    struct Hook_set_ThirdPartyCloud { static constexpr ::std::uintptr_t rva = 0xF25A230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ThirdPartyCloud"; using Fn = Fn_set_ThirdPartyCloud; };
    ::System::Void set_ThirdPartyCloud(::BFHEHDNBJLL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RPGSDKACCOUNTMANAGER_SET_THIRDPARTYCLOUD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BFHEHDNBJLL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RPGSDKACCOUNTMANAGER_SET_THIRDPARTYCLOUD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_LocalPushMessageManager = ::PCCDHBCMOGE* (*)(void*, const ::MethodInfo*);
    struct Hook_get_LocalPushMessageManager { static constexpr ::std::uintptr_t rva = 0xF25A240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LocalPushMessageManager"; using Fn = Fn_get_LocalPushMessageManager; };
    ::PCCDHBCMOGE* get_LocalPushMessageManager(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RPGSDKACCOUNTMANAGER_GET_LOCALPUSHMESSAGEMANAGER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::PCCDHBCMOGE* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RPGSDKACCOUNTMANAGER_GET_LOCALPUSHMESSAGEMANAGER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_LocalPushMessageManager = ::System::Void (*)(void*, ::PCCDHBCMOGE*, const ::MethodInfo*);
    struct Hook_set_LocalPushMessageManager { static constexpr ::std::uintptr_t rva = 0xF25A250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_LocalPushMessageManager"; using Fn = Fn_set_LocalPushMessageManager; };
    ::System::Void set_LocalPushMessageManager(::PCCDHBCMOGE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RPGSDKACCOUNTMANAGER_SET_LOCALPUSHMESSAGEMANAGER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PCCDHBCMOGE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RPGSDKACCOUNTMANAGER_SET_LOCALPUSHMESSAGEMANAGER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ConsentBannerFunc = ::RPG::Client::ConsentBannerFunc* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ConsentBannerFunc { static constexpr ::std::uintptr_t rva = 0xF25A260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ConsentBannerFunc"; using Fn = Fn_get_ConsentBannerFunc; };
    ::RPG::Client::ConsentBannerFunc* get_ConsentBannerFunc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RPGSDKACCOUNTMANAGER_GET_CONSENTBANNERFUNC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ConsentBannerFunc* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RPGSDKACCOUNTMANAGER_GET_CONSENTBANNERFUNC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ConsentBannerFunc = ::System::Void (*)(void*, ::RPG::Client::ConsentBannerFunc*, const ::MethodInfo*);
    struct Hook_set_ConsentBannerFunc { static constexpr ::std::uintptr_t rva = 0xF25A270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ConsentBannerFunc"; using Fn = Fn_set_ConsentBannerFunc; };
    ::System::Void set_ConsentBannerFunc(::RPG::Client::ConsentBannerFunc* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RPGSDKACCOUNTMANAGER_SET_CONSENTBANNERFUNC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ConsentBannerFunc*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RPGSDKACCOUNTMANAGER_SET_CONSENTBANNERFUNC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_HasLogoutNoticeRedPoint = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_get_HasLogoutNoticeRedPoint { static constexpr ::std::uintptr_t rva = 0xF25A280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HasLogoutNoticeRedPoint"; using Fn = Fn_get_HasLogoutNoticeRedPoint; };
    static ::System::Boolean get_HasLogoutNoticeRedPoint(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RPGSDKACCOUNTMANAGER_GET_HASLOGOUTNOTICEREDPOINT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RPGSDKACCOUNTMANAGER_GET_HASLOGOUTNOTICEREDPOINT_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_set_HasLogoutNoticeRedPoint = ::System::Void (*)(::System::Boolean, const ::MethodInfo*);
    struct Hook_set_HasLogoutNoticeRedPoint { static constexpr ::std::uintptr_t rva = 0xF25A2C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_HasLogoutNoticeRedPoint"; using Fn = Fn_set_HasLogoutNoticeRedPoint; };
    static ::System::Void set_HasLogoutNoticeRedPoint(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RPGSDKACCOUNTMANAGER_SET_HASLOGOUTNOTICEREDPOINT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RPGSDKACCOUNTMANAGER_SET_HASLOGOUTNOTICEREDPOINT_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RPGSDKAccountManager) == 0xF0, "RPGSDKAccountManager size mismatch");
static_assert(offsetof(RPGSDKAccountManager, Token) == 0x10, "RPGSDKAccountManager.Token offset mismatch");
static_assert(offsetof(RPGSDKAccountManager, m_MiHoYoEventTrackingSDK_k_u_BackingField) == 0x18, "RPGSDKAccountManager.m_MiHoYoEventTrackingSDK_k_u_BackingField offset mismatch");
static_assert(offsetof(RPGSDKAccountManager, AccountUid) == 0x20, "RPGSDKAccountManager.AccountUid offset mismatch");
static_assert(offsetof(RPGSDKAccountManager, ServerName) == 0x28, "RPGSDKAccountManager.ServerName offset mismatch");
static_assert(offsetof(RPGSDKAccountManager, DevAccountModel) == 0x30, "RPGSDKAccountManager.DevAccountModel offset mismatch");
static_assert(offsetof(RPGSDKAccountManager, m_SDKGlobalUserAgent) == 0x38, "RPGSDKAccountManager.m_SDKGlobalUserAgent offset mismatch");
static_assert(offsetof(RPGSDKAccountManager, CurNode) == 0x40, "RPGSDKAccountManager.CurNode offset mismatch");
static_assert(offsetof(RPGSDKAccountManager, m_ShareSDK_k_u_BackingField) == 0x48, "RPGSDKAccountManager.m_ShareSDK_k_u_BackingField offset mismatch");
static_assert(offsetof(RPGSDKAccountManager, CurResponse) == 0x50, "RPGSDKAccountManager.CurResponse offset mismatch");
static_assert(offsetof(RPGSDKAccountManager, m_LocalPushMessageManager_k_u_BackingField) == 0x58, "RPGSDKAccountManager.m_LocalPushMessageManager_k_u_BackingField offset mismatch");
static_assert(offsetof(RPGSDKAccountManager, m_FireBaseAdSDK_k_u_BackingField) == 0x60, "RPGSDKAccountManager.m_FireBaseAdSDK_k_u_BackingField offset mismatch");
static_assert(offsetof(RPGSDKAccountManager, _privacyProtocolPromise) == 0x68, "RPGSDKAccountManager._privacyProtocolPromise offset mismatch");
static_assert(offsetof(RPGSDKAccountManager, _initPromise) == 0x70, "RPGSDKAccountManager._initPromise offset mismatch");
static_assert(offsetof(RPGSDKAccountManager, m_EnvType) == 0x78, "RPGSDKAccountManager.m_EnvType offset mismatch");
static_assert(offsetof(RPGSDKAccountManager, ChannelToken) == 0x80, "RPGSDKAccountManager.ChannelToken offset mismatch");
static_assert(offsetof(RPGSDKAccountManager, m_UserAggreementPromise) == 0x88, "RPGSDKAccountManager.m_UserAggreementPromise offset mismatch");
static_assert(offsetof(RPGSDKAccountManager, m_LoginMethod_k_u_BackingField) == 0x90, "RPGSDKAccountManager.m_LoginMethod_k_u_BackingField offset mismatch");
static_assert(offsetof(RPGSDKAccountManager, m_SDKDeviceId_k_u_BackingField) == 0x98, "RPGSDKAccountManager.m_SDKDeviceId_k_u_BackingField offset mismatch");
static_assert(offsetof(RPGSDKAccountManager, m_ConsentBannerFunc_k_u_BackingField) == 0xA0, "RPGSDKAccountManager.m_ConsentBannerFunc_k_u_BackingField offset mismatch");
static_assert(offsetof(RPGSDKAccountManager, m_SDKLanguage) == 0xA8, "RPGSDKAccountManager.m_SDKLanguage offset mismatch");
static_assert(offsetof(RPGSDKAccountManager, m_CountryCode_k_u_BackingField) == 0xB0, "RPGSDKAccountManager.m_CountryCode_k_u_BackingField offset mismatch");
static_assert(offsetof(RPGSDKAccountManager, m_SDKWebViewStack) == 0xB8, "RPGSDKAccountManager.m_SDKWebViewStack offset mismatch");
static_assert(offsetof(RPGSDKAccountManager, m_ThirdPartyCloud_k_u_BackingField) == 0xC0, "RPGSDKAccountManager.m_ThirdPartyCloud_k_u_BackingField offset mismatch");
static_assert(offsetof(RPGSDKAccountManager, m_AllowPay_k_u_BackingField) == 0xC8, "RPGSDKAccountManager.m_AllowPay_k_u_BackingField offset mismatch");
static_assert(offsetof(RPGSDKAccountManager, m_Lrsag_k_u_BackingField) == 0xCC, "RPGSDKAccountManager.m_Lrsag_k_u_BackingField offset mismatch");
static_assert(offsetof(RPGSDKAccountManager, m_IsWebViewPreLoaded) == 0xD0, "RPGSDKAccountManager.m_IsWebViewPreLoaded offset mismatch");
static_assert(offsetof(RPGSDKAccountManager, m_IsLoginIn) == 0xD1, "RPGSDKAccountManager.m_IsLoginIn offset mismatch");
static_assert(offsetof(RPGSDKAccountManager, m_IsManualLogout) == 0xD2, "RPGSDKAccountManager.m_IsManualLogout offset mismatch");
static_assert(offsetof(RPGSDKAccountManager, m_IsSDKInited) == 0xD3, "RPGSDKAccountManager.m_IsSDKInited offset mismatch");
static_assert(offsetof(RPGSDKAccountManager, m_IsNewRegister_k_u_BackingField) == 0xD4, "RPGSDKAccountManager.m_IsNewRegister_k_u_BackingField offset mismatch");
static_assert(offsetof(RPGSDKAccountManager, m_IsShowingPopNotice) == 0xD5, "RPGSDKAccountManager.m_IsShowingPopNotice offset mismatch");
static_assert(offsetof(RPGSDKAccountManager, m_AccountLoginMode) == 0xD8, "RPGSDKAccountManager.m_AccountLoginMode offset mismatch");
static_assert(offsetof(RPGSDKAccountManager, ChannelId) == 0xDC, "RPGSDKAccountManager.ChannelId offset mismatch");
static_assert(offsetof(RPGSDKAccountManager, m_AllowCommunity_k_u_BackingField) == 0xE0, "RPGSDKAccountManager.m_AllowCommunity_k_u_BackingField offset mismatch");
static_assert(offsetof(RPGSDKAccountManager, IsQRcodeLigin) == 0xE4, "RPGSDKAccountManager.IsQRcodeLigin offset mismatch");
static_assert(offsetof(RPGSDKAccountManager, m_IsImprotantNoticeRedPoint) == 0xE5, "RPGSDKAccountManager.m_IsImprotantNoticeRedPoint offset mismatch");
static_assert(offsetof(RPGSDKAccountManager, m_HasShowPopNotice) == 0xE6, "RPGSDKAccountManager.m_HasShowPopNotice offset mismatch");
static_assert(offsetof(RPGSDKAccountManager, m_IsInLoginSequence_k_u_BackingField) == 0xE7, "RPGSDKAccountManager.m_IsInLoginSequence_k_u_BackingField offset mismatch");
static_assert(offsetof(RPGSDKAccountManager, m_IsGuestLogin) == 0xE8, "RPGSDKAccountManager.m_IsGuestLogin offset mismatch");
static_assert(offsetof(RPGSDKAccountManager, m_IsWaitStartLogin) == 0xE9, "RPGSDKAccountManager.m_IsWaitStartLogin offset mismatch");
static_assert(offsetof(RPGSDKAccountManager, m_IsNormalNoticeRedPoint) == 0xEA, "RPGSDKAccountManager.m_IsNormalNoticeRedPoint offset mismatch");
static_assert(offsetof(RPGSDKAccountManager, m_AgeGroup_k_u_BackingField) == 0xEC, "RPGSDKAccountManager.m_AgeGroup_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
