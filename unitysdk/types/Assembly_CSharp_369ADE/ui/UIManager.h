#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ui/UIAudioStage.h"

#define RPG_CLIENT_UIMANAGER_CTOR_OFFSET UNITYSDK_OFFSET(0xF823010)
#define RPG_CLIENT_UIMANAGER_CCTOR_OFFSET UNITYSDK_OFFSET(0xF82C0A0)
#define RPG_CLIENT_UIMANAGER_BLOCKFIXEDTIME_OFFSET UNITYSDK_OFFSET(0xF81E160)
#define RPG_CLIENT_UIMANAGER_BLOCKFOREVERTIME_OFFSET UNITYSDK_OFFSET(0xF81E220)
#define RPG_CLIENT_UIMANAGER_BLOCKWAITNETPACKET_OFFSET UNITYSDK_OFFSET(0xF81E370)
#define RPG_CLIENT_UIMANAGER_TRYUNBLOCKFIXEDTIME_OFFSET UNITYSDK_OFFSET(0xF81E480)
#define RPG_CLIENT_UIMANAGER_TRYUNBLOCKWAITNETPACKET_OFFSET UNITYSDK_OFFSET(0xF81E4E0)
#define RPG_CLIENT_UIMANAGER_NOTIFYWAITNETPACKETRETURN_OFFSET UNITYSDK_OFFSET(0xF81E540)
#define RPG_CLIENT_UIMANAGER_CLEARFULLSCREENBLOCK_OFFSET UNITYSDK_OFFSET(0xF81E5E0)
#define RPG_CLIENT_UIMANAGER_ENABLEFULLSCREENBLOCK_OFFSET UNITYSDK_OFFSET(0xF81E660)
#define RPG_CLIENT_UIMANAGER_CLEARWAITNETPACKETFULLSCREENBLOCK_OFFSET UNITYSDK_OFFSET(0xF81E6E0)
#define RPG_CLIENT_UIMANAGER_TICKBLOCK_OFFSET UNITYSDK_OFFSET(0xF81E740)
#define RPG_CLIENT_UIMANAGER_GET_ISBLOCK_OFFSET UNITYSDK_OFFSET(0xF81E7B0)
#define RPG_CLIENT_UIMANAGER_SHOWLOADINGPAGE_OFFSET UNITYSDK_OFFSET(0xF81E830)
#define RPG_CLIENT_UIMANAGER_SETLOADINGPROGRESS_OFFSET UNITYSDK_OFFSET(0xF81E940)
#define RPG_CLIENT_UIMANAGER_HIDELOADINGPAGE_OFFSET UNITYSDK_OFFSET(0xF81E9C0)
#define RPG_CLIENT_UIMANAGER_SETINLOADINGPROCESS_OFFSET UNITYSDK_OFFSET(0xF81E8E0)
#define RPG_CLIENT_UIMANAGER_GET_ISINLOADINGPROCESS_OFFSET UNITYSDK_OFFSET(0xF81EB00)
#define RPG_CLIENT_UIMANAGER_SET_ISINLOADINGPROCESS_OFFSET UNITYSDK_OFFSET(0xF81EB10)
#define RPG_CLIENT_UIMANAGER_SETPAUSEGAMESHIELD_OFFSET UNITYSDK_OFFSET(0xF81EB20)
#define RPG_CLIENT_UIMANAGER_UPDATEPAUSESTATE_OFFSET UNITYSDK_OFFSET(0xF81EBA0)
#define RPG_CLIENT_UIMANAGER_RESOLVETOPPAUSEMODE_OFFSET UNITYSDK_OFFSET(0xF81ECA0)
#define RPG_CLIENT_UIMANAGER_TRYDECIDEPAUSEMODE_OFFSET UNITYSDK_OFFSET(0xF81F1F0)
#define RPG_CLIENT_UIMANAGER_CREATESCREENCLICKEFFECT_OFFSET UNITYSDK_OFFSET(0xF81F270)
#define RPG_CLIENT_UIMANAGER_DISPOSESCREENCLICKEFFECT_OFFSET UNITYSDK_OFFSET(0xF81F420)
#define RPG_CLIENT_UIMANAGER_GET_SHOWSCREENCLICKEFFECT_OFFSET UNITYSDK_OFFSET(0xF81F490)
#define RPG_CLIENT_UIMANAGER_SET_SHOWSCREENCLICKEFFECT_OFFSET UNITYSDK_OFFSET(0xF81F4F0)
#define RPG_CLIENT_UIMANAGER_GET_ISSCREENTRANSFER_OFFSET UNITYSDK_OFFSET(0xF81F570)
#define RPG_CLIENT_UIMANAGER_GET_ISSCREENTRANSFERFULLMASK_OFFSET UNITYSDK_OFFSET(0xF81F5D0)
#define RPG_CLIENT_UIMANAGER_GET_FORBIDTASKOPENSCREENTRANSFER_OFFSET UNITYSDK_OFFSET(0xF81F660)
#define RPG_CLIENT_UIMANAGER_GET_FULLSCREENTRANSFERMANAGER_OFFSET UNITYSDK_OFFSET(0xF81F6B0)
#define RPG_CLIENT_UIMANAGER_OPENSCREENTRANSFERDIALOG_OFFSET UNITYSDK_OFFSET(0xF81F700)
#define RPG_CLIENT_UIMANAGER_OPENSCREENTRANSFERDIALOG_OFFSET_2 UNITYSDK_OFFSET(0xF81F790)
#define RPG_CLIENT_UIMANAGER_CLOSESCREENTRANSFERDIALOG_OFFSET UNITYSDK_OFFSET(0xF81FAE0)
#define RPG_CLIENT_UIMANAGER_NOTIFYPLAYSCREENTRANSFER_OFFSET UNITYSDK_OFFSET(0xF81FB70)
#define RPG_CLIENT_UIMANAGER_SWITCHOUTABOVETRANSFER_OFFSET UNITYSDK_OFFSET(0xF81FBE0)
#define RPG_CLIENT_UIMANAGER_SWITCHINABOVETRANSFER_OFFSET UNITYSDK_OFFSET(0xF81FD40)
#define RPG_CLIENT_UIMANAGER_SHOWBELOWTRANSFER_OFFSET UNITYSDK_OFFSET(0xF81FE60)
#define RPG_CLIENT_UIMANAGER_CLOSEBELOWTRANSFER_OFFSET UNITYSDK_OFFSET(0xF81FF10)
#define RPG_CLIENT_UIMANAGER_ADDSCREENTRANSFEREXITCALLBACK_OFFSET UNITYSDK_OFFSET(0xF81FF80)
#define RPG_CLIENT_UIMANAGER_PLAYCARTOONSCREENTRANSFER_OFFSET UNITYSDK_OFFSET(0xF820030)
#define RPG_CLIENT_UIMANAGER_CLEARCARTOONSCREENTRANSFER_OFFSET UNITYSDK_OFFSET(0xF8201F0)
#define RPG_CLIENT_UIMANAGER_ONUIEXIT_OFFSET UNITYSDK_OFFSET(0xF820240)
#define RPG_CLIENT_UIMANAGER_ONSCREENTRANSFERFULLMASK_OFFSET UNITYSDK_OFFSET(0xF8203B0)
#define RPG_CLIENT_UIMANAGER_ONSCREENTRANSFEREXITFULLMASK_OFFSET UNITYSDK_OFFSET(0xF820440)
#define RPG_CLIENT_UIMANAGER_SETFORBIDTASKOPENSCREENTRANSFER_OFFSET UNITYSDK_OFFSET(0xF8204D0)
#define RPG_CLIENT_UIMANAGER_PLAYFULLSCREENTRANSFER_OFFSET UNITYSDK_OFFSET(0xF820520)
#define RPG_CLIENT_UIMANAGER_PLAYFULLSCREENTRANSFERWITHDURATION_OFFSET UNITYSDK_OFFSET(0xF8205B0)
#define RPG_CLIENT_UIMANAGER_CLEARALLFULLSCREENTRANSFER_OFFSET UNITYSDK_OFFSET(0xF820680)
#define RPG_CLIENT_UIMANAGER_TICKFULLSCREENTRANSFERMANAGER_OFFSET UNITYSDK_OFFSET(0xF820760)
#define RPG_CLIENT_UIMANAGER_SETTRANSFERLUATABLE_OFFSET UNITYSDK_OFFSET(0xF8207C0)
#define RPG_CLIENT_UIMANAGER_SETISTRANSFERREASONACTIVELUAFUNC_OFFSET UNITYSDK_OFFSET(0xF820810)
#define RPG_CLIENT_UIMANAGER_ISTRANSFERREASONACTIVE_OFFSET UNITYSDK_OFFSET(0xF820860)
#define RPG_CLIENT_UIMANAGER_OPENCUSTOMSCREENTRANSFER_OFFSET UNITYSDK_OFFSET(0xF8208E0)
#define RPG_CLIENT_UIMANAGER_CLOSECUSTOMSCREENTRANSFER_OFFSET UNITYSDK_OFFSET(0xF820970)
#define RPG_CLIENT_UIMANAGER_ISCUSTOMSCREENTRANSFEROPENED_OFFSET UNITYSDK_OFFSET(0xF820A00)
#define RPG_CLIENT_UIMANAGER_ISCUSTOMSCREENTRANSFERFULLOPENED_OFFSET UNITYSDK_OFFSET(0xF820AC0)
#define RPG_CLIENT_UIMANAGER_GETMISSIONFULLSCREENTRANSFERSEQID_OFFSET UNITYSDK_OFFSET(0xF820BF0)
#define RPG_CLIENT_UIMANAGER_RESETMISSIONFULLSCREENTRANSFERSEQID_OFFSET UNITYSDK_OFFSET(0xF820710)
#define RPG_CLIENT_UIMANAGER_GET_LINKREGISTRY_OFFSET UNITYSDK_OFFSET(0xF820C40)
#define RPG_CLIENT_UIMANAGER_GET_BINDINGRESOLVER_OFFSET UNITYSDK_OFFSET(0xF820C50)
#define RPG_CLIENT_UIMANAGER_GETTOPUI3D_OFFSET UNITYSDK_OFFSET(0xF820C60)
#define RPG_CLIENT_UIMANAGER_GETSECONDTOPUI3D_OFFSET UNITYSDK_OFFSET(0xF820CC0)
#define RPG_CLIENT_UIMANAGER_GETUI3DSTACKCOUNT_OFFSET UNITYSDK_OFFSET(0xF820D20)
#define RPG_CLIENT_UIMANAGER_SHOWUI3D_OFFSET UNITYSDK_OFFSET(0xF820D80)
#define RPG_CLIENT_UIMANAGER_EXITUI3D_OFFSET UNITYSDK_OFFSET(0xF820FB0)
#define RPG_CLIENT_UIMANAGER_GETTOPLUAUI3D_OFFSET UNITYSDK_OFFSET(0xF8213D0)
#define RPG_CLIENT_UIMANAGER_RELOADENVIRONMENTPROFILE_OFFSET UNITYSDK_OFFSET(0xF821460)
#define RPG_CLIENT_UIMANAGER_CLEARUI3DSTACK_OFFSET UNITYSDK_OFFSET(0xF821820)
#define RPG_CLIENT_UIMANAGER_GETSOFAUI3DROOT_OFFSET UNITYSDK_OFFSET(0xF821920)
#define RPG_CLIENT_UIMANAGER_ADDUI3DTICK_OFFSET UNITYSDK_OFFSET(0xF821960)
#define RPG_CLIENT_UIMANAGER_REMOVEUI3DTICK_OFFSET UNITYSDK_OFFSET(0xF821A80)
#define RPG_CLIENT_UIMANAGER_TICKUI3D_OFFSET UNITYSDK_OFFSET(0xF821B00)
#define RPG_CLIENT_UIMANAGER_DISPATCHUI2DSHOW_OFFSET UNITYSDK_OFFSET(0xF821BD0)
#define RPG_CLIENT_UIMANAGER_DISPATCHUI2DEXIT_OFFSET UNITYSDK_OFFSET(0xF8221E0)
#define RPG_CLIENT_UIMANAGER_DISPATCHUI2DDESTROY_OFFSET UNITYSDK_OFFSET(0xF822620)
#define RPG_CLIENT_UIMANAGER_DISPATCHLUAUI2DSHOW_OFFSET UNITYSDK_OFFSET(0xF821CA0)
#define RPG_CLIENT_UIMANAGER_DISPATCHSOFAUI2DSHOW_OFFSET UNITYSDK_OFFSET(0xF821ED0)
#define RPG_CLIENT_UIMANAGER_HANDLESHOWUI3D_OFFSET UNITYSDK_OFFSET(0xF820E60)
#define RPG_CLIENT_UIMANAGER_PLAYSHOWTRANSITION_OFFSET UNITYSDK_OFFSET(0xF822730)
#define RPG_CLIENT_UIMANAGER_HANDLEEXITUI3D_OFFSET UNITYSDK_OFFSET(0xF8212D0)
#define RPG_CLIENT_UIMANAGER_PLAYEXITTRANSITION_OFFSET UNITYSDK_OFFSET(0xF822840)
#define RPG_CLIENT_UIMANAGER_DESTROYUI3D_OFFSET UNITYSDK_OFFSET(0xF8210C0)
#define RPG_CLIENT_UIMANAGER_ONTOPUI3DCHANGE_OFFSET UNITYSDK_OFFSET(0xF822940)
#define RPG_CLIENT_UIMANAGER_UPDATECAMERASTATE_OFFSET UNITYSDK_OFFSET(0xF8229A0)
#define RPG_CLIENT_UIMANAGER_LOADORUNLOADSCENE_OFFSET UNITYSDK_OFFSET(0xF822D90)
#define RPG_CLIENT_UIMANAGER_UNLOADSCENE_OFFSET UNITYSDK_OFFSET(0xF822F50)
#define RPG_CLIENT_UIMANAGER_RESTORESCENE_OFFSET UNITYSDK_OFFSET(0xF822520)
#define RPG_CLIENT_UIMANAGER_ISSCENEUNLOADED_OFFSET UNITYSDK_OFFSET(0xF8224D0)
#define RPG_CLIENT_UIMANAGER_TOPUI2D_OFFSET UNITYSDK_OFFSET(0xF8227C0)
#define RPG_CLIENT_UIMANAGER_NEXTUI2D_OFFSET UNITYSDK_OFFSET(0xF8228D0)
#define RPG_CLIENT_UIMANAGER_INIT_OFFSET UNITYSDK_OFFSET(0xF823600)
#define RPG_CLIENT_UIMANAGER_REFRESHADAPTIVEDEVICETYPE_OFFSET UNITYSDK_OFFSET(0xF823A20)
#define RPG_CLIENT_UIMANAGER_INITVIEWCACHE_OFFSET UNITYSDK_OFFSET(0xF823AE0)
#define RPG_CLIENT_UIMANAGER_ISVIEWCACHEENABLE_OFFSET UNITYSDK_OFFSET(0xF823D90)
#define RPG_CLIENT_UIMANAGER_SETVIEWCACHEENABLE_OFFSET UNITYSDK_OFFSET(0xF823DE0)
#define RPG_CLIENT_UIMANAGER_DISPOSE_OFFSET UNITYSDK_OFFSET(0xF823FF0)
#define RPG_CLIENT_UIMANAGER_GETVIEWCACHE_OFFSET UNITYSDK_OFFSET(0xF8243E0)
#define RPG_CLIENT_UIMANAGER_CLEARVIEWCACHE_OFFSET UNITYSDK_OFFSET(0xF824640)
#define RPG_CLIENT_UIMANAGER_RESETVIEWCACHE_OFFSET UNITYSDK_OFFSET(0xF823E40)
#define RPG_CLIENT_UIMANAGER_BEGINSHOWGROUP_OFFSET UNITYSDK_OFFSET(0xF824800)
#define RPG_CLIENT_UIMANAGER_ENDSHOWGROUP_OFFSET UNITYSDK_OFFSET(0xF824A20)
#define RPG_CLIENT_UIMANAGER_GETCACHE_OFFSET UNITYSDK_OFFSET(0xF824B70)
#define RPG_CLIENT_UIMANAGER_RETURNTOCACHE_OFFSET UNITYSDK_OFFSET(0xF824C30)
#define RPG_CLIENT_UIMANAGER_RELEASEALLCACHE_OFFSET UNITYSDK_OFFSET(0xF824CD0)
#define RPG_CLIENT_UIMANAGER_ONNETWORKRECONNECTED_OFFSET UNITYSDK_OFFSET(0xF824D10)
#define RPG_CLIENT_UIMANAGER_CLEARUISTACK_OFFSET UNITYSDK_OFFSET(0xF824220)
#define RPG_CLIENT_UIMANAGER_CLEARUI2DSTACK_OFFSET UNITYSDK_OFFSET(0xF824F50)
#define RPG_CLIENT_UIMANAGER_BACKTOFIRSTPAGE_OFFSET UNITYSDK_OFFSET(0xF825590)
#define RPG_CLIENT_UIMANAGER_BACKTOPAGE_OFFSET UNITYSDK_OFFSET(0xF825870)
#define RPG_CLIENT_UIMANAGER_GETFIRSTMAZEMAINPAGENAME_OFFSET UNITYSDK_OFFSET(0xF8255E0)
#define RPG_CLIENT_UIMANAGER_HASPAGEINSTACK_OFFSET UNITYSDK_OFFSET(0xF825C00)
#define RPG_CLIENT_UIMANAGER_CONTROLLERWILLAPPEAR_OFFSET UNITYSDK_OFFSET(0xF826130)
#define RPG_CLIENT_UIMANAGER_CONTROLLERWILLDESTROY_OFFSET UNITYSDK_OFFSET(0xF826290)
#define RPG_CLIENT_UIMANAGER_TOPPAGE_OFFSET UNITYSDK_OFFSET(0xF822470)
#define RPG_CLIENT_UIMANAGER_NEXTPAGE_OFFSET UNITYSDK_OFFSET(0xF822FB0)
#define RPG_CLIENT_UIMANAGER_GETALLPAGENAMES_OFFSET UNITYSDK_OFFSET(0xF826450)
#define RPG_CLIENT_UIMANAGER_HASPAGEINSTACK_OFFSET_2 UNITYSDK_OFFSET(0xF826750)
#define RPG_CLIENT_UIMANAGER_HASDIALOGINSTACK_OFFSET UNITYSDK_OFFSET(0xF826940)
#define RPG_CLIENT_UIMANAGER_HASABOVEDIALOGINSTACK_OFFSET UNITYSDK_OFFSET(0xF826B30)
#define RPG_CLIENT_UIMANAGER_ISDIALOGSTACKEMPTY_OFFSET UNITYSDK_OFFSET(0xF826D20)
#define RPG_CLIENT_UIMANAGER_TICK_OFFSET UNITYSDK_OFFSET(0xF826DB0)
#define RPG_CLIENT_UIMANAGER_SHOULDSHOWCONTEXT_OFFSET UNITYSDK_OFFSET(0xF827470)
#define RPG_CLIENT_UIMANAGER_HANDLESHOWCONTEXT_OFFSET UNITYSDK_OFFSET(0xF8274D0)
#define RPG_CLIENT_UIMANAGER_HANDLEEXITCONTEXT_OFFSET UNITYSDK_OFFSET(0xF828010)
#define RPG_CLIENT_UIMANAGER_HANDLEDESTROYCONTEXT_OFFSET UNITYSDK_OFFSET(0xF828420)
#define RPG_CLIENT_UIMANAGER_UNACTIVEPAGEBEHINDTOP_OFFSET UNITYSDK_OFFSET(0xF828480)
#define RPG_CLIENT_UIMANAGER_REMOVECONTROLLER_OFFSET UNITYSDK_OFFSET(0xF828550)
#define RPG_CLIENT_UIMANAGER_REMOVEPAGE_OFFSET UNITYSDK_OFFSET(0xF8287D0)
#define RPG_CLIENT_UIMANAGER_REMOVEDIALOG_OFFSET UNITYSDK_OFFSET(0xF828860)
#define RPG_CLIENT_UIMANAGER_ONBACKPRESSED_OFFSET UNITYSDK_OFFSET(0xF828A60)
#define RPG_CLIENT_UIMANAGER_TOPDIALOGORPAGE_OFFSET UNITYSDK_OFFSET(0xF828B50)
#define RPG_CLIENT_UIMANAGER_ISFOCUSONABOVEDIALOG_OFFSET UNITYSDK_OFFSET(0xF828BF0)
#define RPG_CLIENT_UIMANAGER_SHOULDSHOWANDROIDEXITUI_OFFSET UNITYSDK_OFFSET(0xF828C50)
#define RPG_CLIENT_UIMANAGER_GETPAGEBYNAME_OFFSET UNITYSDK_OFFSET(0xF829030)
#define RPG_CLIENT_UIMANAGER_GETDIALOGBYNAME_OFFSET UNITYSDK_OFFSET(0xF829210)
#define RPG_CLIENT_UIMANAGER_GETDIALOGBYDIALOGNAME_OFFSET UNITYSDK_OFFSET(0xF829510)
#define RPG_CLIENT_UIMANAGER_GETPAGEBYROOTNAME_OFFSET UNITYSDK_OFFSET(0xF829710)
#define RPG_CLIENT_UIMANAGER_GETTOPPAGEORDIALOGINSET_OFFSET UNITYSDK_OFFSET(0xF829880)
#define RPG_CLIENT_UIMANAGER_GET_PAGESTACKCOUNT_OFFSET UNITYSDK_OFFSET(0xF829CD0)
#define RPG_CLIENT_UIMANAGER_GET_TOPPAGEDIALOGCOUNT_OFFSET UNITYSDK_OFFSET(0xF829D50)
#define RPG_CLIENT_UIMANAGER_TOPPAGEDIALOGNAME_OFFSET UNITYSDK_OFFSET(0xF82A030)
#define RPG_CLIENT_UIMANAGER_SECONDTOPPAGEDIALOG_OFFSET UNITYSDK_OFFSET(0xF82A100)
#define RPG_CLIENT_UIMANAGER_EXITBELOWPAGE_OFFSET UNITYSDK_OFFSET(0xF8288F0)
#define RPG_CLIENT_UIMANAGER_EXITABOVEPAGE_OFFSET UNITYSDK_OFFSET(0xF828980)
#define RPG_CLIENT_UIMANAGER_EXITABOVEDIALOG_OFFSET UNITYSDK_OFFSET(0xF8289D0)
#define RPG_CLIENT_UIMANAGER_ADDTICK_OFFSET UNITYSDK_OFFSET(0xF82A360)
#define RPG_CLIENT_UIMANAGER_REMOVETICK_OFFSET UNITYSDK_OFFSET(0xF82A410)
#define RPG_CLIENT_UIMANAGER_GETABOVEDIALOGBYNAME_OFFSET UNITYSDK_OFFSET(0xF82A480)
#define RPG_CLIENT_UIMANAGER_GETLAYERROOT_OFFSET UNITYSDK_OFFSET(0xF82A650)
#define RPG_CLIENT_UIMANAGER_ISUILOCKED_OFFSET UNITYSDK_OFFSET(0xF82A6F0)
#define RPG_CLIENT_UIMANAGER_UPDATECURSORSTATE_OFFSET UNITYSDK_OFFSET(0xF82A790)
#define RPG_CLIENT_UIMANAGER_RESETFOCUSEDCONTROLLER_OFFSET UNITYSDK_OFFSET(0xF82A960)
#define RPG_CLIENT_UIMANAGER_SETAUDIOLOADING_OFFSET UNITYSDK_OFFSET(0xF81EA50)
#define RPG_CLIENT_UIMANAGER_SETAUDIOOPENNORMALUI_OFFSET UNITYSDK_OFFSET(0xF82ADF0)
#define RPG_CLIENT_UIMANAGER_SETAUDIOOPENSCREENTRANS_OFFSET UNITYSDK_OFFSET(0xF82AED0)
#define RPG_CLIENT_UIMANAGER_SETAUDIOPAUSE_OFFSET UNITYSDK_OFFSET(0xF82AFB0)
#define RPG_CLIENT_UIMANAGER_SETAUDIOPAUSEPERFORMANCE_OFFSET UNITYSDK_OFFSET(0xF82B060)
#define RPG_CLIENT_UIMANAGER_SETUPLONGPRESSHINTSHOW_OFFSET UNITYSDK_OFFSET(0xF82B110)
#define RPG_CLIENT_UIMANAGER_CHECKINPERFORMANCESHOWUI_OFFSET UNITYSDK_OFFSET(0xF82B230)
#define RPG_CLIENT_UIMANAGER_GETTRANSITIONMANAGER_OFFSET UNITYSDK_OFFSET(0xF82B430)
#define RPG_CLIENT_UIMANAGER_ISMAZEMAINPAGE_OFFSET UNITYSDK_OFFSET(0xF826030)
#define RPG_CLIENT_UIMANAGER_ISBATTLEGAMEPAGE_OFFSET UNITYSDK_OFFSET(0xF828F90)
#define RPG_CLIENT_UIMANAGER_ISONMAZEMAINPAGE_OFFSET UNITYSDK_OFFSET(0xF82B480)
#define RPG_CLIENT_UIMANAGER_ISONBATTLEGAMEPAGE_OFFSET UNITYSDK_OFFSET(0xF82B510)
#define RPG_CLIENT_UIMANAGER_ONUIBLURSTATECHANGE_OFFSET UNITYSDK_OFFSET(0xF82B640)
#define RPG_CLIENT_UIMANAGER_GETCONSTVALUE_OFFSET UNITYSDK_OFFSET(0xF823CC0)
#define RPG_CLIENT_UIMANAGER_SHOULDCACHE_OFFSET UNITYSDK_OFFSET(0xF824480)
#define RPG_CLIENT_UIMANAGER_PROCESSPAGEENTERVIEW_OFFSET UNITYSDK_OFFSET(0xF8275F0)
#define RPG_CLIENT_UIMANAGER_PROCESSDIALOGENTERVIEW_OFFSET UNITYSDK_OFFSET(0xF827920)
#define RPG_CLIENT_UIMANAGER_PROCESSABOVEPAGEENTERVIEW_OFFSET UNITYSDK_OFFSET(0xF827E30)
#define RPG_CLIENT_UIMANAGER_PROCESSBELOWPAGEENTERVIEW_OFFSET UNITYSDK_OFFSET(0xF827E90)
#define RPG_CLIENT_UIMANAGER_PROCESSABOVEDIALOGENTERVIEW_OFFSET UNITYSDK_OFFSET(0xF827F50)
#define RPG_CLIENT_UIMANAGER_PROCESSPAGEEXITVIEW_OFFSET UNITYSDK_OFFSET(0xF828110)
#define RPG_CLIENT_UIMANAGER_PROCESSDIALOGEXITVIEW_OFFSET UNITYSDK_OFFSET(0xF828280)
#define RPG_CLIENT_UIMANAGER_PROCESSABOVEDIALOGEXITVIEW_OFFSET UNITYSDK_OFFSET(0xF828360)
#define RPG_CLIENT_UIMANAGER_PROCESSDEFAULTEXITVIEW_OFFSET UNITYSDK_OFFSET(0xF8283C0)
#define RPG_CLIENT_UIMANAGER_ONPRESENTATIONCHANGED_OFFSET UNITYSDK_OFFSET(0xF825DE0)
#define RPG_CLIENT_UIMANAGER_ONTOPCONTROLLERCHANGED_OFFSET UNITYSDK_OFFSET(0xF825EA0)
#define RPG_CLIENT_UIMANAGER_ISTOPINCURRENTLAYER_OFFSET UNITYSDK_OFFSET(0xF826340)
#define RPG_CLIENT_UIMANAGER_SETCURRENTFOCUSED_OFFSET UNITYSDK_OFFSET(0xF82BBA0)
#define RPG_CLIENT_UIMANAGER_GETFIRSTFOCUSABLECONTROLLER_OFFSET UNITYSDK_OFFSET(0xF82B7B0)
#define RPG_CLIENT_UIMANAGER_ONSCREENSIZECHANGED_OFFSET UNITYSDK_OFFSET(0xF827370)
#define RPG_CLIENT_UIMANAGER_DISPATCHSCREENSIZECHANGED_OFFSET UNITYSDK_OFFSET(0xF8272A0)
#define RPG_CLIENT_UIMANAGER_UPDATEUIPOSTPROCESS_OFFSET UNITYSDK_OFFSET(0xF825F70)
#define RPG_CLIENT_UIMANAGER_ONINPUTDISABLETIMEUP_OFFSET UNITYSDK_OFFSET(0xF82BDE0)
#define RPG_CLIENT_UIMANAGER_UPDATECURSORSTATEBYCONTROLLER_OFFSET UNITYSDK_OFFSET(0xF82A7F0)
#define RPG_CLIENT_UIMANAGER_UPDATEMULTITOUCHSTATE_OFFSET UNITYSDK_OFFSET(0xF82BD60)
#define RPG_CLIENT_UIMANAGER_RESETAUDIOPAUSEANDFILTER_OFFSET UNITYSDK_OFFSET(0xF824280)
#define RPG_CLIENT_UIMANAGER_REFRESHAUDIOSTAGE_OFFSET UNITYSDK_OFFSET(0xF82AA30)
#define RPG_CLIENT_UIMANAGER_ADJUSTSIBLING_OFFSET UNITYSDK_OFFSET(0xF826210)
#define RPG_CLIENT_UIMANAGER_ISLOGINPAGE_OFFSET UNITYSDK_OFFSET(0xF828ED0)
#define RPG_CLIENT_UIMANAGER_GET_ISINSTORYMODE_OFFSET UNITYSDK_OFFSET(0xF82BE80)
#define RPG_CLIENT_UIMANAGER_SET_ISINSTORYMODE_OFFSET UNITYSDK_OFFSET(0xF82BE90)
#define RPG_CLIENT_UIMANAGER_GET_ISINAUDIOPAUSEORFILTERING_OFFSET UNITYSDK_OFFSET(0xF82BEA0)
#define RPG_CLIENT_UIMANAGER_GET_FOCUSEDCONTROLLER_OFFSET UNITYSDK_OFFSET(0xF82BF40)
#define RPG_CLIENT_UIMANAGER_SET_FOCUSEDCONTROLLER_OFFSET UNITYSDK_OFFSET(0xF82BF50)
#define RPG_CLIENT_UIMANAGER_GET_TRANSITIONUICONTROLLER_OFFSET UNITYSDK_OFFSET(0xF82BF60)
#define RPG_CLIENT_UIMANAGER_SET_TRANSITIONUICONTROLLER_OFFSET UNITYSDK_OFFSET(0xF82BFB0)
#define RPG_CLIENT_UIMANAGER_GET_UICONTROLLERGROUP_OFFSET UNITYSDK_OFFSET(0xF82C000)
#define RPG_CLIENT_UIMANAGER_GET_INSTANCE_OFFSET UNITYSDK_OFFSET(0xF82C040)

namespace RPG::Client {
namespace offsets {
struct UIManager_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76423u;
    static constexpr ::std::size_t kSize = 0x138u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_BelowPages = 0x10u;
    static constexpr ::std::size_t kField_m_CurrentEnvProfilePath = 0x18u;
    static constexpr ::std::size_t kField_m_CartoonScreenTransferDialog = 0x20u;
    static constexpr ::std::size_t kField_m_AboveDialogRoot = 0x28u;
    static constexpr ::std::size_t kField_m_BelowTransfer = 0x30u;
    static constexpr ::std::size_t kField_m_TickList = 0x38u;
    static constexpr ::std::size_t kField_m_ViewCacheByLayer = 0x40u;
    static constexpr ::std::size_t kField_m_IsTransferReasonActiveLuaFunc = 0x48u;
    static constexpr ::std::size_t kField_m_ScreenTransferDialog = 0x50u;
    static constexpr ::std::size_t kField_m_ControllerGroup = 0x58u;
    static constexpr ::std::size_t kField__3DRoot = 0x60u;
    static constexpr ::std::size_t kField_m_ScreenTransferUIExitCallbacks = 0x68u;
    static constexpr ::std::size_t kField_m_DialogRoot = 0x70u;
    static constexpr ::std::size_t kField_m_AbovePageRoot = 0x78u;
    static constexpr ::std::size_t kField_m_InputDisableTickTimer = 0x80u;
    static constexpr ::std::size_t kField_m_AboveTransfer = 0x88u;
    static constexpr ::std::size_t kField_m_ObjScreenClickEffect = 0x90u;
    static constexpr ::std::size_t kField_m_TransitionMgr = 0x98u;
    static constexpr ::std::size_t kField_m_BindingResolver_k_u_BackingField = 0xA0u;
    static constexpr ::std::size_t kField_m_FullScreenTransferManager = 0xA8u;
    static constexpr ::std::size_t kField_m_ScreenTransferLuaTable = 0xB0u;
    static constexpr ::std::size_t kField_m_DialogStack = 0xB8u;
    static constexpr ::std::size_t kField_m_AboveDialogStack = 0xC0u;
    static constexpr ::std::size_t kField_m_MonoScreenClickEffect = 0xC8u;
    static constexpr ::std::size_t kField_m_FullScreenBlock = 0xD0u;
    static constexpr ::std::size_t kField_m_PageRoot = 0xD8u;
    static constexpr ::std::size_t kField_m_LinkRegistry_k_u_BackingField = 0xE0u;
    static constexpr ::std::size_t kField_m_FocusedController_k_u_BackingField = 0xE8u;
    static constexpr ::std::size_t kField_m_PageStack = 0xF0u;
    static constexpr ::std::size_t kField_m_UI3DTicks = 0xF8u;
    static constexpr ::std::size_t kField_m_UIAudioStages = 0x100u;
    static constexpr ::std::size_t kField_m_BelowPageRoot = 0x108u;
    static constexpr ::std::size_t kField_m_TransitionUIController = 0x110u;
    static constexpr ::std::size_t kField_m_BlockUID = 0x118u;
    static constexpr ::std::size_t kField_m_UseViewCache = 0x11Cu;
    static constexpr ::std::size_t kField_m_SceneUnloaded = 0x11Du;
    static constexpr ::std::size_t kField_m_IsAlreadyDisposed = 0x11Eu;
    static constexpr ::std::size_t kField_m_IsInLoadingProcess_k_u_BackingField = 0x11Fu;
    static constexpr ::std::size_t kField_m_IsScreenSizeChanged = 0x120u;
    static constexpr ::std::size_t kField_m_IsInStoryMode_k_u_BackingField = 0x121u;
    static constexpr ::std::size_t kField__isScreenFullMask = 0x122u;
    static constexpr ::std::size_t kField_m_ForbidTaskOpenScreenTransfer = 0x123u;
    static constexpr ::std::size_t kField_m_CachedScreenWidth = 0x124u;
    static constexpr ::std::size_t kField_m_CachedScreenHeight = 0x128u;
    static constexpr ::std::size_t kField_m_MissionFullScreenTransferSeqID = 0x12Cu;
    static constexpr ::std::size_t kField_m_CurrentUIAudioStage = 0x130u;
    static constexpr ::std::uint32_t kStatic_BATTLETOMAZE_SWITCH_PAGE_UIPREFAB_PATH = 0x3E240u;
    static constexpr ::std::uint32_t kStatic_TALK_DIALOG_UIPREFAB_PATH = 0x3E248u;
    static constexpr ::std::uint32_t kStatic_LOGIN_UI3D_PREFAB_PATH = 0x3E250u;
    static constexpr ::std::uint32_t kStatic_GACHA_RESULT_DIALOG_PAHT = 0x3E258u;
    static constexpr ::std::uint32_t kStatic_m_FullScreenTransferManagerMarker = 0x3E260u;
    static constexpr ::std::uint32_t kStatic_COMMON_SWITCH_PATH = 0x3E268u;
    static constexpr ::std::uint32_t kStatic_BATTLEGAMEPHASE_UIPREFAB_PATH = 0x3E270u;
    static constexpr ::std::uint32_t kStatic_m_InputDisableTickTimerMarker = 0x3E278u;
    static constexpr ::std::uint32_t kStatic_m_UIButtonEventManagerMarker = 0x3E280u;
    static constexpr ::std::uint32_t kStatic_GACHA_OBTAIN_DIALOG_PATH = 0x3E288u;
    static constexpr ::std::uint32_t kStatic_m_FullScreenBlockMarker = 0x3E290u;
    static constexpr ::std::uint32_t kStatic_m_TickListMarker = 0x3E298u;
    static constexpr ::std::uint32_t kStatic_SCREEN_CLICK_EFFECT_PREFAB_PATH = 0x3E2A0u;
    static constexpr ::std::uint32_t kStatic_SCREEN_TRANSFER_PATH = 0x3E2A8u;
    static constexpr ::std::uint32_t kStatic_TALK_OPTION_UIPREFAB_PATH = 0x3E2B0u;
    static constexpr ::std::uint32_t kStatic_MAZETOBATTLE_SWITCH_PAGE_UIPREFAB_PATH = 0x3E2B8u;
    static constexpr ::std::uint32_t kStatic_ADV_DEFAULT_PAGE_COUNT = 0xE730u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF823010u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xF82C0A0u;
    static constexpr ::std::uintptr_t kRva_BlockFixedTime = 0xF81E160u;
    static constexpr ::std::uintptr_t kRva_BlockForeverTime = 0xF81E220u;
    static constexpr ::std::uintptr_t kRva_BlockWaitNetPacket = 0xF81E370u;
    static constexpr ::std::uintptr_t kRva_TryUnblockFixedTime = 0xF81E480u;
    static constexpr ::std::uintptr_t kRva_TryUnblockWaitNetPacket = 0xF81E4E0u;
    static constexpr ::std::uintptr_t kRva_NotifyWaitNetPacketReturn = 0xF81E540u;
    static constexpr ::std::uintptr_t kRva_ClearFullScreenBlock = 0xF81E5E0u;
    static constexpr ::std::uintptr_t kRva_EnableFullScreenBlock = 0xF81E660u;
    static constexpr ::std::uintptr_t kRva_ClearWaitNetPacketFullScreenBlock = 0xF81E6E0u;
    static constexpr ::std::uintptr_t kRva_m_TickBlock = 0xF81E740u;
    static constexpr ::std::uintptr_t kRva_get_IsBlock = 0xF81E7B0u;
    static constexpr ::std::uintptr_t kRva_ShowLoadingPage = 0xF81E830u;
    static constexpr ::std::uintptr_t kRva_SetLoadingProgress = 0xF81E940u;
    static constexpr ::std::uintptr_t kRva_HideLoadingPage = 0xF81E9C0u;
    static constexpr ::std::uintptr_t kRva_SetInLoadingProcess = 0xF81E8E0u;
    static constexpr ::std::uintptr_t kRva_get_IsInLoadingProcess = 0xF81EB00u;
    static constexpr ::std::uintptr_t kRva_set_IsInLoadingProcess = 0xF81EB10u;
    static constexpr ::std::uintptr_t kRva_SetPauseGameShield = 0xF81EB20u;
    static constexpr ::std::uintptr_t kRva_m_UpdatePauseState = 0xF81EBA0u;
    static constexpr ::std::uintptr_t kRva_m_ResolveTopPauseMode = 0xF81ECA0u;
    static constexpr ::std::uintptr_t kRva_m_TryDecidePauseMode = 0xF81F1F0u;
    static constexpr ::std::uintptr_t kRva_m_CreateScreenClickEffect = 0xF81F270u;
    static constexpr ::std::uintptr_t kRva_m_DisposeScreenClickEffect = 0xF81F420u;
    static constexpr ::std::uintptr_t kRva_get_ShowScreenClickEffect = 0xF81F490u;
    static constexpr ::std::uintptr_t kRva_set_ShowScreenClickEffect = 0xF81F4F0u;
    static constexpr ::std::uintptr_t kRva_get_IsScreenTransfer = 0xF81F570u;
    static constexpr ::std::uintptr_t kRva_get_IsScreenTransferFullMask = 0xF81F5D0u;
    static constexpr ::std::uintptr_t kRva_get_ForbidTaskOpenScreenTransfer = 0xF81F660u;
    static constexpr ::std::uintptr_t kRva_get_FullScreenTransferManager = 0xF81F6B0u;
    static constexpr ::std::uintptr_t kRva_OpenScreenTransferDialog = 0xF81F700u;
    static constexpr ::std::uintptr_t kRva_OpenScreenTransferDialog_2 = 0xF81F790u;
    static constexpr ::std::uintptr_t kRva_CloseScreenTransferDialog = 0xF81FAE0u;
    static constexpr ::std::uintptr_t kRva_NotifyPlayScreenTransfer = 0xF81FB70u;
    static constexpr ::std::uintptr_t kRva_SwitchOutAboveTransfer = 0xF81FBE0u;
    static constexpr ::std::uintptr_t kRva_SwitchInAboveTransfer = 0xF81FD40u;
    static constexpr ::std::uintptr_t kRva_ShowBelowTransfer = 0xF81FE60u;
    static constexpr ::std::uintptr_t kRva_CloseBelowTransfer = 0xF81FF10u;
    static constexpr ::std::uintptr_t kRva_AddScreenTransferExitCallback = 0xF81FF80u;
    static constexpr ::std::uintptr_t kRva_PlayCartoonScreenTransfer = 0xF820030u;
    static constexpr ::std::uintptr_t kRva_m_ClearCartoonScreenTransfer = 0xF8201F0u;
    static constexpr ::std::uintptr_t kRva_m_OnUIExit = 0xF820240u;
    static constexpr ::std::uintptr_t kRva_OnScreenTransferFullMask = 0xF8203B0u;
    static constexpr ::std::uintptr_t kRva_OnScreenTransferExitFullMask = 0xF820440u;
    static constexpr ::std::uintptr_t kRva_SetForbidTaskOpenScreenTransfer = 0xF8204D0u;
    static constexpr ::std::uintptr_t kRva_PlayFullScreenTransfer = 0xF820520u;
    static constexpr ::std::uintptr_t kRva_PlayFullScreenTransferWithDuration = 0xF8205B0u;
    static constexpr ::std::uintptr_t kRva_ClearAllFullScreenTransfer = 0xF820680u;
    static constexpr ::std::uintptr_t kRva_m_TickFullScreenTransferManager = 0xF820760u;
    static constexpr ::std::uintptr_t kRva_SetTransferLuaTable = 0xF8207C0u;
    static constexpr ::std::uintptr_t kRva_SetIsTransferReasonActiveLuaFunc = 0xF820810u;
    static constexpr ::std::uintptr_t kRva_IsTransferReasonActive = 0xF820860u;
    static constexpr ::std::uintptr_t kRva_OpenCustomScreenTransfer = 0xF8208E0u;
    static constexpr ::std::uintptr_t kRva_CloseCustomScreenTransfer = 0xF820970u;
    static constexpr ::std::uintptr_t kRva_IsCustomScreenTransferOpened = 0xF820A00u;
    static constexpr ::std::uintptr_t kRva_IsCustomScreenTransferFullOpened = 0xF820AC0u;
    static constexpr ::std::uintptr_t kRva_GetMissionFullScreenTransferSeqID = 0xF820BF0u;
    static constexpr ::std::uintptr_t kRva_m_ResetMissionFullScreenTransferSeqID = 0xF820710u;
    static constexpr ::std::uintptr_t kRva_get_LinkRegistry = 0xF820C40u;
    static constexpr ::std::uintptr_t kRva_get_BindingResolver = 0xF820C50u;
    static constexpr ::std::uintptr_t kRva_GetTopUI3D = 0xF820C60u;
    static constexpr ::std::uintptr_t kRva_GetSecondTopUI3D = 0xF820CC0u;
    static constexpr ::std::uintptr_t kRva_GetUI3DStackCount = 0xF820D20u;
    static constexpr ::std::uintptr_t kRva_ShowUI3D = 0xF820D80u;
    static constexpr ::std::uintptr_t kRva_ExitUI3D = 0xF820FB0u;
    static constexpr ::std::uintptr_t kRva_GetTopLuaUI3D = 0xF8213D0u;
    static constexpr ::std::uintptr_t kRva_ReloadEnvironmentProfile = 0xF821460u;
    static constexpr ::std::uintptr_t kRva_ClearUI3DStack = 0xF821820u;
    static constexpr ::std::uintptr_t kRva_GetSofaUI3DRoot = 0xF821920u;
    static constexpr ::std::uintptr_t kRva_AddUI3DTick = 0xF821960u;
    static constexpr ::std::uintptr_t kRva_RemoveUI3DTick = 0xF821A80u;
    static constexpr ::std::uintptr_t kRva_m_TickUI3D = 0xF821B00u;
    static constexpr ::std::uintptr_t kRva_m_DispatchUI2DShow = 0xF821BD0u;
    static constexpr ::std::uintptr_t kRva_m_DispatchUI2DExit = 0xF8221E0u;
    static constexpr ::std::uintptr_t kRva_m_DispatchUI2DDestroy = 0xF822620u;
    static constexpr ::std::uintptr_t kRva_m_DispatchLuaUI2DShow = 0xF821CA0u;
    static constexpr ::std::uintptr_t kRva_m_DispatchSofaUI2DShow = 0xF821ED0u;
    static constexpr ::std::uintptr_t kRva_m_HandleShowUI3D = 0xF820E60u;
    static constexpr ::std::uintptr_t kRva_m_PlayShowTransition = 0xF822730u;
    static constexpr ::std::uintptr_t kRva_m_HandleExitUI3D = 0xF8212D0u;
    static constexpr ::std::uintptr_t kRva_m_PlayExitTransition = 0xF822840u;
    static constexpr ::std::uintptr_t kRva_m_DestroyUI3D = 0xF8210C0u;
    static constexpr ::std::uintptr_t kRva_m_OnTopUI3DChange = 0xF822940u;
    static constexpr ::std::uintptr_t kRva_m_UpdateCameraState = 0xF8229A0u;
    static constexpr ::std::uintptr_t kRva_m_LoadOrUnloadScene = 0xF822D90u;
    static constexpr ::std::uintptr_t kRva_m_UnloadScene = 0xF822F50u;
    static constexpr ::std::uintptr_t kRva_m_RestoreScene = 0xF822520u;
    static constexpr ::std::uintptr_t kRva_m_IsSceneUnloaded = 0xF8224D0u;
    static constexpr ::std::uintptr_t kRva_m_TopUI2D = 0xF8227C0u;
    static constexpr ::std::uintptr_t kRva_m_NextUI2D = 0xF8228D0u;
    static constexpr ::std::uintptr_t kRva_Init = 0xF823600u;
    static constexpr ::std::uintptr_t kRva_RefreshAdaptiveDeviceType = 0xF823A20u;
    static constexpr ::std::uintptr_t kRva_InitViewCache = 0xF823AE0u;
    static constexpr ::std::uintptr_t kRva_IsViewCacheEnable = 0xF823D90u;
    static constexpr ::std::uintptr_t kRva_SetViewCacheEnable = 0xF823DE0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xF823FF0u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_GetViewCache = 0xF8243E0u;
    static constexpr ::std::uintptr_t kRva_ClearViewCache = 0xF824640u;
    static constexpr ::std::uintptr_t kRva_ResetViewCache = 0xF823E40u;
    static constexpr ::std::uintptr_t kRva_BeginShowGroup = 0xF824800u;
    static constexpr ::std::uintptr_t kRva_EndShowGroup = 0xF824A20u;
    static constexpr ::std::uintptr_t kRva_GetCache = 0xF824B70u;
    static constexpr ::std::uintptr_t kRva_ReturnToCache = 0xF824C30u;
    static constexpr ::std::uintptr_t kRva_ReleaseAllCache = 0xF824CD0u;
    static constexpr ::std::uintptr_t kRva_OnNetworkReconnected = 0xF824D10u;
    static constexpr ::std::uintptr_t kRva_ClearUIStack = 0xF824220u;
    static constexpr ::std::uintptr_t kRva_ClearUI2DStack = 0xF824F50u;
    static constexpr ::std::uintptr_t kRva_BackToFirstPage = 0xF825590u;
    static constexpr ::std::uintptr_t kRva_BackToPage = 0xF825870u;
    static constexpr ::std::uintptr_t kRva_m_GetFirstMazeMainPageName = 0xF8255E0u;
    static constexpr ::std::uintptr_t kRva_m_HasPageInStack = 0xF825C00u;
    static constexpr ::std::uintptr_t kRva_ControllerWillAppear = 0xF826130u;
    static constexpr ::std::uintptr_t kRva_ControllerWillDestroy = 0xF826290u;
    static constexpr ::std::uintptr_t kRva_TopPage = 0xF822470u;
    static constexpr ::std::uintptr_t kRva_NextPage = 0xF822FB0u;
    static constexpr ::std::uintptr_t kRva_GetAllPageNames = 0xF826450u;
    static constexpr ::std::uintptr_t kRva_HasPageInStack = 0xF826750u;
    static constexpr ::std::uintptr_t kRva_HasDialogInStack = 0xF826940u;
    static constexpr ::std::uintptr_t kRva_HasAboveDialogInStack = 0xF826B30u;
    static constexpr ::std::uintptr_t kRva_IsDialogStackEmpty = 0xF826D20u;
    static constexpr ::std::uintptr_t kRva_Tick = 0xF826DB0u;
    static constexpr ::std::uintptr_t kRva_ShouldShowContext = 0xF827470u;
    static constexpr ::std::uintptr_t kRva_HandleShowContext = 0xF8274D0u;
    static constexpr ::std::uintptr_t kRva_HandleExitContext = 0xF828010u;
    static constexpr ::std::uintptr_t kRva_HandleDestroyContext = 0xF828420u;
    static constexpr ::std::uintptr_t kRva_UnactivePageBehindTop = 0xF828480u;
    static constexpr ::std::uintptr_t kRva_RemoveController = 0xF828550u;
    static constexpr ::std::uintptr_t kRva_RemovePage = 0xF8287D0u;
    static constexpr ::std::uintptr_t kRva_RemoveDialog = 0xF828860u;
    static constexpr ::std::uintptr_t kRva_OnBackPressed = 0xF828A60u;
    static constexpr ::std::uintptr_t kRva_TopDialogOrPage = 0xF828B50u;
    static constexpr ::std::uintptr_t kRva_IsFocusOnAboveDialog = 0xF828BF0u;
    static constexpr ::std::uintptr_t kRva_ShouldShowAndroidExitUI = 0xF828C50u;
    static constexpr ::std::uintptr_t kRva_GetPageByName = 0xF829030u;
    static constexpr ::std::uintptr_t kRva_GetDialogByName = 0xF829210u;
    static constexpr ::std::uintptr_t kRva_GetDialogByDialogName = 0xF829510u;
    static constexpr ::std::uintptr_t kRva_GetPageByRootName = 0xF829710u;
    static constexpr ::std::uintptr_t kRva_GetTopPageOrDialogInSet = 0xF829880u;
    static constexpr ::std::uintptr_t kRva_get_PageStackCount = 0xF829CD0u;
    static constexpr ::std::uintptr_t kRva_get_TopPageDialogCount = 0xF829D50u;
    static constexpr ::std::uintptr_t kRva_TopPageDialogName = 0xF82A030u;
    static constexpr ::std::uintptr_t kRva_SecondTopPageDialog = 0xF82A100u;
    static constexpr ::std::uintptr_t kRva_ExitBelowPage = 0xF8288F0u;
    static constexpr ::std::uintptr_t kRva_ExitAbovePage = 0xF828980u;
    static constexpr ::std::uintptr_t kRva_ExitAboveDialog = 0xF8289D0u;
    static constexpr ::std::uintptr_t kRva_AddTick = 0xF82A360u;
    static constexpr ::std::uintptr_t kRva_RemoveTick = 0xF82A410u;
    static constexpr ::std::uintptr_t kRva_GetAboveDialogByName = 0xF82A480u;
    static constexpr ::std::uintptr_t kRva_GetLayerRoot = 0xF82A650u;
    static constexpr ::std::uintptr_t kRva_IsUILocked = 0xF82A6F0u;
    static constexpr ::std::uintptr_t kRva_UpdateCursorState = 0xF82A790u;
    static constexpr ::std::uintptr_t kRva_ResetFocusedController = 0xF82A960u;
    static constexpr ::std::uintptr_t kRva_SetAudioLoading = 0xF81EA50u;
    static constexpr ::std::uintptr_t kRva_SetAudioOpenNormalUI = 0xF82ADF0u;
    static constexpr ::std::uintptr_t kRva_SetAudioOpenScreenTrans = 0xF82AED0u;
    static constexpr ::std::uintptr_t kRva_SetAudioPause = 0xF82AFB0u;
    static constexpr ::std::uintptr_t kRva_SetAudioPausePerformance = 0xF82B060u;
    static constexpr ::std::uintptr_t kRva_SetupLongPressHintShow = 0xF82B110u;
    static constexpr ::std::uintptr_t kRva_CheckInPerformanceShowUI = 0xF82B230u;
    static constexpr ::std::uintptr_t kRva_GetTransitionManager = 0xF82B430u;
    static constexpr ::std::uintptr_t kRva_IsMazeMainPage = 0xF826030u;
    static constexpr ::std::uintptr_t kRva_IsBattleGamePage = 0xF828F90u;
    static constexpr ::std::uintptr_t kRva_IsOnMazeMainPage = 0xF82B480u;
    static constexpr ::std::uintptr_t kRva_IsOnBattleGamePage = 0xF82B510u;
    static constexpr ::std::uintptr_t kRva_OnUIBlurStateChange = 0xF82B640u;
    static constexpr ::std::uintptr_t kRva_m_GetConstValue = 0xF823CC0u;
    static constexpr ::std::uintptr_t kRva_m_ShouldCache = 0xF824480u;
    static constexpr ::std::uintptr_t kRva_m_ProcessPageEnterView = 0xF8275F0u;
    static constexpr ::std::uintptr_t kRva_m_ProcessDialogEnterView = 0xF827920u;
    static constexpr ::std::uintptr_t kRva_m_ProcessAbovePageEnterView = 0xF827E30u;
    static constexpr ::std::uintptr_t kRva_m_ProcessBelowPageEnterView = 0xF827E90u;
    static constexpr ::std::uintptr_t kRva_m_ProcessAboveDialogEnterView = 0xF827F50u;
    static constexpr ::std::uintptr_t kRva_m_ProcessPageExitView = 0xF828110u;
    static constexpr ::std::uintptr_t kRva_m_ProcessDialogExitView = 0xF828280u;
    static constexpr ::std::uintptr_t kRva_m_ProcessAboveDialogExitView = 0xF828360u;
    static constexpr ::std::uintptr_t kRva_m_ProcessDefaultExitView = 0xF8283C0u;
    static constexpr ::std::uintptr_t kRva_m_OnPresentationChanged = 0xF825DE0u;
    static constexpr ::std::uintptr_t kRva_m_OnTopControllerChanged = 0xF825EA0u;
    static constexpr ::std::uintptr_t kRva_m_IsTopInCurrentLayer = 0xF826340u;
    static constexpr ::std::uintptr_t kRva_m_SetCurrentFocused = 0xF82BBA0u;
    static constexpr ::std::uintptr_t kRva_m_GetFirstFocusableController = 0xF82B7B0u;
    static constexpr ::std::uintptr_t kRva_m_OnScreenSizeChanged = 0xF827370u;
    static constexpr ::std::uintptr_t kRva_m_DispatchScreenSizeChanged = 0xF8272A0u;
    static constexpr ::std::uintptr_t kRva_UpdateUIPostProcess = 0xF825F70u;
    static constexpr ::std::uintptr_t kRva_m_OnInputDisableTimeup = 0xF82BDE0u;
    static constexpr ::std::uintptr_t kRva_m_UpdateCursorStateByController = 0xF82A7F0u;
    static constexpr ::std::uintptr_t kRva_m_UpdateMultiTouchState = 0xF82BD60u;
    static constexpr ::std::uintptr_t kRva_m_ResetAudioPauseAndFilter = 0xF824280u;
    static constexpr ::std::uintptr_t kRva_m_RefreshAudioStage = 0xF82AA30u;
    static constexpr ::std::uintptr_t kRva_m_AdjustSibling = 0xF826210u;
    static constexpr ::std::uintptr_t kRva_m_IsLoginPage = 0xF828ED0u;
    static constexpr ::std::uintptr_t kRva_get_IsInStoryMode = 0xF82BE80u;
    static constexpr ::std::uintptr_t kRva_set_IsInStoryMode = 0xF82BE90u;
    static constexpr ::std::uintptr_t kRva_get_IsInAudioPauseOrFiltering = 0xF82BEA0u;
    static constexpr ::std::uintptr_t kRva_get_FocusedController = 0xF82BF40u;
    static constexpr ::std::uintptr_t kRva_set_FocusedController = 0xF82BF50u;
    static constexpr ::std::uintptr_t kRva_get_TransitionUIController = 0xF82BF60u;
    static constexpr ::std::uintptr_t kRva_set_TransitionUIController = 0xF82BFB0u;
    static constexpr ::std::uintptr_t kRva_get_UIControllerGroup = 0xF82C000u;
    static constexpr ::std::uintptr_t kRva_get_Instance = 0xF82C040u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t UIManager_TypeDefinitionIndex = 76423u;
#pragma pack(push, 1)
class UIManager : public ::Il2CppObject {
public:
    using m_PauseResolve = ::RPG::Client::UIManager__m_PauseResolve;
    using ClearReason = ::RPG::Client::UIManager__ClearReason;
    using u_u_c = ::RPG::Client::UIManager__u_u_c;
    using u_u_c_u_DisplayClass108_0 = ::RPG::Client::UIManager__u_u_c_u_DisplayClass108_0;
    using u_u_c_u_DisplayClass110_0 = ::RPG::Client::UIManager__u_u_c_u_DisplayClass110_0;
    using u_u_c_u_DisplayClass117_0 = ::RPG::Client::UIManager__u_u_c_u_DisplayClass117_0;
    using u_u_c_u_DisplayClass183_0 = ::RPG::Client::UIManager__u_u_c_u_DisplayClass183_0;
    ::LPBGLLGGGDN* m_BelowPages; // 0x10
    ::System::String* m_CurrentEnvProfilePath; // 0x18
    ::RPG::Client::LuaUIController* m_CartoonScreenTransferDialog; // 0x20
    ::UnityEngine::Transform* m_AboveDialogRoot; // 0x28
    ::IDCFNANLPDK* m_BelowTransfer; // 0x30
    ::Il2CppList<::RPG::Client::UIController*>* m_TickList; // 0x38
    ::Il2CppDictionary<::System::UInt16, ::AJEKOLJDHAK*>* m_ViewCacheByLayer; // 0x40
    ::Il2CppObject* m_IsTransferReasonActiveLuaFunc; // 0x48
    ::RPG::Client::LuaUIController* m_ScreenTransferDialog; // 0x50
    ::FBKGNHKJOPJ* m_ControllerGroup; // 0x58
    ::UnityEngine::Transform* _3DRoot; // 0x60
    ::Il2CppList<::System::Action*>* m_ScreenTransferUIExitCallbacks; // 0x68
    ::UnityEngine::Transform* m_DialogRoot; // 0x70
    ::UnityEngine::Transform* m_AbovePageRoot; // 0x78
    ::KNKPLOGICFO* m_InputDisableTickTimer; // 0x80
    ::RPG::Client::AboveSwitchDialog* m_AboveTransfer; // 0x88
    ::UnityEngine::GameObject* m_ObjScreenClickEffect; // 0x90
    ::RPG::Client::UITransitionManager* m_TransitionMgr; // 0x98
    ::CGPLPLEELDM* m_BindingResolver_k_u_BackingField; // 0xA0
    ::DHPKOGKPFNE* m_FullScreenTransferManager; // 0xA8
    ::XLua::LuaTable* m_ScreenTransferLuaTable; // 0xB0
    ::LPBGLLGGGDN* m_DialogStack; // 0xB8
    ::LPBGLLGGGDN* m_AboveDialogStack; // 0xC0
    ::RPG::Client::ScreenClickEffect* m_MonoScreenClickEffect; // 0xC8
    ::JDFPIPINHPH* m_FullScreenBlock; // 0xD0
    ::UnityEngine::Transform* m_PageRoot; // 0xD8
    ::RPG::Client::UI3DLinkRegistry* m_LinkRegistry_k_u_BackingField; // 0xE0
    ::RPG::Client::UIController* m_FocusedController_k_u_BackingField; // 0xE8
    ::LPBGLLGGGDN* m_PageStack; // 0xF0
    ::Il2CppList<::Il2CppObject*>* m_UI3DTicks; // 0xF8
    ::Il2CppDictionary<::RPG::GameCore::UIAudioStage, ::System::Int32>* m_UIAudioStages; // 0x100
    ::UnityEngine::Transform* m_BelowPageRoot; // 0x108
    ::RPG::Client::LuaUIController* m_TransitionUIController; // 0x110
    ::System::UInt32 m_BlockUID; // 0x118
    ::System::Boolean m_UseViewCache; // 0x11C
    ::System::Boolean m_SceneUnloaded; // 0x11D
    ::System::Boolean m_IsAlreadyDisposed; // 0x11E
    ::System::Boolean m_IsInLoadingProcess_k_u_BackingField; // 0x11F
    ::System::Boolean m_IsScreenSizeChanged; // 0x120
    ::System::Boolean m_IsInStoryMode_k_u_BackingField; // 0x121
    ::System::Boolean _isScreenFullMask; // 0x122
    ::System::Boolean m_ForbidTaskOpenScreenTransfer; // 0x123
    ::System::Int32 m_CachedScreenWidth; // 0x124
    ::System::Int32 m_CachedScreenHeight; // 0x128
    ::System::UInt32 m_MissionFullScreenTransferSeqID; // 0x12C
    ::RPG::GameCore::UIAudioStage m_CurrentUIAudioStage; // 0x130
    ::std::uint8_t _tail_pad_0x134[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::String** StaticGet_BATTLETOMAZE_SWITCH_PAGE_UIPREFAB_PATH() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(UIManager_TypeDefinitionIndex, 0x3E240u));
    }
    [[nodiscard]] static ::System::String** StaticGet_TALK_DIALOG_UIPREFAB_PATH() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(UIManager_TypeDefinitionIndex, 0x3E248u));
    }
    [[nodiscard]] static ::System::String** StaticGet_LOGIN_UI3D_PREFAB_PATH() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(UIManager_TypeDefinitionIndex, 0x3E250u));
    }
    [[nodiscard]] static ::System::String** StaticGet_GACHA_RESULT_DIALOG_PAHT() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(UIManager_TypeDefinitionIndex, 0x3E258u));
    }
    [[nodiscard]] static ::RPG::Client::RPGProfilerMarker** StaticGet_m_FullScreenTransferManagerMarker() noexcept {
        return reinterpret_cast<::RPG::Client::RPGProfilerMarker**>(::Il2CppClass::GetStaticFieldFromIndex(UIManager_TypeDefinitionIndex, 0x3E260u));
    }
    [[nodiscard]] static ::System::String** StaticGet_COMMON_SWITCH_PATH() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(UIManager_TypeDefinitionIndex, 0x3E268u));
    }
    [[nodiscard]] static ::System::String** StaticGet_BATTLEGAMEPHASE_UIPREFAB_PATH() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(UIManager_TypeDefinitionIndex, 0x3E270u));
    }
    [[nodiscard]] static ::RPG::Client::RPGProfilerMarker** StaticGet_m_InputDisableTickTimerMarker() noexcept {
        return reinterpret_cast<::RPG::Client::RPGProfilerMarker**>(::Il2CppClass::GetStaticFieldFromIndex(UIManager_TypeDefinitionIndex, 0x3E278u));
    }
    [[nodiscard]] static ::RPG::Client::RPGProfilerMarker** StaticGet_m_UIButtonEventManagerMarker() noexcept {
        return reinterpret_cast<::RPG::Client::RPGProfilerMarker**>(::Il2CppClass::GetStaticFieldFromIndex(UIManager_TypeDefinitionIndex, 0x3E280u));
    }
    [[nodiscard]] static ::System::String** StaticGet_GACHA_OBTAIN_DIALOG_PATH() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(UIManager_TypeDefinitionIndex, 0x3E288u));
    }
    [[nodiscard]] static ::RPG::Client::RPGProfilerMarker** StaticGet_m_FullScreenBlockMarker() noexcept {
        return reinterpret_cast<::RPG::Client::RPGProfilerMarker**>(::Il2CppClass::GetStaticFieldFromIndex(UIManager_TypeDefinitionIndex, 0x3E290u));
    }
    [[nodiscard]] static ::RPG::Client::RPGProfilerMarker** StaticGet_m_TickListMarker() noexcept {
        return reinterpret_cast<::RPG::Client::RPGProfilerMarker**>(::Il2CppClass::GetStaticFieldFromIndex(UIManager_TypeDefinitionIndex, 0x3E298u));
    }
    [[nodiscard]] static ::System::String** StaticGet_SCREEN_CLICK_EFFECT_PREFAB_PATH() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(UIManager_TypeDefinitionIndex, 0x3E2A0u));
    }
    [[nodiscard]] static ::System::String** StaticGet_SCREEN_TRANSFER_PATH() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(UIManager_TypeDefinitionIndex, 0x3E2A8u));
    }
    [[nodiscard]] static ::System::String** StaticGet_TALK_OPTION_UIPREFAB_PATH() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(UIManager_TypeDefinitionIndex, 0x3E2B0u));
    }
    [[nodiscard]] static ::System::String** StaticGet_MAZETOBATTLE_SWITCH_PAGE_UIPREFAB_PATH() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(UIManager_TypeDefinitionIndex, 0x3E2B8u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_ADV_DEFAULT_PAGE_COUNT() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(UIManager_TypeDefinitionIndex, 0xE730u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF823010u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIMANAGER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIMANAGER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xF82C0A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIMANAGER_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIMANAGER_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_BlockFixedTime = ::System::UInt32 (*)(void*, ::System::Single, ::System::Single, ::System::Action*, ::System::Boolean, ::System::String*, const ::MethodInfo*);
    struct Hook_BlockFixedTime { static constexpr ::std::uintptr_t rva = 0xF81E160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BlockFixedTime"; using Fn = Fn_BlockFixedTime; };
    ::System::UInt32 BlockFixedTime(::System::Single a1, ::System::Single a2, ::System::Action* a3, ::System::Boolean a4, ::System::String* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIMANAGER_BLOCKFIXEDTIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::System::Single, ::System::Single, ::System::Action*, ::System::Boolean, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIMANAGER_BLOCKFIXEDTIME_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_BlockForeverTime = ::System::UInt32 (*)(void*, ::System::Boolean, ::System::Single, ::System::Boolean, ::System::String*, const ::MethodInfo*);
    struct Hook_BlockForeverTime { static constexpr ::std::uintptr_t rva = 0xF81E220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BlockForeverTime"; using Fn = Fn_BlockForeverTime; };
    ::System::UInt32 BlockForeverTime(::System::Boolean a1, ::System::Single a2, ::System::Boolean a3, ::System::String* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIMANAGER_BLOCKFOREVERTIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::System::Boolean, ::System::Single, ::System::Boolean, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIMANAGER_BLOCKFOREVERTIME_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_BlockWaitNetPacket = ::System::Void (*)(void*, ::System::UInt16, ::RPG::Client::RspHandler*, ::System::Action*, ::System::Single, ::System::Single, ::System::Single, ::System::Boolean, ::System::String*, const ::MethodInfo*);
    struct Hook_BlockWaitNetPacket { static constexpr ::std::uintptr_t rva = 0xF81E370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BlockWaitNetPacket"; using Fn = Fn_BlockWaitNetPacket; };
    ::System::Void BlockWaitNetPacket(::System::UInt16 a1, ::RPG::Client::RspHandler* a2, ::System::Action* a3, ::System::Single a4, ::System::Single a5, ::System::Single a6, ::System::Boolean a7, ::System::String* a8, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIMANAGER_BLOCKWAITNETPACKET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::RPG::Client::RspHandler*, ::System::Action*, ::System::Single, ::System::Single, ::System::Single, ::System::Boolean, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIMANAGER_BLOCKWAITNETPACKET_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, a8, sdk_method_info);
    }
    using Fn_TryUnblockFixedTime = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_TryUnblockFixedTime { static constexpr ::std::uintptr_t rva = 0xF81E480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryUnblockFixedTime"; using Fn = Fn_TryUnblockFixedTime; };
    ::System::Void TryUnblockFixedTime(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIMANAGER_TRYUNBLOCKFIXEDTIME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIMANAGER_TRYUNBLOCKFIXEDTIME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_TryUnblockWaitNetPacket = ::System::Void (*)(void*, ::System::UInt16, const ::MethodInfo*);
    struct Hook_TryUnblockWaitNetPacket { static constexpr ::std::uintptr_t rva = 0xF81E4E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryUnblockWaitNetPacket"; using Fn = Fn_TryUnblockWaitNetPacket; };
    ::System::Void TryUnblockWaitNetPacket(::System::UInt16 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIMANAGER_TRYUNBLOCKWAITNETPACKET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIMANAGER_TRYUNBLOCKWAITNETPACKET_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NotifyWaitNetPacketReturn = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_NotifyWaitNetPacketReturn { static constexpr ::std::uintptr_t rva = 0xF81E540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NotifyWaitNetPacketReturn"; using Fn = Fn_NotifyWaitNetPacketReturn; };
    ::System::Void NotifyWaitNetPacketReturn(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIMANAGER_NOTIFYWAITNETPACKETRETURN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIMANAGER_NOTIFYWAITNETPACKETRETURN_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ClearFullScreenBlock = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClearFullScreenBlock { static constexpr ::std::uintptr_t rva = 0xF81E5E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearFullScreenBlock"; using Fn = Fn_ClearFullScreenBlock; };
    ::System::Void ClearFullScreenBlock(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIMANAGER_CLEARFULLSCREENBLOCK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIMANAGER_CLEARFULLSCREENBLOCK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EnableFullScreenBlock = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_EnableFullScreenBlock { static constexpr ::std::uintptr_t rva = 0xF81E660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EnableFullScreenBlock"; using Fn = Fn_EnableFullScreenBlock; };
    ::System::Void EnableFullScreenBlock(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIMANAGER_ENABLEFULLSCREENBLOCK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIMANAGER_ENABLEFULLSCREENBLOCK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ClearWaitNetPacketFullScreenBlock = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClearWaitNetPacketFullScreenBlock { static constexpr ::std::uintptr_t rva = 0xF81E6E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearWaitNetPacketFullScreenBlock"; using Fn = Fn_ClearWaitNetPacketFullScreenBlock; };
    ::System::Void ClearWaitNetPacketFullScreenBlock(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIMANAGER_CLEARWAITNETPACKETFULLSCREENBLOCK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIMANAGER_CLEARWAITNETPACKETFULLSCREENBLOCK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_TickBlock = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_m_TickBlock { static constexpr ::std::uintptr_t rva = 0xF81E740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TickBlock"; using Fn = Fn_m_TickBlock; };
    ::System::Void m_TickBlock(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIMANAGER_TICKBLOCK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIMANAGER_TICKBLOCK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsBlock = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsBlock { static constexpr ::std::uintptr_t rva = 0xF81E7B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsBlock"; using Fn = Fn_get_IsBlock; };
    ::System::Boolean get_IsBlock(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIMANAGER_GET_ISBLOCK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIMANAGER_GET_ISBLOCK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ShowLoadingPage = ::System::Void (*)(void*, ::RPG::Client::LoadingStyle, const ::MethodInfo*);
    struct Hook_ShowLoadingPage { static constexpr ::std::uintptr_t rva = 0xF81E830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowLoadingPage"; using Fn = Fn_ShowLoadingPage; };
    ::System::Void ShowLoadingPage(::RPG::Client::LoadingStyle a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIMANAGER_SHOWLOADINGPAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LoadingStyle, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIMANAGER_SHOWLOADINGPAGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetLoadingProgress = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_SetLoadingProgress { static constexpr ::std::uintptr_t rva = 0xF81E940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetLoadingProgress"; using Fn = Fn_SetLoadingProgress; };
    ::System::Void SetLoadingProgress(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIMANAGER_SETLOADINGPROGRESS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIMANAGER_SETLOADINGPROGRESS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HideLoadingPage = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HideLoadingPage { static constexpr ::std::uintptr_t rva = 0xF81E9C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HideLoadingPage"; using Fn = Fn_HideLoadingPage; };
    ::System::Void HideLoadingPage(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIMANAGER_HIDELOADINGPAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIMANAGER_HIDELOADINGPAGE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetInLoadingProcess = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetInLoadingProcess { static constexpr ::std::uintptr_t rva = 0xF81E8E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetInLoadingProcess"; using Fn = Fn_SetInLoadingProcess; };
    ::System::Void SetInLoadingProcess(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIMANAGER_SETINLOADINGPROCESS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIMANAGER_SETINLOADINGPROCESS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsInLoadingProcess = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsInLoadingProcess { static constexpr ::std::uintptr_t rva = 0xF81EB00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsInLoadingProcess"; using Fn = Fn_get_IsInLoadingProcess; };
    ::System::Boolean get_IsInLoadingProcess(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIMANAGER_GET_ISINLOADINGPROCESS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIMANAGER_GET_ISINLOADINGPROCESS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsInLoadingProcess = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsInLoadingProcess { static constexpr ::std::uintptr_t rva = 0xF81EB10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsInLoadingProcess"; using Fn = Fn_set_IsInLoadingProcess; };
    ::System::Void set_IsInLoadingProcess(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIMANAGER_SET_ISINLOADINGPROCESS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIMANAGER_SET_ISINLOADINGPROCESS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetPauseGameShield = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetPauseGameShield { static constexpr ::std::uintptr_t rva = 0xF81EB20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetPauseGameShield"; using Fn = Fn_SetPauseGameShield; };
    ::System::Void SetPauseGameShield(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIMANAGER_SETPAUSEGAMESHIELD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIMANAGER_SETPAUSEGAMESHIELD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_UpdatePauseState = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_UpdatePauseState { static constexpr ::std::uintptr_t rva = 0xF81EBA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UpdatePauseState"; using Fn = Fn_m_UpdatePauseState; };
    ::System::Void m_UpdatePauseState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIMANAGER_UPDATEPAUSESTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIMANAGER_UPDATEPAUSESTATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ResolveTopPauseMode = ::RPG::Client::UIManager__m_PauseResolve (*)(void*, const ::MethodInfo*);
    struct Hook_m_ResolveTopPauseMode { static constexpr ::std::uintptr_t rva = 0xF81ECA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ResolveTopPauseMode"; using Fn = Fn_m_ResolveTopPauseMode; };
    ::RPG::Client::UIManager__m_PauseResolve m_ResolveTopPauseMode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIMANAGER_RESOLVETOPPAUSEMODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::UIManager__m_PauseResolve (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIMANAGER_RESOLVETOPPAUSEMODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_TryDecidePauseMode = ::System::Boolean (*)(::RPG::Client::UIController*, ::RPG::Client::UIManager__m_PauseResolve*, const ::MethodInfo*);
    struct Hook_m_TryDecidePauseMode { static constexpr ::std::uintptr_t rva = 0xF81F1F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TryDecidePauseMode"; using Fn = Fn_m_TryDecidePauseMode; };
    static ::System::Boolean m_TryDecidePauseMode(::RPG::Client::UIController* a1, ::RPG::Client::UIManager__m_PauseResolve* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIMANAGER_TRYDECIDEPAUSEMODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::Client::UIController*, ::RPG::Client::UIManager__m_PauseResolve*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIMANAGER_TRYDECIDEPAUSEMODE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_m_CreateScreenClickEffect = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_CreateScreenClickEffect { static constexpr ::std::uintptr_t rva = 0xF81F270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CreateScreenClickEffect"; using Fn = Fn_m_CreateScreenClickEffect; };
    ::System::Void m_CreateScreenClickEffect(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIMANAGER_CREATESCREENCLICKEFFECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIMANAGER_CREATESCREENCLICKEFFECT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_DisposeScreenClickEffect = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_DisposeScreenClickEffect { static constexpr ::std::uintptr_t rva = 0xF81F420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_DisposeScreenClickEffect"; using Fn = Fn_m_DisposeScreenClickEffect; };
    ::System::Void m_DisposeScreenClickEffect(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIMANAGER_DISPOSESCREENCLICKEFFECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIMANAGER_DISPOSESCREENCLICKEFFECT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ShowScreenClickEffect = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_ShowScreenClickEffect { static constexpr ::std::uintptr_t rva = 0xF81F490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ShowScreenClickEffect"; using Fn = Fn_get_ShowScreenClickEffect; };
    ::System::Boolean get_ShowScreenClickEffect(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIMANAGER_GET_SHOWSCREENCLICKEFFECT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIMANAGER_GET_SHOWSCREENCLICKEFFECT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ShowScreenClickEffect = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_ShowScreenClickEffect { static constexpr ::std::uintptr_t rva = 0xF81F4F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ShowScreenClickEffect"; using Fn = Fn_set_ShowScreenClickEffect; };
    ::System::Void set_ShowScreenClickEffect(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIMANAGER_SET_SHOWSCREENCLICKEFFECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIMANAGER_SET_SHOWSCREENCLICKEFFECT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsScreenTransfer = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsScreenTransfer { static constexpr ::std::uintptr_t rva = 0xF81F570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsScreenTransfer"; using Fn = Fn_get_IsScreenTransfer; };
    ::System::Boolean get_IsScreenTransfer(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIMANAGER_GET_ISSCREENTRANSFER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIMANAGER_GET_ISSCREENTRANSFER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsScreenTransferFullMask = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsScreenTransferFullMask { static constexpr ::std::uintptr_t rva = 0xF81F5D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsScreenTransferFullMask"; using Fn = Fn_get_IsScreenTransferFullMask; };
    ::System::Boolean get_IsScreenTransferFullMask(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIMANAGER_GET_ISSCREENTRANSFERFULLMASK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIMANAGER_GET_ISSCREENTRANSFERFULLMASK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ForbidTaskOpenScreenTransfer = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_ForbidTaskOpenScreenTransfer { static constexpr ::std::uintptr_t rva = 0xF81F660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ForbidTaskOpenScreenTransfer"; using Fn = Fn_get_ForbidTaskOpenScreenTransfer; };
    ::System::Boolean get_ForbidTaskOpenScreenTransfer(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIMANAGER_GET_FORBIDTASKOPENSCREENTRANSFER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIMANAGER_GET_FORBIDTASKOPENSCREENTRANSFER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_FullScreenTransferManager = ::DHPKOGKPFNE* (*)(void*, const ::MethodInfo*);
    struct Hook_get_FullScreenTransferManager { static constexpr ::std::uintptr_t rva = 0xF81F6B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FullScreenTransferManager"; using Fn = Fn_get_FullScreenTransferManager; };
    ::DHPKOGKPFNE* get_FullScreenTransferManager(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIMANAGER_GET_FULLSCREENTRANSFERMANAGER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::DHPKOGKPFNE* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIMANAGER_GET_FULLSCREENTRANSFERMANAGER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OpenScreenTransferDialog = ::System::Void (*)(void*, ::System::Single, ::RPG::GameCore::ScreenTransferReason, const ::MethodInfo*);
    struct Hook_OpenScreenTransferDialog { static constexpr ::std::uintptr_t rva = 0xF81F700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OpenScreenTransferDialog"; using Fn = Fn_OpenScreenTransferDialog; };
    ::System::Void OpenScreenTransferDialog(::System::Single a1, ::RPG::GameCore::ScreenTransferReason a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIMANAGER_OPENSCREENTRANSFERDIALOG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::RPG::GameCore::ScreenTransferReason, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIMANAGER_OPENSCREENTRANSFERDIALOG_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OpenScreenTransferDialog_2 = ::System::Void (*)(void*, ::RPG::GameCore::PlayScreenTransfer*, ::RPG::GameCore::ScreenTransferReason, const ::MethodInfo*);
    struct Hook_OpenScreenTransferDialog_2 { static constexpr ::std::uintptr_t rva = 0xF81F790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OpenScreenTransferDialog"; using Fn = Fn_OpenScreenTransferDialog_2; };
    ::System::Void OpenScreenTransferDialog_2(::RPG::GameCore::PlayScreenTransfer* a1, ::RPG::GameCore::ScreenTransferReason a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIMANAGER_OPENSCREENTRANSFERDIALOG_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::PlayScreenTransfer*, ::RPG::GameCore::ScreenTransferReason, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIMANAGER_OPENSCREENTRANSFERDIALOG_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_CloseScreenTransferDialog = ::System::Void (*)(void*, ::System::Single, ::RPG::GameCore::ScreenTransferReason, const ::MethodInfo*);
    struct Hook_CloseScreenTransferDialog { static constexpr ::std::uintptr_t rva = 0xF81FAE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CloseScreenTransferDialog"; using Fn = Fn_CloseScreenTransferDialog; };
    ::System::Void CloseScreenTransferDialog(::System::Single a1, ::RPG::GameCore::ScreenTransferReason a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIMANAGER_CLOSESCREENTRANSFERDIALOG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::RPG::GameCore::ScreenTransferReason, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIMANAGER_CLOSESCREENTRANSFERDIALOG_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_NotifyPlayScreenTransfer = ::System::Void (*)(void*, ::RPG::GameCore::PlayScreenTransfer*, ::RPG::GameCore::ScreenTransferReason, const ::MethodInfo*);
    struct Hook_NotifyPlayScreenTransfer { static constexpr ::std::uintptr_t rva = 0xF81FB70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NotifyPlayScreenTransfer"; using Fn = Fn_NotifyPlayScreenTransfer; };
    ::System::Void NotifyPlayScreenTransfer(::RPG::GameCore::PlayScreenTransfer* a1, ::RPG::GameCore::ScreenTransferReason a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIMANAGER_NOTIFYPLAYSCREENTRANSFER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::PlayScreenTransfer*, ::RPG::GameCore::ScreenTransferReason, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIMANAGER_NOTIFYPLAYSCREENTRANSFER_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SwitchOutAboveTransfer = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_SwitchOutAboveTransfer { static constexpr ::std::uintptr_t rva = 0xF81FBE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SwitchOutAboveTransfer"; using Fn = Fn_SwitchOutAboveTransfer; };
    ::System::Void SwitchOutAboveTransfer(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIMANAGER_SWITCHOUTABOVETRANSFER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIMANAGER_SWITCHOUTABOVETRANSFER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SwitchInAboveTransfer = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_SwitchInAboveTransfer { static constexpr ::std::uintptr_t rva = 0xF81FD40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SwitchInAboveTransfer"; using Fn = Fn_SwitchInAboveTransfer; };
    ::System::Void SwitchInAboveTransfer(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIMANAGER_SWITCHINABOVETRANSFER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIMANAGER_SWITCHINABOVETRANSFER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ShowBelowTransfer = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ShowBelowTransfer { static constexpr ::std::uintptr_t rva = 0xF81FE60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowBelowTransfer"; using Fn = Fn_ShowBelowTransfer; };
    ::System::Void ShowBelowTransfer(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIMANAGER_SHOWBELOWTRANSFER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIMANAGER_SHOWBELOWTRANSFER_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CloseBelowTransfer = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_CloseBelowTransfer { static constexpr ::std::uintptr_t rva = 0xF81FF10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CloseBelowTransfer"; using Fn = Fn_CloseBelowTransfer; };
    ::System::Void CloseBelowTransfer(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIMANAGER_CLOSEBELOWTRANSFER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIMANAGER_CLOSEBELOWTRANSFER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AddScreenTransferExitCallback = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_AddScreenTransferExitCallback { static constexpr ::std::uintptr_t rva = 0xF81FF80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddScreenTransferExitCallback"; using Fn = Fn_AddScreenTransferExitCallback; };
    ::System::Void AddScreenTransferExitCallback(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIMANAGER_ADDSCREENTRANSFEREXITCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIMANAGER_ADDSCREENTRANSFEREXITCALLBACK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PlayCartoonScreenTransfer = ::System::Void (*)(void*, ::RPG::Client::CartoonTransfer__Config*, const ::MethodInfo*);
    struct Hook_PlayCartoonScreenTransfer { static constexpr ::std::uintptr_t rva = 0xF820030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PlayCartoonScreenTransfer"; using Fn = Fn_PlayCartoonScreenTransfer; };
    ::System::Void PlayCartoonScreenTransfer(::RPG::Client::CartoonTransfer__Config* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIMANAGER_PLAYCARTOONSCREENTRANSFER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::CartoonTransfer__Config*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIMANAGER_PLAYCARTOONSCREENTRANSFER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_ClearCartoonScreenTransfer = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ClearCartoonScreenTransfer { static constexpr ::std::uintptr_t rva = 0xF8201F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ClearCartoonScreenTransfer"; using Fn = Fn_m_ClearCartoonScreenTransfer; };
    ::System::Void m_ClearCartoonScreenTransfer(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIMANAGER_CLEARCARTOONSCREENTRANSFER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIMANAGER_CLEARCARTOONSCREENTRANSFER_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnUIExit = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnUIExit { static constexpr ::std::uintptr_t rva = 0xF820240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnUIExit"; using Fn = Fn_m_OnUIExit; };
    ::System::Void m_OnUIExit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIMANAGER_ONUIEXIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIMANAGER_ONUIEXIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnScreenTransferFullMask = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_OnScreenTransferFullMask { static constexpr ::std::uintptr_t rva = 0xF8203B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnScreenTransferFullMask"; using Fn = Fn_OnScreenTransferFullMask; };
    ::System::Void OnScreenTransferFullMask(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIMANAGER_ONSCREENTRANSFERFULLMASK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIMANAGER_ONSCREENTRANSFERFULLMASK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnScreenTransferExitFullMask = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_OnScreenTransferExitFullMask { static constexpr ::std::uintptr_t rva = 0xF820440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnScreenTransferExitFullMask"; using Fn = Fn_OnScreenTransferExitFullMask; };
    ::System::Void OnScreenTransferExitFullMask(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIMANAGER_ONSCREENTRANSFEREXITFULLMASK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIMANAGER_ONSCREENTRANSFEREXITFULLMASK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetForbidTaskOpenScreenTransfer = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetForbidTaskOpenScreenTransfer { static constexpr ::std::uintptr_t rva = 0xF8204D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetForbidTaskOpenScreenTransfer"; using Fn = Fn_SetForbidTaskOpenScreenTransfer; };
    ::System::Void SetForbidTaskOpenScreenTransfer(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIMANAGER_SETFORBIDTASKOPENSCREENTRANSFER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIMANAGER_SETFORBIDTASKOPENSCREENTRANSFER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PlayFullScreenTransfer = ::System::Void (*)(void*, ::RPG::GameCore::ScreenTransferReason, ::System::Action*, ::Il2CppObject*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_PlayFullScreenTransfer { static constexpr ::std::uintptr_t rva = 0xF820520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PlayFullScreenTransfer"; using Fn = Fn_PlayFullScreenTransfer; };
    ::System::Void PlayFullScreenTransfer(::RPG::GameCore::ScreenTransferReason a1, ::System::Action* a2, ::Il2CppObject* a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIMANAGER_PLAYFULLSCREENTRANSFER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::ScreenTransferReason, ::System::Action*, ::Il2CppObject*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIMANAGER_PLAYFULLSCREENTRANSFER_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_PlayFullScreenTransferWithDuration = ::System::Void (*)(void*, ::RPG::GameCore::ScreenTransferReason, ::System::Single, ::System::Single, ::System::Single, ::System::Action*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_PlayFullScreenTransferWithDuration { static constexpr ::std::uintptr_t rva = 0xF8205B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PlayFullScreenTransferWithDuration"; using Fn = Fn_PlayFullScreenTransferWithDuration; };
    ::System::Void PlayFullScreenTransferWithDuration(::RPG::GameCore::ScreenTransferReason a1, ::System::Single a2, ::System::Single a3, ::System::Single a4, ::System::Action* a5, ::Il2CppObject* a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIMANAGER_PLAYFULLSCREENTRANSFERWITHDURATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::ScreenTransferReason, ::System::Single, ::System::Single, ::System::Single, ::System::Action*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIMANAGER_PLAYFULLSCREENTRANSFERWITHDURATION_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_ClearAllFullScreenTransfer = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClearAllFullScreenTransfer { static constexpr ::std::uintptr_t rva = 0xF820680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearAllFullScreenTransfer"; using Fn = Fn_ClearAllFullScreenTransfer; };
    ::System::Void ClearAllFullScreenTransfer(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIMANAGER_CLEARALLFULLSCREENTRANSFER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIMANAGER_CLEARALLFULLSCREENTRANSFER_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_TickFullScreenTransferManager = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_TickFullScreenTransferManager { static constexpr ::std::uintptr_t rva = 0xF820760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TickFullScreenTransferManager"; using Fn = Fn_m_TickFullScreenTransferManager; };
    ::System::Void m_TickFullScreenTransferManager(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIMANAGER_TICKFULLSCREENTRANSFERMANAGER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIMANAGER_TICKFULLSCREENTRANSFERMANAGER_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetTransferLuaTable = ::System::Void (*)(void*, ::XLua::LuaTable*, const ::MethodInfo*);
    struct Hook_SetTransferLuaTable { static constexpr ::std::uintptr_t rva = 0xF8207C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetTransferLuaTable"; using Fn = Fn_SetTransferLuaTable; };
    ::System::Void SetTransferLuaTable(::XLua::LuaTable* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIMANAGER_SETTRANSFERLUATABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::XLua::LuaTable*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIMANAGER_SETTRANSFERLUATABLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetIsTransferReasonActiveLuaFunc = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_SetIsTransferReasonActiveLuaFunc { static constexpr ::std::uintptr_t rva = 0xF820810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetIsTransferReasonActiveLuaFunc"; using Fn = Fn_SetIsTransferReasonActiveLuaFunc; };
    ::System::Void SetIsTransferReasonActiveLuaFunc(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIMANAGER_SETISTRANSFERREASONACTIVELUAFUNC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIMANAGER_SETISTRANSFERREASONACTIVELUAFUNC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsTransferReasonActive = ::System::Boolean (*)(void*, ::RPG::GameCore::ScreenTransferReason, const ::MethodInfo*);
    struct Hook_IsTransferReasonActive { static constexpr ::std::uintptr_t rva = 0xF820860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsTransferReasonActive"; using Fn = Fn_IsTransferReasonActive; };
    ::System::Boolean IsTransferReasonActive(::RPG::GameCore::ScreenTransferReason a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIMANAGER_ISTRANSFERREASONACTIVE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::ScreenTransferReason, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIMANAGER_ISTRANSFERREASONACTIVE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OpenCustomScreenTransfer = ::System::Void (*)(void*, ::RPG::GameCore::CustomScreenTransferType, const ::MethodInfo*);
    struct Hook_OpenCustomScreenTransfer { static constexpr ::std::uintptr_t rva = 0xF8208E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OpenCustomScreenTransfer"; using Fn = Fn_OpenCustomScreenTransfer; };
    ::System::Void OpenCustomScreenTransfer(::RPG::GameCore::CustomScreenTransferType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIMANAGER_OPENCUSTOMSCREENTRANSFER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::CustomScreenTransferType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIMANAGER_OPENCUSTOMSCREENTRANSFER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CloseCustomScreenTransfer = ::System::Void (*)(void*, ::RPG::GameCore::CustomScreenTransferType, const ::MethodInfo*);
    struct Hook_CloseCustomScreenTransfer { static constexpr ::std::uintptr_t rva = 0xF820970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CloseCustomScreenTransfer"; using Fn = Fn_CloseCustomScreenTransfer; };
    ::System::Void CloseCustomScreenTransfer(::RPG::GameCore::CustomScreenTransferType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIMANAGER_CLOSECUSTOMSCREENTRANSFER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::CustomScreenTransferType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIMANAGER_CLOSECUSTOMSCREENTRANSFER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsCustomScreenTransferOpened = ::System::Boolean (*)(void*, ::RPG::GameCore::CustomScreenTransferType, const ::MethodInfo*);
    struct Hook_IsCustomScreenTransferOpened { static constexpr ::std::uintptr_t rva = 0xF820A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsCustomScreenTransferOpened"; using Fn = Fn_IsCustomScreenTransferOpened; };
    ::System::Boolean IsCustomScreenTransferOpened(::RPG::GameCore::CustomScreenTransferType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIMANAGER_ISCUSTOMSCREENTRANSFEROPENED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::CustomScreenTransferType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIMANAGER_ISCUSTOMSCREENTRANSFEROPENED_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsCustomScreenTransferFullOpened = ::System::Boolean (*)(void*, ::RPG::GameCore::CustomScreenTransferType, const ::MethodInfo*);
    struct Hook_IsCustomScreenTransferFullOpened { static constexpr ::std::uintptr_t rva = 0xF820AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsCustomScreenTransferFullOpened"; using Fn = Fn_IsCustomScreenTransferFullOpened; };
    ::System::Boolean IsCustomScreenTransferFullOpened(::RPG::GameCore::CustomScreenTransferType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIMANAGER_ISCUSTOMSCREENTRANSFERFULLOPENED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::CustomScreenTransferType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIMANAGER_ISCUSTOMSCREENTRANSFERFULLOPENED_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetMissionFullScreenTransferSeqID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetMissionFullScreenTransferSeqID { static constexpr ::std::uintptr_t rva = 0xF820BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMissionFullScreenTransferSeqID"; using Fn = Fn_GetMissionFullScreenTransferSeqID; };
    ::System::UInt32 GetMissionFullScreenTransferSeqID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIMANAGER_GETMISSIONFULLSCREENTRANSFERSEQID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIMANAGER_GETMISSIONFULLSCREENTRANSFERSEQID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ResetMissionFullScreenTransferSeqID = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ResetMissionFullScreenTransferSeqID { static constexpr ::std::uintptr_t rva = 0xF820710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ResetMissionFullScreenTransferSeqID"; using Fn = Fn_m_ResetMissionFullScreenTransferSeqID; };
    ::System::Void m_ResetMissionFullScreenTransferSeqID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIMANAGER_RESETMISSIONFULLSCREENTRANSFERSEQID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIMANAGER_RESETMISSIONFULLSCREENTRANSFERSEQID_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_LinkRegistry = ::RPG::Client::UI3DLinkRegistry* (*)(void*, const ::MethodInfo*);
    struct Hook_get_LinkRegistry { static constexpr ::std::uintptr_t rva = 0xF820C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LinkRegistry"; using Fn = Fn_get_LinkRegistry; };
    ::RPG::Client::UI3DLinkRegistry* get_LinkRegistry(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIMANAGER_GET_LINKREGISTRY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::UI3DLinkRegistry* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIMANAGER_GET_LINKREGISTRY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BindingResolver = ::CGPLPLEELDM* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BindingResolver { static constexpr ::std::uintptr_t rva = 0xF820C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BindingResolver"; using Fn = Fn_get_BindingResolver; };
    ::CGPLPLEELDM* get_BindingResolver(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIMANAGER_GET_BINDINGRESOLVER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CGPLPLEELDM* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIMANAGER_GET_BINDINGRESOLVER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetTopUI3D = ::RPG::Client::IUI3DController* (*)(void*, const ::MethodInfo*);
    struct Hook_GetTopUI3D { static constexpr ::std::uintptr_t rva = 0xF820C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTopUI3D"; using Fn = Fn_GetTopUI3D; };
    ::RPG::Client::IUI3DController* GetTopUI3D(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIMANAGER_GETTOPUI3D_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::IUI3DController* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIMANAGER_GETTOPUI3D_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetSecondTopUI3D = ::RPG::Client::IUI3DController* (*)(void*, const ::MethodInfo*);
    struct Hook_GetSecondTopUI3D { static constexpr ::std::uintptr_t rva = 0xF820CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSecondTopUI3D"; using Fn = Fn_GetSecondTopUI3D; };
    ::RPG::Client::IUI3DController* GetSecondTopUI3D(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIMANAGER_GETSECONDTOPUI3D_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::IUI3DController* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIMANAGER_GETSECONDTOPUI3D_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetUI3DStackCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetUI3DStackCount { static constexpr ::std::uintptr_t rva = 0xF820D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetUI3DStackCount"; using Fn = Fn_GetUI3DStackCount; };
    ::System::Int32 GetUI3DStackCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIMANAGER_GETUI3DSTACKCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIMANAGER_GETUI3DSTACKCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ShowUI3D = ::System::Void (*)(void*, ::RPG::Client::IUI3DController*, const ::MethodInfo*);
    struct Hook_ShowUI3D { static constexpr ::std::uintptr_t rva = 0xF820D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowUI3D"; using Fn = Fn_ShowUI3D; };
    ::System::Void ShowUI3D(::RPG::Client::IUI3DController* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIMANAGER_SHOWUI3D_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::IUI3DController*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIMANAGER_SHOWUI3D_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ExitUI3D = ::System::Void (*)(void*, ::RPG::Client::IUI3DController*, const ::MethodInfo*);
    struct Hook_ExitUI3D { static constexpr ::std::uintptr_t rva = 0xF820FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ExitUI3D"; using Fn = Fn_ExitUI3D; };
    ::System::Void ExitUI3D(::RPG::Client::IUI3DController* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIMANAGER_EXITUI3D_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::IUI3DController*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIMANAGER_EXITUI3D_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetTopLuaUI3D = ::XLua::LuaTable* (*)(void*, const ::MethodInfo*);
    struct Hook_GetTopLuaUI3D { static constexpr ::std::uintptr_t rva = 0xF8213D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTopLuaUI3D"; using Fn = Fn_GetTopLuaUI3D; };
    ::XLua::LuaTable* GetTopLuaUI3D(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIMANAGER_GETTOPLUAUI3D_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::XLua::LuaTable* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIMANAGER_GETTOPLUAUI3D_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ReloadEnvironmentProfile = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ReloadEnvironmentProfile { static constexpr ::std::uintptr_t rva = 0xF821460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReloadEnvironmentProfile"; using Fn = Fn_ReloadEnvironmentProfile; };
    ::System::Void ReloadEnvironmentProfile(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIMANAGER_RELOADENVIRONMENTPROFILE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIMANAGER_RELOADENVIRONMENTPROFILE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ClearUI3DStack = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClearUI3DStack { static constexpr ::std::uintptr_t rva = 0xF821820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearUI3DStack"; using Fn = Fn_ClearUI3DStack; };
    ::System::Void ClearUI3DStack(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIMANAGER_CLEARUI3DSTACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIMANAGER_CLEARUI3DSTACK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetSofaUI3DRoot = ::UnityEngine::Transform* (*)(void*, const ::MethodInfo*);
    struct Hook_GetSofaUI3DRoot { static constexpr ::std::uintptr_t rva = 0xF821920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSofaUI3DRoot"; using Fn = Fn_GetSofaUI3DRoot; };
    ::UnityEngine::Transform* GetSofaUI3DRoot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIMANAGER_GETSOFAUI3DROOT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Transform* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIMANAGER_GETSOFAUI3DROOT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_AddUI3DTick = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_AddUI3DTick { static constexpr ::std::uintptr_t rva = 0xF821960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddUI3DTick"; using Fn = Fn_AddUI3DTick; };
    ::System::Void AddUI3DTick(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIMANAGER_ADDUI3DTICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIMANAGER_ADDUI3DTICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RemoveUI3DTick = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_RemoveUI3DTick { static constexpr ::std::uintptr_t rva = 0xF821A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RemoveUI3DTick"; using Fn = Fn_RemoveUI3DTick; };
    ::System::Void RemoveUI3DTick(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIMANAGER_REMOVEUI3DTICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIMANAGER_REMOVEUI3DTICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_TickUI3D = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_m_TickUI3D { static constexpr ::std::uintptr_t rva = 0xF821B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TickUI3D"; using Fn = Fn_m_TickUI3D; };
    ::System::Void m_TickUI3D(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIMANAGER_TICKUI3D_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIMANAGER_TICKUI3D_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_DispatchUI2DShow = ::System::Void (*)(void*, ::RPG::Client::UIController*, const ::MethodInfo*);
    struct Hook_m_DispatchUI2DShow { static constexpr ::std::uintptr_t rva = 0xF821BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_DispatchUI2DShow"; using Fn = Fn_m_DispatchUI2DShow; };
    ::System::Void m_DispatchUI2DShow(::RPG::Client::UIController* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIMANAGER_DISPATCHUI2DSHOW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::UIController*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIMANAGER_DISPATCHUI2DSHOW_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_DispatchUI2DExit = ::System::Void (*)(void*, ::RPG::Client::UIController*, const ::MethodInfo*);
    struct Hook_m_DispatchUI2DExit { static constexpr ::std::uintptr_t rva = 0xF8221E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_DispatchUI2DExit"; using Fn = Fn_m_DispatchUI2DExit; };
    ::System::Void m_DispatchUI2DExit(::RPG::Client::UIController* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIMANAGER_DISPATCHUI2DEXIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::UIController*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIMANAGER_DISPATCHUI2DEXIT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_DispatchUI2DDestroy = ::System::Void (*)(void*, ::RPG::Client::UIController*, const ::MethodInfo*);
    struct Hook_m_DispatchUI2DDestroy { static constexpr ::std::uintptr_t rva = 0xF822620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_DispatchUI2DDestroy"; using Fn = Fn_m_DispatchUI2DDestroy; };
    ::System::Void m_DispatchUI2DDestroy(::RPG::Client::UIController* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIMANAGER_DISPATCHUI2DDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::UIController*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIMANAGER_DISPATCHUI2DDESTROY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_DispatchLuaUI2DShow = ::System::Void (*)(void*, ::RPG::Client::LuaUIController*, const ::MethodInfo*);
    struct Hook_m_DispatchLuaUI2DShow { static constexpr ::std::uintptr_t rva = 0xF821CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_DispatchLuaUI2DShow"; using Fn = Fn_m_DispatchLuaUI2DShow; };
    ::System::Void m_DispatchLuaUI2DShow(::RPG::Client::LuaUIController* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIMANAGER_DISPATCHLUAUI2DSHOW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LuaUIController*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIMANAGER_DISPATCHLUAUI2DSHOW_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_DispatchSofaUI2DShow = ::System::Void (*)(void*, ::Sofa::BaseSofaWindow__SofaUIController*, const ::MethodInfo*);
    struct Hook_m_DispatchSofaUI2DShow { static constexpr ::std::uintptr_t rva = 0xF821ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_DispatchSofaUI2DShow"; using Fn = Fn_m_DispatchSofaUI2DShow; };
    ::System::Void m_DispatchSofaUI2DShow(::Sofa::BaseSofaWindow__SofaUIController* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIMANAGER_DISPATCHSOFAUI2DSHOW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Sofa::BaseSofaWindow__SofaUIController*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIMANAGER_DISPATCHSOFAUI2DSHOW_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_HandleShowUI3D = ::System::Void (*)(void*, ::RPG::Client::IUI3DController*, ::RPG::Client::IUI3DController*, ::RPG::Client::UIController*, const ::MethodInfo*);
    struct Hook_m_HandleShowUI3D { static constexpr ::std::uintptr_t rva = 0xF820E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_HandleShowUI3D"; using Fn = Fn_m_HandleShowUI3D; };
    ::System::Void m_HandleShowUI3D(::RPG::Client::IUI3DController* a1, ::RPG::Client::IUI3DController* a2, ::RPG::Client::UIController* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIMANAGER_HANDLESHOWUI3D_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::IUI3DController*, ::RPG::Client::IUI3DController*, ::RPG::Client::UIController*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIMANAGER_HANDLESHOWUI3D_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_m_PlayShowTransition = ::RPG::Client::Promises::Promise* (*)(void*, ::RPG::Client::IUI3DController*, ::RPG::Client::IUI3DController*, ::RPG::Client::UIController*, const ::MethodInfo*);
    struct Hook_m_PlayShowTransition { static constexpr ::std::uintptr_t rva = 0xF822730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_PlayShowTransition"; using Fn = Fn_m_PlayShowTransition; };
    ::RPG::Client::Promises::Promise* m_PlayShowTransition(::RPG::Client::IUI3DController* a1, ::RPG::Client::IUI3DController* a2, ::RPG::Client::UIController* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIMANAGER_PLAYSHOWTRANSITION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::Promise* (*)(void*, ::RPG::Client::IUI3DController*, ::RPG::Client::IUI3DController*, ::RPG::Client::UIController*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIMANAGER_PLAYSHOWTRANSITION_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_m_HandleExitUI3D = ::System::Void (*)(void*, ::RPG::Client::IUI3DController*, ::RPG::Client::IUI3DController*, ::RPG::Client::UIController*, const ::MethodInfo*);
    struct Hook_m_HandleExitUI3D { static constexpr ::std::uintptr_t rva = 0xF8212D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_HandleExitUI3D"; using Fn = Fn_m_HandleExitUI3D; };
    ::System::Void m_HandleExitUI3D(::RPG::Client::IUI3DController* a1, ::RPG::Client::IUI3DController* a2, ::RPG::Client::UIController* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIMANAGER_HANDLEEXITUI3D_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::IUI3DController*, ::RPG::Client::IUI3DController*, ::RPG::Client::UIController*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIMANAGER_HANDLEEXITUI3D_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_m_PlayExitTransition = ::RPG::Client::Promises::Promise* (*)(void*, ::RPG::Client::IUI3DController*, ::RPG::Client::IUI3DController*, ::RPG::Client::UIController*, const ::MethodInfo*);
    struct Hook_m_PlayExitTransition { static constexpr ::std::uintptr_t rva = 0xF822840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_PlayExitTransition"; using Fn = Fn_m_PlayExitTransition; };
    ::RPG::Client::Promises::Promise* m_PlayExitTransition(::RPG::Client::IUI3DController* a1, ::RPG::Client::IUI3DController* a2, ::RPG::Client::UIController* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIMANAGER_PLAYEXITTRANSITION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::Promise* (*)(void*, ::RPG::Client::IUI3DController*, ::RPG::Client::IUI3DController*, ::RPG::Client::UIController*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIMANAGER_PLAYEXITTRANSITION_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_m_DestroyUI3D = ::System::Void (*)(void*, ::RPG::Client::IUI3DController*, const ::MethodInfo*);
    struct Hook_m_DestroyUI3D { static constexpr ::std::uintptr_t rva = 0xF8210C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_DestroyUI3D"; using Fn = Fn_m_DestroyUI3D; };
    ::System::Void m_DestroyUI3D(::RPG::Client::IUI3DController* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIMANAGER_DESTROYUI3D_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::IUI3DController*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIMANAGER_DESTROYUI3D_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnTopUI3DChange = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnTopUI3DChange { static constexpr ::std::uintptr_t rva = 0xF822940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnTopUI3DChange"; using Fn = Fn_m_OnTopUI3DChange; };
    ::System::Void m_OnTopUI3DChange(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIMANAGER_ONTOPUI3DCHANGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIMANAGER_ONTOPUI3DCHANGE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_UpdateCameraState = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_UpdateCameraState { static constexpr ::std::uintptr_t rva = 0xF8229A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UpdateCameraState"; using Fn = Fn_m_UpdateCameraState; };
    ::System::Void m_UpdateCameraState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIMANAGER_UPDATECAMERASTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIMANAGER_UPDATECAMERASTATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_LoadOrUnloadScene = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_LoadOrUnloadScene { static constexpr ::std::uintptr_t rva = 0xF822D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_LoadOrUnloadScene"; using Fn = Fn_m_LoadOrUnloadScene; };
    ::System::Void m_LoadOrUnloadScene(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIMANAGER_LOADORUNLOADSCENE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIMANAGER_LOADORUNLOADSCENE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_UnloadScene = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_UnloadScene { static constexpr ::std::uintptr_t rva = 0xF822F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UnloadScene"; using Fn = Fn_m_UnloadScene; };
    ::System::Void m_UnloadScene(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIMANAGER_UNLOADSCENE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIMANAGER_UNLOADSCENE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RestoreScene = ::RPG::Client::Promises::Promise* (*)(void*, const ::MethodInfo*);
    struct Hook_m_RestoreScene { static constexpr ::std::uintptr_t rva = 0xF822520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RestoreScene"; using Fn = Fn_m_RestoreScene; };
    ::RPG::Client::Promises::Promise* m_RestoreScene(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIMANAGER_RESTORESCENE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::Promise* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIMANAGER_RESTORESCENE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_IsSceneUnloaded = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_IsSceneUnloaded { static constexpr ::std::uintptr_t rva = 0xF8224D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsSceneUnloaded"; using Fn = Fn_m_IsSceneUnloaded; };
    ::System::Boolean m_IsSceneUnloaded(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIMANAGER_ISSCENEUNLOADED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIMANAGER_ISSCENEUNLOADED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_TopUI2D = ::RPG::Client::UIController* (*)(void*, const ::MethodInfo*);
    struct Hook_m_TopUI2D { static constexpr ::std::uintptr_t rva = 0xF8227C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TopUI2D"; using Fn = Fn_m_TopUI2D; };
    ::RPG::Client::UIController* m_TopUI2D(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIMANAGER_TOPUI2D_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::UIController* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIMANAGER_TOPUI2D_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_NextUI2D = ::RPG::Client::UIController* (*)(void*, const ::MethodInfo*);
    struct Hook_m_NextUI2D { static constexpr ::std::uintptr_t rva = 0xF8228D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_NextUI2D"; using Fn = Fn_m_NextUI2D; };
    ::RPG::Client::UIController* m_NextUI2D(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIMANAGER_NEXTUI2D_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::UIController* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIMANAGER_NEXTUI2D_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xF823600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIMANAGER_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIMANAGER_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_RefreshAdaptiveDeviceType = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RefreshAdaptiveDeviceType { static constexpr ::std::uintptr_t rva = 0xF823A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RefreshAdaptiveDeviceType"; using Fn = Fn_RefreshAdaptiveDeviceType; };
    ::System::Void RefreshAdaptiveDeviceType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIMANAGER_REFRESHADAPTIVEDEVICETYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIMANAGER_REFRESHADAPTIVEDEVICETYPE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_InitViewCache = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_InitViewCache { static constexpr ::std::uintptr_t rva = 0xF823AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InitViewCache"; using Fn = Fn_InitViewCache; };
    ::System::Void InitViewCache(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIMANAGER_INITVIEWCACHE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIMANAGER_INITVIEWCACHE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IsViewCacheEnable = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsViewCacheEnable { static constexpr ::std::uintptr_t rva = 0xF823D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsViewCacheEnable"; using Fn = Fn_IsViewCacheEnable; };
    ::System::Boolean IsViewCacheEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIMANAGER_ISVIEWCACHEENABLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIMANAGER_ISVIEWCACHEENABLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SetViewCacheEnable = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetViewCacheEnable { static constexpr ::std::uintptr_t rva = 0xF823DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetViewCacheEnable"; using Fn = Fn_SetViewCacheEnable; };
    ::System::Void SetViewCacheEnable(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIMANAGER_SETVIEWCACHEENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIMANAGER_SETVIEWCACHEENABLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xF823FF0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIMANAGER_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIMANAGER_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_GetViewCache = ::AJEKOLJDHAK* (*)(void*, ::RPG::Client::UILayer, const ::MethodInfo*);
    struct Hook_GetViewCache { static constexpr ::std::uintptr_t rva = 0xF8243E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetViewCache"; using Fn = Fn_GetViewCache; };
    ::AJEKOLJDHAK* GetViewCache(::RPG::Client::UILayer a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIMANAGER_GETVIEWCACHE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::AJEKOLJDHAK* (*)(void*, ::RPG::Client::UILayer, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIMANAGER_GETVIEWCACHE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ClearViewCache = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClearViewCache { static constexpr ::std::uintptr_t rva = 0xF824640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearViewCache"; using Fn = Fn_ClearViewCache; };
    ::System::Void ClearViewCache(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIMANAGER_CLEARVIEWCACHE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIMANAGER_CLEARVIEWCACHE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ResetViewCache = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ResetViewCache { static constexpr ::std::uintptr_t rva = 0xF823E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ResetViewCache"; using Fn = Fn_ResetViewCache; };
    ::System::Void ResetViewCache(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIMANAGER_RESETVIEWCACHE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIMANAGER_RESETVIEWCACHE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BeginShowGroup = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_BeginShowGroup { static constexpr ::std::uintptr_t rva = 0xF824800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BeginShowGroup"; using Fn = Fn_BeginShowGroup; };
    ::System::Void BeginShowGroup(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIMANAGER_BEGINSHOWGROUP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIMANAGER_BEGINSHOWGROUP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EndShowGroup = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_EndShowGroup { static constexpr ::std::uintptr_t rva = 0xF824A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EndShowGroup"; using Fn = Fn_EndShowGroup; };
    ::System::Void EndShowGroup(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIMANAGER_ENDSHOWGROUP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIMANAGER_ENDSHOWGROUP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetCache = ::UnityEngine::Transform* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_GetCache { static constexpr ::std::uintptr_t rva = 0xF824B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCache"; using Fn = Fn_GetCache; };
    ::UnityEngine::Transform* GetCache(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIMANAGER_GETCACHE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Transform* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIMANAGER_GETCACHE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ReturnToCache = ::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_ReturnToCache { static constexpr ::std::uintptr_t rva = 0xF824C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReturnToCache"; using Fn = Fn_ReturnToCache; };
    ::System::Void ReturnToCache(::UnityEngine::GameObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIMANAGER_RETURNTOCACHE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIMANAGER_RETURNTOCACHE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ReleaseAllCache = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ReleaseAllCache { static constexpr ::std::uintptr_t rva = 0xF824CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReleaseAllCache"; using Fn = Fn_ReleaseAllCache; };
    ::System::Void ReleaseAllCache(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIMANAGER_RELEASEALLCACHE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIMANAGER_RELEASEALLCACHE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnNetworkReconnected = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnNetworkReconnected { static constexpr ::std::uintptr_t rva = 0xF824D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnNetworkReconnected"; using Fn = Fn_OnNetworkReconnected; };
    ::System::Void OnNetworkReconnected(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIMANAGER_ONNETWORKRECONNECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIMANAGER_ONNETWORKRECONNECTED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ClearUIStack = ::System::Void (*)(void*, ::RPG::Client::UIManager__ClearReason, const ::MethodInfo*);
    struct Hook_ClearUIStack { static constexpr ::std::uintptr_t rva = 0xF824220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearUIStack"; using Fn = Fn_ClearUIStack; };
    ::System::Void ClearUIStack(::RPG::Client::UIManager__ClearReason a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIMANAGER_CLEARUISTACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::UIManager__ClearReason, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIMANAGER_CLEARUISTACK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ClearUI2DStack = ::System::Void (*)(void*, ::RPG::Client::UIManager__ClearReason, const ::MethodInfo*);
    struct Hook_ClearUI2DStack { static constexpr ::std::uintptr_t rva = 0xF824F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearUI2DStack"; using Fn = Fn_ClearUI2DStack; };
    ::System::Void ClearUI2DStack(::RPG::Client::UIManager__ClearReason a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIMANAGER_CLEARUI2DSTACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::UIManager__ClearReason, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIMANAGER_CLEARUI2DSTACK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BackToFirstPage = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BackToFirstPage { static constexpr ::std::uintptr_t rva = 0xF825590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BackToFirstPage"; using Fn = Fn_BackToFirstPage; };
    ::System::Void BackToFirstPage(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIMANAGER_BACKTOFIRSTPAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIMANAGER_BACKTOFIRSTPAGE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BackToPage = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_BackToPage { static constexpr ::std::uintptr_t rva = 0xF825870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BackToPage"; using Fn = Fn_BackToPage; };
    ::System::Void BackToPage(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIMANAGER_BACKTOPAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIMANAGER_BACKTOPAGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetFirstMazeMainPageName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetFirstMazeMainPageName { static constexpr ::std::uintptr_t rva = 0xF8255E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetFirstMazeMainPageName"; using Fn = Fn_m_GetFirstMazeMainPageName; };
    ::System::String* m_GetFirstMazeMainPageName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIMANAGER_GETFIRSTMAZEMAINPAGENAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIMANAGER_GETFIRSTMAZEMAINPAGENAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_HasPageInStack = ::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_m_HasPageInStack { static constexpr ::std::uintptr_t rva = 0xF825C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_HasPageInStack"; using Fn = Fn_m_HasPageInStack; };
    ::System::Boolean m_HasPageInStack(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIMANAGER_HASPAGEINSTACK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIMANAGER_HASPAGEINSTACK_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ControllerWillAppear = ::System::Void (*)(void*, ::RPG::Client::UIController*, const ::MethodInfo*);
    struct Hook_ControllerWillAppear { static constexpr ::std::uintptr_t rva = 0xF826130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ControllerWillAppear"; using Fn = Fn_ControllerWillAppear; };
    ::System::Void ControllerWillAppear(::RPG::Client::UIController* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIMANAGER_CONTROLLERWILLAPPEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::UIController*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIMANAGER_CONTROLLERWILLAPPEAR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ControllerWillDestroy = ::System::Void (*)(void*, ::RPG::Client::UIController*, const ::MethodInfo*);
    struct Hook_ControllerWillDestroy { static constexpr ::std::uintptr_t rva = 0xF826290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ControllerWillDestroy"; using Fn = Fn_ControllerWillDestroy; };
    ::System::Void ControllerWillDestroy(::RPG::Client::UIController* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIMANAGER_CONTROLLERWILLDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::UIController*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIMANAGER_CONTROLLERWILLDESTROY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_TopPage = ::RPG::Client::UIController* (*)(void*, const ::MethodInfo*);
    struct Hook_TopPage { static constexpr ::std::uintptr_t rva = 0xF822470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TopPage"; using Fn = Fn_TopPage; };
    ::RPG::Client::UIController* TopPage(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIMANAGER_TOPPAGE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::UIController* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIMANAGER_TOPPAGE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_NextPage = ::RPG::Client::UIController* (*)(void*, const ::MethodInfo*);
    struct Hook_NextPage { static constexpr ::std::uintptr_t rva = 0xF822FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NextPage"; using Fn = Fn_NextPage; };
    ::RPG::Client::UIController* NextPage(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIMANAGER_NEXTPAGE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::UIController* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIMANAGER_NEXTPAGE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetAllPageNames = ::Il2CppList<::System::String*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetAllPageNames { static constexpr ::std::uintptr_t rva = 0xF826450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAllPageNames"; using Fn = Fn_GetAllPageNames; };
    ::Il2CppList<::System::String*>* GetAllPageNames(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIMANAGER_GETALLPAGENAMES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::String*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIMANAGER_GETALLPAGENAMES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HasPageInStack = ::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_HasPageInStack { static constexpr ::std::uintptr_t rva = 0xF826750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasPageInStack"; using Fn = Fn_HasPageInStack; };
    ::System::Boolean HasPageInStack(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIMANAGER_HASPAGEINSTACK_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIMANAGER_HASPAGEINSTACK_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HasDialogInStack = ::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_HasDialogInStack { static constexpr ::std::uintptr_t rva = 0xF826940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasDialogInStack"; using Fn = Fn_HasDialogInStack; };
    ::System::Boolean HasDialogInStack(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIMANAGER_HASDIALOGINSTACK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIMANAGER_HASDIALOGINSTACK_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HasAboveDialogInStack = ::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_HasAboveDialogInStack { static constexpr ::std::uintptr_t rva = 0xF826B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasAboveDialogInStack"; using Fn = Fn_HasAboveDialogInStack; };
    ::System::Boolean HasAboveDialogInStack(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIMANAGER_HASABOVEDIALOGINSTACK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIMANAGER_HASABOVEDIALOGINSTACK_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsDialogStackEmpty = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsDialogStackEmpty { static constexpr ::std::uintptr_t rva = 0xF826D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsDialogStackEmpty"; using Fn = Fn_IsDialogStackEmpty; };
    ::System::Boolean IsDialogStackEmpty(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIMANAGER_ISDIALOGSTACKEMPTY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIMANAGER_ISDIALOGSTACKEMPTY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xF826DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIMANAGER_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIMANAGER_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ShouldShowContext = ::System::Boolean (*)(void*, ::RPG::Client::UIController*, const ::MethodInfo*);
    struct Hook_ShouldShowContext { static constexpr ::std::uintptr_t rva = 0xF827470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShouldShowContext"; using Fn = Fn_ShouldShowContext; };
    ::System::Boolean ShouldShowContext(::RPG::Client::UIController* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIMANAGER_SHOULDSHOWCONTEXT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::UIController*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIMANAGER_SHOULDSHOWCONTEXT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HandleShowContext = ::System::Void (*)(void*, ::RPG::Client::UIController*, const ::MethodInfo*);
    struct Hook_HandleShowContext { static constexpr ::std::uintptr_t rva = 0xF8274D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HandleShowContext"; using Fn = Fn_HandleShowContext; };
    ::System::Void HandleShowContext(::RPG::Client::UIController* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIMANAGER_HANDLESHOWCONTEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::UIController*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIMANAGER_HANDLESHOWCONTEXT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HandleExitContext = ::System::Void (*)(void*, ::RPG::Client::UIController*, const ::MethodInfo*);
    struct Hook_HandleExitContext { static constexpr ::std::uintptr_t rva = 0xF828010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HandleExitContext"; using Fn = Fn_HandleExitContext; };
    ::System::Void HandleExitContext(::RPG::Client::UIController* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIMANAGER_HANDLEEXITCONTEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::UIController*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIMANAGER_HANDLEEXITCONTEXT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HandleDestroyContext = ::System::Void (*)(void*, ::RPG::Client::UIController*, const ::MethodInfo*);
    struct Hook_HandleDestroyContext { static constexpr ::std::uintptr_t rva = 0xF828420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HandleDestroyContext"; using Fn = Fn_HandleDestroyContext; };
    ::System::Void HandleDestroyContext(::RPG::Client::UIController* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIMANAGER_HANDLEDESTROYCONTEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::UIController*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIMANAGER_HANDLEDESTROYCONTEXT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_UnactivePageBehindTop = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UnactivePageBehindTop { static constexpr ::std::uintptr_t rva = 0xF828480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UnactivePageBehindTop"; using Fn = Fn_UnactivePageBehindTop; };
    ::System::Void UnactivePageBehindTop(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIMANAGER_UNACTIVEPAGEBEHINDTOP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIMANAGER_UNACTIVEPAGEBEHINDTOP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_RemoveController = ::System::Void (*)(void*, ::RPG::Client::UIController*, const ::MethodInfo*);
    struct Hook_RemoveController { static constexpr ::std::uintptr_t rva = 0xF828550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RemoveController"; using Fn = Fn_RemoveController; };
    ::System::Void RemoveController(::RPG::Client::UIController* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIMANAGER_REMOVECONTROLLER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::UIController*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIMANAGER_REMOVECONTROLLER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RemovePage = ::System::Void (*)(void*, ::RPG::Client::UIController*, const ::MethodInfo*);
    struct Hook_RemovePage { static constexpr ::std::uintptr_t rva = 0xF8287D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RemovePage"; using Fn = Fn_RemovePage; };
    ::System::Void RemovePage(::RPG::Client::UIController* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIMANAGER_REMOVEPAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::UIController*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIMANAGER_REMOVEPAGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RemoveDialog = ::System::Void (*)(void*, ::RPG::Client::UIController*, const ::MethodInfo*);
    struct Hook_RemoveDialog { static constexpr ::std::uintptr_t rva = 0xF828860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RemoveDialog"; using Fn = Fn_RemoveDialog; };
    ::System::Void RemoveDialog(::RPG::Client::UIController* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIMANAGER_REMOVEDIALOG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::UIController*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIMANAGER_REMOVEDIALOG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnBackPressed = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnBackPressed { static constexpr ::std::uintptr_t rva = 0xF828A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnBackPressed"; using Fn = Fn_OnBackPressed; };
    ::System::Void OnBackPressed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIMANAGER_ONBACKPRESSED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIMANAGER_ONBACKPRESSED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_TopDialogOrPage = ::RPG::Client::UIController* (*)(void*, const ::MethodInfo*);
    struct Hook_TopDialogOrPage { static constexpr ::std::uintptr_t rva = 0xF828B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TopDialogOrPage"; using Fn = Fn_TopDialogOrPage; };
    ::RPG::Client::UIController* TopDialogOrPage(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIMANAGER_TOPDIALOGORPAGE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::UIController* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIMANAGER_TOPDIALOGORPAGE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsFocusOnAboveDialog = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsFocusOnAboveDialog { static constexpr ::std::uintptr_t rva = 0xF828BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsFocusOnAboveDialog"; using Fn = Fn_IsFocusOnAboveDialog; };
    ::System::Boolean IsFocusOnAboveDialog(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIMANAGER_ISFOCUSONABOVEDIALOG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIMANAGER_ISFOCUSONABOVEDIALOG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ShouldShowAndroidExitUI = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_ShouldShowAndroidExitUI { static constexpr ::std::uintptr_t rva = 0xF828C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShouldShowAndroidExitUI"; using Fn = Fn_ShouldShowAndroidExitUI; };
    ::System::Boolean ShouldShowAndroidExitUI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIMANAGER_SHOULDSHOWANDROIDEXITUI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIMANAGER_SHOULDSHOWANDROIDEXITUI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetPageByName = ::RPG::Client::UIController* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_GetPageByName { static constexpr ::std::uintptr_t rva = 0xF829030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPageByName"; using Fn = Fn_GetPageByName; };
    ::RPG::Client::UIController* GetPageByName(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIMANAGER_GETPAGEBYNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::UIController* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIMANAGER_GETPAGEBYNAME_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetDialogByName = ::RPG::Client::UIController* (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_GetDialogByName { static constexpr ::std::uintptr_t rva = 0xF829210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetDialogByName"; using Fn = Fn_GetDialogByName; };
    ::RPG::Client::UIController* GetDialogByName(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIMANAGER_GETDIALOGBYNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::UIController* (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIMANAGER_GETDIALOGBYNAME_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetDialogByDialogName = ::RPG::Client::UIController* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_GetDialogByDialogName { static constexpr ::std::uintptr_t rva = 0xF829510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetDialogByDialogName"; using Fn = Fn_GetDialogByDialogName; };
    ::RPG::Client::UIController* GetDialogByDialogName(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIMANAGER_GETDIALOGBYDIALOGNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::UIController* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIMANAGER_GETDIALOGBYDIALOGNAME_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetPageByRootName = ::RPG::Client::UIController* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_GetPageByRootName { static constexpr ::std::uintptr_t rva = 0xF829710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPageByRootName"; using Fn = Fn_GetPageByRootName; };
    ::RPG::Client::UIController* GetPageByRootName(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIMANAGER_GETPAGEBYROOTNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::UIController* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIMANAGER_GETPAGEBYROOTNAME_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetTopPageOrDialogInSet = ::RPG::Client::UIController* (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_GetTopPageOrDialogInSet { static constexpr ::std::uintptr_t rva = 0xF829880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTopPageOrDialogInSet"; using Fn = Fn_GetTopPageOrDialogInSet; };
    ::RPG::Client::UIController* GetTopPageOrDialogInSet(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIMANAGER_GETTOPPAGEORDIALOGINSET_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::UIController* (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIMANAGER_GETTOPPAGEORDIALOGINSET_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PageStackCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_PageStackCount { static constexpr ::std::uintptr_t rva = 0xF829CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PageStackCount"; using Fn = Fn_get_PageStackCount; };
    ::System::Int32 get_PageStackCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIMANAGER_GET_PAGESTACKCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIMANAGER_GET_PAGESTACKCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TopPageDialogCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_TopPageDialogCount { static constexpr ::std::uintptr_t rva = 0xF829D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TopPageDialogCount"; using Fn = Fn_get_TopPageDialogCount; };
    ::System::Int32 get_TopPageDialogCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIMANAGER_GET_TOPPAGEDIALOGCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIMANAGER_GET_TOPPAGEDIALOGCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_TopPageDialogName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_TopPageDialogName { static constexpr ::std::uintptr_t rva = 0xF82A030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TopPageDialogName"; using Fn = Fn_TopPageDialogName; };
    ::System::String* TopPageDialogName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIMANAGER_TOPPAGEDIALOGNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIMANAGER_TOPPAGEDIALOGNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SecondTopPageDialog = ::RPG::Client::UIController* (*)(void*, const ::MethodInfo*);
    struct Hook_SecondTopPageDialog { static constexpr ::std::uintptr_t rva = 0xF82A100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SecondTopPageDialog"; using Fn = Fn_SecondTopPageDialog; };
    ::RPG::Client::UIController* SecondTopPageDialog(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIMANAGER_SECONDTOPPAGEDIALOG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::UIController* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIMANAGER_SECONDTOPPAGEDIALOG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ExitBelowPage = ::System::Void (*)(void*, ::RPG::Client::UIController*, const ::MethodInfo*);
    struct Hook_ExitBelowPage { static constexpr ::std::uintptr_t rva = 0xF8288F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ExitBelowPage"; using Fn = Fn_ExitBelowPage; };
    ::System::Void ExitBelowPage(::RPG::Client::UIController* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIMANAGER_EXITBELOWPAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::UIController*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIMANAGER_EXITBELOWPAGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ExitAbovePage = ::System::Void (*)(void*, ::RPG::Client::UIController*, const ::MethodInfo*);
    struct Hook_ExitAbovePage { static constexpr ::std::uintptr_t rva = 0xF828980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ExitAbovePage"; using Fn = Fn_ExitAbovePage; };
    ::System::Void ExitAbovePage(::RPG::Client::UIController* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIMANAGER_EXITABOVEPAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::UIController*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIMANAGER_EXITABOVEPAGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ExitAboveDialog = ::System::Void (*)(void*, ::RPG::Client::UIController*, const ::MethodInfo*);
    struct Hook_ExitAboveDialog { static constexpr ::std::uintptr_t rva = 0xF8289D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ExitAboveDialog"; using Fn = Fn_ExitAboveDialog; };
    ::System::Void ExitAboveDialog(::RPG::Client::UIController* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIMANAGER_EXITABOVEDIALOG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::UIController*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIMANAGER_EXITABOVEDIALOG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AddTick = ::System::Void (*)(void*, ::RPG::Client::UIController*, const ::MethodInfo*);
    struct Hook_AddTick { static constexpr ::std::uintptr_t rva = 0xF82A360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddTick"; using Fn = Fn_AddTick; };
    ::System::Void AddTick(::RPG::Client::UIController* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIMANAGER_ADDTICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::UIController*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIMANAGER_ADDTICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RemoveTick = ::System::Void (*)(void*, ::RPG::Client::UIController*, const ::MethodInfo*);
    struct Hook_RemoveTick { static constexpr ::std::uintptr_t rva = 0xF82A410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RemoveTick"; using Fn = Fn_RemoveTick; };
    ::System::Void RemoveTick(::RPG::Client::UIController* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIMANAGER_REMOVETICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::UIController*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIMANAGER_REMOVETICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetAboveDialogByName = ::RPG::Client::UIController* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_GetAboveDialogByName { static constexpr ::std::uintptr_t rva = 0xF82A480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAboveDialogByName"; using Fn = Fn_GetAboveDialogByName; };
    ::RPG::Client::UIController* GetAboveDialogByName(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIMANAGER_GETABOVEDIALOGBYNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::UIController* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIMANAGER_GETABOVEDIALOGBYNAME_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetLayerRoot = ::UnityEngine::Transform* (*)(void*, ::RPG::Client::UILayer, const ::MethodInfo*);
    struct Hook_GetLayerRoot { static constexpr ::std::uintptr_t rva = 0xF82A650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetLayerRoot"; using Fn = Fn_GetLayerRoot; };
    ::UnityEngine::Transform* GetLayerRoot(::RPG::Client::UILayer a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIMANAGER_GETLAYERROOT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Transform* (*)(void*, ::RPG::Client::UILayer, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIMANAGER_GETLAYERROOT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsUILocked = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsUILocked { static constexpr ::std::uintptr_t rva = 0xF82A6F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsUILocked"; using Fn = Fn_IsUILocked; };
    ::System::Boolean IsUILocked(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIMANAGER_ISUILOCKED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIMANAGER_ISUILOCKED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_UpdateCursorState = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateCursorState { static constexpr ::std::uintptr_t rva = 0xF82A790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateCursorState"; using Fn = Fn_UpdateCursorState; };
    ::System::Void UpdateCursorState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIMANAGER_UPDATECURSORSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIMANAGER_UPDATECURSORSTATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ResetFocusedController = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ResetFocusedController { static constexpr ::std::uintptr_t rva = 0xF82A960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ResetFocusedController"; using Fn = Fn_ResetFocusedController; };
    ::System::Void ResetFocusedController(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIMANAGER_RESETFOCUSEDCONTROLLER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIMANAGER_RESETFOCUSEDCONTROLLER_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetAudioLoading = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetAudioLoading { static constexpr ::std::uintptr_t rva = 0xF81EA50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetAudioLoading"; using Fn = Fn_SetAudioLoading; };
    ::System::Void SetAudioLoading(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIMANAGER_SETAUDIOLOADING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIMANAGER_SETAUDIOLOADING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetAudioOpenNormalUI = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetAudioOpenNormalUI { static constexpr ::std::uintptr_t rva = 0xF82ADF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetAudioOpenNormalUI"; using Fn = Fn_SetAudioOpenNormalUI; };
    ::System::Void SetAudioOpenNormalUI(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIMANAGER_SETAUDIOOPENNORMALUI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIMANAGER_SETAUDIOOPENNORMALUI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetAudioOpenScreenTrans = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetAudioOpenScreenTrans { static constexpr ::std::uintptr_t rva = 0xF82AED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetAudioOpenScreenTrans"; using Fn = Fn_SetAudioOpenScreenTrans; };
    ::System::Void SetAudioOpenScreenTrans(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIMANAGER_SETAUDIOOPENSCREENTRANS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIMANAGER_SETAUDIOOPENSCREENTRANS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetAudioPause = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetAudioPause { static constexpr ::std::uintptr_t rva = 0xF82AFB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetAudioPause"; using Fn = Fn_SetAudioPause; };
    ::System::Void SetAudioPause(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIMANAGER_SETAUDIOPAUSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIMANAGER_SETAUDIOPAUSE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetAudioPausePerformance = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetAudioPausePerformance { static constexpr ::std::uintptr_t rva = 0xF82B060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetAudioPausePerformance"; using Fn = Fn_SetAudioPausePerformance; };
    ::System::Void SetAudioPausePerformance(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIMANAGER_SETAUDIOPAUSEPERFORMANCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIMANAGER_SETAUDIOPAUSEPERFORMANCE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetupLongPressHintShow = ::System::Void (*)(void*, ::System::Boolean, ::System::Single, const ::MethodInfo*);
    struct Hook_SetupLongPressHintShow { static constexpr ::std::uintptr_t rva = 0xF82B110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetupLongPressHintShow"; using Fn = Fn_SetupLongPressHintShow; };
    ::System::Void SetupLongPressHintShow(::System::Boolean a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIMANAGER_SETUPLONGPRESSHINTSHOW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIMANAGER_SETUPLONGPRESSHINTSHOW_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_CheckInPerformanceShowUI = ::System::Void (*)(void*, ::RPG::Client::UIController*, const ::MethodInfo*);
    struct Hook_CheckInPerformanceShowUI { static constexpr ::std::uintptr_t rva = 0xF82B230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckInPerformanceShowUI"; using Fn = Fn_CheckInPerformanceShowUI; };
    ::System::Void CheckInPerformanceShowUI(::RPG::Client::UIController* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIMANAGER_CHECKINPERFORMANCESHOWUI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::UIController*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIMANAGER_CHECKINPERFORMANCESHOWUI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetTransitionManager = ::RPG::Client::UITransitionManager* (*)(void*, const ::MethodInfo*);
    struct Hook_GetTransitionManager { static constexpr ::std::uintptr_t rva = 0xF82B430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTransitionManager"; using Fn = Fn_GetTransitionManager; };
    ::RPG::Client::UITransitionManager* GetTransitionManager(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIMANAGER_GETTRANSITIONMANAGER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::UITransitionManager* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIMANAGER_GETTRANSITIONMANAGER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsMazeMainPage = ::System::Boolean (*)(void*, ::RPG::Client::UIController*, const ::MethodInfo*);
    struct Hook_IsMazeMainPage { static constexpr ::std::uintptr_t rva = 0xF826030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsMazeMainPage"; using Fn = Fn_IsMazeMainPage; };
    ::System::Boolean IsMazeMainPage(::RPG::Client::UIController* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIMANAGER_ISMAZEMAINPAGE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::UIController*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIMANAGER_ISMAZEMAINPAGE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsBattleGamePage = ::System::Boolean (*)(void*, ::RPG::Client::UIController*, const ::MethodInfo*);
    struct Hook_IsBattleGamePage { static constexpr ::std::uintptr_t rva = 0xF828F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsBattleGamePage"; using Fn = Fn_IsBattleGamePage; };
    ::System::Boolean IsBattleGamePage(::RPG::Client::UIController* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIMANAGER_ISBATTLEGAMEPAGE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::UIController*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIMANAGER_ISBATTLEGAMEPAGE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsOnMazeMainPage = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsOnMazeMainPage { static constexpr ::std::uintptr_t rva = 0xF82B480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsOnMazeMainPage"; using Fn = Fn_IsOnMazeMainPage; };
    ::System::Boolean IsOnMazeMainPage(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIMANAGER_ISONMAZEMAINPAGE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIMANAGER_ISONMAZEMAINPAGE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsOnBattleGamePage = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsOnBattleGamePage { static constexpr ::std::uintptr_t rva = 0xF82B510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsOnBattleGamePage"; using Fn = Fn_IsOnBattleGamePage; };
    ::System::Boolean IsOnBattleGamePage(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIMANAGER_ISONBATTLEGAMEPAGE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIMANAGER_ISONBATTLEGAMEPAGE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OnUIBlurStateChange = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_OnUIBlurStateChange { static constexpr ::std::uintptr_t rva = 0xF82B640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnUIBlurStateChange"; using Fn = Fn_OnUIBlurStateChange; };
    ::System::Void OnUIBlurStateChange(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIMANAGER_ONUIBLURSTATECHANGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIMANAGER_ONUIBLURSTATECHANGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetConstValue = ::System::Int32 (*)(void*, ::System::String*, ::System::Int32, const ::MethodInfo*);
    struct Hook_m_GetConstValue { static constexpr ::std::uintptr_t rva = 0xF823CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetConstValue"; using Fn = Fn_m_GetConstValue; };
    ::System::Int32 m_GetConstValue(::System::String* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIMANAGER_GETCONSTVALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::String*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIMANAGER_GETCONSTVALUE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_ShouldCache = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_ShouldCache { static constexpr ::std::uintptr_t rva = 0xF824480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ShouldCache"; using Fn = Fn_m_ShouldCache; };
    ::System::Boolean m_ShouldCache(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIMANAGER_SHOULDCACHE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIMANAGER_SHOULDCACHE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ProcessPageEnterView = ::System::Void (*)(void*, ::RPG::Client::UIController*, const ::MethodInfo*);
    struct Hook_m_ProcessPageEnterView { static constexpr ::std::uintptr_t rva = 0xF8275F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ProcessPageEnterView"; using Fn = Fn_m_ProcessPageEnterView; };
    ::System::Void m_ProcessPageEnterView(::RPG::Client::UIController* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIMANAGER_PROCESSPAGEENTERVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::UIController*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIMANAGER_PROCESSPAGEENTERVIEW_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_ProcessDialogEnterView = ::System::Void (*)(void*, ::RPG::Client::UIController*, const ::MethodInfo*);
    struct Hook_m_ProcessDialogEnterView { static constexpr ::std::uintptr_t rva = 0xF827920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ProcessDialogEnterView"; using Fn = Fn_m_ProcessDialogEnterView; };
    ::System::Void m_ProcessDialogEnterView(::RPG::Client::UIController* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIMANAGER_PROCESSDIALOGENTERVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::UIController*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIMANAGER_PROCESSDIALOGENTERVIEW_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_ProcessAbovePageEnterView = ::System::Void (*)(void*, ::RPG::Client::UIController*, const ::MethodInfo*);
    struct Hook_m_ProcessAbovePageEnterView { static constexpr ::std::uintptr_t rva = 0xF827E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ProcessAbovePageEnterView"; using Fn = Fn_m_ProcessAbovePageEnterView; };
    ::System::Void m_ProcessAbovePageEnterView(::RPG::Client::UIController* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIMANAGER_PROCESSABOVEPAGEENTERVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::UIController*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIMANAGER_PROCESSABOVEPAGEENTERVIEW_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_ProcessBelowPageEnterView = ::System::Void (*)(void*, ::RPG::Client::UIController*, const ::MethodInfo*);
    struct Hook_m_ProcessBelowPageEnterView { static constexpr ::std::uintptr_t rva = 0xF827E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ProcessBelowPageEnterView"; using Fn = Fn_m_ProcessBelowPageEnterView; };
    ::System::Void m_ProcessBelowPageEnterView(::RPG::Client::UIController* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIMANAGER_PROCESSBELOWPAGEENTERVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::UIController*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIMANAGER_PROCESSBELOWPAGEENTERVIEW_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_ProcessAboveDialogEnterView = ::System::Void (*)(void*, ::RPG::Client::UIController*, const ::MethodInfo*);
    struct Hook_m_ProcessAboveDialogEnterView { static constexpr ::std::uintptr_t rva = 0xF827F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ProcessAboveDialogEnterView"; using Fn = Fn_m_ProcessAboveDialogEnterView; };
    ::System::Void m_ProcessAboveDialogEnterView(::RPG::Client::UIController* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIMANAGER_PROCESSABOVEDIALOGENTERVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::UIController*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIMANAGER_PROCESSABOVEDIALOGENTERVIEW_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_ProcessPageExitView = ::System::Void (*)(void*, ::RPG::Client::UIController*, const ::MethodInfo*);
    struct Hook_m_ProcessPageExitView { static constexpr ::std::uintptr_t rva = 0xF828110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ProcessPageExitView"; using Fn = Fn_m_ProcessPageExitView; };
    ::System::Void m_ProcessPageExitView(::RPG::Client::UIController* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIMANAGER_PROCESSPAGEEXITVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::UIController*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIMANAGER_PROCESSPAGEEXITVIEW_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_ProcessDialogExitView = ::System::Void (*)(void*, ::RPG::Client::UIController*, const ::MethodInfo*);
    struct Hook_m_ProcessDialogExitView { static constexpr ::std::uintptr_t rva = 0xF828280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ProcessDialogExitView"; using Fn = Fn_m_ProcessDialogExitView; };
    ::System::Void m_ProcessDialogExitView(::RPG::Client::UIController* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIMANAGER_PROCESSDIALOGEXITVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::UIController*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIMANAGER_PROCESSDIALOGEXITVIEW_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_ProcessAboveDialogExitView = ::System::Void (*)(void*, ::RPG::Client::UIController*, const ::MethodInfo*);
    struct Hook_m_ProcessAboveDialogExitView { static constexpr ::std::uintptr_t rva = 0xF828360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ProcessAboveDialogExitView"; using Fn = Fn_m_ProcessAboveDialogExitView; };
    ::System::Void m_ProcessAboveDialogExitView(::RPG::Client::UIController* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIMANAGER_PROCESSABOVEDIALOGEXITVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::UIController*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIMANAGER_PROCESSABOVEDIALOGEXITVIEW_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_ProcessDefaultExitView = ::System::Void (*)(void*, ::RPG::Client::UIController*, const ::MethodInfo*);
    struct Hook_m_ProcessDefaultExitView { static constexpr ::std::uintptr_t rva = 0xF8283C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ProcessDefaultExitView"; using Fn = Fn_m_ProcessDefaultExitView; };
    ::System::Void m_ProcessDefaultExitView(::RPG::Client::UIController* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIMANAGER_PROCESSDEFAULTEXITVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::UIController*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIMANAGER_PROCESSDEFAULTEXITVIEW_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnPresentationChanged = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnPresentationChanged { static constexpr ::std::uintptr_t rva = 0xF825DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnPresentationChanged"; using Fn = Fn_m_OnPresentationChanged; };
    ::System::Void m_OnPresentationChanged(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIMANAGER_ONPRESENTATIONCHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIMANAGER_ONPRESENTATIONCHANGED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnTopControllerChanged = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnTopControllerChanged { static constexpr ::std::uintptr_t rva = 0xF825EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnTopControllerChanged"; using Fn = Fn_m_OnTopControllerChanged; };
    ::System::Void m_OnTopControllerChanged(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIMANAGER_ONTOPCONTROLLERCHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIMANAGER_ONTOPCONTROLLERCHANGED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_IsTopInCurrentLayer = ::System::Boolean (*)(void*, ::RPG::Client::UIController*, const ::MethodInfo*);
    struct Hook_m_IsTopInCurrentLayer { static constexpr ::std::uintptr_t rva = 0xF826340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsTopInCurrentLayer"; using Fn = Fn_m_IsTopInCurrentLayer; };
    ::System::Boolean m_IsTopInCurrentLayer(::RPG::Client::UIController* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIMANAGER_ISTOPINCURRENTLAYER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::UIController*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIMANAGER_ISTOPINCURRENTLAYER_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_SetCurrentFocused = ::System::Void (*)(void*, ::RPG::Client::UIController*, const ::MethodInfo*);
    struct Hook_m_SetCurrentFocused { static constexpr ::std::uintptr_t rva = 0xF82BBA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetCurrentFocused"; using Fn = Fn_m_SetCurrentFocused; };
    ::System::Void m_SetCurrentFocused(::RPG::Client::UIController* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIMANAGER_SETCURRENTFOCUSED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::UIController*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIMANAGER_SETCURRENTFOCUSED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetFirstFocusableController = ::RPG::Client::UIController* (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetFirstFocusableController { static constexpr ::std::uintptr_t rva = 0xF82B7B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetFirstFocusableController"; using Fn = Fn_m_GetFirstFocusableController; };
    ::RPG::Client::UIController* m_GetFirstFocusableController(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIMANAGER_GETFIRSTFOCUSABLECONTROLLER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::UIController* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIMANAGER_GETFIRSTFOCUSABLECONTROLLER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnScreenSizeChanged = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnScreenSizeChanged { static constexpr ::std::uintptr_t rva = 0xF827370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnScreenSizeChanged"; using Fn = Fn_m_OnScreenSizeChanged; };
    ::System::Void m_OnScreenSizeChanged(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIMANAGER_ONSCREENSIZECHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIMANAGER_ONSCREENSIZECHANGED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_DispatchScreenSizeChanged = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_DispatchScreenSizeChanged { static constexpr ::std::uintptr_t rva = 0xF8272A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_DispatchScreenSizeChanged"; using Fn = Fn_m_DispatchScreenSizeChanged; };
    ::System::Void m_DispatchScreenSizeChanged(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIMANAGER_DISPATCHSCREENSIZECHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIMANAGER_DISPATCHSCREENSIZECHANGED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UpdateUIPostProcess = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateUIPostProcess { static constexpr ::std::uintptr_t rva = 0xF825F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateUIPostProcess"; using Fn = Fn_UpdateUIPostProcess; };
    ::System::Void UpdateUIPostProcess(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIMANAGER_UPDATEUIPOSTPROCESS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIMANAGER_UPDATEUIPOSTPROCESS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnInputDisableTimeup = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnInputDisableTimeup { static constexpr ::std::uintptr_t rva = 0xF82BDE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnInputDisableTimeup"; using Fn = Fn_m_OnInputDisableTimeup; };
    ::System::Void m_OnInputDisableTimeup(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIMANAGER_ONINPUTDISABLETIMEUP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIMANAGER_ONINPUTDISABLETIMEUP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_UpdateCursorStateByController = ::System::Void (*)(void*, ::RPG::Client::UIController*, const ::MethodInfo*);
    struct Hook_m_UpdateCursorStateByController { static constexpr ::std::uintptr_t rva = 0xF82A7F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UpdateCursorStateByController"; using Fn = Fn_m_UpdateCursorStateByController; };
    ::System::Void m_UpdateCursorStateByController(::RPG::Client::UIController* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIMANAGER_UPDATECURSORSTATEBYCONTROLLER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::UIController*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIMANAGER_UPDATECURSORSTATEBYCONTROLLER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_UpdateMultiTouchState = ::System::Void (*)(void*, ::RPG::Client::UIController*, const ::MethodInfo*);
    struct Hook_m_UpdateMultiTouchState { static constexpr ::std::uintptr_t rva = 0xF82BD60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UpdateMultiTouchState"; using Fn = Fn_m_UpdateMultiTouchState; };
    ::System::Void m_UpdateMultiTouchState(::RPG::Client::UIController* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIMANAGER_UPDATEMULTITOUCHSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::UIController*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIMANAGER_UPDATEMULTITOUCHSTATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_ResetAudioPauseAndFilter = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ResetAudioPauseAndFilter { static constexpr ::std::uintptr_t rva = 0xF824280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ResetAudioPauseAndFilter"; using Fn = Fn_m_ResetAudioPauseAndFilter; };
    ::System::Void m_ResetAudioPauseAndFilter(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIMANAGER_RESETAUDIOPAUSEANDFILTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIMANAGER_RESETAUDIOPAUSEANDFILTER_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RefreshAudioStage = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RefreshAudioStage { static constexpr ::std::uintptr_t rva = 0xF82AA30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RefreshAudioStage"; using Fn = Fn_m_RefreshAudioStage; };
    ::System::Void m_RefreshAudioStage(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIMANAGER_REFRESHAUDIOSTAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIMANAGER_REFRESHAUDIOSTAGE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_AdjustSibling = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_AdjustSibling { static constexpr ::std::uintptr_t rva = 0xF826210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_AdjustSibling"; using Fn = Fn_m_AdjustSibling; };
    ::System::Void m_AdjustSibling(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIMANAGER_ADJUSTSIBLING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIMANAGER_ADJUSTSIBLING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_IsLoginPage = ::System::Boolean (*)(void*, ::RPG::Client::UIController*, const ::MethodInfo*);
    struct Hook_m_IsLoginPage { static constexpr ::std::uintptr_t rva = 0xF828ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsLoginPage"; using Fn = Fn_m_IsLoginPage; };
    ::System::Boolean m_IsLoginPage(::RPG::Client::UIController* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIMANAGER_ISLOGINPAGE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::UIController*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIMANAGER_ISLOGINPAGE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsInStoryMode = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsInStoryMode { static constexpr ::std::uintptr_t rva = 0xF82BE80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsInStoryMode"; using Fn = Fn_get_IsInStoryMode; };
    ::System::Boolean get_IsInStoryMode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIMANAGER_GET_ISINSTORYMODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIMANAGER_GET_ISINSTORYMODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsInStoryMode = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsInStoryMode { static constexpr ::std::uintptr_t rva = 0xF82BE90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsInStoryMode"; using Fn = Fn_set_IsInStoryMode; };
    ::System::Void set_IsInStoryMode(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIMANAGER_SET_ISINSTORYMODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIMANAGER_SET_ISINSTORYMODE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsInAudioPauseOrFiltering = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsInAudioPauseOrFiltering { static constexpr ::std::uintptr_t rva = 0xF82BEA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsInAudioPauseOrFiltering"; using Fn = Fn_get_IsInAudioPauseOrFiltering; };
    ::System::Boolean get_IsInAudioPauseOrFiltering(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIMANAGER_GET_ISINAUDIOPAUSEORFILTERING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIMANAGER_GET_ISINAUDIOPAUSEORFILTERING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_FocusedController = ::RPG::Client::UIController* (*)(void*, const ::MethodInfo*);
    struct Hook_get_FocusedController { static constexpr ::std::uintptr_t rva = 0xF82BF40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FocusedController"; using Fn = Fn_get_FocusedController; };
    ::RPG::Client::UIController* get_FocusedController(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIMANAGER_GET_FOCUSEDCONTROLLER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::UIController* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIMANAGER_GET_FOCUSEDCONTROLLER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_FocusedController = ::System::Void (*)(void*, ::RPG::Client::UIController*, const ::MethodInfo*);
    struct Hook_set_FocusedController { static constexpr ::std::uintptr_t rva = 0xF82BF50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_FocusedController"; using Fn = Fn_set_FocusedController; };
    ::System::Void set_FocusedController(::RPG::Client::UIController* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIMANAGER_SET_FOCUSEDCONTROLLER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::UIController*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIMANAGER_SET_FOCUSEDCONTROLLER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TransitionUIController = ::RPG::Client::LuaUIController* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TransitionUIController { static constexpr ::std::uintptr_t rva = 0xF82BF60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TransitionUIController"; using Fn = Fn_get_TransitionUIController; };
    ::RPG::Client::LuaUIController* get_TransitionUIController(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIMANAGER_GET_TRANSITIONUICONTROLLER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LuaUIController* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIMANAGER_GET_TRANSITIONUICONTROLLER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TransitionUIController = ::System::Void (*)(void*, ::RPG::Client::LuaUIController*, const ::MethodInfo*);
    struct Hook_set_TransitionUIController { static constexpr ::std::uintptr_t rva = 0xF82BFB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TransitionUIController"; using Fn = Fn_set_TransitionUIController; };
    ::System::Void set_TransitionUIController(::RPG::Client::LuaUIController* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIMANAGER_SET_TRANSITIONUICONTROLLER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LuaUIController*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIMANAGER_SET_TRANSITIONUICONTROLLER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_UIControllerGroup = ::FBKGNHKJOPJ* (*)(void*, const ::MethodInfo*);
    struct Hook_get_UIControllerGroup { static constexpr ::std::uintptr_t rva = 0xF82C000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UIControllerGroup"; using Fn = Fn_get_UIControllerGroup; };
    ::FBKGNHKJOPJ* get_UIControllerGroup(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIMANAGER_GET_UICONTROLLERGROUP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::FBKGNHKJOPJ* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIMANAGER_GET_UICONTROLLERGROUP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Instance = ::RPG::Client::UIManager* (*)(const ::MethodInfo*);
    struct Hook_get_Instance { static constexpr ::std::uintptr_t rva = 0xF82C040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Instance"; using Fn = Fn_get_Instance; };
    static ::RPG::Client::UIManager* get_Instance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIMANAGER_GET_INSTANCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::UIManager* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIMANAGER_GET_INSTANCE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(UIManager) == 0x138, "UIManager size mismatch");
static_assert(offsetof(UIManager, m_BelowPages) == 0x10, "UIManager.m_BelowPages offset mismatch");
static_assert(offsetof(UIManager, m_CurrentEnvProfilePath) == 0x18, "UIManager.m_CurrentEnvProfilePath offset mismatch");
static_assert(offsetof(UIManager, m_CartoonScreenTransferDialog) == 0x20, "UIManager.m_CartoonScreenTransferDialog offset mismatch");
static_assert(offsetof(UIManager, m_AboveDialogRoot) == 0x28, "UIManager.m_AboveDialogRoot offset mismatch");
static_assert(offsetof(UIManager, m_BelowTransfer) == 0x30, "UIManager.m_BelowTransfer offset mismatch");
static_assert(offsetof(UIManager, m_TickList) == 0x38, "UIManager.m_TickList offset mismatch");
static_assert(offsetof(UIManager, m_ViewCacheByLayer) == 0x40, "UIManager.m_ViewCacheByLayer offset mismatch");
static_assert(offsetof(UIManager, m_IsTransferReasonActiveLuaFunc) == 0x48, "UIManager.m_IsTransferReasonActiveLuaFunc offset mismatch");
static_assert(offsetof(UIManager, m_ScreenTransferDialog) == 0x50, "UIManager.m_ScreenTransferDialog offset mismatch");
static_assert(offsetof(UIManager, m_ControllerGroup) == 0x58, "UIManager.m_ControllerGroup offset mismatch");
static_assert(offsetof(UIManager, _3DRoot) == 0x60, "UIManager._3DRoot offset mismatch");
static_assert(offsetof(UIManager, m_ScreenTransferUIExitCallbacks) == 0x68, "UIManager.m_ScreenTransferUIExitCallbacks offset mismatch");
static_assert(offsetof(UIManager, m_DialogRoot) == 0x70, "UIManager.m_DialogRoot offset mismatch");
static_assert(offsetof(UIManager, m_AbovePageRoot) == 0x78, "UIManager.m_AbovePageRoot offset mismatch");
static_assert(offsetof(UIManager, m_InputDisableTickTimer) == 0x80, "UIManager.m_InputDisableTickTimer offset mismatch");
static_assert(offsetof(UIManager, m_AboveTransfer) == 0x88, "UIManager.m_AboveTransfer offset mismatch");
static_assert(offsetof(UIManager, m_ObjScreenClickEffect) == 0x90, "UIManager.m_ObjScreenClickEffect offset mismatch");
static_assert(offsetof(UIManager, m_TransitionMgr) == 0x98, "UIManager.m_TransitionMgr offset mismatch");
static_assert(offsetof(UIManager, m_BindingResolver_k_u_BackingField) == 0xA0, "UIManager.m_BindingResolver_k_u_BackingField offset mismatch");
static_assert(offsetof(UIManager, m_FullScreenTransferManager) == 0xA8, "UIManager.m_FullScreenTransferManager offset mismatch");
static_assert(offsetof(UIManager, m_ScreenTransferLuaTable) == 0xB0, "UIManager.m_ScreenTransferLuaTable offset mismatch");
static_assert(offsetof(UIManager, m_DialogStack) == 0xB8, "UIManager.m_DialogStack offset mismatch");
static_assert(offsetof(UIManager, m_AboveDialogStack) == 0xC0, "UIManager.m_AboveDialogStack offset mismatch");
static_assert(offsetof(UIManager, m_MonoScreenClickEffect) == 0xC8, "UIManager.m_MonoScreenClickEffect offset mismatch");
static_assert(offsetof(UIManager, m_FullScreenBlock) == 0xD0, "UIManager.m_FullScreenBlock offset mismatch");
static_assert(offsetof(UIManager, m_PageRoot) == 0xD8, "UIManager.m_PageRoot offset mismatch");
static_assert(offsetof(UIManager, m_LinkRegistry_k_u_BackingField) == 0xE0, "UIManager.m_LinkRegistry_k_u_BackingField offset mismatch");
static_assert(offsetof(UIManager, m_FocusedController_k_u_BackingField) == 0xE8, "UIManager.m_FocusedController_k_u_BackingField offset mismatch");
static_assert(offsetof(UIManager, m_PageStack) == 0xF0, "UIManager.m_PageStack offset mismatch");
static_assert(offsetof(UIManager, m_UI3DTicks) == 0xF8, "UIManager.m_UI3DTicks offset mismatch");
static_assert(offsetof(UIManager, m_UIAudioStages) == 0x100, "UIManager.m_UIAudioStages offset mismatch");
static_assert(offsetof(UIManager, m_BelowPageRoot) == 0x108, "UIManager.m_BelowPageRoot offset mismatch");
static_assert(offsetof(UIManager, m_TransitionUIController) == 0x110, "UIManager.m_TransitionUIController offset mismatch");
static_assert(offsetof(UIManager, m_BlockUID) == 0x118, "UIManager.m_BlockUID offset mismatch");
static_assert(offsetof(UIManager, m_UseViewCache) == 0x11C, "UIManager.m_UseViewCache offset mismatch");
static_assert(offsetof(UIManager, m_SceneUnloaded) == 0x11D, "UIManager.m_SceneUnloaded offset mismatch");
static_assert(offsetof(UIManager, m_IsAlreadyDisposed) == 0x11E, "UIManager.m_IsAlreadyDisposed offset mismatch");
static_assert(offsetof(UIManager, m_IsInLoadingProcess_k_u_BackingField) == 0x11F, "UIManager.m_IsInLoadingProcess_k_u_BackingField offset mismatch");
static_assert(offsetof(UIManager, m_IsScreenSizeChanged) == 0x120, "UIManager.m_IsScreenSizeChanged offset mismatch");
static_assert(offsetof(UIManager, m_IsInStoryMode_k_u_BackingField) == 0x121, "UIManager.m_IsInStoryMode_k_u_BackingField offset mismatch");
static_assert(offsetof(UIManager, _isScreenFullMask) == 0x122, "UIManager._isScreenFullMask offset mismatch");
static_assert(offsetof(UIManager, m_ForbidTaskOpenScreenTransfer) == 0x123, "UIManager.m_ForbidTaskOpenScreenTransfer offset mismatch");
static_assert(offsetof(UIManager, m_CachedScreenWidth) == 0x124, "UIManager.m_CachedScreenWidth offset mismatch");
static_assert(offsetof(UIManager, m_CachedScreenHeight) == 0x128, "UIManager.m_CachedScreenHeight offset mismatch");
static_assert(offsetof(UIManager, m_MissionFullScreenTransferSeqID) == 0x12C, "UIManager.m_MissionFullScreenTransferSeqID offset mismatch");
static_assert(offsetof(UIManager, m_CurrentUIAudioStage) == 0x130, "UIManager.m_CurrentUIAudioStage offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
