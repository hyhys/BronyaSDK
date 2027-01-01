#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/li/ListItemArrangeType.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/lo/LoopListView2__FoldAction.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define SUPERSCROLLVIEW_LOOPLISTVIEW2_CTOR_OFFSET UNITYSDK_OFFSET(0xFEB9C70)
#define SUPERSCROLLVIEW_LOOPLISTVIEW2_GET_ARRANGETYPE_OFFSET UNITYSDK_OFFSET(0xFEA2860)
#define SUPERSCROLLVIEW_LOOPLISTVIEW2_SET_ARRANGETYPE_OFFSET UNITYSDK_OFFSET(0xFEA2870)
#define SUPERSCROLLVIEW_LOOPLISTVIEW2_GET_ITEMPREVIEWCOUNT_OFFSET UNITYSDK_OFFSET(0xFEA2880)
#define SUPERSCROLLVIEW_LOOPLISTVIEW2_SET_ITEMPREVIEWCOUNT_OFFSET UNITYSDK_OFFSET(0xFEA2890)
#define SUPERSCROLLVIEW_LOOPLISTVIEW2_GET_SNAPSTATUS_OFFSET UNITYSDK_OFFSET(0xFEA28F0)
#define SUPERSCROLLVIEW_LOOPLISTVIEW2_GET_CURSELECTEDOBJECT_OFFSET UNITYSDK_OFFSET(0xFEA2910)
#define SUPERSCROLLVIEW_LOOPLISTVIEW2_GET_ITEMPREFABDATALIST_OFFSET UNITYSDK_OFFSET(0xFEA2920)
#define SUPERSCROLLVIEW_LOOPLISTVIEW2_GET_ITEMLIST_OFFSET UNITYSDK_OFFSET(0xFEA2930)
#define SUPERSCROLLVIEW_LOOPLISTVIEW2_GET_ISVERTLIST_OFFSET UNITYSDK_OFFSET(0xFEA2940)
#define SUPERSCROLLVIEW_LOOPLISTVIEW2_GET_ITEMTOTALCOUNT_OFFSET UNITYSDK_OFFSET(0xFEA2950)
#define SUPERSCROLLVIEW_LOOPLISTVIEW2_GET_CONTAINERTRANS_OFFSET UNITYSDK_OFFSET(0xFEA2960)
#define SUPERSCROLLVIEW_LOOPLISTVIEW2_GET_SCROLLRECT_OFFSET UNITYSDK_OFFSET(0xFEA2970)
#define SUPERSCROLLVIEW_LOOPLISTVIEW2_GET_ISDRAGING_OFFSET UNITYSDK_OFFSET(0xFEA2980)
#define SUPERSCROLLVIEW_LOOPLISTVIEW2_SET_ISDRAGING_OFFSET UNITYSDK_OFFSET(0xFEA2990)
#define SUPERSCROLLVIEW_LOOPLISTVIEW2_GET_ITEMSNAPENABLE_OFFSET UNITYSDK_OFFSET(0xFEA29A0)
#define SUPERSCROLLVIEW_LOOPLISTVIEW2_SET_ITEMSNAPENABLE_OFFSET UNITYSDK_OFFSET(0xFEA29B0)
#define SUPERSCROLLVIEW_LOOPLISTVIEW2_GET_CANSNAPENABLE_OFFSET UNITYSDK_OFFSET(0xFEA29C0)
#define SUPERSCROLLVIEW_LOOPLISTVIEW2_SET_CANSNAPENABLE_OFFSET UNITYSDK_OFFSET(0xFEA29D0)
#define SUPERSCROLLVIEW_LOOPLISTVIEW2_GET_ENABLESNAPFINISHCALLBACKTHRESHOLD_OFFSET UNITYSDK_OFFSET(0xFEA29E0)
#define SUPERSCROLLVIEW_LOOPLISTVIEW2_SET_ENABLESNAPFINISHCALLBACKTHRESHOLD_OFFSET UNITYSDK_OFFSET(0xFEA29F0)
#define SUPERSCROLLVIEW_LOOPLISTVIEW2_GET_SUPPORTSCROLLBAR_OFFSET UNITYSDK_OFFSET(0xFEA2A00)
#define SUPERSCROLLVIEW_LOOPLISTVIEW2_SET_SUPPORTSCROLLBAR_OFFSET UNITYSDK_OFFSET(0xFEA2A10)
#define SUPERSCROLLVIEW_LOOPLISTVIEW2_GET_SNAPMOVEDEFAULTMAXABSVEC_OFFSET UNITYSDK_OFFSET(0xFEA2A20)
#define SUPERSCROLLVIEW_LOOPLISTVIEW2_SET_SNAPMOVEDEFAULTMAXABSVEC_OFFSET UNITYSDK_OFFSET(0xFEA2A30)
#define SUPERSCROLLVIEW_LOOPLISTVIEW2_GET_ITEMMINTRACKRATE_OFFSET UNITYSDK_OFFSET(0xFEA2A40)
#define SUPERSCROLLVIEW_LOOPLISTVIEW2_SET_ITEMMINTRACKRATE_OFFSET UNITYSDK_OFFSET(0xFEA2A50)
#define SUPERSCROLLVIEW_LOOPLISTVIEW2_GETITEMPREFABCONFDATA_OFFSET UNITYSDK_OFFSET(0xFEA2A60)
#define SUPERSCROLLVIEW_LOOPLISTVIEW2_ONITEMPREFABCHANGED_OFFSET UNITYSDK_OFFSET(0xFEA2BE0)
#define SUPERSCROLLVIEW_LOOPLISTVIEW2_INITLISTVIEW_OFFSET UNITYSDK_OFFSET(0xFE8CD40)
#define SUPERSCROLLVIEW_LOOPLISTVIEW2_SETSCROLLBARLISTENER_OFFSET UNITYSDK_OFFSET(0xFEA3540)
#define SUPERSCROLLVIEW_LOOPLISTVIEW2_ONPOINTERDOWNINSCROLLBAR_OFFSET UNITYSDK_OFFSET(0xFEA36E0)
#define SUPERSCROLLVIEW_LOOPLISTVIEW2_ONPOINTERUPINSCROLLBAR_OFFSET UNITYSDK_OFFSET(0xFEA37F0)
#define SUPERSCROLLVIEW_LOOPLISTVIEW2_RESETLISTVIEW_OFFSET UNITYSDK_OFFSET(0xFEA38E0)
#define SUPERSCROLLVIEW_LOOPLISTVIEW2_SETLISTITEMCOUNT_OFFSET UNITYSDK_OFFSET(0xFE8D3B0)
#define SUPERSCROLLVIEW_LOOPLISTVIEW2_SETLISTITEMCOUNTANDMOVE_OFFSET UNITYSDK_OFFSET(0xFEA4CE0)
#define SUPERSCROLLVIEW_LOOPLISTVIEW2_GETSHOWNITEMBYITEMINDEX_OFFSET UNITYSDK_OFFSET(0xFEA4F60)
#define SUPERSCROLLVIEW_LOOPLISTVIEW2_GETSHOWNITEMNEARESTITEMINDEX_OFFSET UNITYSDK_OFFSET(0xFEA5040)
#define SUPERSCROLLVIEW_LOOPLISTVIEW2_GETVISIBLEITEMNEARESTITEMINDEX_OFFSET UNITYSDK_OFFSET(0xFEA5110)
#define SUPERSCROLLVIEW_LOOPLISTVIEW2_GET_SHOWNITEMCOUNT_OFFSET UNITYSDK_OFFSET(0xFEA53B0)
#define SUPERSCROLLVIEW_LOOPLISTVIEW2_GET_ITEMCOUNTONESCREEN_OFFSET UNITYSDK_OFFSET(0xFEA5400)
#define SUPERSCROLLVIEW_LOOPLISTVIEW2_GET_VIEWPORTSIZE_OFFSET UNITYSDK_OFFSET(0xFEA5600)
#define SUPERSCROLLVIEW_LOOPLISTVIEW2_GET_VIEWPORTWIDTH_OFFSET UNITYSDK_OFFSET(0xFEA56A0)
#define SUPERSCROLLVIEW_LOOPLISTVIEW2_GET_VIEWPORTHEIGHT_OFFSET UNITYSDK_OFFSET(0xFEA5710)
#define SUPERSCROLLVIEW_LOOPLISTVIEW2_GETSHOWNITEMBYINDEX_OFFSET UNITYSDK_OFFSET(0xFE8EB80)
#define SUPERSCROLLVIEW_LOOPLISTVIEW2_GETSHOWNITEMBYINDEXWITHOUTCHECK_OFFSET UNITYSDK_OFFSET(0xFEA5780)
#define SUPERSCROLLVIEW_LOOPLISTVIEW2_GETINDEXINSHOWNITEMLIST_OFFSET UNITYSDK_OFFSET(0xFEA5800)
#define SUPERSCROLLVIEW_LOOPLISTVIEW2_DOACTIONFOREACHSHOWNITEM_OFFSET UNITYSDK_OFFSET(0xFEA58C0)
#define SUPERSCROLLVIEW_LOOPLISTVIEW2_NEWLISTVIEWITEM_OFFSET UNITYSDK_OFFSET(0xFEA59A0)
#define SUPERSCROLLVIEW_LOOPLISTVIEW2_ONITEMSIZECHANGED_OFFSET UNITYSDK_OFFSET(0xFEA5C30)
#define SUPERSCROLLVIEW_LOOPLISTVIEW2_REFRESHITEMBYITEMINDEX_OFFSET UNITYSDK_OFFSET(0xFEA5EA0)
#define SUPERSCROLLVIEW_LOOPLISTVIEW2_FINISHSNAPIMMEDIATELY_OFFSET UNITYSDK_OFFSET(0xFEA6870)
#define SUPERSCROLLVIEW_LOOPLISTVIEW2_MOVEPANELTOSNAPPIVOTBYITEMINDEX_OFFSET UNITYSDK_OFFSET(0xFEA69B0)
#define SUPERSCROLLVIEW_LOOPLISTVIEW2_MOVEPANELTOBYITEMINDEXANDOFFSETPERCENT_OFFSET UNITYSDK_OFFSET(0xFEA4EB0)
#define SUPERSCROLLVIEW_LOOPLISTVIEW2_MOVEPANELTOMIDDLEWITHANIMATION_OFFSET UNITYSDK_OFFSET(0xFEA6A40)
#define SUPERSCROLLVIEW_LOOPLISTVIEW2_MOVEPANELTOITEMINDEX_OFFSET UNITYSDK_OFFSET(0xFE8F3D0)
#define SUPERSCROLLVIEW_LOOPLISTVIEW2_REFRESHALLSHOWNITEM_OFFSET UNITYSDK_OFFSET(0xFE8D620)
#define SUPERSCROLLVIEW_LOOPLISTVIEW2_ISREPEATUPDATE_OFFSET UNITYSDK_OFFSET(0xFEA7B20)
#define SUPERSCROLLVIEW_LOOPLISTVIEW2_REFRESHALLSHOWNITEMWITHFIRSTINDEX_OFFSET UNITYSDK_OFFSET(0xFEA6390)
#define SUPERSCROLLVIEW_LOOPLISTVIEW2_REFRESHALLSHOWNITEMWITHFIRSTINDEXANDPOS_OFFSET UNITYSDK_OFFSET(0xFEA3120)
#define SUPERSCROLLVIEW_LOOPLISTVIEW2_REGISTERONDRAGLUACALLBACK_OFFSET UNITYSDK_OFFSET(0xFEA96B0)
#define SUPERSCROLLVIEW_LOOPLISTVIEW2_RECYCLEITEMTMP_OFFSET UNITYSDK_OFFSET(0xFEA6140)
#define SUPERSCROLLVIEW_LOOPLISTVIEW2_DESPAWNED_OFFSET UNITYSDK_OFFSET(0xFEA9C20)
#define SUPERSCROLLVIEW_LOOPLISTVIEW2_SPAWNED_OFFSET UNITYSDK_OFFSET(0xFEAA020)
#define SUPERSCROLLVIEW_LOOPLISTVIEW2_CLEARALLTMPRECYCLEDITEM_OFFSET UNITYSDK_OFFSET(0xFEA3020)
#define SUPERSCROLLVIEW_LOOPLISTVIEW2_RECYCLEALLITEM_OFFSET UNITYSDK_OFFSET(0xFEA2EF0)
#define SUPERSCROLLVIEW_LOOPLISTVIEW2_FORCEADJUSTITEMPIVOTANDANCHOR_OFFSET UNITYSDK_OFFSET(0xFEAA0D0)
#define SUPERSCROLLVIEW_LOOPLISTVIEW2_ADJUSTCONTAINERPIVOT_OFFSET UNITYSDK_OFFSET(0xFEAA360)
#define SUPERSCROLLVIEW_LOOPLISTVIEW2_ADJUSTPIVOT_OFFSET UNITYSDK_OFFSET(0xFEAA130)
#define SUPERSCROLLVIEW_LOOPLISTVIEW2_ADJUSTCONTAINERANCHOR_OFFSET UNITYSDK_OFFSET(0xFEAA440)
#define SUPERSCROLLVIEW_LOOPLISTVIEW2_ADJUSTANCHOR_OFFSET UNITYSDK_OFFSET(0xFEAA210)
#define SUPERSCROLLVIEW_LOOPLISTVIEW2_INITITEMPOOL_OFFSET UNITYSDK_OFFSET(0xFEAA590)
#define SUPERSCROLLVIEW_LOOPLISTVIEW2_ONBEGINDRAG_OFFSET UNITYSDK_OFFSET(0xFEAAC20)
#define SUPERSCROLLVIEW_LOOPLISTVIEW2_ONENDDRAG_OFFSET UNITYSDK_OFFSET(0xFEAAEF0)
#define SUPERSCROLLVIEW_LOOPLISTVIEW2_ONDRAG_OFFSET UNITYSDK_OFFSET(0xFEAB800)
#define SUPERSCROLLVIEW_LOOPLISTVIEW2_CACHEDRAGPOINTEREVENTDATA_OFFSET UNITYSDK_OFFSET(0xFEAACD0)
#define SUPERSCROLLVIEW_LOOPLISTVIEW2_GETNEWITEMBYINDEX_OFFSET UNITYSDK_OFFSET(0xFEA6260)
#define SUPERSCROLLVIEW_LOOPLISTVIEW2_SETITEMSIZE_OFFSET UNITYSDK_OFFSET(0xFEA5E00)
#define SUPERSCROLLVIEW_LOOPLISTVIEW2_GETPLUSITEMINDEXANDPOSATGIVENPOS_OFFSET UNITYSDK_OFFSET(0xFEAC390)
#define SUPERSCROLLVIEW_LOOPLISTVIEW2_GETITEMPOS_OFFSET UNITYSDK_OFFSET(0xFEAC420)
#define SUPERSCROLLVIEW_LOOPLISTVIEW2_GETITEMCORNERPOSINVIEWPORT_OFFSET UNITYSDK_OFFSET(0xFEAC480)
#define SUPERSCROLLVIEW_LOOPLISTVIEW2_ADJUSTPANELPOS_OFFSET UNITYSDK_OFFSET(0xFEA7D20)
#define SUPERSCROLLVIEW_LOOPLISTVIEW2_UPDATE_OFFSET UNITYSDK_OFFSET(0xFEAC8D0)
#define SUPERSCROLLVIEW_LOOPLISTVIEW2_UPDATESNAPMOVE_OFFSET UNITYSDK_OFFSET(0xFEA6920)
#define SUPERSCROLLVIEW_LOOPLISTVIEW2_UPDATEALLSHOWNITEMSNAPDATA_OFFSET UNITYSDK_OFFSET(0xFEAEE70)
#define SUPERSCROLLVIEW_LOOPLISTVIEW2_UPDATESNAPVERTICAL_OFFSET UNITYSDK_OFFSET(0xFEAD2D0)
#define SUPERSCROLLVIEW_LOOPLISTVIEW2_TRYDOSNAPFINISHCALLBACK_OFFSET UNITYSDK_OFFSET(0xFEB01F0)
#define SUPERSCROLLVIEW_LOOPLISTVIEW2_UPDATECURSNAPDATA_OFFSET UNITYSDK_OFFSET(0xFEAFF40)
#define SUPERSCROLLVIEW_LOOPLISTVIEW2_CLEARSNAPDATA_OFFSET UNITYSDK_OFFSET(0xFEAFEE0)
#define SUPERSCROLLVIEW_LOOPLISTVIEW2_SETSNAPTARGETITEMINDEX_OFFSET UNITYSDK_OFFSET(0xFEB02D0)
#define SUPERSCROLLVIEW_LOOPLISTVIEW2_SETSNAPTARGETITEMINDEXWITHOUTNORMALIZE_OFFSET UNITYSDK_OFFSET(0xFEB0350)
#define SUPERSCROLLVIEW_LOOPLISTVIEW2_GET_CURSNAPNEARESTITEMINDEX_OFFSET UNITYSDK_OFFSET(0xFEB0470)
#define SUPERSCROLLVIEW_LOOPLISTVIEW2_FORCESNAPUPDATECHECK_OFFSET UNITYSDK_OFFSET(0xFEA3880)
#define SUPERSCROLLVIEW_LOOPLISTVIEW2_UPDATESNAPHORIZONTAL_OFFSET UNITYSDK_OFFSET(0xFEAE0A0)
#define SUPERSCROLLVIEW_LOOPLISTVIEW2_CANSNAP_OFFSET UNITYSDK_OFFSET(0xFEAFA70)
#define SUPERSCROLLVIEW_LOOPLISTVIEW2_UPDATELISTVIEW_OFFSET UNITYSDK_OFFSET(0xFEA7B80)
#define SUPERSCROLLVIEW_LOOPLISTVIEW2_UPDATEFORVERTLIST_OFFSET UNITYSDK_OFFSET(0xFEB1250)
#define SUPERSCROLLVIEW_LOOPLISTVIEW2_UPDATEFORHORIZONTALLIST_OFFSET UNITYSDK_OFFSET(0xFEB29D0)
#define SUPERSCROLLVIEW_LOOPLISTVIEW2_GETCONTENTPANELSIZE_OFFSET UNITYSDK_OFFSET(0xFEAC5B0)
#define SUPERSCROLLVIEW_LOOPLISTVIEW2_CHECKIFNEEDUPDATAITEMPOS_OFFSET UNITYSDK_OFFSET(0xFEB4140)
#define SUPERSCROLLVIEW_LOOPLISTVIEW2_UPDATEALLSHOWNITEMSPOS_OFFSET UNITYSDK_OFFSET(0xFEA3D30)
#define SUPERSCROLLVIEW_LOOPLISTVIEW2_UPDATECONTENTSIZE_OFFSET UNITYSDK_OFFSET(0xFEA3A10)
#define SUPERSCROLLVIEW_LOOPLISTVIEW2_GET_ITEMPOOLLIST_OFFSET UNITYSDK_OFFSET(0xFEB47F0)
#define SUPERSCROLLVIEW_LOOPLISTVIEW2_NEWLISTVIEWITEM_OFFSET_2 UNITYSDK_OFFSET(0xFE8DDD0)
#define SUPERSCROLLVIEW_LOOPLISTVIEW2_GET_FADEINOFFSET_OFFSET UNITYSDK_OFFSET(0xFEB4AC0)
#define SUPERSCROLLVIEW_LOOPLISTVIEW2_SET_FADEINOFFSET_OFFSET UNITYSDK_OFFSET(0xFEB4AD0)
#define SUPERSCROLLVIEW_LOOPLISTVIEW2_GET_FADEINLENGTH_OFFSET UNITYSDK_OFFSET(0xFEB4AE0)
#define SUPERSCROLLVIEW_LOOPLISTVIEW2_SET_FADEINLENGTH_OFFSET UNITYSDK_OFFSET(0xFEB4AF0)
#define SUPERSCROLLVIEW_LOOPLISTVIEW2_CALSAMESIZECONTENT_OFFSET UNITYSDK_OFFSET(0xFEB45A0)
#define SUPERSCROLLVIEW_LOOPLISTVIEW2_MANUALUPDATE_OFFSET UNITYSDK_OFFSET(0xFEB4B00)
#define SUPERSCROLLVIEW_LOOPLISTVIEW2_CANCELFADEIN_OFFSET UNITYSDK_OFFSET(0xFEB4B50)
#define SUPERSCROLLVIEW_LOOPLISTVIEW2_REORDERFADEIN_OFFSET UNITYSDK_OFFSET(0xFEB4D00)
#define SUPERSCROLLVIEW_LOOPLISTVIEW2_PLAYFADEIN_OFFSET UNITYSDK_OFFSET(0xFE90620)
#define SUPERSCROLLVIEW_LOOPLISTVIEW2_SETDRAGHANDLER_OFFSET UNITYSDK_OFFSET(0xFEB4D70)
#define SUPERSCROLLVIEW_LOOPLISTVIEW2_SETENDDRAGHANDLER_OFFSET UNITYSDK_OFFSET(0xFEB4DC0)
#define SUPERSCROLLVIEW_LOOPLISTVIEW2_SAFEINITLISTVIEW_OFFSET UNITYSDK_OFFSET(0xFEA3440)
#define SUPERSCROLLVIEW_LOOPLISTVIEW2_SETUPLISTVIEW_OFFSET UNITYSDK_OFFSET(0xFEB5480)
#define SUPERSCROLLVIEW_LOOPLISTVIEW2_INTERNALINITLISTVIEW_OFFSET UNITYSDK_OFFSET(0xFEB4EB0)
#define SUPERSCROLLVIEW_LOOPLISTVIEW2_CHANGEONGETITEMBYINDEXCALLBACK_OFFSET UNITYSDK_OFFSET(0xFEB4E10)
#define SUPERSCROLLVIEW_LOOPLISTVIEW2_CHANGETABLE_OFFSET UNITYSDK_OFFSET(0xFEB4E60)
#define SUPERSCROLLVIEW_LOOPLISTVIEW2_GET_INFADEIN_OFFSET UNITYSDK_OFFSET(0xFEB4CB0)
#define SUPERSCROLLVIEW_LOOPLISTVIEW2_TICKFADEIN_OFFSET UNITYSDK_OFFSET(0xFEAD1F0)
#define SUPERSCROLLVIEW_LOOPLISTVIEW2_GET_AUTOADAPTITEMSIZE_OFFSET UNITYSDK_OFFSET(0xFEB59E0)
#define SUPERSCROLLVIEW_LOOPLISTVIEW2_SET_AUTOADAPTITEMSIZE_OFFSET UNITYSDK_OFFSET(0xFEB59F0)
#define SUPERSCROLLVIEW_LOOPLISTVIEW2_ONAUTOADAPTITEMSIZECHANGED_OFFSET UNITYSDK_OFFSET(0xFEB5A50)
#define SUPERSCROLLVIEW_LOOPLISTVIEW2_ADAPTNEWITEM_OFFSET UNITYSDK_OFFSET(0xFEB4800)
#define SUPERSCROLLVIEW_LOOPLISTVIEW2_SETFOLDSIZE_OFFSET UNITYSDK_OFFSET(0xFEAB8B0)
#define SUPERSCROLLVIEW_LOOPLISTVIEW2_GET_NOTFULLCENTERCANSCROLL_OFFSET UNITYSDK_OFFSET(0xFEB5BA0)
#define SUPERSCROLLVIEW_LOOPLISTVIEW2_SET_NOTFULLCENTERCANSCROLL_OFFSET UNITYSDK_OFFSET(0xFEB5BB0)
#define SUPERSCROLLVIEW_LOOPLISTVIEW2_GET_DISABLEGAMEPAD_OFFSET UNITYSDK_OFFSET(0xFEB5C30)
#define SUPERSCROLLVIEW_LOOPLISTVIEW2_SET_DISABLEGAMEPAD_OFFSET UNITYSDK_OFFSET(0xFEB5C40)
#define SUPERSCROLLVIEW_LOOPLISTVIEW2_ONITEMNEW_OFFSET UNITYSDK_OFFSET(0xFEABA80)
#define SUPERSCROLLVIEW_LOOPLISTVIEW2_CLEARFOCUSCACHE_OFFSET UNITYSDK_OFFSET(0xFEAA060)
#define SUPERSCROLLVIEW_LOOPLISTVIEW2_ONANIMATORBUTTONSELECTED_OFFSET UNITYSDK_OFFSET(0xFEB5D10)
#define SUPERSCROLLVIEW_LOOPLISTVIEW2_ONITEMSCROLL_OFFSET UNITYSDK_OFFSET(0xFEA6C40)
#define SUPERSCROLLVIEW_LOOPLISTVIEW2_ISCONTAINERTRANSCANMOVE_OFFSET UNITYSDK_OFFSET(0xFEB5F40)
#define SUPERSCROLLVIEW_LOOPLISTVIEW2_ISCONTAINNERTRANSCANMOVETODIRECTION_OFFSET UNITYSDK_OFFSET(0xFEB6100)
#define SUPERSCROLLVIEW_LOOPLISTVIEW2_FINDITEMBYINDEX_OFFSET UNITYSDK_OFFSET(0xFEB5C50)
#define SUPERSCROLLVIEW_LOOPLISTVIEW2_ONITEMRECYCLE_OFFSET UNITYSDK_OFFSET(0xFEA9700)
#define SUPERSCROLLVIEW_LOOPLISTVIEW2_SELECTPREVIEW_OFFSET UNITYSDK_OFFSET(0xFEB6350)
#define SUPERSCROLLVIEW_LOOPLISTVIEW2_SELECTNEXT_OFFSET UNITYSDK_OFFSET(0xFEB6890)
#define SUPERSCROLLVIEW_LOOPLISTVIEW2_SELECTBYINDEX_OFFSET UNITYSDK_OFFSET(0xFEB6900)
#define SUPERSCROLLVIEW_LOOPLISTVIEW2_TRYSELECTBYINDEX_OFFSET UNITYSDK_OFFSET(0xFEB63C0)
#define SUPERSCROLLVIEW_LOOPLISTVIEW2_GETITEMBYINDEX_OFFSET UNITYSDK_OFFSET(0xFE911B0)
#define SUPERSCROLLVIEW_LOOPLISTVIEW2_ISITEMWITHINVIEWPORT_OFFSET UNITYSDK_OFFSET(0xFEA5320)
#define SUPERSCROLLVIEW_LOOPLISTVIEW2_SETSELECTINDEX_OFFSET UNITYSDK_OFFSET(0xFEB6ED0)
#define SUPERSCROLLVIEW_LOOPLISTVIEW2_GET_ISFORBIDNAVI_OFFSET UNITYSDK_OFFSET(0xFEB6F50)
#define SUPERSCROLLVIEW_LOOPLISTVIEW2_SET_ISFORBIDNAVI_OFFSET UNITYSDK_OFFSET(0xFEB6F60)
#define SUPERSCROLLVIEW_LOOPLISTVIEW2_PUSHDIRTYSIZEITEM_OFFSET UNITYSDK_OFFSET(0xFEB6F70)
#define SUPERSCROLLVIEW_LOOPLISTVIEW2_POPDIRTYSIZEITEM_OFFSET UNITYSDK_OFFSET(0xFEB6FE0)
#define SUPERSCROLLVIEW_LOOPLISTVIEW2_GET_ISFOLDLIST_OFFSET UNITYSDK_OFFSET(0xFEB7050)
#define SUPERSCROLLVIEW_LOOPLISTVIEW2_SET_ISFOLDLIST_OFFSET UNITYSDK_OFFSET(0xFEB7060)
#define SUPERSCROLLVIEW_LOOPLISTVIEW2_GET_FOLDANIMTIME_OFFSET UNITYSDK_OFFSET(0xFEB7070)
#define SUPERSCROLLVIEW_LOOPLISTVIEW2_SET_FOLDANIMTIME_OFFSET UNITYSDK_OFFSET(0xFEB7080)
#define SUPERSCROLLVIEW_LOOPLISTVIEW2_GETFOLDEXPANDINDEX_OFFSET UNITYSDK_OFFSET(0xFEB5B50)
#define SUPERSCROLLVIEW_LOOPLISTVIEW2_SETITEMFOLD_OFFSET UNITYSDK_OFFSET(0xFEB7090)
#define SUPERSCROLLVIEW_LOOPLISTVIEW2_CLEARFOLDITEM_OFFSET UNITYSDK_OFFSET(0xFEB7BE0)
#define SUPERSCROLLVIEW_LOOPLISTVIEW2_SETFOLDCALLBACK_OFFSET UNITYSDK_OFFSET(0xFEB7C30)
#define SUPERSCROLLVIEW_LOOPLISTVIEW2_FOLDACTIONUPDATE_OFFSET UNITYSDK_OFFSET(0xFEACD50)
#define SUPERSCROLLVIEW_LOOPLISTVIEW2_UPDATEITEMPOSFROMINDEX_OFFSET UNITYSDK_OFFSET(0xFEB7980)
#define SUPERSCROLLVIEW_LOOPLISTVIEW2_FOLDNEWLISTVIEWITEM_OFFSET UNITYSDK_OFFSET(0xFEB7C80)
#define SUPERSCROLLVIEW_LOOPLISTVIEW2_CACULATEITEMOFFSETWITHPREFEROFFSET_OFFSET UNITYSDK_OFFSET(0xFEA75E0)
#define SUPERSCROLLVIEW_LOOPLISTVIEW2_ISITEMOUTOFVIEWPORT_OFFSET UNITYSDK_OFFSET(0xFEB6950)
#define SUPERSCROLLVIEW_LOOPLISTVIEW2_SETITEMSPACING_OFFSET UNITYSDK_OFFSET(0xFEB5710)
#define SUPERSCROLLVIEW_LOOPLISTVIEW2_ONFOLDITEMNAVIOUT_OFFSET UNITYSDK_OFFSET(0xFEB7D00)
#define SUPERSCROLLVIEW_LOOPLISTVIEW2_ONSUBLISTITEMSELECT_OFFSET UNITYSDK_OFFSET(0xFEB81D0)
#define SUPERSCROLLVIEW_LOOPLISTVIEW2_CLEARALL_OFFSET UNITYSDK_OFFSET(0xFEA9C70)
#define SUPERSCROLLVIEW_LOOPLISTVIEW2_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xFEB8450)
#define SUPERSCROLLVIEW_LOOPLISTVIEW2_ASYNCSETLISTITEMCOUNT_OFFSET UNITYSDK_OFFSET(0xFEB84A0)
#define SUPERSCROLLVIEW_LOOPLISTVIEW2_ASYNCUPDATELISTVIEW_OFFSET UNITYSDK_OFFSET(0xFEB8D70)
#define SUPERSCROLLVIEW_LOOPLISTVIEW2_ONSETLISTITEMFINISH_OFFSET UNITYSDK_OFFSET(0xFEB8CB0)
#define SUPERSCROLLVIEW_LOOPLISTVIEW2_FINISHSETFINISHCOROUTINE_OFFSET UNITYSDK_OFFSET(0xFEB56B0)
#define SUPERSCROLLVIEW_LOOPLISTVIEW2_GET_INASYNCSETITEMCOUNT_OFFSET UNITYSDK_OFFSET(0xFEB8E90)
#define SUPERSCROLLVIEW_LOOPLISTVIEW2_SETMINTRACKOBJECT_OFFSET UNITYSDK_OFFSET(0xFEB8EA0)
#define SUPERSCROLLVIEW_LOOPLISTVIEW2_SETMAXTRACKOBJECT_OFFSET UNITYSDK_OFFSET(0xFEB8F20)
#define SUPERSCROLLVIEW_LOOPLISTVIEW2_GET_TRACKMIN_OFFSET UNITYSDK_OFFSET(0xFEB8FA0)
#define SUPERSCROLLVIEW_LOOPLISTVIEW2_SET_TRACKMIN_OFFSET UNITYSDK_OFFSET(0xFEB8FB0)
#define SUPERSCROLLVIEW_LOOPLISTVIEW2_GET_TRACKMAX_OFFSET UNITYSDK_OFFSET(0xFEB9060)
#define SUPERSCROLLVIEW_LOOPLISTVIEW2_SET_TRACKMAX_OFFSET UNITYSDK_OFFSET(0xFEB9070)
#define SUPERSCROLLVIEW_LOOPLISTVIEW2_GET_ISMINSHOWN_OFFSET UNITYSDK_OFFSET(0xFEB9120)
#define SUPERSCROLLVIEW_LOOPLISTVIEW2_GET_ISMAXSHOWN_OFFSET UNITYSDK_OFFSET(0xFEB9130)
#define SUPERSCROLLVIEW_LOOPLISTVIEW2_PUSHTRACKINDEX_OFFSET UNITYSDK_OFFSET(0xFEB9140)
#define SUPERSCROLLVIEW_LOOPLISTVIEW2_SETTRACKMAXCALLBACK_OFFSET UNITYSDK_OFFSET(0xFEB93A0)
#define SUPERSCROLLVIEW_LOOPLISTVIEW2_SETTRACKMINCALLBACK_OFFSET UNITYSDK_OFFSET(0xFEB9400)
#define SUPERSCROLLVIEW_LOOPLISTVIEW2_CLEARTRACKINDEX_OFFSET UNITYSDK_OFFSET(0xFEB8370)
#define SUPERSCROLLVIEW_LOOPLISTVIEW2_ONSCROLLVALUECHANGED_OFFSET UNITYSDK_OFFSET(0xFEB9460)
#define SUPERSCROLLVIEW_LOOPLISTVIEW2_TRIGGERTRACKCHECK_OFFSET UNITYSDK_OFFSET(0xFEA3B30)
#define SUPERSCROLLVIEW_LOOPLISTVIEW2_GETVISIBLEMAXINDEX_OFFSET UNITYSDK_OFFSET(0xFEB95F0)
#define SUPERSCROLLVIEW_LOOPLISTVIEW2_GETVISIBLEMININDEX_OFFSET UNITYSDK_OFFSET(0xFEB94B0)
#define SUPERSCROLLVIEW_LOOPLISTVIEW2_MARKNEXTFRAMEREFRESH_OFFSET UNITYSDK_OFFSET(0xFEB9730)
#define SUPERSCROLLVIEW_LOOPLISTVIEW2_ISINIGROREREFRESH_OFFSET UNITYSDK_OFFSET(0xFEB9780)
#define SUPERSCROLLVIEW_LOOPLISTVIEW2_REFRESHDIRTYCHECK_OFFSET UNITYSDK_OFFSET(0xFEACCE0)
#define SUPERSCROLLVIEW_LOOPLISTVIEW2_GET_ISPCPLATFORMSIZE_OFFSET UNITYSDK_OFFSET(0xFEB97D0)
#define SUPERSCROLLVIEW_LOOPLISTVIEW2_SET_ISPCPLATFORMSIZE_OFFSET UNITYSDK_OFFSET(0xFEB97E0)
#define SUPERSCROLLVIEW_LOOPLISTVIEW2_GET_MITEMSIZE_OFFSET UNITYSDK_OFFSET(0xFEB97F0)
#define SUPERSCROLLVIEW_LOOPLISTVIEW2_SET_MITEMSIZE_OFFSET UNITYSDK_OFFSET(0xFEB9800)
#define SUPERSCROLLVIEW_LOOPLISTVIEW2_GETPREDICTTARGETSNAPINDEX_OFFSET UNITYSDK_OFFSET(0xFEB9810)
#define SUPERSCROLLVIEW_LOOPLISTVIEW2_PREDICTSNAPHORIZONTALUPDATE_OFFSET UNITYSDK_OFFSET(0xFEB0480)
#define SUPERSCROLLVIEW_LOOPLISTVIEW2_PREDICTSNAPHORIZONTAL_OFFSET UNITYSDK_OFFSET(0xFEAB000)
#define SUPERSCROLLVIEW_LOOPLISTVIEW2_CACULATEAOFFSET_OFFSET UNITYSDK_OFFSET(0xFEB9A90)
#define SUPERSCROLLVIEW_LOOPLISTVIEW2_CACULATEA_OFFSET UNITYSDK_OFFSET(0xFEB9A00)
#define SUPERSCROLLVIEW_LOOPLISTVIEW2_CUBICBEZIER_OFFSET UNITYSDK_OFFSET(0xFEB9910)
#define SUPERSCROLLVIEW_LOOPLISTVIEW2_ONENABLE_OFFSET UNITYSDK_OFFSET(0xFEB9B70)
#define SUPERSCROLLVIEW_LOOPLISTVIEW2_ONLIGHTWEIGHTACTIVATE_OFFSET UNITYSDK_OFFSET(0xFEB9BC0)
#define SUPERSCROLLVIEW_LOOPLISTVIEW2_ONRECTTRANSFORMDIMENSIONSCHANGE_OFFSET UNITYSDK_OFFSET(0xFEB9C10)

namespace SuperScrollView {
namespace offsets {
struct LoopListView2_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49540u;
    static constexpr ::std::size_t kSize = 0x300u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_mItemPoolDict = 0x18u;
    static constexpr ::std::size_t kField_mItemPoolList = 0x20u;
    static constexpr ::std::size_t kField_mItemPrefabDataList = 0x28u;
    static constexpr ::std::size_t kField_mArrangeType = 0x30u;
    static constexpr ::std::size_t kField_mItemList = 0x38u;
    static constexpr ::std::size_t kField_mContainerTrans = 0x40u;
    static constexpr ::std::size_t kField_mScrollRect = 0x48u;
    static constexpr ::std::size_t kField_mScrollRectTransform = 0x50u;
    static constexpr ::std::size_t kField_mViewPortRectTransform = 0x58u;
    static constexpr ::std::size_t kField_mItemDefaultWithPaddingSize = 0x60u;
    static constexpr ::std::size_t kField_mForbidAutoScrollWhenItemSelected = 0x64u;
    static constexpr ::std::size_t kField_mMovePanelUseViewPortSize = 0x65u;
    static constexpr ::std::size_t kField_mItemMinTrackRate = 0x68u;
    static constexpr ::std::size_t kField_mItemTotalCount = 0x6Cu;
    static constexpr ::std::size_t kField_mIsVertList = 0x70u;
    static constexpr ::std::size_t kField_mOnGetItemByIndex = 0x78u;
    static constexpr ::std::size_t kField_OnRecyeleItem = 0x80u;
    static constexpr ::std::size_t kField_m_OnDragLuaCallback = 0x88u;
    static constexpr ::std::size_t kField_mLuaTable = 0x90u;
    static constexpr ::std::size_t kField_mItemWorldCorners = 0x98u;
    static constexpr ::std::size_t kField_mViewPortRectLocalCorners = 0xA0u;
    static constexpr ::std::size_t kField_mCurReadyMinItemIndex = 0xA8u;
    static constexpr ::std::size_t kField_mCurReadyMaxItemIndex = 0xACu;
    static constexpr ::std::size_t kField_mNeedCheckNextMinItem = 0xB0u;
    static constexpr ::std::size_t kField_mNeedCheckNextMaxItem = 0xB1u;
    static constexpr ::std::size_t kField_mItemPosMgr = 0xB8u;
    static constexpr ::std::size_t kField_mDistanceForRecycle0 = 0xC0u;
    static constexpr ::std::size_t kField_mDistanceForNew0 = 0xC4u;
    static constexpr ::std::size_t kField_mDistanceForRecycle1 = 0xC8u;
    static constexpr ::std::size_t kField_mDistanceForNew1 = 0xCCu;
    static constexpr ::std::size_t kField_mSupportScrollBar = 0xD0u;
    static constexpr ::std::size_t kField_mIsDraging = 0xD1u;
    static constexpr ::std::size_t kField_mPointerEventData = 0xD8u;
    static constexpr ::std::size_t kField_mOnBeginDragAction = 0xE0u;
    static constexpr ::std::size_t kField_mOnDragingAction = 0xE8u;
    static constexpr ::std::size_t kField_mOnEndDragAction = 0xF0u;
    static constexpr ::std::size_t kField_mLastItemIndex = 0xF8u;
    static constexpr ::std::size_t kField_mLastItemPadding = 0xFCu;
    static constexpr ::std::size_t kField_mSmoothDumpVel = 0x100u;
    static constexpr ::std::size_t kField_mSmoothDumpRate = 0x104u;
    static constexpr ::std::size_t kField_mSnapFinishThreshold = 0x108u;
    static constexpr ::std::size_t kField_mSnapFinishCallbackThreshold = 0x10Cu;
    static constexpr ::std::size_t kField_mSnapVecThreshold = 0x110u;
    static constexpr ::std::size_t kField_mSnapMoveDefaultMaxAbsVec = 0x114u;
    static constexpr ::std::size_t kField_mItemSnapEnable = 0x118u;
    static constexpr ::std::size_t kField_mCanSnapEnable = 0x119u;
    static constexpr ::std::size_t kField_mEnableSnapFinishCallbackThreshold = 0x11Au;
    static constexpr ::std::size_t kField_mUseEmptySpacing = 0x11Bu;
    static constexpr ::std::size_t kField_m_ViewportTransformInWorldSpace = 0x120u;
    static constexpr ::std::size_t kField_m_ContentTransformInWorldSpace = 0x128u;
    static constexpr ::std::size_t kField_mItemPreviewCount = 0x130u;
    static constexpr ::std::size_t kField_isInProfile = 0x134u;
    static constexpr ::std::size_t kField_mLastFrameContainerPos = 0x138u;
    static constexpr ::std::size_t kField_mOnSnapItemFinished = 0x148u;
    static constexpr ::std::size_t kField_mOnSnapNearestChanged = 0x150u;
    static constexpr ::std::size_t kField_mCurSnapNearestItemIndex = 0x158u;
    static constexpr ::std::size_t kField_mAdjustedVec = 0x15Cu;
    static constexpr ::std::size_t kField_mNeedAdjustVec = 0x164u;
    static constexpr ::std::size_t kField_mLeftSnapUpdateExtraCount = 0x168u;
    static constexpr ::std::size_t kField_mViewPortSnapPivot = 0x16Cu;
    static constexpr ::std::size_t kField_mItemSnapPivot = 0x174u;
    static constexpr ::std::size_t kField_mScrollBarClickEventListener = 0x180u;
    static constexpr ::std::size_t kField_mCurSnapData = 0x188u;
    static constexpr ::std::size_t kField_mLastSnapCheckPos = 0x190u;
    static constexpr ::std::size_t kField_mListViewInited = 0x19Cu;
    static constexpr ::std::size_t kField_mListUpdateCheckFrameCount = 0x1A0u;
    static constexpr ::std::size_t kField_SelectedIndex = 0x1A4u;
    static constexpr ::std::size_t kField_mCurSelectedObject = 0x1A8u;
    static constexpr ::std::size_t kField_IsAllItemSameSizeAtRuntime = 0x1B0u;
    static constexpr ::std::size_t kField_ForceClearSideNavi = 0x1B1u;
    static constexpr ::std::size_t kField_lastUpdateFrame = 0x1B4u;
    static constexpr ::std::size_t kField_ForbidRepeatUpdateCheck = 0x1B8u;
    static constexpr ::std::size_t kField_lastDirty = 0x1B9u;
    static constexpr ::std::size_t kField_InTransformChange = 0x1BAu;
    static constexpr ::std::size_t kField_isChangedItemList = 0x1BBu;
    static constexpr ::std::size_t kField__fadeInBeginStamp = 0x1BCu;
    static constexpr ::std::size_t kField__fadeInEndStamp = 0x1C0u;
    static constexpr ::std::size_t kField__fadeInOffset = 0x1C4u;
    static constexpr ::std::size_t kField__fadeInLength = 0x1C8u;
    static constexpr ::std::size_t kField__isAutoCenter = 0x1CCu;
    static constexpr ::std::size_t kField_autoAdaptItemSize = 0x1CDu;
    static constexpr ::std::size_t kField_notFullCenterCanScroll = 0x1CEu;
    static constexpr ::std::size_t kField_m_DisableGamepad_k_u_BackingField = 0x1CFu;
    static constexpr ::std::size_t kField_cachedFocused = 0x1D0u;
    static constexpr ::std::size_t kField_focusedIndex = 0x1D4u;
    static constexpr ::std::size_t kField_focusedInstanceID = 0x1D8u;
    static constexpr ::std::size_t kField_focusedFrameCount = 0x1DCu;
    static constexpr ::std::size_t kField_waitingItemIndex = 0x1E0u;
    static constexpr ::std::size_t kField_focusedPrefabName = 0x1E8u;
    static constexpr ::std::size_t kField_inNaviSelect = 0x1F0u;
    static constexpr ::std::size_t kField_ScrollWithAnim = 0x1F1u;
    static constexpr ::std::size_t kField_OnGetAlignOffset = 0x1F8u;
    static constexpr ::std::size_t kField_tempPoints = 0x200u;
    static constexpr ::std::size_t kField_isForbidNavi = 0x208u;
    static constexpr ::std::size_t kField_DirtySizeItems = 0x210u;
    static constexpr ::std::size_t kField_isFoldList = 0x218u;
    static constexpr ::std::size_t kField_foldAnimTime = 0x21Cu;
    static constexpr ::std::size_t kField_unfoldSize = 0x220u;
    static constexpr ::std::size_t kField_foldSize = 0x228u;
    static constexpr ::std::size_t kField_foldExpandIndex = 0x230u;
    static constexpr ::std::size_t kField_IsInFoldAnim = 0x234u;
    static constexpr ::std::size_t kField_foldActionStartTs = 0x238u;
    static constexpr ::std::size_t kField_foldActionEndTs = 0x23Cu;
    static constexpr ::std::size_t kField_action = 0x240u;
    static constexpr ::std::size_t kField_ActionItem = 0x248u;
    static constexpr ::std::size_t kField_ActionIndex = 0x250u;
    static constexpr ::std::size_t kField_foldPadding = 0x254u;
    static constexpr ::std::size_t kField_FoldCallback = 0x258u;
    static constexpr ::std::size_t kField_inAsyncSetItemCount = 0x260u;
    static constexpr ::std::size_t kField_onSetCountFinish = 0x268u;
    static constexpr ::std::size_t kField_setCountCoroutine = 0x270u;
    static constexpr ::std::size_t kField_isNeedFadeIn = 0x278u;
    static constexpr ::std::size_t kField_mOnFadeInEndAction = 0x280u;
    static constexpr ::std::size_t kField_mMinTrackObject = 0x288u;
    static constexpr ::std::size_t kField_mMaxTrackObject = 0x290u;
    static constexpr ::std::size_t kField_trackingIndex = 0x298u;
    static constexpr ::std::size_t kField_mTrackMin = 0x2A0u;
    static constexpr ::std::size_t kField_m_TrackMinCallback = 0x2A8u;
    static constexpr ::std::size_t kField_m_TrackMinCallbackParam = 0x2B0u;
    static constexpr ::std::size_t kField_mTrackMax = 0x2B8u;
    static constexpr ::std::size_t kField_m_TrackMaxCallback = 0x2C0u;
    static constexpr ::std::size_t kField_m_TrackMaxCallbackParam = 0x2C8u;
    static constexpr ::std::size_t kField_mMarkRefresh = 0x2D0u;
    static constexpr ::std::size_t kField_isPCPlatformSize = 0x2D1u;
    static constexpr ::std::size_t kField_mPCItemSize = 0x2D4u;
    static constexpr ::std::size_t kField_mSnapWithPredict = 0x2DCu;
    static constexpr ::std::size_t kField_SnapMaxTime = 0x2E0u;
    static constexpr ::std::size_t kField_SnapScale = 0x2E4u;
    static constexpr ::std::size_t kField_InPredictSnapProcess = 0x2E8u;
    static constexpr ::std::size_t kField_SnapCBP0 = 0x2ECu;
    static constexpr ::std::size_t kField_SnapCBP1 = 0x2F0u;
    static constexpr ::std::size_t kField_SnapCBP2 = 0x2F4u;
    static constexpr ::std::size_t kField_SnapCBP3 = 0x2F8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFEB9C70u;
    static constexpr ::std::uintptr_t kRva_get_ArrangeType = 0xFEA2860u;
    static constexpr ::std::uintptr_t kRva_set_ArrangeType = 0xFEA2870u;
    static constexpr ::std::uintptr_t kRva_get_ItemPreviewCount = 0xFEA2880u;
    static constexpr ::std::uintptr_t kRva_set_ItemPreviewCount = 0xFEA2890u;
    static constexpr ::std::uintptr_t kRva_get_SnapStatus = 0xFEA28F0u;
    static constexpr ::std::uintptr_t kRva_get_CurSelectedObject = 0xFEA2910u;
    static constexpr ::std::uintptr_t kRva_get_ItemPrefabDataList = 0xFEA2920u;
    static constexpr ::std::uintptr_t kRva_get_ItemList = 0xFEA2930u;
    static constexpr ::std::uintptr_t kRva_get_IsVertList = 0xFEA2940u;
    static constexpr ::std::uintptr_t kRva_get_ItemTotalCount = 0xFEA2950u;
    static constexpr ::std::uintptr_t kRva_get_ContainerTrans = 0xFEA2960u;
    static constexpr ::std::uintptr_t kRva_get_ScrollRect = 0xFEA2970u;
    static constexpr ::std::uintptr_t kRva_get_IsDraging = 0xFEA2980u;
    static constexpr ::std::uintptr_t kRva_set_IsDraging = 0xFEA2990u;
    static constexpr ::std::uintptr_t kRva_get_ItemSnapEnable = 0xFEA29A0u;
    static constexpr ::std::uintptr_t kRva_set_ItemSnapEnable = 0xFEA29B0u;
    static constexpr ::std::uintptr_t kRva_get_CanSnapEnable = 0xFEA29C0u;
    static constexpr ::std::uintptr_t kRva_set_CanSnapEnable = 0xFEA29D0u;
    static constexpr ::std::uintptr_t kRva_get_EnableSnapFinishCallbackThreshold = 0xFEA29E0u;
    static constexpr ::std::uintptr_t kRva_set_EnableSnapFinishCallbackThreshold = 0xFEA29F0u;
    static constexpr ::std::uintptr_t kRva_get_SupportScrollBar = 0xFEA2A00u;
    static constexpr ::std::uintptr_t kRva_set_SupportScrollBar = 0xFEA2A10u;
    static constexpr ::std::uintptr_t kRva_get_SnapMoveDefaultMaxAbsVec = 0xFEA2A20u;
    static constexpr ::std::uintptr_t kRva_set_SnapMoveDefaultMaxAbsVec = 0xFEA2A30u;
    static constexpr ::std::uintptr_t kRva_get_ItemMinTrackRate = 0xFEA2A40u;
    static constexpr ::std::uintptr_t kRva_set_ItemMinTrackRate = 0xFEA2A50u;
    static constexpr ::std::uintptr_t kRva_GetItemPrefabConfData = 0xFEA2A60u;
    static constexpr ::std::uintptr_t kRva_OnItemPrefabChanged = 0xFEA2BE0u;
    static constexpr ::std::uintptr_t kRva_InitListView = 0xFE8CD40u;
    static constexpr ::std::uintptr_t kRva_SetScrollbarListener = 0xFEA3540u;
    static constexpr ::std::uintptr_t kRva_OnPointerDownInScrollBar = 0xFEA36E0u;
    static constexpr ::std::uintptr_t kRva_OnPointerUpInScrollBar = 0xFEA37F0u;
    static constexpr ::std::uintptr_t kRva_ResetListView = 0xFEA38E0u;
    static constexpr ::std::uintptr_t kRva_SetListItemCount = 0xFE8D3B0u;
    static constexpr ::std::uintptr_t kRva_SetListItemCountAndMove = 0xFEA4CE0u;
    static constexpr ::std::uintptr_t kRva_GetShownItemByItemIndex = 0xFEA4F60u;
    static constexpr ::std::uintptr_t kRva_GetShownItemNearestItemIndex = 0xFEA5040u;
    static constexpr ::std::uintptr_t kRva_GetVisibleItemNearestItemIndex = 0xFEA5110u;
    static constexpr ::std::uintptr_t kRva_get_ShownItemCount = 0xFEA53B0u;
    static constexpr ::std::uintptr_t kRva_get_ItemCountOneScreen = 0xFEA5400u;
    static constexpr ::std::uintptr_t kRva_get_ViewPortSize = 0xFEA5600u;
    static constexpr ::std::uintptr_t kRva_get_ViewPortWidth = 0xFEA56A0u;
    static constexpr ::std::uintptr_t kRva_get_ViewPortHeight = 0xFEA5710u;
    static constexpr ::std::uintptr_t kRva_GetShownItemByIndex = 0xFE8EB80u;
    static constexpr ::std::uintptr_t kRva_GetShownItemByIndexWithoutCheck = 0xFEA5780u;
    static constexpr ::std::uintptr_t kRva_GetIndexInShownItemList = 0xFEA5800u;
    static constexpr ::std::uintptr_t kRva_DoActionForEachShownItem = 0xFEA58C0u;
    static constexpr ::std::uintptr_t kRva_NewListViewItem = 0xFEA59A0u;
    static constexpr ::std::uintptr_t kRva_OnItemSizeChanged = 0xFEA5C30u;
    static constexpr ::std::uintptr_t kRva_RefreshItemByItemIndex = 0xFEA5EA0u;
    static constexpr ::std::uintptr_t kRva_FinishSnapImmediately = 0xFEA6870u;
    static constexpr ::std::uintptr_t kRva_MovePanelToSnapPivotByItemIndex = 0xFEA69B0u;
    static constexpr ::std::uintptr_t kRva_MovePanelToByItemIndexAndOffsetPercent = 0xFEA4EB0u;
    static constexpr ::std::uintptr_t kRva_MovePanelToMiddleWithAnimation = 0xFEA6A40u;
    static constexpr ::std::uintptr_t kRva_MovePanelToItemIndex = 0xFE8F3D0u;
    static constexpr ::std::uintptr_t kRva_RefreshAllShownItem = 0xFE8D620u;
    static constexpr ::std::uintptr_t kRva_IsRepeatUpdate = 0xFEA7B20u;
    static constexpr ::std::uintptr_t kRva_RefreshAllShownItemWithFirstIndex = 0xFEA6390u;
    static constexpr ::std::uintptr_t kRva_RefreshAllShownItemWithFirstIndexAndPos = 0xFEA3120u;
    static constexpr ::std::uintptr_t kRva_RegisterOnDragLuaCallback = 0xFEA96B0u;
    static constexpr ::std::uintptr_t kRva_RecycleItemTmp = 0xFEA6140u;
    static constexpr ::std::uintptr_t kRva_Despawned = 0xFEA9C20u;
    static constexpr int kSlot_Despawned = 9;
    static constexpr ::std::uintptr_t kRva_Spawned = 0xFEAA020u;
    static constexpr int kSlot_Spawned = 7;
    static constexpr ::std::uintptr_t kRva_ClearAllTmpRecycledItem = 0xFEA3020u;
    static constexpr ::std::uintptr_t kRva_RecycleAllItem = 0xFEA2EF0u;
    static constexpr ::std::uintptr_t kRva_ForceAdjustItemPivotAndAnchor = 0xFEAA0D0u;
    static constexpr ::std::uintptr_t kRva_AdjustContainerPivot = 0xFEAA360u;
    static constexpr ::std::uintptr_t kRva_AdjustPivot = 0xFEAA130u;
    static constexpr ::std::uintptr_t kRva_AdjustContainerAnchor = 0xFEAA440u;
    static constexpr ::std::uintptr_t kRva_AdjustAnchor = 0xFEAA210u;
    static constexpr ::std::uintptr_t kRva_InitItemPool = 0xFEAA590u;
    static constexpr ::std::uintptr_t kRva_OnBeginDrag = 0xFEAAC20u;
    static constexpr int kSlot_OnBeginDrag = 10;
    static constexpr ::std::uintptr_t kRva_OnEndDrag = 0xFEAAEF0u;
    static constexpr int kSlot_OnEndDrag = 11;
    static constexpr ::std::uintptr_t kRva_OnDrag = 0xFEAB800u;
    static constexpr int kSlot_OnDrag = 12;
    static constexpr ::std::uintptr_t kRva_CacheDragPointerEventData = 0xFEAACD0u;
    static constexpr ::std::uintptr_t kRva_GetNewItemByIndex = 0xFEA6260u;
    static constexpr ::std::uintptr_t kRva_SetItemSize = 0xFEA5E00u;
    static constexpr ::std::uintptr_t kRva_GetPlusItemIndexAndPosAtGivenPos = 0xFEAC390u;
    static constexpr ::std::uintptr_t kRva_GetItemPos = 0xFEAC420u;
    static constexpr ::std::uintptr_t kRva_GetItemCornerPosInViewPort = 0xFEAC480u;
    static constexpr ::std::uintptr_t kRva_AdjustPanelPos = 0xFEA7D20u;
    static constexpr ::std::uintptr_t kRva_Update = 0xFEAC8D0u;
    static constexpr ::std::uintptr_t kRva_UpdateSnapMove = 0xFEA6920u;
    static constexpr ::std::uintptr_t kRva_UpdateAllShownItemSnapData = 0xFEAEE70u;
    static constexpr ::std::uintptr_t kRva_UpdateSnapVertical = 0xFEAD2D0u;
    static constexpr ::std::uintptr_t kRva_m_TryDoSnapFinishCallback = 0xFEB01F0u;
    static constexpr ::std::uintptr_t kRva_UpdateCurSnapData = 0xFEAFF40u;
    static constexpr ::std::uintptr_t kRva_ClearSnapData = 0xFEAFEE0u;
    static constexpr ::std::uintptr_t kRva_SetSnapTargetItemIndex = 0xFEB02D0u;
    static constexpr ::std::uintptr_t kRva_SetSnapTargetItemIndexWithoutNormalize = 0xFEB0350u;
    static constexpr ::std::uintptr_t kRva_get_CurSnapNearestItemIndex = 0xFEB0470u;
    static constexpr ::std::uintptr_t kRva_ForceSnapUpdateCheck = 0xFEA3880u;
    static constexpr ::std::uintptr_t kRva_UpdateSnapHorizontal = 0xFEAE0A0u;
    static constexpr ::std::uintptr_t kRva_CanSnap = 0xFEAFA70u;
    static constexpr ::std::uintptr_t kRva_UpdateListView = 0xFEA7B80u;
    static constexpr ::std::uintptr_t kRva_UpdateForVertList = 0xFEB1250u;
    static constexpr ::std::uintptr_t kRva_UpdateForHorizontalList = 0xFEB29D0u;
    static constexpr ::std::uintptr_t kRva_GetContentPanelSize = 0xFEAC5B0u;
    static constexpr ::std::uintptr_t kRva_CheckIfNeedUpdataItemPos = 0xFEB4140u;
    static constexpr ::std::uintptr_t kRva_UpdateAllShownItemsPos = 0xFEA3D30u;
    static constexpr ::std::uintptr_t kRva_UpdateContentSize = 0xFEA3A10u;
    static constexpr ::std::uintptr_t kRva_get_ItemPoolList = 0xFEB47F0u;
    static constexpr ::std::uintptr_t kRva_NewListViewItem_2 = 0xFE8DDD0u;
    static constexpr ::std::uintptr_t kRva_get_FadeInOffset = 0xFEB4AC0u;
    static constexpr ::std::uintptr_t kRva_set_FadeInOffset = 0xFEB4AD0u;
    static constexpr ::std::uintptr_t kRva_get_FadeInLength = 0xFEB4AE0u;
    static constexpr ::std::uintptr_t kRva_set_FadeInLength = 0xFEB4AF0u;
    static constexpr ::std::uintptr_t kRva_CalSameSizeContent = 0xFEB45A0u;
    static constexpr ::std::uintptr_t kRva_ManualUpdate = 0xFEB4B00u;
    static constexpr ::std::uintptr_t kRva_CancelFadeIn = 0xFEB4B50u;
    static constexpr ::std::uintptr_t kRva_ReorderFadeIn = 0xFEB4D00u;
    static constexpr ::std::uintptr_t kRva_PlayFadeIn = 0xFE90620u;
    static constexpr ::std::uintptr_t kRva_SetDragHandler = 0xFEB4D70u;
    static constexpr ::std::uintptr_t kRva_SetEndDragHandler = 0xFEB4DC0u;
    static constexpr ::std::uintptr_t kRva_SafeInitListView = 0xFEA3440u;
    static constexpr ::std::uintptr_t kRva_SetupListView = 0xFEB5480u;
    static constexpr ::std::uintptr_t kRva_m_InternalInitListView = 0xFEB4EB0u;
    static constexpr ::std::uintptr_t kRva_m_ChangeOnGetItemByIndexCallback = 0xFEB4E10u;
    static constexpr ::std::uintptr_t kRva_m_ChangeTable = 0xFEB4E60u;
    static constexpr ::std::uintptr_t kRva_get_InFadeIN = 0xFEB4CB0u;
    static constexpr ::std::uintptr_t kRva_m_TickFadeIn = 0xFEAD1F0u;
    static constexpr ::std::uintptr_t kRva_get_AutoAdaptItemSize = 0xFEB59E0u;
    static constexpr ::std::uintptr_t kRva_set_AutoAdaptItemSize = 0xFEB59F0u;
    static constexpr ::std::uintptr_t kRva_onAutoAdaptItemSizeChanged = 0xFEB5A50u;
    static constexpr ::std::uintptr_t kRva_AdaptNewItem = 0xFEB4800u;
    static constexpr ::std::uintptr_t kRva_setFoldSize = 0xFEAB8B0u;
    static constexpr ::std::uintptr_t kRva_get_NotFullCenterCanScroll = 0xFEB5BA0u;
    static constexpr ::std::uintptr_t kRva_set_NotFullCenterCanScroll = 0xFEB5BB0u;
    static constexpr ::std::uintptr_t kRva_get_DisableGamepad = 0xFEB5C30u;
    static constexpr ::std::uintptr_t kRva_set_DisableGamepad = 0xFEB5C40u;
    static constexpr ::std::uintptr_t kRva_onItemNew = 0xFEABA80u;
    static constexpr ::std::uintptr_t kRva_ClearFocusCache = 0xFEAA060u;
    static constexpr ::std::uintptr_t kRva_OnAnimatorButtonSelected = 0xFEB5D10u;
    static constexpr ::std::uintptr_t kRva_OnItemScroll = 0xFEA6C40u;
    static constexpr ::std::uintptr_t kRva_IsContainerTransCanMove = 0xFEB5F40u;
    static constexpr ::std::uintptr_t kRva_IsContainnerTransCanMoveToDirection = 0xFEB6100u;
    static constexpr ::std::uintptr_t kRva_findItemByIndex = 0xFEB5C50u;
    static constexpr ::std::uintptr_t kRva_OnItemRecycle = 0xFEA9700u;
    static constexpr ::std::uintptr_t kRva_SelectPreview = 0xFEB6350u;
    static constexpr ::std::uintptr_t kRva_SelectNext = 0xFEB6890u;
    static constexpr ::std::uintptr_t kRva_SelectByIndex = 0xFEB6900u;
    static constexpr ::std::uintptr_t kRva_trySelectByIndex = 0xFEB63C0u;
    static constexpr ::std::uintptr_t kRva_getItemByIndex = 0xFE911B0u;
    static constexpr ::std::uintptr_t kRva_IsItemWithinViewport = 0xFEA5320u;
    static constexpr ::std::uintptr_t kRva_SetSelectIndex = 0xFEB6ED0u;
    static constexpr ::std::uintptr_t kRva_get_IsForbidNavi = 0xFEB6F50u;
    static constexpr ::std::uintptr_t kRva_set_IsForbidNavi = 0xFEB6F60u;
    static constexpr ::std::uintptr_t kRva_PushDirtySizeItem = 0xFEB6F70u;
    static constexpr ::std::uintptr_t kRva_PopDirtySizeItem = 0xFEB6FE0u;
    static constexpr ::std::uintptr_t kRva_get_IsFoldList = 0xFEB7050u;
    static constexpr ::std::uintptr_t kRva_set_IsFoldList = 0xFEB7060u;
    static constexpr ::std::uintptr_t kRva_get_FoldAnimTime = 0xFEB7070u;
    static constexpr ::std::uintptr_t kRva_set_FoldAnimTime = 0xFEB7080u;
    static constexpr ::std::uintptr_t kRva_GetFoldExpandIndex = 0xFEB5B50u;
    static constexpr ::std::uintptr_t kRva_SetItemFold = 0xFEB7090u;
    static constexpr ::std::uintptr_t kRva_ClearFoldItem = 0xFEB7BE0u;
    static constexpr ::std::uintptr_t kRva_SetFoldCallback = 0xFEB7C30u;
    static constexpr ::std::uintptr_t kRva_FoldActionUpdate = 0xFEACD50u;
    static constexpr ::std::uintptr_t kRva_updateItemPosFromIndex = 0xFEB7980u;
    static constexpr ::std::uintptr_t kRva_FoldNewListViewItem = 0xFEB7C80u;
    static constexpr ::std::uintptr_t kRva_CaculateItemOffsetWithPreferOffset = 0xFEA75E0u;
    static constexpr ::std::uintptr_t kRva_IsItemOutOfViewPort = 0xFEB6950u;
    static constexpr ::std::uintptr_t kRva_m_SetItemSpacing = 0xFEB5710u;
    static constexpr ::std::uintptr_t kRva_OnFoldItemNaviOut = 0xFEB7D00u;
    static constexpr ::std::uintptr_t kRva_OnSubListItemSelect = 0xFEB81D0u;
    static constexpr ::std::uintptr_t kRva_ClearAll = 0xFEA9C70u;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0xFEB8450u;
    static constexpr ::std::uintptr_t kRva_AsyncSetListItemCount = 0xFEB84A0u;
    static constexpr ::std::uintptr_t kRva_AsyncUpdateListView = 0xFEB8D70u;
    static constexpr ::std::uintptr_t kRva_OnSetListItemFinish = 0xFEB8CB0u;
    static constexpr ::std::uintptr_t kRva_finishSetFinishCoroutine = 0xFEB56B0u;
    static constexpr ::std::uintptr_t kRva_get_InAsyncSetItemCount = 0xFEB8E90u;
    static constexpr ::std::uintptr_t kRva_SetMinTrackObject = 0xFEB8EA0u;
    static constexpr ::std::uintptr_t kRva_SetMaxTrackObject = 0xFEB8F20u;
    static constexpr ::std::uintptr_t kRva_get_TrackMin = 0xFEB8FA0u;
    static constexpr ::std::uintptr_t kRva_set_TrackMin = 0xFEB8FB0u;
    static constexpr ::std::uintptr_t kRva_get_TrackMax = 0xFEB9060u;
    static constexpr ::std::uintptr_t kRva_set_TrackMax = 0xFEB9070u;
    static constexpr ::std::uintptr_t kRva_get_IsMinShown = 0xFEB9120u;
    static constexpr ::std::uintptr_t kRva_get_IsMaxShown = 0xFEB9130u;
    static constexpr ::std::uintptr_t kRva_PushTrackIndex = 0xFEB9140u;
    static constexpr ::std::uintptr_t kRva_SetTrackMaxCallback = 0xFEB93A0u;
    static constexpr ::std::uintptr_t kRva_SetTrackMinCallback = 0xFEB9400u;
    static constexpr ::std::uintptr_t kRva_ClearTrackIndex = 0xFEB8370u;
    static constexpr ::std::uintptr_t kRva_OnScrollValueChanged = 0xFEB9460u;
    static constexpr ::std::uintptr_t kRva_triggerTrackCheck = 0xFEA3B30u;
    static constexpr ::std::uintptr_t kRva_GetVisibleMaxIndex = 0xFEB95F0u;
    static constexpr ::std::uintptr_t kRva_GetVisibleMinIndex = 0xFEB94B0u;
    static constexpr ::std::uintptr_t kRva_MarkNextFrameRefresh = 0xFEB9730u;
    static constexpr ::std::uintptr_t kRva_IsInIgroreRefresh = 0xFEB9780u;
    static constexpr ::std::uintptr_t kRva_RefreshDirtyCheck = 0xFEACCE0u;
    static constexpr ::std::uintptr_t kRva_get_IsPCPlatformSize = 0xFEB97D0u;
    static constexpr ::std::uintptr_t kRva_set_IsPCPlatformSize = 0xFEB97E0u;
    static constexpr ::std::uintptr_t kRva_get_MItemSize = 0xFEB97F0u;
    static constexpr ::std::uintptr_t kRva_set_MItemSize = 0xFEB9800u;
    static constexpr ::std::uintptr_t kRva_GetPredictTargetSnapIndex = 0xFEB9810u;
    static constexpr ::std::uintptr_t kRva_PredictSnapHorizontalUpdate = 0xFEB0480u;
    static constexpr ::std::uintptr_t kRva_PredictSnapHorizontal = 0xFEAB000u;
    static constexpr ::std::uintptr_t kRva_CaculateAOffset = 0xFEB9A90u;
    static constexpr ::std::uintptr_t kRva_CaculateA = 0xFEB9A00u;
    static constexpr ::std::uintptr_t kRva_CubicBezier = 0xFEB9910u;
    static constexpr ::std::uintptr_t kRva_OnEnable = 0xFEB9B70u;
    static constexpr ::std::uintptr_t kRva_OnLightweightActivate = 0xFEB9BC0u;
    static constexpr ::std::uintptr_t kRva_OnRectTransformDimensionsChange = 0xFEB9C10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LoopListView2_TypeDefinitionIndex = 49540u;
#pragma pack(push, 1)
class LoopListView2 : public ::UnityEngine::MonoBehaviour {
public:
    using SnapData = ::SuperScrollView::LoopListView2__SnapData;
    using FoldAction = ::SuperScrollView::LoopListView2__FoldAction;
    using PredictSnapValue = ::SuperScrollView::LoopListView2__PredictSnapValue;
    using u_u_c_u_DisplayClass221_0 = ::SuperScrollView::LoopListView2__u_u_c_u_DisplayClass221_0;
    using m_AsyncUpdateListView_d_u_311 = ::SuperScrollView::LoopListView2__m_AsyncUpdateListView_d_u_311;
    ::Il2CppDictionary<::System::String*, ::SuperScrollView::ItemPool*>* mItemPoolDict; // 0x18
    ::Il2CppList<::SuperScrollView::ItemPool*>* mItemPoolList; // 0x20
    ::Il2CppList<::SuperScrollView::ItemPrefabConfData*>* mItemPrefabDataList; // 0x28
    ::SuperScrollView::ListItemArrangeType mArrangeType; // 0x30
    ::std::uint8_t _pad_0x34[0x4];
    ::Il2CppList<::SuperScrollView::LoopListViewItem2*>* mItemList; // 0x38
    ::UnityEngine::RectTransform* mContainerTrans; // 0x40
    ::UnityEngine::UI::ScrollRect* mScrollRect; // 0x48
    ::UnityEngine::RectTransform* mScrollRectTransform; // 0x50
    ::UnityEngine::RectTransform* mViewPortRectTransform; // 0x58
    ::System::Single mItemDefaultWithPaddingSize; // 0x60
    ::System::Boolean mForbidAutoScrollWhenItemSelected; // 0x64
    ::System::Boolean mMovePanelUseViewPortSize; // 0x65
    ::std::uint8_t _pad_0x66[0x2];
    ::System::Single mItemMinTrackRate; // 0x68
    ::System::Int32 mItemTotalCount; // 0x6C
    ::System::Boolean mIsVertList; // 0x70
    ::std::uint8_t _pad_0x71[0x7];
    ::Il2CppObject* mOnGetItemByIndex; // 0x78
    ::Il2CppObject* OnRecyeleItem; // 0x80
    ::Il2CppObject* m_OnDragLuaCallback; // 0x88
    ::XLua::LuaTable* mLuaTable; // 0x90
    ::Il2CppArray<::UnityEngine::Vector3>* mItemWorldCorners; // 0x98
    ::Il2CppArray<::UnityEngine::Vector3>* mViewPortRectLocalCorners; // 0xA0
    ::System::Int32 mCurReadyMinItemIndex; // 0xA8
    ::System::Int32 mCurReadyMaxItemIndex; // 0xAC
    ::System::Boolean mNeedCheckNextMinItem; // 0xB0
    ::System::Boolean mNeedCheckNextMaxItem; // 0xB1
    ::std::uint8_t _pad_0xB2[0x6];
    ::SuperScrollView::ItemPosMgr* mItemPosMgr; // 0xB8
    ::System::Single mDistanceForRecycle0; // 0xC0
    ::System::Single mDistanceForNew0; // 0xC4
    ::System::Single mDistanceForRecycle1; // 0xC8
    ::System::Single mDistanceForNew1; // 0xCC
    ::System::Boolean mSupportScrollBar; // 0xD0
    ::System::Boolean mIsDraging; // 0xD1
    ::std::uint8_t _pad_0xD2[0x6];
    ::UnityEngine::EventSystems::PointerEventData* mPointerEventData; // 0xD8
    ::Il2CppObject* mOnBeginDragAction; // 0xE0
    ::System::Action* mOnDragingAction; // 0xE8
    ::System::Action* mOnEndDragAction; // 0xF0
    ::System::Int32 mLastItemIndex; // 0xF8
    ::System::Single mLastItemPadding; // 0xFC
    ::System::Single mSmoothDumpVel; // 0x100
    ::System::Single mSmoothDumpRate; // 0x104
    ::System::Single mSnapFinishThreshold; // 0x108
    ::System::Single mSnapFinishCallbackThreshold; // 0x10C
    ::System::Single mSnapVecThreshold; // 0x110
    ::System::Single mSnapMoveDefaultMaxAbsVec; // 0x114
    ::System::Boolean mItemSnapEnable; // 0x118
    ::System::Boolean mCanSnapEnable; // 0x119
    ::System::Boolean mEnableSnapFinishCallbackThreshold; // 0x11A
    ::System::Boolean mUseEmptySpacing; // 0x11B
    ::std::uint8_t _pad_0x11C[0x4];
    ::Il2CppArray<::UnityEngine::Vector3>* m_ViewportTransformInWorldSpace; // 0x120
    ::Il2CppArray<::UnityEngine::Vector3>* m_ContentTransformInWorldSpace; // 0x128
    ::System::Int32 mItemPreviewCount; // 0x130
    ::System::Boolean isInProfile; // 0x134
    ::std::uint8_t _pad_0x135[0x3];
    ::UnityEngine::Vector3 mLastFrameContainerPos; // 0x138
    ::std::uint8_t _pad_0x144[0x4];
    ::Il2CppObject* mOnSnapItemFinished; // 0x148
    ::Il2CppObject* mOnSnapNearestChanged; // 0x150
    ::System::Int32 mCurSnapNearestItemIndex; // 0x158
    ::UnityEngine::Vector2 mAdjustedVec; // 0x15C
    ::System::Boolean mNeedAdjustVec; // 0x164
    ::std::uint8_t _pad_0x165[0x3];
    ::System::Int32 mLeftSnapUpdateExtraCount; // 0x168
    ::UnityEngine::Vector2 mViewPortSnapPivot; // 0x16C
    ::UnityEngine::Vector2 mItemSnapPivot; // 0x174
    ::std::uint8_t _pad_0x17C[0x4];
    ::SuperScrollView::ClickEventListener* mScrollBarClickEventListener; // 0x180
    ::SuperScrollView::LoopListView2__SnapData* mCurSnapData; // 0x188
    ::UnityEngine::Vector3 mLastSnapCheckPos; // 0x190
    ::System::Boolean mListViewInited; // 0x19C
    ::std::uint8_t _pad_0x19D[0x3];
    ::System::Int32 mListUpdateCheckFrameCount; // 0x1A0
    ::System::Int32 SelectedIndex; // 0x1A4
    ::UnityEngine::GameObject* mCurSelectedObject; // 0x1A8
    ::System::Boolean IsAllItemSameSizeAtRuntime; // 0x1B0
    ::System::Boolean ForceClearSideNavi; // 0x1B1
    ::std::uint8_t _pad_0x1B2[0x2];
    ::System::Int32 lastUpdateFrame; // 0x1B4
    ::System::Boolean ForbidRepeatUpdateCheck; // 0x1B8
    ::System::Boolean lastDirty; // 0x1B9
    ::System::Boolean InTransformChange; // 0x1BA
    ::System::Boolean isChangedItemList; // 0x1BB
    ::System::Single _fadeInBeginStamp; // 0x1BC
    ::System::Single _fadeInEndStamp; // 0x1C0
    ::System::Single _fadeInOffset; // 0x1C4
    ::System::Single _fadeInLength; // 0x1C8
    ::System::Boolean _isAutoCenter; // 0x1CC
    ::System::Boolean autoAdaptItemSize; // 0x1CD
    ::System::Boolean notFullCenterCanScroll; // 0x1CE
    ::System::Boolean m_DisableGamepad_k_u_BackingField; // 0x1CF
    ::System::Boolean cachedFocused; // 0x1D0
    ::std::uint8_t _pad_0x1D1[0x3];
    ::System::Int32 focusedIndex; // 0x1D4
    ::System::Int32 focusedInstanceID; // 0x1D8
    ::System::Int32 focusedFrameCount; // 0x1DC
    ::System::Int32 waitingItemIndex; // 0x1E0
    ::std::uint8_t _pad_0x1E4[0x4];
    ::System::String* focusedPrefabName; // 0x1E8
    ::System::Boolean inNaviSelect; // 0x1F0
    ::System::Boolean ScrollWithAnim; // 0x1F1
    ::std::uint8_t _pad_0x1F2[0x6];
    ::Il2CppObject* OnGetAlignOffset; // 0x1F8
    ::Il2CppArray<::UnityEngine::Vector3>* tempPoints; // 0x200
    ::System::Boolean isForbidNavi; // 0x208
    ::std::uint8_t _pad_0x209[0x7];
    ::Il2CppObject* DirtySizeItems; // 0x210
    ::System::Boolean isFoldList; // 0x218
    ::std::uint8_t _pad_0x219[0x3];
    ::System::Single foldAnimTime; // 0x21C
    ::Il2CppDictionary<::System::Int32, ::System::Single>* unfoldSize; // 0x220
    ::Il2CppDictionary<::System::Int32, ::System::Single>* foldSize; // 0x228
    ::System::Int32 foldExpandIndex; // 0x230
    ::System::Boolean IsInFoldAnim; // 0x234
    ::std::uint8_t _pad_0x235[0x3];
    ::System::Single foldActionStartTs; // 0x238
    ::System::Single foldActionEndTs; // 0x23C
    ::SuperScrollView::LoopListView2__FoldAction action; // 0x240
    ::std::uint8_t _pad_0x244[0x4];
    ::SuperScrollView::LoopListViewItem2* ActionItem; // 0x248
    ::System::Int32 ActionIndex; // 0x250
    ::System::Single foldPadding; // 0x254
    ::Il2CppObject* FoldCallback; // 0x258
    ::System::Boolean inAsyncSetItemCount; // 0x260
    ::std::uint8_t _pad_0x261[0x7];
    ::Il2CppObject* onSetCountFinish; // 0x268
    ::UnityEngine::Coroutine* setCountCoroutine; // 0x270
    ::System::Boolean isNeedFadeIn; // 0x278
    ::std::uint8_t _pad_0x279[0x7];
    ::System::Action* mOnFadeInEndAction; // 0x280
    ::UnityEngine::RectTransform* mMinTrackObject; // 0x288
    ::UnityEngine::RectTransform* mMaxTrackObject; // 0x290
    ::Il2CppList<::System::Int32>* trackingIndex; // 0x298
    ::System::Boolean mTrackMin; // 0x2A0
    ::std::uint8_t _pad_0x2A1[0x7];
    ::Il2CppObject* m_TrackMinCallback; // 0x2A8
    ::Il2CppObject* m_TrackMinCallbackParam; // 0x2B0
    ::System::Boolean mTrackMax; // 0x2B8
    ::std::uint8_t _pad_0x2B9[0x7];
    ::Il2CppObject* m_TrackMaxCallback; // 0x2C0
    ::Il2CppObject* m_TrackMaxCallbackParam; // 0x2C8
    ::System::Boolean mMarkRefresh; // 0x2D0
    ::System::Boolean isPCPlatformSize; // 0x2D1
    ::std::uint8_t _pad_0x2D2[0x2];
    ::UnityEngine::Vector2 mPCItemSize; // 0x2D4
    ::System::Boolean mSnapWithPredict; // 0x2DC
    ::std::uint8_t _pad_0x2DD[0x3];
    ::System::Single SnapMaxTime; // 0x2E0
    ::System::Single SnapScale; // 0x2E4
    ::System::Boolean InPredictSnapProcess; // 0x2E8
    ::std::uint8_t _pad_0x2E9[0x3];
    ::System::Single SnapCBP0; // 0x2EC
    ::System::Single SnapCBP1; // 0x2F0
    ::System::Single SnapCBP2; // 0x2F4
    ::System::Single SnapCBP3; // 0x2F8
    ::std::uint8_t _tail_pad_0x2FC[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFEB9C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_LOOPLISTVIEW2_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_LOOPLISTVIEW2_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ArrangeType = ::SuperScrollView::ListItemArrangeType (*)(void*, const ::MethodInfo*);
    struct Hook_get_ArrangeType { static constexpr ::std::uintptr_t rva = 0xFEA2860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ArrangeType"; using Fn = Fn_get_ArrangeType; };
    ::SuperScrollView::ListItemArrangeType get_ArrangeType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_LOOPLISTVIEW2_GET_ARRANGETYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::SuperScrollView::ListItemArrangeType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_LOOPLISTVIEW2_GET_ARRANGETYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ArrangeType = ::System::Void (*)(void*, ::SuperScrollView::ListItemArrangeType, const ::MethodInfo*);
    struct Hook_set_ArrangeType { static constexpr ::std::uintptr_t rva = 0xFEA2870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ArrangeType"; using Fn = Fn_set_ArrangeType; };
    ::System::Void set_ArrangeType(::SuperScrollView::ListItemArrangeType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_LOOPLISTVIEW2_SET_ARRANGETYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::SuperScrollView::ListItemArrangeType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_LOOPLISTVIEW2_SET_ARRANGETYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ItemPreviewCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ItemPreviewCount { static constexpr ::std::uintptr_t rva = 0xFEA2880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ItemPreviewCount"; using Fn = Fn_get_ItemPreviewCount; };
    ::System::Int32 get_ItemPreviewCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_LOOPLISTVIEW2_GET_ITEMPREVIEWCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_LOOPLISTVIEW2_GET_ITEMPREVIEWCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ItemPreviewCount = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_ItemPreviewCount { static constexpr ::std::uintptr_t rva = 0xFEA2890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ItemPreviewCount"; using Fn = Fn_set_ItemPreviewCount; };
    ::System::Void set_ItemPreviewCount(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_LOOPLISTVIEW2_SET_ITEMPREVIEWCOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_LOOPLISTVIEW2_SET_ITEMPREVIEWCOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SnapStatus = ::SuperScrollView::SnapStatus (*)(void*, const ::MethodInfo*);
    struct Hook_get_SnapStatus { static constexpr ::std::uintptr_t rva = 0xFEA28F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SnapStatus"; using Fn = Fn_get_SnapStatus; };
    ::SuperScrollView::SnapStatus get_SnapStatus(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_LOOPLISTVIEW2_GET_SNAPSTATUS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::SuperScrollView::SnapStatus (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_LOOPLISTVIEW2_GET_SNAPSTATUS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CurSelectedObject = ::UnityEngine::GameObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurSelectedObject { static constexpr ::std::uintptr_t rva = 0xFEA2910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurSelectedObject"; using Fn = Fn_get_CurSelectedObject; };
    ::UnityEngine::GameObject* get_CurSelectedObject(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_LOOPLISTVIEW2_GET_CURSELECTEDOBJECT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GameObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_LOOPLISTVIEW2_GET_CURSELECTEDOBJECT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ItemPrefabDataList = ::Il2CppList<::SuperScrollView::ItemPrefabConfData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ItemPrefabDataList { static constexpr ::std::uintptr_t rva = 0xFEA2920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ItemPrefabDataList"; using Fn = Fn_get_ItemPrefabDataList; };
    ::Il2CppList<::SuperScrollView::ItemPrefabConfData*>* get_ItemPrefabDataList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_LOOPLISTVIEW2_GET_ITEMPREFABDATALIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::SuperScrollView::ItemPrefabConfData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_LOOPLISTVIEW2_GET_ITEMPREFABDATALIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ItemList = ::Il2CppList<::SuperScrollView::LoopListViewItem2*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ItemList { static constexpr ::std::uintptr_t rva = 0xFEA2930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ItemList"; using Fn = Fn_get_ItemList; };
    ::Il2CppList<::SuperScrollView::LoopListViewItem2*>* get_ItemList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_LOOPLISTVIEW2_GET_ITEMLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::SuperScrollView::LoopListViewItem2*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_LOOPLISTVIEW2_GET_ITEMLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsVertList = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsVertList { static constexpr ::std::uintptr_t rva = 0xFEA2940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsVertList"; using Fn = Fn_get_IsVertList; };
    ::System::Boolean get_IsVertList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_LOOPLISTVIEW2_GET_ISVERTLIST_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_LOOPLISTVIEW2_GET_ISVERTLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ItemTotalCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ItemTotalCount { static constexpr ::std::uintptr_t rva = 0xFEA2950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ItemTotalCount"; using Fn = Fn_get_ItemTotalCount; };
    ::System::Int32 get_ItemTotalCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_LOOPLISTVIEW2_GET_ITEMTOTALCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_LOOPLISTVIEW2_GET_ITEMTOTALCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ContainerTrans = ::UnityEngine::RectTransform* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ContainerTrans { static constexpr ::std::uintptr_t rva = 0xFEA2960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ContainerTrans"; using Fn = Fn_get_ContainerTrans; };
    ::UnityEngine::RectTransform* get_ContainerTrans(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_LOOPLISTVIEW2_GET_CONTAINERTRANS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::RectTransform* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_LOOPLISTVIEW2_GET_CONTAINERTRANS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ScrollRect = ::UnityEngine::UI::ScrollRect* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ScrollRect { static constexpr ::std::uintptr_t rva = 0xFEA2970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ScrollRect"; using Fn = Fn_get_ScrollRect; };
    ::UnityEngine::UI::ScrollRect* get_ScrollRect(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_LOOPLISTVIEW2_GET_SCROLLRECT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::UI::ScrollRect* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_LOOPLISTVIEW2_GET_SCROLLRECT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsDraging = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsDraging { static constexpr ::std::uintptr_t rva = 0xFEA2980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsDraging"; using Fn = Fn_get_IsDraging; };
    ::System::Boolean get_IsDraging(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_LOOPLISTVIEW2_GET_ISDRAGING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_LOOPLISTVIEW2_GET_ISDRAGING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsDraging = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsDraging { static constexpr ::std::uintptr_t rva = 0xFEA2990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsDraging"; using Fn = Fn_set_IsDraging; };
    ::System::Void set_IsDraging(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_LOOPLISTVIEW2_SET_ISDRAGING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_LOOPLISTVIEW2_SET_ISDRAGING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ItemSnapEnable = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_ItemSnapEnable { static constexpr ::std::uintptr_t rva = 0xFEA29A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ItemSnapEnable"; using Fn = Fn_get_ItemSnapEnable; };
    ::System::Boolean get_ItemSnapEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_LOOPLISTVIEW2_GET_ITEMSNAPENABLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_LOOPLISTVIEW2_GET_ITEMSNAPENABLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ItemSnapEnable = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_ItemSnapEnable { static constexpr ::std::uintptr_t rva = 0xFEA29B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ItemSnapEnable"; using Fn = Fn_set_ItemSnapEnable; };
    ::System::Void set_ItemSnapEnable(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_LOOPLISTVIEW2_SET_ITEMSNAPENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_LOOPLISTVIEW2_SET_ITEMSNAPENABLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CanSnapEnable = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_CanSnapEnable { static constexpr ::std::uintptr_t rva = 0xFEA29C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CanSnapEnable"; using Fn = Fn_get_CanSnapEnable; };
    ::System::Boolean get_CanSnapEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_LOOPLISTVIEW2_GET_CANSNAPENABLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_LOOPLISTVIEW2_GET_CANSNAPENABLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CanSnapEnable = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_CanSnapEnable { static constexpr ::std::uintptr_t rva = 0xFEA29D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CanSnapEnable"; using Fn = Fn_set_CanSnapEnable; };
    ::System::Void set_CanSnapEnable(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_LOOPLISTVIEW2_SET_CANSNAPENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_LOOPLISTVIEW2_SET_CANSNAPENABLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_EnableSnapFinishCallbackThreshold = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_EnableSnapFinishCallbackThreshold { static constexpr ::std::uintptr_t rva = 0xFEA29E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EnableSnapFinishCallbackThreshold"; using Fn = Fn_get_EnableSnapFinishCallbackThreshold; };
    ::System::Boolean get_EnableSnapFinishCallbackThreshold(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_LOOPLISTVIEW2_GET_ENABLESNAPFINISHCALLBACKTHRESHOLD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_LOOPLISTVIEW2_GET_ENABLESNAPFINISHCALLBACKTHRESHOLD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_EnableSnapFinishCallbackThreshold = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_EnableSnapFinishCallbackThreshold { static constexpr ::std::uintptr_t rva = 0xFEA29F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_EnableSnapFinishCallbackThreshold"; using Fn = Fn_set_EnableSnapFinishCallbackThreshold; };
    ::System::Void set_EnableSnapFinishCallbackThreshold(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_LOOPLISTVIEW2_SET_ENABLESNAPFINISHCALLBACKTHRESHOLD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_LOOPLISTVIEW2_SET_ENABLESNAPFINISHCALLBACKTHRESHOLD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SupportScrollBar = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_SupportScrollBar { static constexpr ::std::uintptr_t rva = 0xFEA2A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SupportScrollBar"; using Fn = Fn_get_SupportScrollBar; };
    ::System::Boolean get_SupportScrollBar(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_LOOPLISTVIEW2_GET_SUPPORTSCROLLBAR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_LOOPLISTVIEW2_GET_SUPPORTSCROLLBAR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SupportScrollBar = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_SupportScrollBar { static constexpr ::std::uintptr_t rva = 0xFEA2A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SupportScrollBar"; using Fn = Fn_set_SupportScrollBar; };
    ::System::Void set_SupportScrollBar(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_LOOPLISTVIEW2_SET_SUPPORTSCROLLBAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_LOOPLISTVIEW2_SET_SUPPORTSCROLLBAR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SnapMoveDefaultMaxAbsVec = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_SnapMoveDefaultMaxAbsVec { static constexpr ::std::uintptr_t rva = 0xFEA2A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SnapMoveDefaultMaxAbsVec"; using Fn = Fn_get_SnapMoveDefaultMaxAbsVec; };
    ::System::Single get_SnapMoveDefaultMaxAbsVec(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_LOOPLISTVIEW2_GET_SNAPMOVEDEFAULTMAXABSVEC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_LOOPLISTVIEW2_GET_SNAPMOVEDEFAULTMAXABSVEC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SnapMoveDefaultMaxAbsVec = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_SnapMoveDefaultMaxAbsVec { static constexpr ::std::uintptr_t rva = 0xFEA2A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SnapMoveDefaultMaxAbsVec"; using Fn = Fn_set_SnapMoveDefaultMaxAbsVec; };
    ::System::Void set_SnapMoveDefaultMaxAbsVec(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_LOOPLISTVIEW2_SET_SNAPMOVEDEFAULTMAXABSVEC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_LOOPLISTVIEW2_SET_SNAPMOVEDEFAULTMAXABSVEC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ItemMinTrackRate = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_ItemMinTrackRate { static constexpr ::std::uintptr_t rva = 0xFEA2A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ItemMinTrackRate"; using Fn = Fn_get_ItemMinTrackRate; };
    ::System::Single get_ItemMinTrackRate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_LOOPLISTVIEW2_GET_ITEMMINTRACKRATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_LOOPLISTVIEW2_GET_ITEMMINTRACKRATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ItemMinTrackRate = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_ItemMinTrackRate { static constexpr ::std::uintptr_t rva = 0xFEA2A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ItemMinTrackRate"; using Fn = Fn_set_ItemMinTrackRate; };
    ::System::Void set_ItemMinTrackRate(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_LOOPLISTVIEW2_SET_ITEMMINTRACKRATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_LOOPLISTVIEW2_SET_ITEMMINTRACKRATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetItemPrefabConfData = ::SuperScrollView::ItemPrefabConfData* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_GetItemPrefabConfData { static constexpr ::std::uintptr_t rva = 0xFEA2A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetItemPrefabConfData"; using Fn = Fn_GetItemPrefabConfData; };
    ::SuperScrollView::ItemPrefabConfData* GetItemPrefabConfData(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_LOOPLISTVIEW2_GETITEMPREFABCONFDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::SuperScrollView::ItemPrefabConfData* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_LOOPLISTVIEW2_GETITEMPREFABCONFDATA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnItemPrefabChanged = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_OnItemPrefabChanged { static constexpr ::std::uintptr_t rva = 0xFEA2BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnItemPrefabChanged"; using Fn = Fn_OnItemPrefabChanged; };
    ::System::Void OnItemPrefabChanged(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_LOOPLISTVIEW2_ONITEMPREFABCHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_LOOPLISTVIEW2_ONITEMPREFABCHANGED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_InitListView = ::System::Void (*)(void*, ::System::Int32, ::Il2CppObject*, ::SuperScrollView::LoopListViewInitParam*, ::XLua::LuaTable*, const ::MethodInfo*);
    struct Hook_InitListView { static constexpr ::std::uintptr_t rva = 0xFE8CD40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InitListView"; using Fn = Fn_InitListView; };
    ::System::Void InitListView(::System::Int32 a1, ::Il2CppObject* a2, ::SuperScrollView::LoopListViewInitParam* a3, ::XLua::LuaTable* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_LOOPLISTVIEW2_INITLISTVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::Il2CppObject*, ::SuperScrollView::LoopListViewInitParam*, ::XLua::LuaTable*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_LOOPLISTVIEW2_INITLISTVIEW_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_SetScrollbarListener = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SetScrollbarListener { static constexpr ::std::uintptr_t rva = 0xFEA3540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetScrollbarListener"; using Fn = Fn_SetScrollbarListener; };
    ::System::Void SetScrollbarListener(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_LOOPLISTVIEW2_SETSCROLLBARLISTENER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_LOOPLISTVIEW2_SETSCROLLBARLISTENER_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnPointerDownInScrollBar = ::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_OnPointerDownInScrollBar { static constexpr ::std::uintptr_t rva = 0xFEA36E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnPointerDownInScrollBar"; using Fn = Fn_OnPointerDownInScrollBar; };
    ::System::Void OnPointerDownInScrollBar(::UnityEngine::GameObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_LOOPLISTVIEW2_ONPOINTERDOWNINSCROLLBAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_LOOPLISTVIEW2_ONPOINTERDOWNINSCROLLBAR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnPointerUpInScrollBar = ::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_OnPointerUpInScrollBar { static constexpr ::std::uintptr_t rva = 0xFEA37F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnPointerUpInScrollBar"; using Fn = Fn_OnPointerUpInScrollBar; };
    ::System::Void OnPointerUpInScrollBar(::UnityEngine::GameObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_LOOPLISTVIEW2_ONPOINTERUPINSCROLLBAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_LOOPLISTVIEW2_ONPOINTERUPINSCROLLBAR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ResetListView = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_ResetListView { static constexpr ::std::uintptr_t rva = 0xFEA38E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ResetListView"; using Fn = Fn_ResetListView; };
    ::System::Void ResetListView(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_LOOPLISTVIEW2_RESETLISTVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_LOOPLISTVIEW2_RESETLISTVIEW_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetListItemCount = ::System::Void (*)(void*, ::System::Int32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetListItemCount { static constexpr ::std::uintptr_t rva = 0xFE8D3B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetListItemCount"; using Fn = Fn_SetListItemCount; };
    ::System::Void SetListItemCount(::System::Int32 a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_LOOPLISTVIEW2_SETLISTITEMCOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_LOOPLISTVIEW2_SETLISTITEMCOUNT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetListItemCountAndMove = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::Single, const ::MethodInfo*);
    struct Hook_SetListItemCountAndMove { static constexpr ::std::uintptr_t rva = 0xFEA4CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetListItemCountAndMove"; using Fn = Fn_SetListItemCountAndMove; };
    ::System::Void SetListItemCountAndMove(::System::Int32 a1, ::System::Int32 a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_LOOPLISTVIEW2_SETLISTITEMCOUNTANDMOVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_LOOPLISTVIEW2_SETLISTITEMCOUNTANDMOVE_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_GetShownItemByItemIndex = ::SuperScrollView::LoopListViewItem2* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetShownItemByItemIndex { static constexpr ::std::uintptr_t rva = 0xFEA4F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetShownItemByItemIndex"; using Fn = Fn_GetShownItemByItemIndex; };
    ::SuperScrollView::LoopListViewItem2* GetShownItemByItemIndex(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_LOOPLISTVIEW2_GETSHOWNITEMBYITEMINDEX_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::SuperScrollView::LoopListViewItem2* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_LOOPLISTVIEW2_GETSHOWNITEMBYITEMINDEX_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetShownItemNearestItemIndex = ::SuperScrollView::LoopListViewItem2* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetShownItemNearestItemIndex { static constexpr ::std::uintptr_t rva = 0xFEA5040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetShownItemNearestItemIndex"; using Fn = Fn_GetShownItemNearestItemIndex; };
    ::SuperScrollView::LoopListViewItem2* GetShownItemNearestItemIndex(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_LOOPLISTVIEW2_GETSHOWNITEMNEARESTITEMINDEX_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::SuperScrollView::LoopListViewItem2* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_LOOPLISTVIEW2_GETSHOWNITEMNEARESTITEMINDEX_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetVisibleItemNearestItemIndex = ::SuperScrollView::LoopListViewItem2* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetVisibleItemNearestItemIndex { static constexpr ::std::uintptr_t rva = 0xFEA5110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetVisibleItemNearestItemIndex"; using Fn = Fn_GetVisibleItemNearestItemIndex; };
    ::SuperScrollView::LoopListViewItem2* GetVisibleItemNearestItemIndex(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_LOOPLISTVIEW2_GETVISIBLEITEMNEARESTITEMINDEX_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::SuperScrollView::LoopListViewItem2* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_LOOPLISTVIEW2_GETVISIBLEITEMNEARESTITEMINDEX_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ShownItemCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ShownItemCount { static constexpr ::std::uintptr_t rva = 0xFEA53B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ShownItemCount"; using Fn = Fn_get_ShownItemCount; };
    ::System::Int32 get_ShownItemCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_LOOPLISTVIEW2_GET_SHOWNITEMCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_LOOPLISTVIEW2_GET_SHOWNITEMCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ItemCountOneScreen = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ItemCountOneScreen { static constexpr ::std::uintptr_t rva = 0xFEA5400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ItemCountOneScreen"; using Fn = Fn_get_ItemCountOneScreen; };
    ::System::Int32 get_ItemCountOneScreen(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_LOOPLISTVIEW2_GET_ITEMCOUNTONESCREEN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_LOOPLISTVIEW2_GET_ITEMCOUNTONESCREEN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ViewPortSize = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_ViewPortSize { static constexpr ::std::uintptr_t rva = 0xFEA5600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ViewPortSize"; using Fn = Fn_get_ViewPortSize; };
    ::System::Single get_ViewPortSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_LOOPLISTVIEW2_GET_VIEWPORTSIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_LOOPLISTVIEW2_GET_VIEWPORTSIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ViewPortWidth = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_ViewPortWidth { static constexpr ::std::uintptr_t rva = 0xFEA56A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ViewPortWidth"; using Fn = Fn_get_ViewPortWidth; };
    ::System::Single get_ViewPortWidth(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_LOOPLISTVIEW2_GET_VIEWPORTWIDTH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_LOOPLISTVIEW2_GET_VIEWPORTWIDTH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ViewPortHeight = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_ViewPortHeight { static constexpr ::std::uintptr_t rva = 0xFEA5710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ViewPortHeight"; using Fn = Fn_get_ViewPortHeight; };
    ::System::Single get_ViewPortHeight(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_LOOPLISTVIEW2_GET_VIEWPORTHEIGHT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_LOOPLISTVIEW2_GET_VIEWPORTHEIGHT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetShownItemByIndex = ::SuperScrollView::LoopListViewItem2* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetShownItemByIndex { static constexpr ::std::uintptr_t rva = 0xFE8EB80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetShownItemByIndex"; using Fn = Fn_GetShownItemByIndex; };
    ::SuperScrollView::LoopListViewItem2* GetShownItemByIndex(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_LOOPLISTVIEW2_GETSHOWNITEMBYINDEX_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::SuperScrollView::LoopListViewItem2* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_LOOPLISTVIEW2_GETSHOWNITEMBYINDEX_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetShownItemByIndexWithoutCheck = ::SuperScrollView::LoopListViewItem2* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetShownItemByIndexWithoutCheck { static constexpr ::std::uintptr_t rva = 0xFEA5780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetShownItemByIndexWithoutCheck"; using Fn = Fn_GetShownItemByIndexWithoutCheck; };
    ::SuperScrollView::LoopListViewItem2* GetShownItemByIndexWithoutCheck(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_LOOPLISTVIEW2_GETSHOWNITEMBYINDEXWITHOUTCHECK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::SuperScrollView::LoopListViewItem2* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_LOOPLISTVIEW2_GETSHOWNITEMBYINDEXWITHOUTCHECK_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetIndexInShownItemList = ::System::Int32 (*)(void*, ::SuperScrollView::LoopListViewItem2*, const ::MethodInfo*);
    struct Hook_GetIndexInShownItemList { static constexpr ::std::uintptr_t rva = 0xFEA5800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetIndexInShownItemList"; using Fn = Fn_GetIndexInShownItemList; };
    ::System::Int32 GetIndexInShownItemList(::SuperScrollView::LoopListViewItem2* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_LOOPLISTVIEW2_GETINDEXINSHOWNITEMLIST_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::SuperScrollView::LoopListViewItem2*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_LOOPLISTVIEW2_GETINDEXINSHOWNITEMLIST_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DoActionForEachShownItem = ::System::Void (*)(void*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_DoActionForEachShownItem { static constexpr ::std::uintptr_t rva = 0xFEA58C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DoActionForEachShownItem"; using Fn = Fn_DoActionForEachShownItem; };
    ::System::Void DoActionForEachShownItem(::Il2CppObject* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_LOOPLISTVIEW2_DOACTIONFOREACHSHOWNITEM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_LOOPLISTVIEW2_DOACTIONFOREACHSHOWNITEM_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_NewListViewItem = ::SuperScrollView::LoopListViewItem2* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_NewListViewItem { static constexpr ::std::uintptr_t rva = 0xFEA59A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NewListViewItem"; using Fn = Fn_NewListViewItem; };
    ::SuperScrollView::LoopListViewItem2* NewListViewItem(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_LOOPLISTVIEW2_NEWLISTVIEWITEM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::SuperScrollView::LoopListViewItem2* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_LOOPLISTVIEW2_NEWLISTVIEWITEM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnItemSizeChanged = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_OnItemSizeChanged { static constexpr ::std::uintptr_t rva = 0xFEA5C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnItemSizeChanged"; using Fn = Fn_OnItemSizeChanged; };
    ::System::Void OnItemSizeChanged(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_LOOPLISTVIEW2_ONITEMSIZECHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_LOOPLISTVIEW2_ONITEMSIZECHANGED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RefreshItemByItemIndex = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_RefreshItemByItemIndex { static constexpr ::std::uintptr_t rva = 0xFEA5EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RefreshItemByItemIndex"; using Fn = Fn_RefreshItemByItemIndex; };
    ::System::Void RefreshItemByItemIndex(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_LOOPLISTVIEW2_REFRESHITEMBYITEMINDEX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_LOOPLISTVIEW2_REFRESHITEMBYITEMINDEX_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FinishSnapImmediately = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FinishSnapImmediately { static constexpr ::std::uintptr_t rva = 0xFEA6870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FinishSnapImmediately"; using Fn = Fn_FinishSnapImmediately; };
    ::System::Void FinishSnapImmediately(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_LOOPLISTVIEW2_FINISHSNAPIMMEDIATELY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_LOOPLISTVIEW2_FINISHSNAPIMMEDIATELY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MovePanelToSnapPivotByItemIndex = ::System::Void (*)(void*, ::System::Int32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_MovePanelToSnapPivotByItemIndex { static constexpr ::std::uintptr_t rva = 0xFEA69B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MovePanelToSnapPivotByItemIndex"; using Fn = Fn_MovePanelToSnapPivotByItemIndex; };
    ::System::Void MovePanelToSnapPivotByItemIndex(::System::Int32 a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_LOOPLISTVIEW2_MOVEPANELTOSNAPPIVOTBYITEMINDEX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_LOOPLISTVIEW2_MOVEPANELTOSNAPPIVOTBYITEMINDEX_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_MovePanelToByItemIndexAndOffsetPercent = ::System::Void (*)(void*, ::System::Int32, ::System::Single, ::System::Boolean, const ::MethodInfo*);
    struct Hook_MovePanelToByItemIndexAndOffsetPercent { static constexpr ::std::uintptr_t rva = 0xFEA4EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MovePanelToByItemIndexAndOffsetPercent"; using Fn = Fn_MovePanelToByItemIndexAndOffsetPercent; };
    ::System::Void MovePanelToByItemIndexAndOffsetPercent(::System::Int32 a1, ::System::Single a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_LOOPLISTVIEW2_MOVEPANELTOBYITEMINDEXANDOFFSETPERCENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Single, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_LOOPLISTVIEW2_MOVEPANELTOBYITEMINDEXANDOFFSETPERCENT_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_MovePanelToMiddleWithAnimation = ::System::Void (*)(void*, ::System::Int32, ::System::Single, ::System::Boolean, const ::MethodInfo*);
    struct Hook_MovePanelToMiddleWithAnimation { static constexpr ::std::uintptr_t rva = 0xFEA6A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MovePanelToMiddleWithAnimation"; using Fn = Fn_MovePanelToMiddleWithAnimation; };
    ::System::Void MovePanelToMiddleWithAnimation(::System::Int32 a1, ::System::Single a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_LOOPLISTVIEW2_MOVEPANELTOMIDDLEWITHANIMATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Single, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_LOOPLISTVIEW2_MOVEPANELTOMIDDLEWITHANIMATION_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_MovePanelToItemIndex = ::System::Boolean (*)(void*, ::System::Int32, ::System::Single, ::System::Single, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_MovePanelToItemIndex { static constexpr ::std::uintptr_t rva = 0xFE8F3D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MovePanelToItemIndex"; using Fn = Fn_MovePanelToItemIndex; };
    ::System::Boolean MovePanelToItemIndex(::System::Int32 a1, ::System::Single a2, ::System::Single a3, ::System::Boolean a4, ::System::Boolean a5, ::System::Boolean a6, ::System::Boolean a7, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_LOOPLISTVIEW2_MOVEPANELTOITEMINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, ::System::Single, ::System::Single, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_LOOPLISTVIEW2_MOVEPANELTOITEMINDEX_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, sdk_method_info);
    }
    using Fn_RefreshAllShownItem = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RefreshAllShownItem { static constexpr ::std::uintptr_t rva = 0xFE8D620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RefreshAllShownItem"; using Fn = Fn_RefreshAllShownItem; };
    ::System::Void RefreshAllShownItem(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_LOOPLISTVIEW2_REFRESHALLSHOWNITEM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_LOOPLISTVIEW2_REFRESHALLSHOWNITEM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IsRepeatUpdate = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsRepeatUpdate { static constexpr ::std::uintptr_t rva = 0xFEA7B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsRepeatUpdate"; using Fn = Fn_IsRepeatUpdate; };
    ::System::Boolean IsRepeatUpdate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_LOOPLISTVIEW2_ISREPEATUPDATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_LOOPLISTVIEW2_ISREPEATUPDATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_RefreshAllShownItemWithFirstIndex = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_RefreshAllShownItemWithFirstIndex { static constexpr ::std::uintptr_t rva = 0xFEA6390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RefreshAllShownItemWithFirstIndex"; using Fn = Fn_RefreshAllShownItemWithFirstIndex; };
    ::System::Void RefreshAllShownItemWithFirstIndex(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_LOOPLISTVIEW2_REFRESHALLSHOWNITEMWITHFIRSTINDEX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_LOOPLISTVIEW2_REFRESHALLSHOWNITEMWITHFIRSTINDEX_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RefreshAllShownItemWithFirstIndexAndPos = ::System::Void (*)(void*, ::System::Int32, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_RefreshAllShownItemWithFirstIndexAndPos { static constexpr ::std::uintptr_t rva = 0xFEA3120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RefreshAllShownItemWithFirstIndexAndPos"; using Fn = Fn_RefreshAllShownItemWithFirstIndexAndPos; };
    ::System::Void RefreshAllShownItemWithFirstIndexAndPos(::System::Int32 a1, ::UnityEngine::Vector3 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_LOOPLISTVIEW2_REFRESHALLSHOWNITEMWITHFIRSTINDEXANDPOS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_LOOPLISTVIEW2_REFRESHALLSHOWNITEMWITHFIRSTINDEXANDPOS_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_RegisterOnDragLuaCallback = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_RegisterOnDragLuaCallback { static constexpr ::std::uintptr_t rva = 0xFEA96B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RegisterOnDragLuaCallback"; using Fn = Fn_RegisterOnDragLuaCallback; };
    ::System::Void RegisterOnDragLuaCallback(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_LOOPLISTVIEW2_REGISTERONDRAGLUACALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_LOOPLISTVIEW2_REGISTERONDRAGLUACALLBACK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RecycleItemTmp = ::System::Void (*)(void*, ::SuperScrollView::LoopListViewItem2*, const ::MethodInfo*);
    struct Hook_RecycleItemTmp { static constexpr ::std::uintptr_t rva = 0xFEA6140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RecycleItemTmp"; using Fn = Fn_RecycleItemTmp; };
    ::System::Void RecycleItemTmp(::SuperScrollView::LoopListViewItem2* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_LOOPLISTVIEW2_RECYCLEITEMTMP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::SuperScrollView::LoopListViewItem2*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_LOOPLISTVIEW2_RECYCLEITEMTMP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Despawned = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Despawned { static constexpr ::std::uintptr_t rva = 0xFEA9C20u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Despawned"; using Fn = Fn_Despawned; };
    ::System::Void Despawned(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_LOOPLISTVIEW2_DESPAWNED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_LOOPLISTVIEW2_DESPAWNED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Despawned() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_Spawned = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Spawned { static constexpr ::std::uintptr_t rva = 0xFEAA020u; static constexpr int slot = 7; static constexpr ::std::string_view name = "Spawned"; using Fn = Fn_Spawned; };
    ::System::Void Spawned(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_LOOPLISTVIEW2_SPAWNED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_LOOPLISTVIEW2_SPAWNED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Spawned() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_ClearAllTmpRecycledItem = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClearAllTmpRecycledItem { static constexpr ::std::uintptr_t rva = 0xFEA3020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearAllTmpRecycledItem"; using Fn = Fn_ClearAllTmpRecycledItem; };
    ::System::Void ClearAllTmpRecycledItem(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_LOOPLISTVIEW2_CLEARALLTMPRECYCLEDITEM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_LOOPLISTVIEW2_CLEARALLTMPRECYCLEDITEM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_RecycleAllItem = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RecycleAllItem { static constexpr ::std::uintptr_t rva = 0xFEA2EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RecycleAllItem"; using Fn = Fn_RecycleAllItem; };
    ::System::Void RecycleAllItem(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_LOOPLISTVIEW2_RECYCLEALLITEM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_LOOPLISTVIEW2_RECYCLEALLITEM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ForceAdjustItemPivotAndAnchor = ::System::Void (*)(void*, ::UnityEngine::RectTransform*, const ::MethodInfo*);
    struct Hook_ForceAdjustItemPivotAndAnchor { static constexpr ::std::uintptr_t rva = 0xFEAA0D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ForceAdjustItemPivotAndAnchor"; using Fn = Fn_ForceAdjustItemPivotAndAnchor; };
    ::System::Void ForceAdjustItemPivotAndAnchor(::UnityEngine::RectTransform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_LOOPLISTVIEW2_FORCEADJUSTITEMPIVOTANDANCHOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::RectTransform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_LOOPLISTVIEW2_FORCEADJUSTITEMPIVOTANDANCHOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AdjustContainerPivot = ::System::Void (*)(void*, ::UnityEngine::RectTransform*, const ::MethodInfo*);
    struct Hook_AdjustContainerPivot { static constexpr ::std::uintptr_t rva = 0xFEAA360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AdjustContainerPivot"; using Fn = Fn_AdjustContainerPivot; };
    ::System::Void AdjustContainerPivot(::UnityEngine::RectTransform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_LOOPLISTVIEW2_ADJUSTCONTAINERPIVOT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::RectTransform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_LOOPLISTVIEW2_ADJUSTCONTAINERPIVOT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AdjustPivot = ::System::Void (*)(void*, ::UnityEngine::RectTransform*, const ::MethodInfo*);
    struct Hook_AdjustPivot { static constexpr ::std::uintptr_t rva = 0xFEAA130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AdjustPivot"; using Fn = Fn_AdjustPivot; };
    ::System::Void AdjustPivot(::UnityEngine::RectTransform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_LOOPLISTVIEW2_ADJUSTPIVOT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::RectTransform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_LOOPLISTVIEW2_ADJUSTPIVOT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AdjustContainerAnchor = ::System::Void (*)(void*, ::UnityEngine::RectTransform*, const ::MethodInfo*);
    struct Hook_AdjustContainerAnchor { static constexpr ::std::uintptr_t rva = 0xFEAA440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AdjustContainerAnchor"; using Fn = Fn_AdjustContainerAnchor; };
    ::System::Void AdjustContainerAnchor(::UnityEngine::RectTransform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_LOOPLISTVIEW2_ADJUSTCONTAINERANCHOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::RectTransform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_LOOPLISTVIEW2_ADJUSTCONTAINERANCHOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AdjustAnchor = ::System::Void (*)(void*, ::UnityEngine::RectTransform*, const ::MethodInfo*);
    struct Hook_AdjustAnchor { static constexpr ::std::uintptr_t rva = 0xFEAA210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AdjustAnchor"; using Fn = Fn_AdjustAnchor; };
    ::System::Void AdjustAnchor(::UnityEngine::RectTransform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_LOOPLISTVIEW2_ADJUSTANCHOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::RectTransform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_LOOPLISTVIEW2_ADJUSTANCHOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_InitItemPool = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_InitItemPool { static constexpr ::std::uintptr_t rva = 0xFEAA590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InitItemPool"; using Fn = Fn_InitItemPool; };
    ::System::Void InitItemPool(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_LOOPLISTVIEW2_INITITEMPOOL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_LOOPLISTVIEW2_INITITEMPOOL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnBeginDrag = ::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*);
    struct Hook_OnBeginDrag { static constexpr ::std::uintptr_t rva = 0xFEAAC20u; static constexpr int slot = 10; static constexpr ::std::string_view name = "OnBeginDrag"; using Fn = Fn_OnBeginDrag; };
    ::System::Void OnBeginDrag(::UnityEngine::EventSystems::PointerEventData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_LOOPLISTVIEW2_ONBEGINDRAG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_LOOPLISTVIEW2_ONBEGINDRAG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnBeginDrag(::UnityEngine::EventSystems::PointerEventData* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10, a1);
    }
    using Fn_OnEndDrag = ::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*);
    struct Hook_OnEndDrag { static constexpr ::std::uintptr_t rva = 0xFEAAEF0u; static constexpr int slot = 11; static constexpr ::std::string_view name = "OnEndDrag"; using Fn = Fn_OnEndDrag; };
    ::System::Void OnEndDrag(::UnityEngine::EventSystems::PointerEventData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_LOOPLISTVIEW2_ONENDDRAG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_LOOPLISTVIEW2_ONENDDRAG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnEndDrag(::UnityEngine::EventSystems::PointerEventData* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11, a1);
    }
    using Fn_OnDrag = ::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*);
    struct Hook_OnDrag { static constexpr ::std::uintptr_t rva = 0xFEAB800u; static constexpr int slot = 12; static constexpr ::std::string_view name = "OnDrag"; using Fn = Fn_OnDrag; };
    ::System::Void OnDrag(::UnityEngine::EventSystems::PointerEventData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_LOOPLISTVIEW2_ONDRAG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_LOOPLISTVIEW2_ONDRAG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnDrag(::UnityEngine::EventSystems::PointerEventData* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12, a1);
    }
    using Fn_CacheDragPointerEventData = ::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*);
    struct Hook_CacheDragPointerEventData { static constexpr ::std::uintptr_t rva = 0xFEAACD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CacheDragPointerEventData"; using Fn = Fn_CacheDragPointerEventData; };
    ::System::Void CacheDragPointerEventData(::UnityEngine::EventSystems::PointerEventData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_LOOPLISTVIEW2_CACHEDRAGPOINTEREVENTDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_LOOPLISTVIEW2_CACHEDRAGPOINTEREVENTDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetNewItemByIndex = ::SuperScrollView::LoopListViewItem2* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetNewItemByIndex { static constexpr ::std::uintptr_t rva = 0xFEA6260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetNewItemByIndex"; using Fn = Fn_GetNewItemByIndex; };
    ::SuperScrollView::LoopListViewItem2* GetNewItemByIndex(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_LOOPLISTVIEW2_GETNEWITEMBYINDEX_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::SuperScrollView::LoopListViewItem2* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_LOOPLISTVIEW2_GETNEWITEMBYINDEX_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetItemSize = ::System::Void (*)(void*, ::System::Int32, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_SetItemSize { static constexpr ::std::uintptr_t rva = 0xFEA5E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetItemSize"; using Fn = Fn_SetItemSize; };
    ::System::Void SetItemSize(::System::Int32 a1, ::System::Single a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_LOOPLISTVIEW2_SETITEMSIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_LOOPLISTVIEW2_SETITEMSIZE_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_GetPlusItemIndexAndPosAtGivenPos = ::System::Boolean (*)(void*, ::System::Single, ::System::Int32*, ::System::Single*, const ::MethodInfo*);
    struct Hook_GetPlusItemIndexAndPosAtGivenPos { static constexpr ::std::uintptr_t rva = 0xFEAC390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPlusItemIndexAndPosAtGivenPos"; using Fn = Fn_GetPlusItemIndexAndPosAtGivenPos; };
    ::System::Boolean GetPlusItemIndexAndPosAtGivenPos(::System::Single a1, ::System::Int32* a2, ::System::Single* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_LOOPLISTVIEW2_GETPLUSITEMINDEXANDPOSATGIVENPOS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Single, ::System::Int32*, ::System::Single*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_LOOPLISTVIEW2_GETPLUSITEMINDEXANDPOSATGIVENPOS_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_GetItemPos = ::System::Single (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetItemPos { static constexpr ::std::uintptr_t rva = 0xFEAC420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetItemPos"; using Fn = Fn_GetItemPos; };
    ::System::Single GetItemPos(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_LOOPLISTVIEW2_GETITEMPOS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_LOOPLISTVIEW2_GETITEMPOS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetItemCornerPosInViewPort = ::UnityEngine::Vector3 (*)(void*, ::SuperScrollView::LoopListViewItem2*, ::SuperScrollView::ItemCornerEnum, const ::MethodInfo*);
    struct Hook_GetItemCornerPosInViewPort { static constexpr ::std::uintptr_t rva = 0xFEAC480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetItemCornerPosInViewPort"; using Fn = Fn_GetItemCornerPosInViewPort; };
    ::UnityEngine::Vector3 GetItemCornerPosInViewPort(::SuperScrollView::LoopListViewItem2* a1, ::SuperScrollView::ItemCornerEnum a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_LOOPLISTVIEW2_GETITEMCORNERPOSINVIEWPORT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, ::SuperScrollView::LoopListViewItem2*, ::SuperScrollView::ItemCornerEnum, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_LOOPLISTVIEW2_GETITEMCORNERPOSINVIEWPORT_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_AdjustPanelPos = ::System::Void (*)(void*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_AdjustPanelPos { static constexpr ::std::uintptr_t rva = 0xFEA7D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AdjustPanelPos"; using Fn = Fn_AdjustPanelPos; };
    ::System::Void AdjustPanelPos(::System::Boolean a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_LOOPLISTVIEW2_ADJUSTPANELPOS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_LOOPLISTVIEW2_ADJUSTPANELPOS_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0xFEAC8D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_LOOPLISTVIEW2_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_LOOPLISTVIEW2_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UpdateSnapMove = ::System::Void (*)(void*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_UpdateSnapMove { static constexpr ::std::uintptr_t rva = 0xFEA6920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateSnapMove"; using Fn = Fn_UpdateSnapMove; };
    ::System::Void UpdateSnapMove(::System::Boolean a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_LOOPLISTVIEW2_UPDATESNAPMOVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_LOOPLISTVIEW2_UPDATESNAPMOVE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_UpdateAllShownItemSnapData = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateAllShownItemSnapData { static constexpr ::std::uintptr_t rva = 0xFEAEE70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateAllShownItemSnapData"; using Fn = Fn_UpdateAllShownItemSnapData; };
    ::System::Void UpdateAllShownItemSnapData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_LOOPLISTVIEW2_UPDATEALLSHOWNITEMSNAPDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_LOOPLISTVIEW2_UPDATEALLSHOWNITEMSNAPDATA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UpdateSnapVertical = ::System::Void (*)(void*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_UpdateSnapVertical { static constexpr ::std::uintptr_t rva = 0xFEAD2D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateSnapVertical"; using Fn = Fn_UpdateSnapVertical; };
    ::System::Void UpdateSnapVertical(::System::Boolean a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_LOOPLISTVIEW2_UPDATESNAPVERTICAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_LOOPLISTVIEW2_UPDATESNAPVERTICAL_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_TryDoSnapFinishCallback = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_TryDoSnapFinishCallback { static constexpr ::std::uintptr_t rva = 0xFEB01F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TryDoSnapFinishCallback"; using Fn = Fn_m_TryDoSnapFinishCallback; };
    ::System::Void m_TryDoSnapFinishCallback(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_LOOPLISTVIEW2_TRYDOSNAPFINISHCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_LOOPLISTVIEW2_TRYDOSNAPFINISHCALLBACK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UpdateCurSnapData = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateCurSnapData { static constexpr ::std::uintptr_t rva = 0xFEAFF40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateCurSnapData"; using Fn = Fn_UpdateCurSnapData; };
    ::System::Void UpdateCurSnapData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_LOOPLISTVIEW2_UPDATECURSNAPDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_LOOPLISTVIEW2_UPDATECURSNAPDATA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ClearSnapData = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClearSnapData { static constexpr ::std::uintptr_t rva = 0xFEAFEE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearSnapData"; using Fn = Fn_ClearSnapData; };
    ::System::Void ClearSnapData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_LOOPLISTVIEW2_CLEARSNAPDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_LOOPLISTVIEW2_CLEARSNAPDATA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetSnapTargetItemIndex = ::System::Void (*)(void*, ::System::Int32, ::System::Single, const ::MethodInfo*);
    struct Hook_SetSnapTargetItemIndex { static constexpr ::std::uintptr_t rva = 0xFEB02D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetSnapTargetItemIndex"; using Fn = Fn_SetSnapTargetItemIndex; };
    ::System::Void SetSnapTargetItemIndex(::System::Int32 a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_LOOPLISTVIEW2_SETSNAPTARGETITEMINDEX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_LOOPLISTVIEW2_SETSNAPTARGETITEMINDEX_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetSnapTargetItemIndexWithoutNormalize = ::System::Void (*)(void*, ::System::Int32, ::System::Single, const ::MethodInfo*);
    struct Hook_SetSnapTargetItemIndexWithoutNormalize { static constexpr ::std::uintptr_t rva = 0xFEB0350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetSnapTargetItemIndexWithoutNormalize"; using Fn = Fn_SetSnapTargetItemIndexWithoutNormalize; };
    ::System::Void SetSnapTargetItemIndexWithoutNormalize(::System::Int32 a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_LOOPLISTVIEW2_SETSNAPTARGETITEMINDEXWITHOUTNORMALIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_LOOPLISTVIEW2_SETSNAPTARGETITEMINDEXWITHOUTNORMALIZE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_CurSnapNearestItemIndex = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurSnapNearestItemIndex { static constexpr ::std::uintptr_t rva = 0xFEB0470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurSnapNearestItemIndex"; using Fn = Fn_get_CurSnapNearestItemIndex; };
    ::System::Int32 get_CurSnapNearestItemIndex(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_LOOPLISTVIEW2_GET_CURSNAPNEARESTITEMINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_LOOPLISTVIEW2_GET_CURSNAPNEARESTITEMINDEX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ForceSnapUpdateCheck = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ForceSnapUpdateCheck { static constexpr ::std::uintptr_t rva = 0xFEA3880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ForceSnapUpdateCheck"; using Fn = Fn_ForceSnapUpdateCheck; };
    ::System::Void ForceSnapUpdateCheck(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_LOOPLISTVIEW2_FORCESNAPUPDATECHECK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_LOOPLISTVIEW2_FORCESNAPUPDATECHECK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UpdateSnapHorizontal = ::System::Void (*)(void*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_UpdateSnapHorizontal { static constexpr ::std::uintptr_t rva = 0xFEAE0A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateSnapHorizontal"; using Fn = Fn_UpdateSnapHorizontal; };
    ::System::Void UpdateSnapHorizontal(::System::Boolean a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_LOOPLISTVIEW2_UPDATESNAPHORIZONTAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_LOOPLISTVIEW2_UPDATESNAPHORIZONTAL_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_CanSnap = ::System::Boolean (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_CanSnap { static constexpr ::std::uintptr_t rva = 0xFEAFA70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CanSnap"; using Fn = Fn_CanSnap; };
    ::System::Boolean CanSnap(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_LOOPLISTVIEW2_CANSNAP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_LOOPLISTVIEW2_CANSNAP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_UpdateListView = ::System::Void (*)(void*, ::System::Single, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_UpdateListView { static constexpr ::std::uintptr_t rva = 0xFEA7B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateListView"; using Fn = Fn_UpdateListView; };
    ::System::Void UpdateListView(::System::Single a1, ::System::Single a2, ::System::Single a3, ::System::Single a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_LOOPLISTVIEW2_UPDATELISTVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_LOOPLISTVIEW2_UPDATELISTVIEW_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_UpdateForVertList = ::System::Boolean (*)(void*, ::System::Single, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_UpdateForVertList { static constexpr ::std::uintptr_t rva = 0xFEB1250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateForVertList"; using Fn = Fn_UpdateForVertList; };
    ::System::Boolean UpdateForVertList(::System::Single a1, ::System::Single a2, ::System::Single a3, ::System::Single a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_LOOPLISTVIEW2_UPDATEFORVERTLIST_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Single, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_LOOPLISTVIEW2_UPDATEFORVERTLIST_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_UpdateForHorizontalList = ::System::Boolean (*)(void*, ::System::Single, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_UpdateForHorizontalList { static constexpr ::std::uintptr_t rva = 0xFEB29D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateForHorizontalList"; using Fn = Fn_UpdateForHorizontalList; };
    ::System::Boolean UpdateForHorizontalList(::System::Single a1, ::System::Single a2, ::System::Single a3, ::System::Single a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_LOOPLISTVIEW2_UPDATEFORHORIZONTALLIST_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Single, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_LOOPLISTVIEW2_UPDATEFORHORIZONTALLIST_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_GetContentPanelSize = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_GetContentPanelSize { static constexpr ::std::uintptr_t rva = 0xFEAC5B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetContentPanelSize"; using Fn = Fn_GetContentPanelSize; };
    ::System::Single GetContentPanelSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_LOOPLISTVIEW2_GETCONTENTPANELSIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_LOOPLISTVIEW2_GETCONTENTPANELSIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CheckIfNeedUpdataItemPos = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CheckIfNeedUpdataItemPos { static constexpr ::std::uintptr_t rva = 0xFEB4140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckIfNeedUpdataItemPos"; using Fn = Fn_CheckIfNeedUpdataItemPos; };
    ::System::Void CheckIfNeedUpdataItemPos(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_LOOPLISTVIEW2_CHECKIFNEEDUPDATAITEMPOS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_LOOPLISTVIEW2_CHECKIFNEEDUPDATAITEMPOS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UpdateAllShownItemsPos = ::System::Void (*)(void*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_UpdateAllShownItemsPos { static constexpr ::std::uintptr_t rva = 0xFEA3D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateAllShownItemsPos"; using Fn = Fn_UpdateAllShownItemsPos; };
    ::System::Void UpdateAllShownItemsPos(::System::Boolean a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_LOOPLISTVIEW2_UPDATEALLSHOWNITEMSPOS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_LOOPLISTVIEW2_UPDATEALLSHOWNITEMSPOS_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_UpdateContentSize = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_UpdateContentSize { static constexpr ::std::uintptr_t rva = 0xFEA3A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateContentSize"; using Fn = Fn_UpdateContentSize; };
    ::System::Void UpdateContentSize(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_LOOPLISTVIEW2_UPDATECONTENTSIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_LOOPLISTVIEW2_UPDATECONTENTSIZE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ItemPoolList = ::Il2CppList<::SuperScrollView::ItemPool*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ItemPoolList { static constexpr ::std::uintptr_t rva = 0xFEB47F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ItemPoolList"; using Fn = Fn_get_ItemPoolList; };
    ::Il2CppList<::SuperScrollView::ItemPool*>* get_ItemPoolList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_LOOPLISTVIEW2_GET_ITEMPOOLLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::SuperScrollView::ItemPool*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_LOOPLISTVIEW2_GET_ITEMPOOLLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_NewListViewItem_2 = ::SuperScrollView::LoopListViewItem2* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_NewListViewItem_2 { static constexpr ::std::uintptr_t rva = 0xFE8DDD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NewListViewItem"; using Fn = Fn_NewListViewItem_2; };
    ::SuperScrollView::LoopListViewItem2* NewListViewItem_2(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_LOOPLISTVIEW2_NEWLISTVIEWITEM_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::SuperScrollView::LoopListViewItem2* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_LOOPLISTVIEW2_NEWLISTVIEWITEM_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_FadeInOffset = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_FadeInOffset { static constexpr ::std::uintptr_t rva = 0xFEB4AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FadeInOffset"; using Fn = Fn_get_FadeInOffset; };
    ::System::Single get_FadeInOffset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_LOOPLISTVIEW2_GET_FADEINOFFSET_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_LOOPLISTVIEW2_GET_FADEINOFFSET_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_FadeInOffset = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_FadeInOffset { static constexpr ::std::uintptr_t rva = 0xFEB4AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_FadeInOffset"; using Fn = Fn_set_FadeInOffset; };
    ::System::Void set_FadeInOffset(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_LOOPLISTVIEW2_SET_FADEINOFFSET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_LOOPLISTVIEW2_SET_FADEINOFFSET_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_FadeInLength = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_FadeInLength { static constexpr ::std::uintptr_t rva = 0xFEB4AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FadeInLength"; using Fn = Fn_get_FadeInLength; };
    ::System::Single get_FadeInLength(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_LOOPLISTVIEW2_GET_FADEINLENGTH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_LOOPLISTVIEW2_GET_FADEINLENGTH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_FadeInLength = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_FadeInLength { static constexpr ::std::uintptr_t rva = 0xFEB4AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_FadeInLength"; using Fn = Fn_set_FadeInLength; };
    ::System::Void set_FadeInLength(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_LOOPLISTVIEW2_SET_FADEINLENGTH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_LOOPLISTVIEW2_SET_FADEINLENGTH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CalSameSizeContent = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CalSameSizeContent { static constexpr ::std::uintptr_t rva = 0xFEB45A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CalSameSizeContent"; using Fn = Fn_CalSameSizeContent; };
    ::System::Void CalSameSizeContent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_LOOPLISTVIEW2_CALSAMESIZECONTENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_LOOPLISTVIEW2_CALSAMESIZECONTENT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ManualUpdate = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ManualUpdate { static constexpr ::std::uintptr_t rva = 0xFEB4B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ManualUpdate"; using Fn = Fn_ManualUpdate; };
    ::System::Void ManualUpdate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_LOOPLISTVIEW2_MANUALUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_LOOPLISTVIEW2_MANUALUPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CancelFadeIn = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CancelFadeIn { static constexpr ::std::uintptr_t rva = 0xFEB4B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CancelFadeIn"; using Fn = Fn_CancelFadeIn; };
    ::System::Void CancelFadeIn(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_LOOPLISTVIEW2_CANCELFADEIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_LOOPLISTVIEW2_CANCELFADEIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ReorderFadeIn = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ReorderFadeIn { static constexpr ::std::uintptr_t rva = 0xFEB4D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReorderFadeIn"; using Fn = Fn_ReorderFadeIn; };
    ::System::Void ReorderFadeIn(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_LOOPLISTVIEW2_REORDERFADEIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_LOOPLISTVIEW2_REORDERFADEIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PlayFadeIn = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PlayFadeIn { static constexpr ::std::uintptr_t rva = 0xFE90620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PlayFadeIn"; using Fn = Fn_PlayFadeIn; };
    ::System::Void PlayFadeIn(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_LOOPLISTVIEW2_PLAYFADEIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_LOOPLISTVIEW2_PLAYFADEIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetDragHandler = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_SetDragHandler { static constexpr ::std::uintptr_t rva = 0xFEB4D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetDragHandler"; using Fn = Fn_SetDragHandler; };
    ::System::Void SetDragHandler(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_LOOPLISTVIEW2_SETDRAGHANDLER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_LOOPLISTVIEW2_SETDRAGHANDLER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetEndDragHandler = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_SetEndDragHandler { static constexpr ::std::uintptr_t rva = 0xFEB4DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetEndDragHandler"; using Fn = Fn_SetEndDragHandler; };
    ::System::Void SetEndDragHandler(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_LOOPLISTVIEW2_SETENDDRAGHANDLER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_LOOPLISTVIEW2_SETENDDRAGHANDLER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SafeInitListView = ::System::Void (*)(void*, ::System::Int32, ::Il2CppObject*, ::SuperScrollView::LoopListViewInitParam*, ::XLua::LuaTable*, const ::MethodInfo*);
    struct Hook_SafeInitListView { static constexpr ::std::uintptr_t rva = 0xFEA3440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SafeInitListView"; using Fn = Fn_SafeInitListView; };
    ::System::Void SafeInitListView(::System::Int32 a1, ::Il2CppObject* a2, ::SuperScrollView::LoopListViewInitParam* a3, ::XLua::LuaTable* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_LOOPLISTVIEW2_SAFEINITLISTVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::Il2CppObject*, ::SuperScrollView::LoopListViewInitParam*, ::XLua::LuaTable*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_LOOPLISTVIEW2_SAFEINITLISTVIEW_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_SetupListView = ::System::Void (*)(void*, ::Il2CppObject*, ::SuperScrollView::LoopListViewInitParam*, const ::MethodInfo*);
    struct Hook_SetupListView { static constexpr ::std::uintptr_t rva = 0xFEB5480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetupListView"; using Fn = Fn_SetupListView; };
    ::System::Void SetupListView(::Il2CppObject* a1, ::SuperScrollView::LoopListViewInitParam* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_LOOPLISTVIEW2_SETUPLISTVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::SuperScrollView::LoopListViewInitParam*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_LOOPLISTVIEW2_SETUPLISTVIEW_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_InternalInitListView = ::System::Void (*)(void*, ::System::Int32, ::Il2CppObject*, ::SuperScrollView::LoopListViewInitParam*, ::XLua::LuaTable*, const ::MethodInfo*);
    struct Hook_m_InternalInitListView { static constexpr ::std::uintptr_t rva = 0xFEB4EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InternalInitListView"; using Fn = Fn_m_InternalInitListView; };
    ::System::Void m_InternalInitListView(::System::Int32 a1, ::Il2CppObject* a2, ::SuperScrollView::LoopListViewInitParam* a3, ::XLua::LuaTable* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_LOOPLISTVIEW2_INTERNALINITLISTVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::Il2CppObject*, ::SuperScrollView::LoopListViewInitParam*, ::XLua::LuaTable*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_LOOPLISTVIEW2_INTERNALINITLISTVIEW_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_m_ChangeOnGetItemByIndexCallback = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_ChangeOnGetItemByIndexCallback { static constexpr ::std::uintptr_t rva = 0xFEB4E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ChangeOnGetItemByIndexCallback"; using Fn = Fn_m_ChangeOnGetItemByIndexCallback; };
    ::System::Void m_ChangeOnGetItemByIndexCallback(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_LOOPLISTVIEW2_CHANGEONGETITEMBYINDEXCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_LOOPLISTVIEW2_CHANGEONGETITEMBYINDEXCALLBACK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_ChangeTable = ::System::Void (*)(void*, ::XLua::LuaTable*, const ::MethodInfo*);
    struct Hook_m_ChangeTable { static constexpr ::std::uintptr_t rva = 0xFEB4E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ChangeTable"; using Fn = Fn_m_ChangeTable; };
    ::System::Void m_ChangeTable(::XLua::LuaTable* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_LOOPLISTVIEW2_CHANGETABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::XLua::LuaTable*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_LOOPLISTVIEW2_CHANGETABLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_InFadeIN = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_InFadeIN { static constexpr ::std::uintptr_t rva = 0xFEB4CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_InFadeIN"; using Fn = Fn_get_InFadeIN; };
    ::System::Boolean get_InFadeIN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_LOOPLISTVIEW2_GET_INFADEIN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_LOOPLISTVIEW2_GET_INFADEIN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_TickFadeIn = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_TickFadeIn { static constexpr ::std::uintptr_t rva = 0xFEAD1F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TickFadeIn"; using Fn = Fn_m_TickFadeIn; };
    ::System::Void m_TickFadeIn(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_LOOPLISTVIEW2_TICKFADEIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_LOOPLISTVIEW2_TICKFADEIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AutoAdaptItemSize = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_AutoAdaptItemSize { static constexpr ::std::uintptr_t rva = 0xFEB59E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AutoAdaptItemSize"; using Fn = Fn_get_AutoAdaptItemSize; };
    ::System::Boolean get_AutoAdaptItemSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_LOOPLISTVIEW2_GET_AUTOADAPTITEMSIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_LOOPLISTVIEW2_GET_AUTOADAPTITEMSIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AutoAdaptItemSize = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_AutoAdaptItemSize { static constexpr ::std::uintptr_t rva = 0xFEB59F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AutoAdaptItemSize"; using Fn = Fn_set_AutoAdaptItemSize; };
    ::System::Void set_AutoAdaptItemSize(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_LOOPLISTVIEW2_SET_AUTOADAPTITEMSIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_LOOPLISTVIEW2_SET_AUTOADAPTITEMSIZE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_onAutoAdaptItemSizeChanged = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_onAutoAdaptItemSizeChanged { static constexpr ::std::uintptr_t rva = 0xFEB5A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "onAutoAdaptItemSizeChanged"; using Fn = Fn_onAutoAdaptItemSizeChanged; };
    ::System::Void onAutoAdaptItemSizeChanged(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_LOOPLISTVIEW2_ONAUTOADAPTITEMSIZECHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_LOOPLISTVIEW2_ONAUTOADAPTITEMSIZECHANGED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AdaptNewItem = ::System::Void (*)(void*, ::SuperScrollView::LoopListViewItem2*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_AdaptNewItem { static constexpr ::std::uintptr_t rva = 0xFEB4800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AdaptNewItem"; using Fn = Fn_AdaptNewItem; };
    ::System::Void AdaptNewItem(::SuperScrollView::LoopListViewItem2* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_LOOPLISTVIEW2_ADAPTNEWITEM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::SuperScrollView::LoopListViewItem2*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_LOOPLISTVIEW2_ADAPTNEWITEM_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_setFoldSize = ::System::Void (*)(void*, ::SuperScrollView::LoopListViewItem2*, const ::MethodInfo*);
    struct Hook_setFoldSize { static constexpr ::std::uintptr_t rva = 0xFEAB8B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "setFoldSize"; using Fn = Fn_setFoldSize; };
    ::System::Void setFoldSize(::SuperScrollView::LoopListViewItem2* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_LOOPLISTVIEW2_SETFOLDSIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::SuperScrollView::LoopListViewItem2*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_LOOPLISTVIEW2_SETFOLDSIZE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_NotFullCenterCanScroll = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_NotFullCenterCanScroll { static constexpr ::std::uintptr_t rva = 0xFEB5BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_NotFullCenterCanScroll"; using Fn = Fn_get_NotFullCenterCanScroll; };
    ::System::Boolean get_NotFullCenterCanScroll(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_LOOPLISTVIEW2_GET_NOTFULLCENTERCANSCROLL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_LOOPLISTVIEW2_GET_NOTFULLCENTERCANSCROLL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_NotFullCenterCanScroll = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_NotFullCenterCanScroll { static constexpr ::std::uintptr_t rva = 0xFEB5BB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_NotFullCenterCanScroll"; using Fn = Fn_set_NotFullCenterCanScroll; };
    ::System::Void set_NotFullCenterCanScroll(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_LOOPLISTVIEW2_SET_NOTFULLCENTERCANSCROLL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_LOOPLISTVIEW2_SET_NOTFULLCENTERCANSCROLL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_DisableGamepad = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_DisableGamepad { static constexpr ::std::uintptr_t rva = 0xFEB5C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DisableGamepad"; using Fn = Fn_get_DisableGamepad; };
    ::System::Boolean get_DisableGamepad(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_LOOPLISTVIEW2_GET_DISABLEGAMEPAD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_LOOPLISTVIEW2_GET_DISABLEGAMEPAD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_DisableGamepad = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_DisableGamepad { static constexpr ::std::uintptr_t rva = 0xFEB5C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_DisableGamepad"; using Fn = Fn_set_DisableGamepad; };
    ::System::Void set_DisableGamepad(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_LOOPLISTVIEW2_SET_DISABLEGAMEPAD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_LOOPLISTVIEW2_SET_DISABLEGAMEPAD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_onItemNew = ::System::Void (*)(void*, ::SuperScrollView::LoopListViewItem2*, const ::MethodInfo*);
    struct Hook_onItemNew { static constexpr ::std::uintptr_t rva = 0xFEABA80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "onItemNew"; using Fn = Fn_onItemNew; };
    ::System::Void onItemNew(::SuperScrollView::LoopListViewItem2* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_LOOPLISTVIEW2_ONITEMNEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::SuperScrollView::LoopListViewItem2*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_LOOPLISTVIEW2_ONITEMNEW_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ClearFocusCache = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClearFocusCache { static constexpr ::std::uintptr_t rva = 0xFEAA060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearFocusCache"; using Fn = Fn_ClearFocusCache; };
    ::System::Void ClearFocusCache(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_LOOPLISTVIEW2_CLEARFOCUSCACHE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_LOOPLISTVIEW2_CLEARFOCUSCACHE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnAnimatorButtonSelected = ::System::Void (*)(void*, ::RPG::Client::AnimatorButton*, const ::MethodInfo*);
    struct Hook_OnAnimatorButtonSelected { static constexpr ::std::uintptr_t rva = 0xFEB5D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnAnimatorButtonSelected"; using Fn = Fn_OnAnimatorButtonSelected; };
    ::System::Void OnAnimatorButtonSelected(::RPG::Client::AnimatorButton* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_LOOPLISTVIEW2_ONANIMATORBUTTONSELECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::AnimatorButton*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_LOOPLISTVIEW2_ONANIMATORBUTTONSELECTED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnItemScroll = ::System::Void (*)(void*, ::SuperScrollView::LoopListViewItem2*, ::System::Single, ::System::Single, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_OnItemScroll { static constexpr ::std::uintptr_t rva = 0xFEA6C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnItemScroll"; using Fn = Fn_OnItemScroll; };
    ::System::Void OnItemScroll(::SuperScrollView::LoopListViewItem2* a1, ::System::Single a2, ::System::Single a3, ::System::Boolean a4, ::System::Boolean a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_LOOPLISTVIEW2_ONITEMSCROLL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::SuperScrollView::LoopListViewItem2*, ::System::Single, ::System::Single, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_LOOPLISTVIEW2_ONITEMSCROLL_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_IsContainerTransCanMove = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsContainerTransCanMove { static constexpr ::std::uintptr_t rva = 0xFEB5F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsContainerTransCanMove"; using Fn = Fn_IsContainerTransCanMove; };
    ::System::Boolean IsContainerTransCanMove(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_LOOPLISTVIEW2_ISCONTAINERTRANSCANMOVE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_LOOPLISTVIEW2_ISCONTAINERTRANSCANMOVE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsContainnerTransCanMoveToDirection = ::System::Boolean (*)(void*, ::System::Boolean, ::System::Single, const ::MethodInfo*);
    struct Hook_IsContainnerTransCanMoveToDirection { static constexpr ::std::uintptr_t rva = 0xFEB6100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsContainnerTransCanMoveToDirection"; using Fn = Fn_IsContainnerTransCanMoveToDirection; };
    ::System::Boolean IsContainnerTransCanMoveToDirection(::System::Boolean a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_LOOPLISTVIEW2_ISCONTAINNERTRANSCANMOVETODIRECTION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Boolean, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_LOOPLISTVIEW2_ISCONTAINNERTRANSCANMOVETODIRECTION_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_findItemByIndex = ::SuperScrollView::LoopListViewItem2* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_findItemByIndex { static constexpr ::std::uintptr_t rva = 0xFEB5C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "findItemByIndex"; using Fn = Fn_findItemByIndex; };
    ::SuperScrollView::LoopListViewItem2* findItemByIndex(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_LOOPLISTVIEW2_FINDITEMBYINDEX_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::SuperScrollView::LoopListViewItem2* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_LOOPLISTVIEW2_FINDITEMBYINDEX_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnItemRecycle = ::System::Boolean (*)(void*, ::SuperScrollView::LoopListViewItem2*, const ::MethodInfo*);
    struct Hook_OnItemRecycle { static constexpr ::std::uintptr_t rva = 0xFEA9700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnItemRecycle"; using Fn = Fn_OnItemRecycle; };
    ::System::Boolean OnItemRecycle(::SuperScrollView::LoopListViewItem2* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_LOOPLISTVIEW2_ONITEMRECYCLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::SuperScrollView::LoopListViewItem2*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_LOOPLISTVIEW2_ONITEMRECYCLE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SelectPreview = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_SelectPreview { static constexpr ::std::uintptr_t rva = 0xFEB6350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SelectPreview"; using Fn = Fn_SelectPreview; };
    ::System::Void SelectPreview(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_LOOPLISTVIEW2_SELECTPREVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_LOOPLISTVIEW2_SELECTPREVIEW_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SelectNext = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_SelectNext { static constexpr ::std::uintptr_t rva = 0xFEB6890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SelectNext"; using Fn = Fn_SelectNext; };
    ::System::Void SelectNext(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_LOOPLISTVIEW2_SELECTNEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_LOOPLISTVIEW2_SELECTNEXT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SelectByIndex = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_SelectByIndex { static constexpr ::std::uintptr_t rva = 0xFEB6900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SelectByIndex"; using Fn = Fn_SelectByIndex; };
    ::System::Void SelectByIndex(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_LOOPLISTVIEW2_SELECTBYINDEX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_LOOPLISTVIEW2_SELECTBYINDEX_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_trySelectByIndex = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_trySelectByIndex { static constexpr ::std::uintptr_t rva = 0xFEB63C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "trySelectByIndex"; using Fn = Fn_trySelectByIndex; };
    ::System::Void trySelectByIndex(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_LOOPLISTVIEW2_TRYSELECTBYINDEX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_LOOPLISTVIEW2_TRYSELECTBYINDEX_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_getItemByIndex = ::SuperScrollView::LoopListViewItem2* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_getItemByIndex { static constexpr ::std::uintptr_t rva = 0xFE911B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "getItemByIndex"; using Fn = Fn_getItemByIndex; };
    ::SuperScrollView::LoopListViewItem2* getItemByIndex(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_LOOPLISTVIEW2_GETITEMBYINDEX_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::SuperScrollView::LoopListViewItem2* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_LOOPLISTVIEW2_GETITEMBYINDEX_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsItemWithinViewport = ::System::Boolean (*)(void*, ::System::Int32, ::System::Single, const ::MethodInfo*);
    struct Hook_IsItemWithinViewport { static constexpr ::std::uintptr_t rva = 0xFEA5320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsItemWithinViewport"; using Fn = Fn_IsItemWithinViewport; };
    ::System::Boolean IsItemWithinViewport(::System::Int32 a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_LOOPLISTVIEW2_ISITEMWITHINVIEWPORT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_LOOPLISTVIEW2_ISITEMWITHINVIEWPORT_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetSelectIndex = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_SetSelectIndex { static constexpr ::std::uintptr_t rva = 0xFEB6ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetSelectIndex"; using Fn = Fn_SetSelectIndex; };
    ::System::Void SetSelectIndex(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_LOOPLISTVIEW2_SETSELECTINDEX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_LOOPLISTVIEW2_SETSELECTINDEX_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsForbidNavi = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsForbidNavi { static constexpr ::std::uintptr_t rva = 0xFEB6F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsForbidNavi"; using Fn = Fn_get_IsForbidNavi; };
    ::System::Boolean get_IsForbidNavi(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_LOOPLISTVIEW2_GET_ISFORBIDNAVI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_LOOPLISTVIEW2_GET_ISFORBIDNAVI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsForbidNavi = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsForbidNavi { static constexpr ::std::uintptr_t rva = 0xFEB6F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsForbidNavi"; using Fn = Fn_set_IsForbidNavi; };
    ::System::Void set_IsForbidNavi(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_LOOPLISTVIEW2_SET_ISFORBIDNAVI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_LOOPLISTVIEW2_SET_ISFORBIDNAVI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PushDirtySizeItem = ::System::Void (*)(void*, ::SuperScrollView::LoopListViewItem2*, const ::MethodInfo*);
    struct Hook_PushDirtySizeItem { static constexpr ::std::uintptr_t rva = 0xFEB6F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PushDirtySizeItem"; using Fn = Fn_PushDirtySizeItem; };
    ::System::Void PushDirtySizeItem(::SuperScrollView::LoopListViewItem2* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_LOOPLISTVIEW2_PUSHDIRTYSIZEITEM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::SuperScrollView::LoopListViewItem2*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_LOOPLISTVIEW2_PUSHDIRTYSIZEITEM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PopDirtySizeItem = ::System::Void (*)(void*, ::SuperScrollView::LoopListViewItem2*, const ::MethodInfo*);
    struct Hook_PopDirtySizeItem { static constexpr ::std::uintptr_t rva = 0xFEB6FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PopDirtySizeItem"; using Fn = Fn_PopDirtySizeItem; };
    ::System::Void PopDirtySizeItem(::SuperScrollView::LoopListViewItem2* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_LOOPLISTVIEW2_POPDIRTYSIZEITEM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::SuperScrollView::LoopListViewItem2*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_LOOPLISTVIEW2_POPDIRTYSIZEITEM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsFoldList = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsFoldList { static constexpr ::std::uintptr_t rva = 0xFEB7050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsFoldList"; using Fn = Fn_get_IsFoldList; };
    ::System::Boolean get_IsFoldList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_LOOPLISTVIEW2_GET_ISFOLDLIST_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_LOOPLISTVIEW2_GET_ISFOLDLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsFoldList = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsFoldList { static constexpr ::std::uintptr_t rva = 0xFEB7060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsFoldList"; using Fn = Fn_set_IsFoldList; };
    ::System::Void set_IsFoldList(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_LOOPLISTVIEW2_SET_ISFOLDLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_LOOPLISTVIEW2_SET_ISFOLDLIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_FoldAnimTime = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_FoldAnimTime { static constexpr ::std::uintptr_t rva = 0xFEB7070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FoldAnimTime"; using Fn = Fn_get_FoldAnimTime; };
    ::System::Single get_FoldAnimTime(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_LOOPLISTVIEW2_GET_FOLDANIMTIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_LOOPLISTVIEW2_GET_FOLDANIMTIME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_FoldAnimTime = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_FoldAnimTime { static constexpr ::std::uintptr_t rva = 0xFEB7080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_FoldAnimTime"; using Fn = Fn_set_FoldAnimTime; };
    ::System::Void set_FoldAnimTime(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_LOOPLISTVIEW2_SET_FOLDANIMTIME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_LOOPLISTVIEW2_SET_FOLDANIMTIME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetFoldExpandIndex = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetFoldExpandIndex { static constexpr ::std::uintptr_t rva = 0xFEB5B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetFoldExpandIndex"; using Fn = Fn_GetFoldExpandIndex; };
    ::System::Int32 GetFoldExpandIndex(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_LOOPLISTVIEW2_GETFOLDEXPANDINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_LOOPLISTVIEW2_GETFOLDEXPANDINDEX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SetItemFold = ::System::Boolean (*)(void*, ::System::Int32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetItemFold { static constexpr ::std::uintptr_t rva = 0xFEB7090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetItemFold"; using Fn = Fn_SetItemFold; };
    ::System::Boolean SetItemFold(::System::Int32 a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_LOOPLISTVIEW2_SETITEMFOLD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_LOOPLISTVIEW2_SETITEMFOLD_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ClearFoldItem = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClearFoldItem { static constexpr ::std::uintptr_t rva = 0xFEB7BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearFoldItem"; using Fn = Fn_ClearFoldItem; };
    ::System::Void ClearFoldItem(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_LOOPLISTVIEW2_CLEARFOLDITEM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_LOOPLISTVIEW2_CLEARFOLDITEM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetFoldCallback = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_SetFoldCallback { static constexpr ::std::uintptr_t rva = 0xFEB7C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetFoldCallback"; using Fn = Fn_SetFoldCallback; };
    ::System::Void SetFoldCallback(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_LOOPLISTVIEW2_SETFOLDCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_LOOPLISTVIEW2_SETFOLDCALLBACK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FoldActionUpdate = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FoldActionUpdate { static constexpr ::std::uintptr_t rva = 0xFEACD50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FoldActionUpdate"; using Fn = Fn_FoldActionUpdate; };
    ::System::Void FoldActionUpdate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_LOOPLISTVIEW2_FOLDACTIONUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_LOOPLISTVIEW2_FOLDACTIONUPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_updateItemPosFromIndex = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_updateItemPosFromIndex { static constexpr ::std::uintptr_t rva = 0xFEB7980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "updateItemPosFromIndex"; using Fn = Fn_updateItemPosFromIndex; };
    ::System::Void updateItemPosFromIndex(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_LOOPLISTVIEW2_UPDATEITEMPOSFROMINDEX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_LOOPLISTVIEW2_UPDATEITEMPOSFROMINDEX_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_FoldNewListViewItem = ::SuperScrollView::LoopListViewItem2* (*)(void*, ::System::String*, ::System::Int32, const ::MethodInfo*);
    struct Hook_FoldNewListViewItem { static constexpr ::std::uintptr_t rva = 0xFEB7C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FoldNewListViewItem"; using Fn = Fn_FoldNewListViewItem; };
    ::SuperScrollView::LoopListViewItem2* FoldNewListViewItem(::System::String* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_LOOPLISTVIEW2_FOLDNEWLISTVIEWITEM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::SuperScrollView::LoopListViewItem2* (*)(void*, ::System::String*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_LOOPLISTVIEW2_FOLDNEWLISTVIEWITEM_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_CaculateItemOffsetWithPreferOffset = ::System::Single (*)(void*, ::SuperScrollView::LoopListViewItem2*, ::System::Single, ::System::Boolean, const ::MethodInfo*);
    struct Hook_CaculateItemOffsetWithPreferOffset { static constexpr ::std::uintptr_t rva = 0xFEA75E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CaculateItemOffsetWithPreferOffset"; using Fn = Fn_CaculateItemOffsetWithPreferOffset; };
    ::System::Single CaculateItemOffsetWithPreferOffset(::SuperScrollView::LoopListViewItem2* a1, ::System::Single a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_LOOPLISTVIEW2_CACULATEITEMOFFSETWITHPREFEROFFSET_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::SuperScrollView::LoopListViewItem2*, ::System::Single, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_LOOPLISTVIEW2_CACULATEITEMOFFSETWITHPREFEROFFSET_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_IsItemOutOfViewPort = ::System::Boolean (*)(void*, ::SuperScrollView::LoopListViewItem2*, ::System::Single, const ::MethodInfo*);
    struct Hook_IsItemOutOfViewPort { static constexpr ::std::uintptr_t rva = 0xFEB6950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsItemOutOfViewPort"; using Fn = Fn_IsItemOutOfViewPort; };
    ::System::Boolean IsItemOutOfViewPort(::SuperScrollView::LoopListViewItem2* a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_LOOPLISTVIEW2_ISITEMOUTOFVIEWPORT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::SuperScrollView::LoopListViewItem2*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_LOOPLISTVIEW2_ISITEMOUTOFVIEWPORT_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_SetItemSpacing = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SetItemSpacing { static constexpr ::std::uintptr_t rva = 0xFEB5710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetItemSpacing"; using Fn = Fn_m_SetItemSpacing; };
    ::System::Void m_SetItemSpacing(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_LOOPLISTVIEW2_SETITEMSPACING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_LOOPLISTVIEW2_SETITEMSPACING_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnFoldItemNaviOut = ::System::Void (*)(void*, ::SuperScrollView::LoopListViewItem2*, ::UnityEngine::EventSystems::AxisEventData*, const ::MethodInfo*);
    struct Hook_OnFoldItemNaviOut { static constexpr ::std::uintptr_t rva = 0xFEB7D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnFoldItemNaviOut"; using Fn = Fn_OnFoldItemNaviOut; };
    ::System::Void OnFoldItemNaviOut(::SuperScrollView::LoopListViewItem2* a1, ::UnityEngine::EventSystems::AxisEventData* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_LOOPLISTVIEW2_ONFOLDITEMNAVIOUT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::SuperScrollView::LoopListViewItem2*, ::UnityEngine::EventSystems::AxisEventData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_LOOPLISTVIEW2_ONFOLDITEMNAVIOUT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnSubListItemSelect = ::System::Void (*)(void*, ::RPG::Client::StaticListViewItem*, ::System::Int32, const ::MethodInfo*);
    struct Hook_OnSubListItemSelect { static constexpr ::std::uintptr_t rva = 0xFEB81D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnSubListItemSelect"; using Fn = Fn_OnSubListItemSelect; };
    ::System::Void OnSubListItemSelect(::RPG::Client::StaticListViewItem* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_LOOPLISTVIEW2_ONSUBLISTITEMSELECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::StaticListViewItem*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_LOOPLISTVIEW2_ONSUBLISTITEMSELECT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ClearAll = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClearAll { static constexpr ::std::uintptr_t rva = 0xFEA9C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearAll"; using Fn = Fn_ClearAll; };
    ::System::Void ClearAll(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_LOOPLISTVIEW2_CLEARALL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_LOOPLISTVIEW2_CLEARALL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0xFEB8450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_LOOPLISTVIEW2_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_LOOPLISTVIEW2_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AsyncSetListItemCount = ::System::Void (*)(void*, ::System::Int32, ::System::Boolean, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_AsyncSetListItemCount { static constexpr ::std::uintptr_t rva = 0xFEB84A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AsyncSetListItemCount"; using Fn = Fn_AsyncSetListItemCount; };
    ::System::Void AsyncSetListItemCount(::System::Int32 a1, ::System::Boolean a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_LOOPLISTVIEW2_ASYNCSETLISTITEMCOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Boolean, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_LOOPLISTVIEW2_ASYNCSETLISTITEMCOUNT_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_AsyncUpdateListView = ::System::Collections::IEnumerator* (*)(void*, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Action*, const ::MethodInfo*);
    struct Hook_AsyncUpdateListView { static constexpr ::std::uintptr_t rva = 0xFEB8D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AsyncUpdateListView"; using Fn = Fn_AsyncUpdateListView; };
    ::System::Collections::IEnumerator* AsyncUpdateListView(::System::Single a1, ::System::Single a2, ::System::Single a3, ::System::Single a4, ::System::Action* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_LOOPLISTVIEW2_ASYNCUPDATELISTVIEW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Collections::IEnumerator* (*)(void*, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_LOOPLISTVIEW2_ASYNCUPDATELISTVIEW_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_OnSetListItemFinish = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnSetListItemFinish { static constexpr ::std::uintptr_t rva = 0xFEB8CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnSetListItemFinish"; using Fn = Fn_OnSetListItemFinish; };
    ::System::Void OnSetListItemFinish(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_LOOPLISTVIEW2_ONSETLISTITEMFINISH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_LOOPLISTVIEW2_ONSETLISTITEMFINISH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_finishSetFinishCoroutine = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_finishSetFinishCoroutine { static constexpr ::std::uintptr_t rva = 0xFEB56B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "finishSetFinishCoroutine"; using Fn = Fn_finishSetFinishCoroutine; };
    ::System::Void finishSetFinishCoroutine(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_LOOPLISTVIEW2_FINISHSETFINISHCOROUTINE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_LOOPLISTVIEW2_FINISHSETFINISHCOROUTINE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_InAsyncSetItemCount = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_InAsyncSetItemCount { static constexpr ::std::uintptr_t rva = 0xFEB8E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_InAsyncSetItemCount"; using Fn = Fn_get_InAsyncSetItemCount; };
    ::System::Boolean get_InAsyncSetItemCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_LOOPLISTVIEW2_GET_INASYNCSETITEMCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_LOOPLISTVIEW2_GET_INASYNCSETITEMCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SetMinTrackObject = ::System::Void (*)(void*, ::UnityEngine::RectTransform*, const ::MethodInfo*);
    struct Hook_SetMinTrackObject { static constexpr ::std::uintptr_t rva = 0xFEB8EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetMinTrackObject"; using Fn = Fn_SetMinTrackObject; };
    ::System::Void SetMinTrackObject(::UnityEngine::RectTransform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_LOOPLISTVIEW2_SETMINTRACKOBJECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::RectTransform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_LOOPLISTVIEW2_SETMINTRACKOBJECT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetMaxTrackObject = ::System::Void (*)(void*, ::UnityEngine::RectTransform*, const ::MethodInfo*);
    struct Hook_SetMaxTrackObject { static constexpr ::std::uintptr_t rva = 0xFEB8F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetMaxTrackObject"; using Fn = Fn_SetMaxTrackObject; };
    ::System::Void SetMaxTrackObject(::UnityEngine::RectTransform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_LOOPLISTVIEW2_SETMAXTRACKOBJECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::RectTransform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_LOOPLISTVIEW2_SETMAXTRACKOBJECT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TrackMin = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_TrackMin { static constexpr ::std::uintptr_t rva = 0xFEB8FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TrackMin"; using Fn = Fn_get_TrackMin; };
    ::System::Boolean get_TrackMin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_LOOPLISTVIEW2_GET_TRACKMIN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_LOOPLISTVIEW2_GET_TRACKMIN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TrackMin = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_TrackMin { static constexpr ::std::uintptr_t rva = 0xFEB8FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TrackMin"; using Fn = Fn_set_TrackMin; };
    ::System::Void set_TrackMin(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_LOOPLISTVIEW2_SET_TRACKMIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_LOOPLISTVIEW2_SET_TRACKMIN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TrackMax = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_TrackMax { static constexpr ::std::uintptr_t rva = 0xFEB9060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TrackMax"; using Fn = Fn_get_TrackMax; };
    ::System::Boolean get_TrackMax(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_LOOPLISTVIEW2_GET_TRACKMAX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_LOOPLISTVIEW2_GET_TRACKMAX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TrackMax = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_TrackMax { static constexpr ::std::uintptr_t rva = 0xFEB9070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TrackMax"; using Fn = Fn_set_TrackMax; };
    ::System::Void set_TrackMax(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_LOOPLISTVIEW2_SET_TRACKMAX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_LOOPLISTVIEW2_SET_TRACKMAX_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsMinShown = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsMinShown { static constexpr ::std::uintptr_t rva = 0xFEB9120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsMinShown"; using Fn = Fn_get_IsMinShown; };
    ::System::Boolean get_IsMinShown(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_LOOPLISTVIEW2_GET_ISMINSHOWN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_LOOPLISTVIEW2_GET_ISMINSHOWN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsMaxShown = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsMaxShown { static constexpr ::std::uintptr_t rva = 0xFEB9130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsMaxShown"; using Fn = Fn_get_IsMaxShown; };
    ::System::Boolean get_IsMaxShown(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_LOOPLISTVIEW2_GET_ISMAXSHOWN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_LOOPLISTVIEW2_GET_ISMAXSHOWN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_PushTrackIndex = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_PushTrackIndex { static constexpr ::std::uintptr_t rva = 0xFEB9140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PushTrackIndex"; using Fn = Fn_PushTrackIndex; };
    ::System::Void PushTrackIndex(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_LOOPLISTVIEW2_PUSHTRACKINDEX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_LOOPLISTVIEW2_PUSHTRACKINDEX_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetTrackMaxCallback = ::System::Void (*)(void*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_SetTrackMaxCallback { static constexpr ::std::uintptr_t rva = 0xFEB93A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetTrackMaxCallback"; using Fn = Fn_SetTrackMaxCallback; };
    ::System::Void SetTrackMaxCallback(::Il2CppObject* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_LOOPLISTVIEW2_SETTRACKMAXCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_LOOPLISTVIEW2_SETTRACKMAXCALLBACK_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetTrackMinCallback = ::System::Void (*)(void*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_SetTrackMinCallback { static constexpr ::std::uintptr_t rva = 0xFEB9400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetTrackMinCallback"; using Fn = Fn_SetTrackMinCallback; };
    ::System::Void SetTrackMinCallback(::Il2CppObject* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_LOOPLISTVIEW2_SETTRACKMINCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_LOOPLISTVIEW2_SETTRACKMINCALLBACK_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ClearTrackIndex = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClearTrackIndex { static constexpr ::std::uintptr_t rva = 0xFEB8370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearTrackIndex"; using Fn = Fn_ClearTrackIndex; };
    ::System::Void ClearTrackIndex(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_LOOPLISTVIEW2_CLEARTRACKINDEX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_LOOPLISTVIEW2_CLEARTRACKINDEX_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnScrollValueChanged = ::System::Void (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook_OnScrollValueChanged { static constexpr ::std::uintptr_t rva = 0xFEB9460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnScrollValueChanged"; using Fn = Fn_OnScrollValueChanged; };
    ::System::Void OnScrollValueChanged(::UnityEngine::Vector2 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_LOOPLISTVIEW2_ONSCROLLVALUECHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_LOOPLISTVIEW2_ONSCROLLVALUECHANGED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_triggerTrackCheck = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_triggerTrackCheck { static constexpr ::std::uintptr_t rva = 0xFEA3B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "triggerTrackCheck"; using Fn = Fn_triggerTrackCheck; };
    ::System::Void triggerTrackCheck(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_LOOPLISTVIEW2_TRIGGERTRACKCHECK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_LOOPLISTVIEW2_TRIGGERTRACKCHECK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetVisibleMaxIndex = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetVisibleMaxIndex { static constexpr ::std::uintptr_t rva = 0xFEB95F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetVisibleMaxIndex"; using Fn = Fn_GetVisibleMaxIndex; };
    ::System::Int32 GetVisibleMaxIndex(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_LOOPLISTVIEW2_GETVISIBLEMAXINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_LOOPLISTVIEW2_GETVISIBLEMAXINDEX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetVisibleMinIndex = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetVisibleMinIndex { static constexpr ::std::uintptr_t rva = 0xFEB94B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetVisibleMinIndex"; using Fn = Fn_GetVisibleMinIndex; };
    ::System::Int32 GetVisibleMinIndex(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_LOOPLISTVIEW2_GETVISIBLEMININDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_LOOPLISTVIEW2_GETVISIBLEMININDEX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_MarkNextFrameRefresh = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MarkNextFrameRefresh { static constexpr ::std::uintptr_t rva = 0xFEB9730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MarkNextFrameRefresh"; using Fn = Fn_MarkNextFrameRefresh; };
    ::System::Void MarkNextFrameRefresh(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_LOOPLISTVIEW2_MARKNEXTFRAMEREFRESH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_LOOPLISTVIEW2_MARKNEXTFRAMEREFRESH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IsInIgroreRefresh = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsInIgroreRefresh { static constexpr ::std::uintptr_t rva = 0xFEB9780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsInIgroreRefresh"; using Fn = Fn_IsInIgroreRefresh; };
    ::System::Boolean IsInIgroreRefresh(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_LOOPLISTVIEW2_ISINIGROREREFRESH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_LOOPLISTVIEW2_ISINIGROREREFRESH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_RefreshDirtyCheck = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RefreshDirtyCheck { static constexpr ::std::uintptr_t rva = 0xFEACCE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RefreshDirtyCheck"; using Fn = Fn_RefreshDirtyCheck; };
    ::System::Void RefreshDirtyCheck(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_LOOPLISTVIEW2_REFRESHDIRTYCHECK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_LOOPLISTVIEW2_REFRESHDIRTYCHECK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsPCPlatformSize = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsPCPlatformSize { static constexpr ::std::uintptr_t rva = 0xFEB97D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsPCPlatformSize"; using Fn = Fn_get_IsPCPlatformSize; };
    ::System::Boolean get_IsPCPlatformSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_LOOPLISTVIEW2_GET_ISPCPLATFORMSIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_LOOPLISTVIEW2_GET_ISPCPLATFORMSIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsPCPlatformSize = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsPCPlatformSize { static constexpr ::std::uintptr_t rva = 0xFEB97E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsPCPlatformSize"; using Fn = Fn_set_IsPCPlatformSize; };
    ::System::Void set_IsPCPlatformSize(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_LOOPLISTVIEW2_SET_ISPCPLATFORMSIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_LOOPLISTVIEW2_SET_ISPCPLATFORMSIZE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MItemSize = ::UnityEngine::Vector2 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MItemSize { static constexpr ::std::uintptr_t rva = 0xFEB97F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MItemSize"; using Fn = Fn_get_MItemSize; };
    ::UnityEngine::Vector2 get_MItemSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_LOOPLISTVIEW2_GET_MITEMSIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_LOOPLISTVIEW2_GET_MITEMSIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MItemSize = ::System::Void (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook_set_MItemSize { static constexpr ::std::uintptr_t rva = 0xFEB9800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MItemSize"; using Fn = Fn_set_MItemSize; };
    ::System::Void set_MItemSize(::UnityEngine::Vector2 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_LOOPLISTVIEW2_SET_MITEMSIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_LOOPLISTVIEW2_SET_MITEMSIZE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetPredictTargetSnapIndex = ::System::Int32 (*)(void*, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetPredictTargetSnapIndex { static constexpr ::std::uintptr_t rva = 0xFEB9810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPredictTargetSnapIndex"; using Fn = Fn_GetPredictTargetSnapIndex; };
    ::System::Int32 GetPredictTargetSnapIndex(::System::Single a1, ::System::Single a2, ::System::Single a3, ::System::Single a4, ::System::Int32 a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_LOOPLISTVIEW2_GETPREDICTTARGETSNAPINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_LOOPLISTVIEW2_GETPREDICTTARGETSNAPINDEX_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_PredictSnapHorizontalUpdate = ::System::Void (*)(void*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_PredictSnapHorizontalUpdate { static constexpr ::std::uintptr_t rva = 0xFEB0480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PredictSnapHorizontalUpdate"; using Fn = Fn_PredictSnapHorizontalUpdate; };
    ::System::Void PredictSnapHorizontalUpdate(::System::Boolean a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_LOOPLISTVIEW2_PREDICTSNAPHORIZONTALUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_LOOPLISTVIEW2_PREDICTSNAPHORIZONTALUPDATE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_PredictSnapHorizontal = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_PredictSnapHorizontal { static constexpr ::std::uintptr_t rva = 0xFEAB000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PredictSnapHorizontal"; using Fn = Fn_PredictSnapHorizontal; };
    ::System::Void PredictSnapHorizontal(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_LOOPLISTVIEW2_PREDICTSNAPHORIZONTAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_LOOPLISTVIEW2_PREDICTSNAPHORIZONTAL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CaculateAOffset = ::System::Single (*)(void*, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Int32*, const ::MethodInfo*);
    struct Hook_CaculateAOffset { static constexpr ::std::uintptr_t rva = 0xFEB9A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CaculateAOffset"; using Fn = Fn_CaculateAOffset; };
    ::System::Single CaculateAOffset(::System::Single a1, ::System::Single a2, ::System::Single a3, ::System::Single a4, ::System::Int32* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_LOOPLISTVIEW2_CACULATEAOFFSET_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_LOOPLISTVIEW2_CACULATEAOFFSET_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_CaculateA = ::System::Single (*)(void*, ::System::Single, ::System::Single, ::System::Single*, const ::MethodInfo*);
    struct Hook_CaculateA { static constexpr ::std::uintptr_t rva = 0xFEB9A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CaculateA"; using Fn = Fn_CaculateA; };
    ::System::Single CaculateA(::System::Single a1, ::System::Single a2, ::System::Single* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_LOOPLISTVIEW2_CACULATEA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::System::Single, ::System::Single, ::System::Single*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_LOOPLISTVIEW2_CACULATEA_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_CubicBezier = ::System::Single (*)(void*, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_CubicBezier { static constexpr ::std::uintptr_t rva = 0xFEB9910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CubicBezier"; using Fn = Fn_CubicBezier; };
    ::System::Single CubicBezier(::System::Single a1, ::System::Single a2, ::System::Single a3, ::System::Single a4, ::System::Single a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_LOOPLISTVIEW2_CUBICBEZIER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_LOOPLISTVIEW2_CUBICBEZIER_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_OnEnable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnable { static constexpr ::std::uintptr_t rva = 0xFEB9B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnEnable"; using Fn = Fn_OnEnable; };
    ::System::Void OnEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_LOOPLISTVIEW2_ONENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_LOOPLISTVIEW2_ONENABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnLightweightActivate = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnLightweightActivate { static constexpr ::std::uintptr_t rva = 0xFEB9BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnLightweightActivate"; using Fn = Fn_OnLightweightActivate; };
    ::System::Void OnLightweightActivate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_LOOPLISTVIEW2_ONLIGHTWEIGHTACTIVATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_LOOPLISTVIEW2_ONLIGHTWEIGHTACTIVATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnRectTransformDimensionsChange = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnRectTransformDimensionsChange { static constexpr ::std::uintptr_t rva = 0xFEB9C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnRectTransformDimensionsChange"; using Fn = Fn_OnRectTransformDimensionsChange; };
    ::System::Void OnRectTransformDimensionsChange(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_LOOPLISTVIEW2_ONRECTTRANSFORMDIMENSIONSCHANGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_LOOPLISTVIEW2_ONRECTTRANSFORMDIMENSIONSCHANGE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LoopListView2) == 0x300, "LoopListView2 size mismatch");
static_assert(offsetof(LoopListView2, mItemPoolDict) == 0x18, "LoopListView2.mItemPoolDict offset mismatch");
static_assert(offsetof(LoopListView2, mItemPoolList) == 0x20, "LoopListView2.mItemPoolList offset mismatch");
static_assert(offsetof(LoopListView2, mItemPrefabDataList) == 0x28, "LoopListView2.mItemPrefabDataList offset mismatch");
static_assert(offsetof(LoopListView2, mArrangeType) == 0x30, "LoopListView2.mArrangeType offset mismatch");
static_assert(offsetof(LoopListView2, mItemList) == 0x38, "LoopListView2.mItemList offset mismatch");
static_assert(offsetof(LoopListView2, mContainerTrans) == 0x40, "LoopListView2.mContainerTrans offset mismatch");
static_assert(offsetof(LoopListView2, mScrollRect) == 0x48, "LoopListView2.mScrollRect offset mismatch");
static_assert(offsetof(LoopListView2, mScrollRectTransform) == 0x50, "LoopListView2.mScrollRectTransform offset mismatch");
static_assert(offsetof(LoopListView2, mViewPortRectTransform) == 0x58, "LoopListView2.mViewPortRectTransform offset mismatch");
static_assert(offsetof(LoopListView2, mItemDefaultWithPaddingSize) == 0x60, "LoopListView2.mItemDefaultWithPaddingSize offset mismatch");
static_assert(offsetof(LoopListView2, mForbidAutoScrollWhenItemSelected) == 0x64, "LoopListView2.mForbidAutoScrollWhenItemSelected offset mismatch");
static_assert(offsetof(LoopListView2, mMovePanelUseViewPortSize) == 0x65, "LoopListView2.mMovePanelUseViewPortSize offset mismatch");
static_assert(offsetof(LoopListView2, mItemMinTrackRate) == 0x68, "LoopListView2.mItemMinTrackRate offset mismatch");
static_assert(offsetof(LoopListView2, mItemTotalCount) == 0x6C, "LoopListView2.mItemTotalCount offset mismatch");
static_assert(offsetof(LoopListView2, mIsVertList) == 0x70, "LoopListView2.mIsVertList offset mismatch");
static_assert(offsetof(LoopListView2, mOnGetItemByIndex) == 0x78, "LoopListView2.mOnGetItemByIndex offset mismatch");
static_assert(offsetof(LoopListView2, OnRecyeleItem) == 0x80, "LoopListView2.OnRecyeleItem offset mismatch");
static_assert(offsetof(LoopListView2, m_OnDragLuaCallback) == 0x88, "LoopListView2.m_OnDragLuaCallback offset mismatch");
static_assert(offsetof(LoopListView2, mLuaTable) == 0x90, "LoopListView2.mLuaTable offset mismatch");
static_assert(offsetof(LoopListView2, mItemWorldCorners) == 0x98, "LoopListView2.mItemWorldCorners offset mismatch");
static_assert(offsetof(LoopListView2, mViewPortRectLocalCorners) == 0xA0, "LoopListView2.mViewPortRectLocalCorners offset mismatch");
static_assert(offsetof(LoopListView2, mCurReadyMinItemIndex) == 0xA8, "LoopListView2.mCurReadyMinItemIndex offset mismatch");
static_assert(offsetof(LoopListView2, mCurReadyMaxItemIndex) == 0xAC, "LoopListView2.mCurReadyMaxItemIndex offset mismatch");
static_assert(offsetof(LoopListView2, mNeedCheckNextMinItem) == 0xB0, "LoopListView2.mNeedCheckNextMinItem offset mismatch");
static_assert(offsetof(LoopListView2, mNeedCheckNextMaxItem) == 0xB1, "LoopListView2.mNeedCheckNextMaxItem offset mismatch");
static_assert(offsetof(LoopListView2, mItemPosMgr) == 0xB8, "LoopListView2.mItemPosMgr offset mismatch");
static_assert(offsetof(LoopListView2, mDistanceForRecycle0) == 0xC0, "LoopListView2.mDistanceForRecycle0 offset mismatch");
static_assert(offsetof(LoopListView2, mDistanceForNew0) == 0xC4, "LoopListView2.mDistanceForNew0 offset mismatch");
static_assert(offsetof(LoopListView2, mDistanceForRecycle1) == 0xC8, "LoopListView2.mDistanceForRecycle1 offset mismatch");
static_assert(offsetof(LoopListView2, mDistanceForNew1) == 0xCC, "LoopListView2.mDistanceForNew1 offset mismatch");
static_assert(offsetof(LoopListView2, mSupportScrollBar) == 0xD0, "LoopListView2.mSupportScrollBar offset mismatch");
static_assert(offsetof(LoopListView2, mIsDraging) == 0xD1, "LoopListView2.mIsDraging offset mismatch");
static_assert(offsetof(LoopListView2, mPointerEventData) == 0xD8, "LoopListView2.mPointerEventData offset mismatch");
static_assert(offsetof(LoopListView2, mOnBeginDragAction) == 0xE0, "LoopListView2.mOnBeginDragAction offset mismatch");
static_assert(offsetof(LoopListView2, mOnDragingAction) == 0xE8, "LoopListView2.mOnDragingAction offset mismatch");
static_assert(offsetof(LoopListView2, mOnEndDragAction) == 0xF0, "LoopListView2.mOnEndDragAction offset mismatch");
static_assert(offsetof(LoopListView2, mLastItemIndex) == 0xF8, "LoopListView2.mLastItemIndex offset mismatch");
static_assert(offsetof(LoopListView2, mLastItemPadding) == 0xFC, "LoopListView2.mLastItemPadding offset mismatch");
static_assert(offsetof(LoopListView2, mSmoothDumpVel) == 0x100, "LoopListView2.mSmoothDumpVel offset mismatch");
static_assert(offsetof(LoopListView2, mSmoothDumpRate) == 0x104, "LoopListView2.mSmoothDumpRate offset mismatch");
static_assert(offsetof(LoopListView2, mSnapFinishThreshold) == 0x108, "LoopListView2.mSnapFinishThreshold offset mismatch");
static_assert(offsetof(LoopListView2, mSnapFinishCallbackThreshold) == 0x10C, "LoopListView2.mSnapFinishCallbackThreshold offset mismatch");
static_assert(offsetof(LoopListView2, mSnapVecThreshold) == 0x110, "LoopListView2.mSnapVecThreshold offset mismatch");
static_assert(offsetof(LoopListView2, mSnapMoveDefaultMaxAbsVec) == 0x114, "LoopListView2.mSnapMoveDefaultMaxAbsVec offset mismatch");
static_assert(offsetof(LoopListView2, mItemSnapEnable) == 0x118, "LoopListView2.mItemSnapEnable offset mismatch");
static_assert(offsetof(LoopListView2, mCanSnapEnable) == 0x119, "LoopListView2.mCanSnapEnable offset mismatch");
static_assert(offsetof(LoopListView2, mEnableSnapFinishCallbackThreshold) == 0x11A, "LoopListView2.mEnableSnapFinishCallbackThreshold offset mismatch");
static_assert(offsetof(LoopListView2, mUseEmptySpacing) == 0x11B, "LoopListView2.mUseEmptySpacing offset mismatch");
static_assert(offsetof(LoopListView2, m_ViewportTransformInWorldSpace) == 0x120, "LoopListView2.m_ViewportTransformInWorldSpace offset mismatch");
static_assert(offsetof(LoopListView2, m_ContentTransformInWorldSpace) == 0x128, "LoopListView2.m_ContentTransformInWorldSpace offset mismatch");
static_assert(offsetof(LoopListView2, mItemPreviewCount) == 0x130, "LoopListView2.mItemPreviewCount offset mismatch");
static_assert(offsetof(LoopListView2, isInProfile) == 0x134, "LoopListView2.isInProfile offset mismatch");
static_assert(offsetof(LoopListView2, mLastFrameContainerPos) == 0x138, "LoopListView2.mLastFrameContainerPos offset mismatch");
static_assert(offsetof(LoopListView2, mOnSnapItemFinished) == 0x148, "LoopListView2.mOnSnapItemFinished offset mismatch");
static_assert(offsetof(LoopListView2, mOnSnapNearestChanged) == 0x150, "LoopListView2.mOnSnapNearestChanged offset mismatch");
static_assert(offsetof(LoopListView2, mCurSnapNearestItemIndex) == 0x158, "LoopListView2.mCurSnapNearestItemIndex offset mismatch");
static_assert(offsetof(LoopListView2, mAdjustedVec) == 0x15C, "LoopListView2.mAdjustedVec offset mismatch");
static_assert(offsetof(LoopListView2, mNeedAdjustVec) == 0x164, "LoopListView2.mNeedAdjustVec offset mismatch");
static_assert(offsetof(LoopListView2, mLeftSnapUpdateExtraCount) == 0x168, "LoopListView2.mLeftSnapUpdateExtraCount offset mismatch");
static_assert(offsetof(LoopListView2, mViewPortSnapPivot) == 0x16C, "LoopListView2.mViewPortSnapPivot offset mismatch");
static_assert(offsetof(LoopListView2, mItemSnapPivot) == 0x174, "LoopListView2.mItemSnapPivot offset mismatch");
static_assert(offsetof(LoopListView2, mScrollBarClickEventListener) == 0x180, "LoopListView2.mScrollBarClickEventListener offset mismatch");
static_assert(offsetof(LoopListView2, mCurSnapData) == 0x188, "LoopListView2.mCurSnapData offset mismatch");
static_assert(offsetof(LoopListView2, mLastSnapCheckPos) == 0x190, "LoopListView2.mLastSnapCheckPos offset mismatch");
static_assert(offsetof(LoopListView2, mListViewInited) == 0x19C, "LoopListView2.mListViewInited offset mismatch");
static_assert(offsetof(LoopListView2, mListUpdateCheckFrameCount) == 0x1A0, "LoopListView2.mListUpdateCheckFrameCount offset mismatch");
static_assert(offsetof(LoopListView2, SelectedIndex) == 0x1A4, "LoopListView2.SelectedIndex offset mismatch");
static_assert(offsetof(LoopListView2, mCurSelectedObject) == 0x1A8, "LoopListView2.mCurSelectedObject offset mismatch");
static_assert(offsetof(LoopListView2, IsAllItemSameSizeAtRuntime) == 0x1B0, "LoopListView2.IsAllItemSameSizeAtRuntime offset mismatch");
static_assert(offsetof(LoopListView2, ForceClearSideNavi) == 0x1B1, "LoopListView2.ForceClearSideNavi offset mismatch");
static_assert(offsetof(LoopListView2, lastUpdateFrame) == 0x1B4, "LoopListView2.lastUpdateFrame offset mismatch");
static_assert(offsetof(LoopListView2, ForbidRepeatUpdateCheck) == 0x1B8, "LoopListView2.ForbidRepeatUpdateCheck offset mismatch");
static_assert(offsetof(LoopListView2, lastDirty) == 0x1B9, "LoopListView2.lastDirty offset mismatch");
static_assert(offsetof(LoopListView2, InTransformChange) == 0x1BA, "LoopListView2.InTransformChange offset mismatch");
static_assert(offsetof(LoopListView2, isChangedItemList) == 0x1BB, "LoopListView2.isChangedItemList offset mismatch");
static_assert(offsetof(LoopListView2, _fadeInBeginStamp) == 0x1BC, "LoopListView2._fadeInBeginStamp offset mismatch");
static_assert(offsetof(LoopListView2, _fadeInEndStamp) == 0x1C0, "LoopListView2._fadeInEndStamp offset mismatch");
static_assert(offsetof(LoopListView2, _fadeInOffset) == 0x1C4, "LoopListView2._fadeInOffset offset mismatch");
static_assert(offsetof(LoopListView2, _fadeInLength) == 0x1C8, "LoopListView2._fadeInLength offset mismatch");
static_assert(offsetof(LoopListView2, _isAutoCenter) == 0x1CC, "LoopListView2._isAutoCenter offset mismatch");
static_assert(offsetof(LoopListView2, autoAdaptItemSize) == 0x1CD, "LoopListView2.autoAdaptItemSize offset mismatch");
static_assert(offsetof(LoopListView2, notFullCenterCanScroll) == 0x1CE, "LoopListView2.notFullCenterCanScroll offset mismatch");
static_assert(offsetof(LoopListView2, m_DisableGamepad_k_u_BackingField) == 0x1CF, "LoopListView2.m_DisableGamepad_k_u_BackingField offset mismatch");
static_assert(offsetof(LoopListView2, cachedFocused) == 0x1D0, "LoopListView2.cachedFocused offset mismatch");
static_assert(offsetof(LoopListView2, focusedIndex) == 0x1D4, "LoopListView2.focusedIndex offset mismatch");
static_assert(offsetof(LoopListView2, focusedInstanceID) == 0x1D8, "LoopListView2.focusedInstanceID offset mismatch");
static_assert(offsetof(LoopListView2, focusedFrameCount) == 0x1DC, "LoopListView2.focusedFrameCount offset mismatch");
static_assert(offsetof(LoopListView2, waitingItemIndex) == 0x1E0, "LoopListView2.waitingItemIndex offset mismatch");
static_assert(offsetof(LoopListView2, focusedPrefabName) == 0x1E8, "LoopListView2.focusedPrefabName offset mismatch");
static_assert(offsetof(LoopListView2, inNaviSelect) == 0x1F0, "LoopListView2.inNaviSelect offset mismatch");
static_assert(offsetof(LoopListView2, ScrollWithAnim) == 0x1F1, "LoopListView2.ScrollWithAnim offset mismatch");
static_assert(offsetof(LoopListView2, OnGetAlignOffset) == 0x1F8, "LoopListView2.OnGetAlignOffset offset mismatch");
static_assert(offsetof(LoopListView2, tempPoints) == 0x200, "LoopListView2.tempPoints offset mismatch");
static_assert(offsetof(LoopListView2, isForbidNavi) == 0x208, "LoopListView2.isForbidNavi offset mismatch");
static_assert(offsetof(LoopListView2, DirtySizeItems) == 0x210, "LoopListView2.DirtySizeItems offset mismatch");
static_assert(offsetof(LoopListView2, isFoldList) == 0x218, "LoopListView2.isFoldList offset mismatch");
static_assert(offsetof(LoopListView2, foldAnimTime) == 0x21C, "LoopListView2.foldAnimTime offset mismatch");
static_assert(offsetof(LoopListView2, unfoldSize) == 0x220, "LoopListView2.unfoldSize offset mismatch");
static_assert(offsetof(LoopListView2, foldSize) == 0x228, "LoopListView2.foldSize offset mismatch");
static_assert(offsetof(LoopListView2, foldExpandIndex) == 0x230, "LoopListView2.foldExpandIndex offset mismatch");
static_assert(offsetof(LoopListView2, IsInFoldAnim) == 0x234, "LoopListView2.IsInFoldAnim offset mismatch");
static_assert(offsetof(LoopListView2, foldActionStartTs) == 0x238, "LoopListView2.foldActionStartTs offset mismatch");
static_assert(offsetof(LoopListView2, foldActionEndTs) == 0x23C, "LoopListView2.foldActionEndTs offset mismatch");
static_assert(offsetof(LoopListView2, action) == 0x240, "LoopListView2.action offset mismatch");
static_assert(offsetof(LoopListView2, ActionItem) == 0x248, "LoopListView2.ActionItem offset mismatch");
static_assert(offsetof(LoopListView2, ActionIndex) == 0x250, "LoopListView2.ActionIndex offset mismatch");
static_assert(offsetof(LoopListView2, foldPadding) == 0x254, "LoopListView2.foldPadding offset mismatch");
static_assert(offsetof(LoopListView2, FoldCallback) == 0x258, "LoopListView2.FoldCallback offset mismatch");
static_assert(offsetof(LoopListView2, inAsyncSetItemCount) == 0x260, "LoopListView2.inAsyncSetItemCount offset mismatch");
static_assert(offsetof(LoopListView2, onSetCountFinish) == 0x268, "LoopListView2.onSetCountFinish offset mismatch");
static_assert(offsetof(LoopListView2, setCountCoroutine) == 0x270, "LoopListView2.setCountCoroutine offset mismatch");
static_assert(offsetof(LoopListView2, isNeedFadeIn) == 0x278, "LoopListView2.isNeedFadeIn offset mismatch");
static_assert(offsetof(LoopListView2, mOnFadeInEndAction) == 0x280, "LoopListView2.mOnFadeInEndAction offset mismatch");
static_assert(offsetof(LoopListView2, mMinTrackObject) == 0x288, "LoopListView2.mMinTrackObject offset mismatch");
static_assert(offsetof(LoopListView2, mMaxTrackObject) == 0x290, "LoopListView2.mMaxTrackObject offset mismatch");
static_assert(offsetof(LoopListView2, trackingIndex) == 0x298, "LoopListView2.trackingIndex offset mismatch");
static_assert(offsetof(LoopListView2, mTrackMin) == 0x2A0, "LoopListView2.mTrackMin offset mismatch");
static_assert(offsetof(LoopListView2, m_TrackMinCallback) == 0x2A8, "LoopListView2.m_TrackMinCallback offset mismatch");
static_assert(offsetof(LoopListView2, m_TrackMinCallbackParam) == 0x2B0, "LoopListView2.m_TrackMinCallbackParam offset mismatch");
static_assert(offsetof(LoopListView2, mTrackMax) == 0x2B8, "LoopListView2.mTrackMax offset mismatch");
static_assert(offsetof(LoopListView2, m_TrackMaxCallback) == 0x2C0, "LoopListView2.m_TrackMaxCallback offset mismatch");
static_assert(offsetof(LoopListView2, m_TrackMaxCallbackParam) == 0x2C8, "LoopListView2.m_TrackMaxCallbackParam offset mismatch");
static_assert(offsetof(LoopListView2, mMarkRefresh) == 0x2D0, "LoopListView2.mMarkRefresh offset mismatch");
static_assert(offsetof(LoopListView2, isPCPlatformSize) == 0x2D1, "LoopListView2.isPCPlatformSize offset mismatch");
static_assert(offsetof(LoopListView2, mPCItemSize) == 0x2D4, "LoopListView2.mPCItemSize offset mismatch");
static_assert(offsetof(LoopListView2, mSnapWithPredict) == 0x2DC, "LoopListView2.mSnapWithPredict offset mismatch");
static_assert(offsetof(LoopListView2, SnapMaxTime) == 0x2E0, "LoopListView2.SnapMaxTime offset mismatch");
static_assert(offsetof(LoopListView2, SnapScale) == 0x2E4, "LoopListView2.SnapScale offset mismatch");
static_assert(offsetof(LoopListView2, InPredictSnapProcess) == 0x2E8, "LoopListView2.InPredictSnapProcess offset mismatch");
static_assert(offsetof(LoopListView2, SnapCBP0) == 0x2EC, "LoopListView2.SnapCBP0 offset mismatch");
static_assert(offsetof(LoopListView2, SnapCBP1) == 0x2F0, "LoopListView2.SnapCBP1 offset mismatch");
static_assert(offsetof(LoopListView2, SnapCBP2) == 0x2F4, "LoopListView2.SnapCBP2 offset mismatch");
static_assert(offsetof(LoopListView2, SnapCBP3) == 0x2F8, "LoopListView2.SnapCBP3 offset mismatch");
UNITYSDK_DIAG_POP
} // namespace SuperScrollView
