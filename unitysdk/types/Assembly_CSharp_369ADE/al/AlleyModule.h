#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/al/AlleyEventInfo.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/al/AlleyModule__ActivityRaidAlleyLogExtraInfo.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseModule.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2Int.h"

#define RPG_CLIENT_ALLEYMODULE_CTOR_OFFSET UNITYSDK_OFFSET(0xD8BF130)
#define RPG_CLIENT_ALLEYMODULE_GETACTIVITYRAIDALLEYORDERDATA_OFFSET UNITYSDK_OFFSET(0xD8A2760)
#define RPG_CLIENT_ALLEYMODULE_GETACTIVITYRAIDALLEYSPECIALORDERDATA_OFFSET UNITYSDK_OFFSET(0xD8A2A50)
#define RPG_CLIENT_ALLEYMODULE_REPORTACTIVITYRAIDBEGIN_OFFSET UNITYSDK_OFFSET(0xD8A2D30)
#define RPG_CLIENT_ALLEYMODULE_REPORTACTIVITYRAIDEND_OFFSET UNITYSDK_OFFSET(0xD8A2F00)
#define RPG_CLIENT_ALLEYMODULE_ONACTIVITYRAIDPLACINGGAMESCRSP_OFFSET UNITYSDK_OFFSET(0xD8A3790)
#define RPG_CLIENT_ALLEYMODULE_GET_ACITIVITYRAIDALLEYORDERDATADICT_OFFSET UNITYSDK_OFFSET(0xD8A2970)
#define RPG_CLIENT_ALLEYMODULE_GET_ACITIVITYRAIDALLEYSPECIALORDERDATADICT_OFFSET UNITYSDK_OFFSET(0xD8A2C50)
#define RPG_CLIENT_ALLEYMODULE_REFRESHALLMISSIONDATA_OFFSET UNITYSDK_OFFSET(0xD8A3950)
#define RPG_CLIENT_ALLEYMODULE_GETEVENTMISSIONDATA_OFFSET UNITYSDK_OFFSET(0xD8A3AE0)
#define RPG_CLIENT_ALLEYMODULE_GETEVENTACTIVEMISSIONID_OFFSET UNITYSDK_OFFSET(0xD8A3B80)
#define RPG_CLIENT_ALLEYMODULE_GETCURURGENTMISSIONID_OFFSET UNITYSDK_OFFSET(0xD8A3D90)
#define RPG_CLIENT_ALLEYMODULE_GETCURTRACKMISSIONID_OFFSET UNITYSDK_OFFSET(0xD8A00C0)
#define RPG_CLIENT_ALLEYMODULE_GETCURSTAGETARGETFUNDS_OFFSET UNITYSDK_OFFSET(0xD8A40A0)
#define RPG_CLIENT_ALLEYMODULE_ISCURSTAGETARGETFINISHED_OFFSET UNITYSDK_OFFSET(0xD8A41F0)
#define RPG_CLIENT_ALLEYMODULE_PRINTEVENTINFO_OFFSET UNITYSDK_OFFSET(0xD8A4340)
#define RPG_CLIENT_ALLEYMODULE_PRINTALLACTIVEANDCLOSEDEVENTIDS_OFFSET UNITYSDK_OFFSET(0xD8A4610)
#define RPG_CLIENT_ALLEYMODULE_INITPERIPHERALDATA_OFFSET UNITYSDK_OFFSET(0xD8A4A90)
#define RPG_CLIENT_ALLEYMODULE_UNINITPERIPHERALDATA_OFFSET UNITYSDK_OFFSET(0xD8A5D80)
#define RPG_CLIENT_ALLEYMODULE_GETRENOWNREWARDTAKENINFOARRAY_OFFSET UNITYSDK_OFFSET(0xD8A5EC0)
#define RPG_CLIENT_ALLEYMODULE_GETALLEYACTIVITYPREMISSIONDATA_OFFSET UNITYSDK_OFFSET(0xD8A5FF0)
#define RPG_CLIENT_ALLEYMODULE_INITRENOWNINFO_OFFSET UNITYSDK_OFFSET(0xD8A4AF0)
#define RPG_CLIENT_ALLEYMODULE_INITEVENTINFO_OFFSET UNITYSDK_OFFSET(0xD8A4EE0)
#define RPG_CLIENT_ALLEYMODULE_INITSTAGEINFO_OFFSET UNITYSDK_OFFSET(0xD8A5BA0)
#define RPG_CLIENT_ALLEYMODULE_ISMAINEVENT_OFFSET UNITYSDK_OFFSET(0xD8A4520)
#define RPG_CLIENT_ALLEYMODULE_ISHIDDENEVENT_OFFSET UNITYSDK_OFFSET(0xD8A6230)
#define RPG_CLIENT_ALLEYMODULE_GETALLSHOWINGEVENTS_OFFSET UNITYSDK_OFFSET(0xD8A62B0)
#define RPG_CLIENT_ALLEYMODULE_FRESHEVENTINFO_OFFSET UNITYSDK_OFFSET(0xD8A6470)
#define RPG_CLIENT_ALLEYMODULE_FRESHEVENTCLOSE_OFFSET UNITYSDK_OFFSET(0xD8A6860)
#define RPG_CLIENT_ALLEYMODULE_GETSIDEEVENTMAXACCEPTTIME_OFFSET UNITYSDK_OFFSET(0xD8A6DF0)
#define RPG_CLIENT_ALLEYMODULE_POSTPROCESSSIDEEVENTDATA_OFFSET UNITYSDK_OFFSET(0xD8A6BE0)
#define RPG_CLIENT_ALLEYMODULE_COMPARESIDEEVENT_OFFSET UNITYSDK_OFFSET(0xD8A6E80)
#define RPG_CLIENT_ALLEYMODULE_GETEVENTSTAGEPRIORITY_OFFSET UNITYSDK_OFFSET(0xD8A7120)
#define RPG_CLIENT_ALLEYMODULE_CACHEFINISHEDEVENT_OFFSET UNITYSDK_OFFSET(0xD8A6D70)
#define RPG_CLIENT_ALLEYMODULE_ONFINISHSTAGEMAINMISSION_OFFSET UNITYSDK_OFFSET(0xD8A7280)
#define RPG_CLIENT_ALLEYMODULE_GET_MAXLEVEL_OFFSET UNITYSDK_OFFSET(0xD8A7410)
#define RPG_CLIENT_ALLEYMODULE_SET_MAXLEVEL_OFFSET UNITYSDK_OFFSET(0xD8A7420)
#define RPG_CLIENT_ALLEYMODULE_GET_LEVELTARGETS_OFFSET UNITYSDK_OFFSET(0xD8A7430)
#define RPG_CLIENT_ALLEYMODULE_GET_LEVELREWARDIDS_OFFSET UNITYSDK_OFFSET(0xD8A7440)
#define RPG_CLIENT_ALLEYMODULE_GET_CACHERESULTEVENTID_OFFSET UNITYSDK_OFFSET(0xD8A7450)
#define RPG_CLIENT_ALLEYMODULE_SET_CACHERESULTEVENTID_OFFSET UNITYSDK_OFFSET(0xD8A7460)
#define RPG_CLIENT_ALLEYMODULE_GET_CACHERESULTMISSIONID_OFFSET UNITYSDK_OFFSET(0xD8A7470)
#define RPG_CLIENT_ALLEYMODULE_SET_CACHERESULTMISSIONID_OFFSET UNITYSDK_OFFSET(0xD8A7480)
#define RPG_CLIENT_ALLEYMODULE_GET_CACHENEWUNLOCKORDER_OFFSET UNITYSDK_OFFSET(0xD8A7490)
#define RPG_CLIENT_ALLEYMODULE_SET_CACHENEWUNLOCKORDER_OFFSET UNITYSDK_OFFSET(0xD8A74A0)
#define RPG_CLIENT_ALLEYMODULE_INITREDDOTDATA_OFFSET UNITYSDK_OFFSET(0xD8A74B0)
#define RPG_CLIENT_ALLEYMODULE_UNINITREDDOTDATA_OFFSET UNITYSDK_OFFSET(0xD8A77C0)
#define RPG_CLIENT_ALLEYMODULE_INITLIMITEDREWARDQUESTINFO_OFFSET UNITYSDK_OFFSET(0xD8A7500)
#define RPG_CLIENT_ALLEYMODULE_HASREWARD_OFFSET UNITYSDK_OFFSET(0xD8A7870)
#define RPG_CLIENT_ALLEYMODULE_TRYMARKALLEYACTIVITYPANELSEEN_OFFSET UNITYSDK_OFFSET(0xD8A7A60)
#define RPG_CLIENT_ALLEYMODULE_TRYMARKALLEYAVATARREWARDSEEN_OFFSET UNITYSDK_OFFSET(0xD8A7B20)
#define RPG_CLIENT_ALLEYMODULE_TRYMARKALLEYQUESTREWARDSEEN_OFFSET UNITYSDK_OFFSET(0xD8A7BE0)
#define RPG_CLIENT_ALLEYMODULE_CANRECEIVEAVATARREWARD_OFFSET UNITYSDK_OFFSET(0xD89FD30)
#define RPG_CLIENT_ALLEYMODULE_CANRECEIVETABQUESTREWARD_OFFSET UNITYSDK_OFFSET(0xD8A7CA0)
#define RPG_CLIENT_ALLEYMODULE_CANRECEIVEQUESTREWARD_OFFSET UNITYSDK_OFFSET(0xD89FDF0)
#define RPG_CLIENT_ALLEYMODULE_CANPAYSTAMP_OFFSET UNITYSDK_OFFSET(0xD89FEC0)
#define RPG_CLIENT_ALLEYMODULE_CANRECEIVERENOWNREWARD_OFFSET UNITYSDK_OFFSET(0xD8A0020)
#define RPG_CLIENT_ALLEYMODULE_GETUNSEENEVENTIDS_OFFSET UNITYSDK_OFFSET(0xD8A7E60)
#define RPG_CLIENT_ALLEYMODULE_GETFINISHEDEVENTIDS_OFFSET UNITYSDK_OFFSET(0xD8A03D0)
#define RPG_CLIENT_ALLEYMODULE_SETEVENTSEEN_OFFSET UNITYSDK_OFFSET(0xD8A8040)
#define RPG_CLIENT_ALLEYMODULE_CHECKHASUNSEENSTAGEINFOPAGE_OFFSET UNITYSDK_OFFSET(0xD8A8200)
#define RPG_CLIENT_ALLEYMODULE_GETUNSEENSPECIALORDERID_OFFSET UNITYSDK_OFFSET(0xD8A8320)
#define RPG_CLIENT_ALLEYMODULE_RECORDALLSPECIALORDERIDS_OFFSET UNITYSDK_OFFSET(0xD8A8630)
#define RPG_CLIENT_ALLEYMODULE_RECORDSPECIALORDERID_OFFSET UNITYSDK_OFFSET(0xD8A88B0)
#define RPG_CLIENT_ALLEYMODULE_CANSHOWPACKNEWORDEREVENT_OFFSET UNITYSDK_OFFSET(0xD8A89F0)
#define RPG_CLIENT_ALLEYMODULE_GETPACKUNSEENORDEREVENTID_OFFSET UNITYSDK_OFFSET(0xD8A08D0)
#define RPG_CLIENT_ALLEYMODULE_RECORDPACKUNSEENORDEREVENTID_OFFSET UNITYSDK_OFFSET(0xD8A8A40)
#define RPG_CLIENT_ALLEYMODULE_SHOWPACKUNSEENSTAGE_OFFSET UNITYSDK_OFFSET(0xD8A8BA0)
#define RPG_CLIENT_ALLEYMODULE_RECORDPACKSEENSTAGE_OFFSET UNITYSDK_OFFSET(0xD8A8CA0)
#define RPG_CLIENT_ALLEYMODULE_GETNEWGOODSIDS_OFFSET UNITYSDK_OFFSET(0xD8A8E40)
#define RPG_CLIENT_ALLEYMODULE_ISNEWUNSEENSIDEEVENT_OFFSET UNITYSDK_OFFSET(0xD8A7180)
#define RPG_CLIENT_ALLEYMODULE_GET_ALLEYACTIVITYPANELSEEN_OFFSET UNITYSDK_OFFSET(0xD89FB50)
#define RPG_CLIENT_ALLEYMODULE_GET_ALLEYAVATARREWARDSEEN_OFFSET UNITYSDK_OFFSET(0xD89FC90)
#define RPG_CLIENT_ALLEYMODULE_GET_ALLEYQUESTREWARDSEEN_OFFSET UNITYSDK_OFFSET(0xD89FBF0)
#define RPG_CLIENT_ALLEYMODULE_GET_TRANSPORTREWARDROWS_OFFSET UNITYSDK_OFFSET(0xD8A9180)
#define RPG_CLIENT_ALLEYMODULE_GET_GOODSREWARDROWS_OFFSET UNITYSDK_OFFSET(0xD8A9190)
#define RPG_CLIENT_ALLEYMODULE_GET_AVATARREWARDQUEST_OFFSET UNITYSDK_OFFSET(0xD8A91A0)
#define RPG_CLIENT_ALLEYMODULE_SET_AVATARREWARDQUEST_OFFSET UNITYSDK_OFFSET(0xD8A91B0)
#define RPG_CLIENT_ALLEYMODULE_RANDOMGETTALKID_OFFSET UNITYSDK_OFFSET(0xD8A91C0)
#define RPG_CLIENT_ALLEYMODULE_RANDOMGETTALKSENTENCEID_OFFSET UNITYSDK_OFFSET(0xD8A98B0)
#define RPG_CLIENT_ALLEYMODULE_SETTALKROWPRIORITY_OFFSET UNITYSDK_OFFSET(0xD8A99D0)
#define RPG_CLIENT_ALLEYMODULE_RESETALLTALKROWPRIORITY_OFFSET UNITYSDK_OFFSET(0xD8A9C10)
#define RPG_CLIENT_ALLEYMODULE_TRIGGERRANDOMTALK_OFFSET UNITYSDK_OFFSET(0xD8A9C60)
#define RPG_CLIENT_ALLEYMODULE_INITTALKDATA_OFFSET UNITYSDK_OFFSET(0xD8AA190)
#define RPG_CLIENT_ALLEYMODULE_UNINITTALKDATA_OFFSET UNITYSDK_OFFSET(0xD8AA2B0)
#define RPG_CLIENT_ALLEYMODULE_LOADTALKDATA_OFFSET UNITYSDK_OFFSET(0xD8A9220)
#define RPG_CLIENT_ALLEYMODULE_COMPARETALKROW_OFFSET UNITYSDK_OFFSET(0xD8AA360)
#define RPG_CLIENT_ALLEYMODULE_SETVALIDTALKIDSCACHE_OFFSET UNITYSDK_OFFSET(0xD8A9540)
#define RPG_CLIENT_ALLEYMODULE_GETRANDOMVALIDTALKIDWITHWEIGHT_OFFSET UNITYSDK_OFFSET(0xD8A97B0)
#define RPG_CLIENT_ALLEYMODULE_INIT_OFFSET UNITYSDK_OFFSET(0xD8AA3E0)
#define RPG_CLIENT_ALLEYMODULE_DISPOSE_OFFSET UNITYSDK_OFFSET(0xD8AB630)
#define RPG_CLIENT_ALLEYMODULE_GETALLEYSPECIALORDERDATA_OFFSET UNITYSDK_OFFSET(0xD8ABEF0)
#define RPG_CLIENT_ALLEYMODULE_GETALLEYPACKGOODITEMCONFIG_OFFSET UNITYSDK_OFFSET(0xD8A2190)
#define RPG_CLIENT_ALLEYMODULE_GETALLEYPACKSHIPCONFIG_OFFSET UNITYSDK_OFFSET(0xD8AC060)
#define RPG_CLIENT_ALLEYMODULE_LOADALLEYPACKGOODITEMCONFIG_OFFSET UNITYSDK_OFFSET(0xD8ABFA0)
#define RPG_CLIENT_ALLEYMODULE_GETGOODBELONGSHOPID_OFFSET UNITYSDK_OFFSET(0xD8A1D30)
#define RPG_CLIENT_ALLEYMODULE_REFRESHALLEYINFO_OFFSET UNITYSDK_OFFSET(0xD8AC230)
#define RPG_CLIENT_ALLEYMODULE_TRYSTARTALLEYEVENT_OFFSET UNITYSDK_OFFSET(0xD8AC310)
#define RPG_CLIENT_ALLEYMODULE_TRYSUBMITSTAMP_OFFSET UNITYSDK_OFFSET(0xD8AC410)
#define RPG_CLIENT_ALLEYMODULE_TRYTAKERENOWNREWARD_OFFSET UNITYSDK_OFFSET(0xD8AC4F0)
#define RPG_CLIENT_ALLEYMODULE_TRYTAKEEVENTREWARD_OFFSET UNITYSDK_OFFSET(0xD8AC5F0)
#define RPG_CLIENT_ALLEYMODULE_CACHELASTORDERID_OFFSET UNITYSDK_OFFSET(0xD8AC6F0)
#define RPG_CLIENT_ALLEYMODULE_CLEARLASTORDERID_OFFSET UNITYSDK_OFFSET(0xD8AC7E0)
#define RPG_CLIENT_ALLEYMODULE_GETLASTORDERID_OFFSET UNITYSDK_OFFSET(0xD8AC840)
#define RPG_CLIENT_ALLEYMODULE_GETNEWALLEYGOODDATALIST_OFFSET UNITYSDK_OFFSET(0xD8AC890)
#define RPG_CLIENT_ALLEYMODULE_CLEARNEWALLEYGOODDATALIST_OFFSET UNITYSDK_OFFSET(0xD8AC8D0)
#define RPG_CLIENT_ALLEYMODULE_ADDPACKETHANDLERS_OFFSET UNITYSDK_OFFSET(0xD8AC970)
#define RPG_CLIENT_ALLEYMODULE_ONGETALLEYINFOSCRSP_OFFSET UNITYSDK_OFFSET(0xD8AD1F0)
#define RPG_CLIENT_ALLEYMODULE_ONCMDALLEYPLACINGGAMESCRSP_OFFSET UNITYSDK_OFFSET(0xD8AEE00)
#define RPG_CLIENT_ALLEYMODULE_ONCMDALLEYORDERCHANGEDSCNOTIFY_OFFSET UNITYSDK_OFFSET(0xD8AF100)
#define RPG_CLIENT_ALLEYMODULE_ONCMDALLEYFUNDSSCNOTIFY_OFFSET UNITYSDK_OFFSET(0xD8AF170)
#define RPG_CLIENT_ALLEYMODULE_ONCMDALLEYSHIPMENTEVENTEFFECTSSCNOTIFY_OFFSET UNITYSDK_OFFSET(0xD8AF470)
#define RPG_CLIENT_ALLEYMODULE_ONALLEYEVENTCHANGENOTIFY_OFFSET UNITYSDK_OFFSET(0xD8AF4E0)
#define RPG_CLIENT_ALLEYMODULE_ONPRESTIGELEVELUPSCRSP_OFFSET UNITYSDK_OFFSET(0xD8AF700)
#define RPG_CLIENT_ALLEYMODULE_ONTAKEPRESTIGEREWARDSCRSP_OFFSET UNITYSDK_OFFSET(0xD8AF790)
#define RPG_CLIENT_ALLEYMODULE_ONALLEYTAKEEVENTREWARDSCRSP_OFFSET UNITYSDK_OFFSET(0xD8AF850)
#define RPG_CLIENT_ALLEYMODULE_ADDNOTIFYHANDLERS_OFFSET UNITYSDK_OFFSET(0xD8AF8E0)
#define RPG_CLIENT_ALLEYMODULE_SENDINITREQUEST_OFFSET UNITYSDK_OFFSET(0xD8AFAC0)
#define RPG_CLIENT_ALLEYMODULE_PREPARETASKMAINMISSIONDATA_OFFSET UNITYSDK_OFFSET(0xD8AFBE0)
#define RPG_CLIENT_ALLEYMODULE_INITSHIPLIST_OFFSET UNITYSDK_OFFSET(0xD8AA950)
#define RPG_CLIENT_ALLEYMODULE_INITSHOPGOODMAPPING_OFFSET UNITYSDK_OFFSET(0xD8AAC40)
#define RPG_CLIENT_ALLEYMODULE_SYNCSHIPMENTEVENTEFFECTS_OFFSET UNITYSDK_OFFSET(0xD8AE540)
#define RPG_CLIENT_ALLEYMODULE_SYNCORDERINFO_OFFSET UNITYSDK_OFFSET(0xD8AE160)
#define RPG_CLIENT_ALLEYMODULE_ONADVENTUREPHASEENTERED_OFFSET UNITYSDK_OFFSET(0xD8AFDC0)
#define RPG_CLIENT_ALLEYMODULE_ONFINISHMAINMISSION_OFFSET UNITYSDK_OFFSET(0xD8AFF20)
#define RPG_CLIENT_ALLEYMODULE_ONREDDOTREFRESHMISSIONID_OFFSET UNITYSDK_OFFSET(0xD8B0260)
#define RPG_CLIENT_ALLEYMODULE_GET_LOGICRANDOM_OFFSET UNITYSDK_OFFSET(0xD8B0330)
#define RPG_CLIENT_ALLEYMODULE_SET_LOGICRANDOM_OFFSET UNITYSDK_OFFSET(0xD8B0340)
#define RPG_CLIENT_ALLEYMODULE_GET_ALLEYCONSTVALUE_OFFSET UNITYSDK_OFFSET(0xD8B0350)
#define RPG_CLIENT_ALLEYMODULE_SET_ALLEYCONSTVALUE_OFFSET UNITYSDK_OFFSET(0xD8B0360)
#define RPG_CLIENT_ALLEYMODULE_GET_ALLEYCURRENCYCONFIGID_OFFSET UNITYSDK_OFFSET(0xD8AF420)
#define RPG_CLIENT_ALLEYMODULE_GET_ALLEYSPECIALORDERDATADICT_OFFSET UNITYSDK_OFFSET(0xD8A85F0)
#define RPG_CLIENT_ALLEYMODULE_GET_CURORDERDATA_OFFSET UNITYSDK_OFFSET(0xD8B0370)
#define RPG_CLIENT_ALLEYMODULE_SET_CURORDERDATA_OFFSET UNITYSDK_OFFSET(0xD8B0380)
#define RPG_CLIENT_ALLEYMODULE_GET_ORDERPROFITINCREASE_OFFSET UNITYSDK_OFFSET(0xD8B0390)
#define RPG_CLIENT_ALLEYMODULE_SET_ORDERPROFITINCREASE_OFFSET UNITYSDK_OFFSET(0xD8B03A0)
#define RPG_CLIENT_ALLEYMODULE_GET_UNFINISHEDNORMALORDERNUM_OFFSET UNITYSDK_OFFSET(0xD8B03B0)
#define RPG_CLIENT_ALLEYMODULE_SET_UNFINISHEDNORMALORDERNUM_OFFSET UNITYSDK_OFFSET(0xD8B03C0)
#define RPG_CLIENT_ALLEYMODULE_GET_FINISHEDNORMALORDERNUM_OFFSET UNITYSDK_OFFSET(0xD8B03D0)
#define RPG_CLIENT_ALLEYMODULE_SET_FINISHEDNORMALORDERNUM_OFFSET UNITYSDK_OFFSET(0xD8B03E0)
#define RPG_CLIENT_ALLEYMODULE_GET_ALLEYSHOPPROFITINCREASEDICT_OFFSET UNITYSDK_OFFSET(0xD8B03F0)
#define RPG_CLIENT_ALLEYMODULE_SET_ALLEYSHOPPROFITINCREASEDICT_OFFSET UNITYSDK_OFFSET(0xD8B0400)
#define RPG_CLIENT_ALLEYMODULE_GET_ALLEYGOODPROFITINCREASEDICT_OFFSET UNITYSDK_OFFSET(0xD8B0410)
#define RPG_CLIENT_ALLEYMODULE_SET_ALLEYGOODPROFITINCREASEDICT_OFFSET UNITYSDK_OFFSET(0xD8B0420)
#define RPG_CLIENT_ALLEYMODULE_GET_FUNDS_OFFSET UNITYSDK_OFFSET(0xD8AF370)
#define RPG_CLIENT_ALLEYMODULE_SET_FUNDS_OFFSET UNITYSDK_OFFSET(0xD8AECD0)
#define RPG_CLIENT_ALLEYMODULE_GET_CURRENOWNLEVEL_OFFSET UNITYSDK_OFFSET(0xD8B0430)
#define RPG_CLIENT_ALLEYMODULE_SET_CURRENOWNLEVEL_OFFSET UNITYSDK_OFFSET(0xD8B0440)
#define RPG_CLIENT_ALLEYMODULE_GET_RENOWNREWARDTAKENINFO_OFFSET UNITYSDK_OFFSET(0xD8B0450)
#define RPG_CLIENT_ALLEYMODULE_SET_RENOWNREWARDTAKENINFO_OFFSET UNITYSDK_OFFSET(0xD8B0460)
#define RPG_CLIENT_ALLEYMODULE_GET_CURMAINEVENTSTAGE_OFFSET UNITYSDK_OFFSET(0xD8B0470)
#define RPG_CLIENT_ALLEYMODULE_SET_CURMAINEVENTSTAGE_OFFSET UNITYSDK_OFFSET(0xD8B0480)
#define RPG_CLIENT_ALLEYMODULE_GET_MAXFINISHEDMAINEVENTSTAGE_OFFSET UNITYSDK_OFFSET(0xD8B0490)
#define RPG_CLIENT_ALLEYMODULE_SET_MAXFINISHEDMAINEVENTSTAGE_OFFSET UNITYSDK_OFFSET(0xD8B04A0)
#define RPG_CLIENT_ALLEYMODULE_GET_CURACCEPTEDSIDEEVENTCOUNT_OFFSET UNITYSDK_OFFSET(0xD8B04B0)
#define RPG_CLIENT_ALLEYMODULE_SET_CURACCEPTEDSIDEEVENTCOUNT_OFFSET UNITYSDK_OFFSET(0xD8B04C0)
#define RPG_CLIENT_ALLEYMODULE_GET_MAINEVENTS_OFFSET UNITYSDK_OFFSET(0xD8B04D0)
#define RPG_CLIENT_ALLEYMODULE_GET_SIDEEVENTS_OFFSET UNITYSDK_OFFSET(0xD8B04E0)
#define RPG_CLIENT_ALLEYMODULE_TRYGENERATEALLEYMAPGRIDDATA_OFFSET UNITYSDK_OFFSET(0xD8B04F0)
#define RPG_CLIENT_ALLEYMODULE_GETUNLOCKALLEYMAPLAYERLIST_OFFSET UNITYSDK_OFFSET(0xD8B14A0)
#define RPG_CLIENT_ALLEYMODULE_ISALLEYMAPUNLOCKBYLAYER_OFFSET UNITYSDK_OFFSET(0xD8B14F0)
#define RPG_CLIENT_ALLEYMODULE_GETALLEYMAPIDBYLAYER_OFFSET UNITYSDK_OFFSET(0xD8B1550)
#define RPG_CLIENT_ALLEYMODULE_GETALLEYLAYERBYMAPID_OFFSET UNITYSDK_OFFSET(0xD8B1660)
#define RPG_CLIENT_ALLEYMODULE_GETGRADEIDBYMAPID_OFFSET UNITYSDK_OFFSET(0xD8B1750)
#define RPG_CLIENT_ALLEYMODULE_ISALLEYSHOPUNLOCK_OFFSET UNITYSDK_OFFSET(0xD8B1900)
#define RPG_CLIENT_ALLEYMODULE_TRYSHOWNEWSHOPANDBUFFTIPDIALOG_OFFSET UNITYSDK_OFFSET(0xD8B1960)
#define RPG_CLIENT_ALLEYMODULE_CHECKHASNEWSHOPTIP_OFFSET UNITYSDK_OFFSET(0xD8B2530)
#define RPG_CLIENT_ALLEYMODULE_CHECKHASNEWSHOPTIPBYMAPID_OFFSET UNITYSDK_OFFSET(0xD8B26A0)
#define RPG_CLIENT_ALLEYMODULE_GETNEWTIPSHOPIDBYMAPID_OFFSET UNITYSDK_OFFSET(0xD8B2A30)
#define RPG_CLIENT_ALLEYMODULE_CHECKHASNEWBUFFTIP_OFFSET UNITYSDK_OFFSET(0xD8B2BF0)
#define RPG_CLIENT_ALLEYMODULE_CHECKHASNEWBUFFTIPBYMAPID_OFFSET UNITYSDK_OFFSET(0xD8B2D60)
#define RPG_CLIENT_ALLEYMODULE_CHECKHASNEWUNCLICKEDBUFFTIP_OFFSET UNITYSDK_OFFSET(0xD8B30F0)
#define RPG_CLIENT_ALLEYMODULE_CHECKHASNEWUNCLICKEDBUFFTIPBYMAPID_OFFSET UNITYSDK_OFFSET(0xD8B3260)
#define RPG_CLIENT_ALLEYMODULE_CHECKMAPGRIDISCLICKED_OFFSET UNITYSDK_OFFSET(0xD8B3600)
#define RPG_CLIENT_ALLEYMODULE_SETMAPGRIDCLICKEDSTATE_OFFSET UNITYSDK_OFFSET(0xD8B3750)
#define RPG_CLIENT_ALLEYMODULE_GETALLEYMAPGRIDPREFABPATH_OFFSET UNITYSDK_OFFSET(0xD8B39C0)
#define RPG_CLIENT_ALLEYMODULE_GETALLSHOPLISTBYMAPID_OFFSET UNITYSDK_OFFSET(0xD8B3AA0)
#define RPG_CLIENT_ALLEYMODULE_GETALLEYGRIDITEMDATALISTBYTYPE_OFFSET UNITYSDK_OFFSET(0xD8B2300)
#define RPG_CLIENT_ALLEYMODULE_SETALLEYSHOPLINEPATHCOORDSLIST_OFFSET UNITYSDK_OFFSET(0xD8B3B50)
#define RPG_CLIENT_ALLEYMODULE_GETALLEYMAPLINEDATA_OFFSET UNITYSDK_OFFSET(0xD8B4E40)
#define RPG_CLIENT_ALLEYMODULE_CLEARALLEYTRANSPORTMAPDATA_OFFSET UNITYSDK_OFFSET(0xD8B4F40)
#define RPG_CLIENT_ALLEYMODULE_CHECKALLEYGRIDCANPOPUPTIP_OFFSET UNITYSDK_OFFSET(0xD8B4FE0)
#define RPG_CLIENT_ALLEYMODULE_CHECKMAPGRIDNEEDPOPUPTIP_OFFSET UNITYSDK_OFFSET(0xD8B5100)
#define RPG_CLIENT_ALLEYMODULE_SETMAPGRIDPOPUPTIPSTATE_OFFSET UNITYSDK_OFFSET(0xD8B5250)
#define RPG_CLIENT_ALLEYMODULE_CHECKHASNEWTRANSPORTINFO_OFFSET UNITYSDK_OFFSET(0xD8A0AD0)
#define RPG_CLIENT_ALLEYMODULE_CHECKISLINEDATACHANGEDBYMAPLAYER_OFFSET UNITYSDK_OFFSET(0xD8B54C0)
#define RPG_CLIENT_ALLEYMODULE_TRYSENDLOGISTICSGAMECSREQ_OFFSET UNITYSDK_OFFSET(0xD8B5D30)
#define RPG_CLIENT_ALLEYMODULE_SENDGETSAVELOGISTICSMAPCSREQ_OFFSET UNITYSDK_OFFSET(0xD8B6690)
#define RPG_CLIENT_ALLEYMODULE_GETALLENERGYCOUNT_OFFSET UNITYSDK_OFFSET(0xD8B6770)
#define RPG_CLIENT_ALLEYMODULE_GETENERGYCOUNTBYLINEDATA_OFFSET UNITYSDK_OFFSET(0xD8B70F0)
#define RPG_CLIENT_ALLEYMODULE_GETENERGYCOUNT_OFFSET UNITYSDK_OFFSET(0xD8B6CD0)
#define RPG_CLIENT_ALLEYMODULE_GETTRANSPORTBIRDNUM_OFFSET UNITYSDK_OFFSET(0xD8B7550)
#define RPG_CLIENT_ALLEYMODULE_SETALLEYTRANSPORTHANDLER_OFFSET UNITYSDK_OFFSET(0xD8B75E0)
#define RPG_CLIENT_ALLEYMODULE_GETGOODSPROFITBYGOODSID_OFFSET UNITYSDK_OFFSET(0xD8B7630)
#define RPG_CLIENT_ALLEYMODULE_ISALLSHOPLINECOMPLETED_OFFSET UNITYSDK_OFFSET(0xD8B77A0)
#define RPG_CLIENT_ALLEYMODULE_CHECKLINECOMPLETEDSTATEBYMAPID_OFFSET UNITYSDK_OFFSET(0xD8B7910)
#define RPG_CLIENT_ALLEYMODULE_CHECKLINECOMPLETEDSTATE_OFFSET UNITYSDK_OFFSET(0xD8B6980)
#define RPG_CLIENT_ALLEYMODULE_GETLINEBUFFGRIDITEMDATALIST_OFFSET UNITYSDK_OFFSET(0xD8B4AA0)
#define RPG_CLIENT_ALLEYMODULE_CHECKHASLINEPATHCOORDSLIST_OFFSET UNITYSDK_OFFSET(0xD8B7B60)
#define RPG_CLIENT_ALLEYMODULE_GETSHOWALLEYMAPREWARDROWLISTBYLAYER_OFFSET UNITYSDK_OFFSET(0xD8B7C90)
#define RPG_CLIENT_ALLEYMODULE_CHECKISNEEDLOCALSAVE_OFFSET UNITYSDK_OFFSET(0xD8B7ED0)
#define RPG_CLIENT_ALLEYMODULE_GETDRAWLINEENDPOINTPOSITION_OFFSET UNITYSDK_OFFSET(0xD8B8610)
#define RPG_CLIENT_ALLEYMODULE_GETDRAWLINEENDPOINTPOSITIONEXCLUDEZERO_OFFSET UNITYSDK_OFFSET(0xD8B8830)
#define RPG_CLIENT_ALLEYMODULE_GETCONNECTSHOPIDBYDOCKDATA_OFFSET UNITYSDK_OFFSET(0xD8B8B60)
#define RPG_CLIENT_ALLEYMODULE_GETCONNECTSHOPIDBYBUFFDATA_OFFSET UNITYSDK_OFFSET(0xD8B8F00)
#define RPG_CLIENT_ALLEYMODULE_CHECKSHOPHASLINE_OFFSET UNITYSDK_OFFSET(0xD8B9230)
#define RPG_CLIENT_ALLEYMODULE_GETALLEYTRANSPORTSHOWLAYER_OFFSET UNITYSDK_OFFSET(0xD8B9390)
#define RPG_CLIENT_ALLEYMODULE_GETLINETRIGGERBYSHOPID_OFFSET UNITYSDK_OFFSET(0xD8B9BB0)
#define RPG_CLIENT_ALLEYMODULE_GETLOGISTICSSCOREBYMAPID_OFFSET UNITYSDK_OFFSET(0xD8B9F80)
#define RPG_CLIENT_ALLEYMODULE_GETALLEYMAPIDBYSHOPID_OFFSET UNITYSDK_OFFSET(0xD8BA070)
#define RPG_CLIENT_ALLEYMODULE_SYNCLOGISTICSMAPLIST_OFFSET UNITYSDK_OFFSET(0xD8AD370)
#define RPG_CLIENT_ALLEYMODULE_ONCMDLOGISTICSSCOREREWARDSYNCINFOSCNOTIFY_OFFSET UNITYSDK_OFFSET(0xD8BA430)
#define RPG_CLIENT_ALLEYMODULE_ONCMDLOGISTICSINFOSCNOTIFY_OFFSET UNITYSDK_OFFSET(0xD8BA930)
#define RPG_CLIENT_ALLEYMODULE_ONCMDLOGISTICSGAMESCRSP_OFFSET UNITYSDK_OFFSET(0xD8BB790)
#define RPG_CLIENT_ALLEYMODULE_ONCMDGETSAVELOGISTICSMAPSCRSP_OFFSET UNITYSDK_OFFSET(0xD8BC4A0)
#define RPG_CLIENT_ALLEYMODULE_UPDATESHOPGOODSANDLINEDATA_OFFSET UNITYSDK_OFFSET(0xD8BA330)
#define RPG_CLIENT_ALLEYMODULE_UPDATESHOPGOODSANDLINEDATABYSERVER_OFFSET UNITYSDK_OFFSET(0xD8BC880)
#define RPG_CLIENT_ALLEYMODULE_GETLOGISTICSMAPLIST_OFFSET UNITYSDK_OFFSET(0xD8B5E20)
#define RPG_CLIENT_ALLEYMODULE_TRYINITALLEYTRANSPORTDATADICT_OFFSET UNITYSDK_OFFSET(0xD8BC530)
#define RPG_CLIENT_ALLEYMODULE_TRYINITTEMPALLEYMAPLINEDATALISTDICT_OFFSET UNITYSDK_OFFSET(0xD8B4800)
#define RPG_CLIENT_ALLEYMODULE_TRYINITSERVERDIRECTIONLISTDICT_OFFSET UNITYSDK_OFFSET(0xD8BC390)
#define RPG_CLIENT_ALLEYMODULE_INITALLEYTRANSPORT_OFFSET UNITYSDK_OFFSET(0xD8AAF80)
#define RPG_CLIENT_ALLEYMODULE_UNINITALLEYTRANSPORT_OFFSET UNITYSDK_OFFSET(0xD8BEEB0)
#define RPG_CLIENT_ALLEYMODULE_DISPOSEALLEYTRANSPORT_OFFSET UNITYSDK_OFFSET(0xD8AB9D0)
#define RPG_CLIENT_ALLEYMODULE_TRYGENERATEALLEYMAPGRIDDATA_OFFSET_2 UNITYSDK_OFFSET(0xD8B0540)
#define RPG_CLIENT_ALLEYMODULE_GETDIRECTIONBYTWOVECTOR2INT_OFFSET UNITYSDK_OFFSET(0xD8B4DC0)
#define RPG_CLIENT_ALLEYMODULE_GETNEXPOSBYDIRECTION_OFFSET UNITYSDK_OFFSET(0xD8BEE10)
#define RPG_CLIENT_ALLEYMODULE_GETUNLOCKALLEYSHOPLINECOMPLATESTATE_OFFSET UNITYSDK_OFFSET(0xD8B81C0)
#define RPG_CLIENT_ALLEYMODULE_GETGOODSPROFITRATIO_OFFSET UNITYSDK_OFFSET(0xD8B76C0)
#define RPG_CLIENT_ALLEYMODULE_GETBUFFDATAFROMCOORD_OFFSET UNITYSDK_OFFSET(0xD8B7380)
#define RPG_CLIENT_ALLEYMODULE_GETTRANSITIONSAVEID_OFFSET UNITYSDK_OFFSET(0xD8B24C0)
#define RPG_CLIENT_ALLEYMODULE_ONADVENTUREPHASEENTEREDBYTRANSPORT_OFFSET UNITYSDK_OFFSET(0xD8AFE10)
#define RPG_CLIENT_ALLEYMODULE_ONFINISHMAINMISSIONBYTRANSPORT_OFFSET UNITYSDK_OFFSET(0xD8AFF80)
#define RPG_CLIENT_ALLEYMODULE_GET_TRANSPORTRESULTNEWEVENTID_OFFSET UNITYSDK_OFFSET(0xD8BEF00)
#define RPG_CLIENT_ALLEYMODULE_SET_TRANSPORTRESULTNEWEVENTID_OFFSET UNITYSDK_OFFSET(0xD8BEF50)
#define RPG_CLIENT_ALLEYMODULE_GET_CURTRANSPORTSCORE_OFFSET UNITYSDK_OFFSET(0xD8BEFA0)
#define RPG_CLIENT_ALLEYMODULE_SET_CURTRANSPORTSCORE_OFFSET UNITYSDK_OFFSET(0xD8BEFF0)
#define RPG_CLIENT_ALLEYMODULE_GET_MAXTRANSPORTSCORE_OFFSET UNITYSDK_OFFSET(0xD8BF040)
#define RPG_CLIENT_ALLEYMODULE_SET_MAXTRANSPORTSCORE_OFFSET UNITYSDK_OFFSET(0xD8BF090)
#define RPG_CLIENT_ALLEYMODULE_GET_FOCUSCAMERATIME_OFFSET UNITYSDK_OFFSET(0xD8BF0E0)
#define RPG_CLIENT_ALLEYMODULE_ONADVENTUREPHASEENTEREDBYTRANSPORT_B_315_0_OFFSET UNITYSDK_OFFSET(0xD8BF440)

namespace RPG::Client {
namespace offsets {
struct AlleyModule_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64833u;
    static constexpr ::std::size_t kSize = 0x1E0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_AlleyConstValue_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_AlleyShopProfitIncreaseDict_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_AlleySpecialOrderDataDict = 0x20u;
    static constexpr ::std::size_t kField_m_AlleyMapLogisticsScoreDict = 0x28u;
    static constexpr ::std::size_t kField_m_CachedIDLists = 0x30u;
    static constexpr ::std::size_t kField_m_UnlockAlleyFloorMapDict = 0x38u;
    static constexpr ::std::size_t kField_m_MainEvents_k_u_BackingField = 0x40u;
    static constexpr ::std::size_t kField_m_CachedAlleyGoodDataList = 0x48u;
    static constexpr ::std::size_t kField_m_GoodsRewardRows_k_u_BackingField = 0x50u;
    static constexpr ::std::size_t kField_m_LevelTargets_k_u_BackingField = 0x58u;
    static constexpr ::std::size_t kField_m_StageHintMissionIDs = 0x60u;
    static constexpr ::std::size_t kField_m_MainEvents = 0x68u;
    static constexpr ::std::size_t kField_m_AlleyPackShipConfigDict = 0x70u;
    static constexpr ::std::size_t kField_m_UnlockAlleyShopIDSet = 0x78u;
    static constexpr ::std::size_t kField_m_ValidTalkWeightsCache = 0x80u;
    static constexpr ::std::size_t kField_m_AlleyMapGridConfigDict = 0x88u;
    static constexpr ::std::size_t kField_m_AlleyTransportHandler = 0x90u;
    static constexpr ::std::size_t kField_m_AcitivityRaidAlleyOrderDataDict = 0x98u;
    static constexpr ::std::size_t kField_m_AllAlleyShopItemDataListDict = 0xA0u;
    static constexpr ::std::size_t kField_m_SideEvents = 0xA8u;
    static constexpr ::std::size_t kField_m_ValidTalkIDsCache = 0xB0u;
    static constexpr ::std::size_t kField_m_UnlcokAlleyBuffItemDataListDict = 0xB8u;
    static constexpr ::std::size_t kField_m_LogicRandom_k_u_BackingField = 0xC0u;
    static constexpr ::std::size_t kField_m_UnlockAlleyMapLayerList = 0xC8u;
    static constexpr ::std::size_t kField_AlleyPlacingShipResult = 0xD0u;
    static constexpr ::std::size_t kField_m_MapID2GradeIDDict = 0xD8u;
    static constexpr ::std::size_t kField_m_SideEvents_k_u_BackingField = 0xE0u;
    static constexpr ::std::size_t kField_m_LevelRewardIDs_k_u_BackingField = 0xE8u;
    static constexpr ::std::size_t kField_m_RenownRewardTakenInfo_k_u_BackingField = 0xF0u;
    static constexpr ::std::size_t kField_m_AllMissionIDs = 0xF8u;
    static constexpr ::std::size_t kField_m_CachedLastAlleyOrderDataIDList = 0x100u;
    static constexpr ::std::size_t kField_m_SortedTalkRows = 0x108u;
    static constexpr ::std::size_t kField_m_AlleyPackGoodItemConfigDict = 0x110u;
    static constexpr ::std::size_t kField_m_UnlockAlleyShopLineComplateStateDict = 0x118u;
    static constexpr ::std::size_t kField_m_AlleyShopGoodMappingDict = 0x120u;
    static constexpr ::std::size_t kField_m_UnlcokAlleyDockItemDataListDict = 0x128u;
    static constexpr ::std::size_t kField_m_AllEventMissionIDs = 0x130u;
    static constexpr ::std::size_t kField_m_ServerDirectionListDict = 0x138u;
    static constexpr ::std::size_t kField_m_CurOrderData_k_u_BackingField = 0x140u;
    static constexpr ::std::size_t kField_m_AlleyShipList = 0x148u;
    static constexpr ::std::size_t kField_m_UnlcokAlleyTutorialItemDataListDict = 0x150u;
    static constexpr ::std::size_t kField_m_AlleyGoodProfitIncreaseDict_k_u_BackingField = 0x158u;
    static constexpr ::std::size_t kField_m_TransportRewardRows_k_u_BackingField = 0x160u;
    static constexpr ::std::size_t kField_m_AcitivityRaidAlleySpecialOrderDataDict = 0x168u;
    static constexpr ::std::size_t kField_m_TempAlleyMapLineDataListDict = 0x170u;
    static constexpr ::std::size_t kField_m_UnlcokAlleyShopItemDataListDict = 0x178u;
    static constexpr ::std::size_t kField_m_OrderProfitIncrease_k_u_BackingField = 0x180u;
    static constexpr ::std::size_t kField_m_TransportResultNewEventID = 0x184u;
    static constexpr ::std::size_t kField_m_CurRenownLevel_k_u_BackingField = 0x188u;
    static constexpr ::std::size_t kField_m_LogStartTimeStamp = 0x18Cu;
    static constexpr ::std::size_t kField_m_MapUnLockMainMisionID = 0x190u;
    static constexpr ::std::size_t kField_m_AvatarRewardQuest_k_u_BackingField = 0x194u;
    static constexpr ::std::size_t kField_m_LogGroupID = 0x198u;
    static constexpr ::std::size_t kField_m_MaxFinishedMainEventStage_k_u_BackingField = 0x19Cu;
    static constexpr ::std::size_t kField_m_CacheNewUnlockOrder_k_u_BackingField = 0x1A0u;
    static constexpr ::std::size_t kField_m_TalkWeightSumCache = 0x1A4u;
    static constexpr ::std::size_t kField_m_IsDataLoaded = 0x1A8u;
    static constexpr ::std::size_t kField_m_CacheResultMissionID_k_u_BackingField = 0x1ACu;
    static constexpr ::std::size_t kField_m_FinishedNormalOrderNum_k_u_BackingField = 0x1B0u;
    static constexpr ::std::size_t kField_m_MaxLevel_k_u_BackingField = 0x1B4u;
    static constexpr ::std::size_t kField_m_CurTransportScore = 0x1B8u;
    static constexpr ::std::size_t kField_m_SpecialEventMissionID = 0x1BCu;
    static constexpr ::std::size_t kField_m_CacheResultEventID_k_u_BackingField = 0x1C0u;
    static constexpr ::std::size_t kField_m_FocusCameraTime = 0x1C4u;
    static constexpr ::std::size_t kField_m_MaxTransportScore = 0x1C8u;
    static constexpr ::std::size_t kField_m_CurAcceptedSideEventCount_k_u_BackingField = 0x1CCu;
    static constexpr ::std::size_t kField_m_CurMainEventStage_k_u_BackingField = 0x1D0u;
    static constexpr ::std::size_t kField_m_CurFunds = 0x1D4u;
    static constexpr ::std::size_t kField_m_HiddenTransportLayer = 0x1D8u;
    static constexpr ::std::size_t kField_m_UnFinishedNormalOrderNum_k_u_BackingField = 0x1DCu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD8BF130u;
    static constexpr ::std::uintptr_t kRva_GetActivityRaidAlleyOrderData = 0xD8A2760u;
    static constexpr ::std::uintptr_t kRva_GetActivityRaidAlleySpecialOrderData = 0xD8A2A50u;
    static constexpr ::std::uintptr_t kRva_ReportActivityRaidBegin = 0xD8A2D30u;
    static constexpr ::std::uintptr_t kRva_ReportActivityRaidEnd = 0xD8A2F00u;
    static constexpr ::std::uintptr_t kRva_m_OnActivityRaidPlacingGameScRsp = 0xD8A3790u;
    static constexpr ::std::uintptr_t kRva_get_AcitivityRaidAlleyOrderDataDict = 0xD8A2970u;
    static constexpr ::std::uintptr_t kRva_get_AcitivityRaidAlleySpecialOrderDataDict = 0xD8A2C50u;
    static constexpr ::std::uintptr_t kRva_RefreshAllMissionData = 0xD8A3950u;
    static constexpr ::std::uintptr_t kRva_GetEventMissionData = 0xD8A3AE0u;
    static constexpr ::std::uintptr_t kRva_GetEventActiveMissionID = 0xD8A3B80u;
    static constexpr ::std::uintptr_t kRva_GetCurUrgentMissionID = 0xD8A3D90u;
    static constexpr ::std::uintptr_t kRva_GetCurTrackMissionID = 0xD8A00C0u;
    static constexpr ::std::uintptr_t kRva_GetCurStageTargetFunds = 0xD8A40A0u;
    static constexpr ::std::uintptr_t kRva_IsCurStageTargetFinished = 0xD8A41F0u;
    static constexpr ::std::uintptr_t kRva_PrintEventInfo = 0xD8A4340u;
    static constexpr ::std::uintptr_t kRva_PrintAllActiveAndClosedEventIDs = 0xD8A4610u;
    static constexpr ::std::uintptr_t kRva_m_InitPeripheralData = 0xD8A4A90u;
    static constexpr ::std::uintptr_t kRva_m_UnInitPeripheralData = 0xD8A5D80u;
    static constexpr ::std::uintptr_t kRva_m_GetRenownRewardTakenInfoArray = 0xD8A5EC0u;
    static constexpr ::std::uintptr_t kRva_m_GetAlleyActivityPreMissionData = 0xD8A5FF0u;
    static constexpr ::std::uintptr_t kRva_m_InitRenownInfo = 0xD8A4AF0u;
    static constexpr ::std::uintptr_t kRva_m_InitEventInfo = 0xD8A4EE0u;
    static constexpr ::std::uintptr_t kRva_m_InitStageInfo = 0xD8A5BA0u;
    static constexpr ::std::uintptr_t kRva_m_IsMainEvent = 0xD8A4520u;
    static constexpr ::std::uintptr_t kRva_m_IsHiddenEvent = 0xD8A6230u;
    static constexpr ::std::uintptr_t kRva_m_GetAllShowingEvents = 0xD8A62B0u;
    static constexpr ::std::uintptr_t kRva_m_FreshEventInfo = 0xD8A6470u;
    static constexpr ::std::uintptr_t kRva_m_FreshEventClose = 0xD8A6860u;
    static constexpr ::std::uintptr_t kRva_m_GetSideEventMaxAcceptTime = 0xD8A6DF0u;
    static constexpr ::std::uintptr_t kRva_m_PostProcessSideEventData = 0xD8A6BE0u;
    static constexpr ::std::uintptr_t kRva_m_CompareSideEvent = 0xD8A6E80u;
    static constexpr ::std::uintptr_t kRva_m_GetEventStagePriority = 0xD8A7120u;
    static constexpr ::std::uintptr_t kRva_m_CacheFinishedEvent = 0xD8A6D70u;
    static constexpr ::std::uintptr_t kRva_m_OnFinishStageMainMission = 0xD8A7280u;
    static constexpr ::std::uintptr_t kRva_get_MaxLevel = 0xD8A7410u;
    static constexpr ::std::uintptr_t kRva_set_MaxLevel = 0xD8A7420u;
    static constexpr ::std::uintptr_t kRva_get_LevelTargets = 0xD8A7430u;
    static constexpr ::std::uintptr_t kRva_get_LevelRewardIDs = 0xD8A7440u;
    static constexpr ::std::uintptr_t kRva_get_CacheResultEventID = 0xD8A7450u;
    static constexpr ::std::uintptr_t kRva_set_CacheResultEventID = 0xD8A7460u;
    static constexpr ::std::uintptr_t kRva_get_CacheResultMissionID = 0xD8A7470u;
    static constexpr ::std::uintptr_t kRva_set_CacheResultMissionID = 0xD8A7480u;
    static constexpr ::std::uintptr_t kRva_get_CacheNewUnlockOrder = 0xD8A7490u;
    static constexpr ::std::uintptr_t kRva_set_CacheNewUnlockOrder = 0xD8A74A0u;
    static constexpr ::std::uintptr_t kRva_m_InitRedDotData = 0xD8A74B0u;
    static constexpr ::std::uintptr_t kRva_m_UnInitRedDotData = 0xD8A77C0u;
    static constexpr ::std::uintptr_t kRva_m_InitLimitedRewardQuestInfo = 0xD8A7500u;
    static constexpr ::std::uintptr_t kRva_HasReward = 0xD8A7870u;
    static constexpr ::std::uintptr_t kRva_TryMarkAlleyActivityPanelSeen = 0xD8A7A60u;
    static constexpr ::std::uintptr_t kRva_TryMarkAlleyAvatarRewardSeen = 0xD8A7B20u;
    static constexpr ::std::uintptr_t kRva_TryMarkAlleyQuestRewardSeen = 0xD8A7BE0u;
    static constexpr ::std::uintptr_t kRva_CanReceiveAvatarReward = 0xD89FD30u;
    static constexpr ::std::uintptr_t kRva_CanReceiveTabQuestReward = 0xD8A7CA0u;
    static constexpr ::std::uintptr_t kRva_CanReceiveQuestReward = 0xD89FDF0u;
    static constexpr ::std::uintptr_t kRva_CanPayStamp = 0xD89FEC0u;
    static constexpr ::std::uintptr_t kRva_CanReceiveRenownReward = 0xD8A0020u;
    static constexpr ::std::uintptr_t kRva_GetUnseenEventIDs = 0xD8A7E60u;
    static constexpr ::std::uintptr_t kRva_GetFinishedEventIDs = 0xD8A03D0u;
    static constexpr ::std::uintptr_t kRva_SetEventSeen = 0xD8A8040u;
    static constexpr ::std::uintptr_t kRva_CheckHasUnseenStageInfoPage = 0xD8A8200u;
    static constexpr ::std::uintptr_t kRva_GetUnseenSpecialOrderID = 0xD8A8320u;
    static constexpr ::std::uintptr_t kRva_RecordAllSpecialOrderIDs = 0xD8A8630u;
    static constexpr ::std::uintptr_t kRva_RecordSpecialOrderID = 0xD8A88B0u;
    static constexpr ::std::uintptr_t kRva_CanShowPackNewOrderEvent = 0xD8A89F0u;
    static constexpr ::std::uintptr_t kRva_GetPackUnSeenOrderEventID = 0xD8A08D0u;
    static constexpr ::std::uintptr_t kRva_RecordPackUnSeenOrderEventID = 0xD8A8A40u;
    static constexpr ::std::uintptr_t kRva_ShowPackUnSeenStage = 0xD8A8BA0u;
    static constexpr ::std::uintptr_t kRva_RecordPackSeenStage = 0xD8A8CA0u;
    static constexpr ::std::uintptr_t kRva_GetNewGoodsIDs = 0xD8A8E40u;
    static constexpr ::std::uintptr_t kRva_m_IsNewUnseenSideEvent = 0xD8A7180u;
    static constexpr ::std::uintptr_t kRva_get_AlleyActivityPanelSeen = 0xD89FB50u;
    static constexpr ::std::uintptr_t kRva_get_AlleyAvatarRewardSeen = 0xD89FC90u;
    static constexpr ::std::uintptr_t kRva_get_AlleyQuestRewardSeen = 0xD89FBF0u;
    static constexpr ::std::uintptr_t kRva_get_TransportRewardRows = 0xD8A9180u;
    static constexpr ::std::uintptr_t kRva_get_GoodsRewardRows = 0xD8A9190u;
    static constexpr ::std::uintptr_t kRva_get_AvatarRewardQuest = 0xD8A91A0u;
    static constexpr ::std::uintptr_t kRva_set_AvatarRewardQuest = 0xD8A91B0u;
    static constexpr ::std::uintptr_t kRva_RandomGetTalkID = 0xD8A91C0u;
    static constexpr ::std::uintptr_t kRva_RandomGetTalkSentenceID = 0xD8A98B0u;
    static constexpr ::std::uintptr_t kRva_SetTalkRowPriority = 0xD8A99D0u;
    static constexpr ::std::uintptr_t kRva_ResetAllTalkRowPriority = 0xD8A9C10u;
    static constexpr ::std::uintptr_t kRva_TriggerRandomTalk = 0xD8A9C60u;
    static constexpr ::std::uintptr_t kRva_m_InitTalkData = 0xD8AA190u;
    static constexpr ::std::uintptr_t kRva_m_UnInitTalkData = 0xD8AA2B0u;
    static constexpr ::std::uintptr_t kRva_m_LoadTalkData = 0xD8A9220u;
    static constexpr ::std::uintptr_t kRva_m_CompareTalkRow = 0xD8AA360u;
    static constexpr ::std::uintptr_t kRva_m_SetValidTalkIDsCache = 0xD8A9540u;
    static constexpr ::std::uintptr_t kRva_m_GetRandomValidTalkIDWithWeight = 0xD8A97B0u;
    static constexpr ::std::uintptr_t kRva_Init = 0xD8AA3E0u;
    static constexpr int kSlot_Init = 5;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xD8AB630u;
    static constexpr int kSlot_Dispose = 8;
    static constexpr ::std::uintptr_t kRva_GetAlleySpecialOrderData = 0xD8ABEF0u;
    static constexpr ::std::uintptr_t kRva_GetAlleyPackGoodItemConfig = 0xD8A2190u;
    static constexpr ::std::uintptr_t kRva_GetAlleyPackShipConfig = 0xD8AC060u;
    static constexpr ::std::uintptr_t kRva_LoadAlleyPackGoodItemConfig = 0xD8ABFA0u;
    static constexpr ::std::uintptr_t kRva_GetGoodBelongShopID = 0xD8A1D30u;
    static constexpr ::std::uintptr_t kRva_RefreshAlleyInfo = 0xD8AC230u;
    static constexpr ::std::uintptr_t kRva_TryStartAlleyEvent = 0xD8AC310u;
    static constexpr ::std::uintptr_t kRva_TrySubmitStamp = 0xD8AC410u;
    static constexpr ::std::uintptr_t kRva_TryTakeRenownReward = 0xD8AC4F0u;
    static constexpr ::std::uintptr_t kRva_TryTakeEventReward = 0xD8AC5F0u;
    static constexpr ::std::uintptr_t kRva_CacheLastOrderID = 0xD8AC6F0u;
    static constexpr ::std::uintptr_t kRva_ClearLastOrderID = 0xD8AC7E0u;
    static constexpr ::std::uintptr_t kRva_GetLastOrderID = 0xD8AC840u;
    static constexpr ::std::uintptr_t kRva_GetNewAlleyGoodDataList = 0xD8AC890u;
    static constexpr ::std::uintptr_t kRva_ClearNewAlleyGoodDataList = 0xD8AC8D0u;
    static constexpr ::std::uintptr_t kRva_m_AddPacketHandlers = 0xD8AC970u;
    static constexpr int kSlot_m_AddPacketHandlers = 10;
    static constexpr ::std::uintptr_t kRva_m_OnGetAlleyInfoScRsp = 0xD8AD1F0u;
    static constexpr ::std::uintptr_t kRva_m_OnCmdAlleyPlacingGameScRsp = 0xD8AEE00u;
    static constexpr ::std::uintptr_t kRva_m_OnCmdAlleyOrderChangedScNotify = 0xD8AF100u;
    static constexpr ::std::uintptr_t kRva_m_OnCmdAlleyFundsScNotify = 0xD8AF170u;
    static constexpr ::std::uintptr_t kRva_m_OnCmdAlleyShipmentEventEffectsScNotify = 0xD8AF470u;
    static constexpr ::std::uintptr_t kRva_m_OnAlleyEventChangeNotify = 0xD8AF4E0u;
    static constexpr ::std::uintptr_t kRva_m_OnPrestigeLevelUpScRsp = 0xD8AF700u;
    static constexpr ::std::uintptr_t kRva_m_OnTakePrestigeRewardScRsp = 0xD8AF790u;
    static constexpr ::std::uintptr_t kRva_m_OnAlleyTakeEventRewardScRsp = 0xD8AF850u;
    static constexpr ::std::uintptr_t kRva_m_AddNotifyHandlers = 0xD8AF8E0u;
    static constexpr int kSlot_m_AddNotifyHandlers = 9;
    static constexpr ::std::uintptr_t kRva_m_SendInitRequest = 0xD8AFAC0u;
    static constexpr ::std::uintptr_t kRva_m_PrepareTaskMainMissionData = 0xD8AFBE0u;
    static constexpr ::std::uintptr_t kRva_m_InitShipList = 0xD8AA950u;
    static constexpr ::std::uintptr_t kRva_m_InitShopGoodMapping = 0xD8AAC40u;
    static constexpr ::std::uintptr_t kRva_m_SyncShipmentEventEffects = 0xD8AE540u;
    static constexpr ::std::uintptr_t kRva_m_SyncOrderInfo = 0xD8AE160u;
    static constexpr ::std::uintptr_t kRva_m_OnAdventurePhaseEntered = 0xD8AFDC0u;
    static constexpr ::std::uintptr_t kRva_m_OnFinishMainMission = 0xD8AFF20u;
    static constexpr ::std::uintptr_t kRva_m_OnReddotRefreshMissionID = 0xD8B0260u;
    static constexpr ::std::uintptr_t kRva_get_LogicRandom = 0xD8B0330u;
    static constexpr ::std::uintptr_t kRva_set_LogicRandom = 0xD8B0340u;
    static constexpr ::std::uintptr_t kRva_get_AlleyConstValue = 0xD8B0350u;
    static constexpr ::std::uintptr_t kRva_set_AlleyConstValue = 0xD8B0360u;
    static constexpr ::std::uintptr_t kRva_get_AlleyCurrencyConfigID = 0xD8AF420u;
    static constexpr ::std::uintptr_t kRva_get_AlleySpecialOrderDataDict = 0xD8A85F0u;
    static constexpr ::std::uintptr_t kRva_get_CurOrderData = 0xD8B0370u;
    static constexpr ::std::uintptr_t kRva_set_CurOrderData = 0xD8B0380u;
    static constexpr ::std::uintptr_t kRva_get_OrderProfitIncrease = 0xD8B0390u;
    static constexpr ::std::uintptr_t kRva_set_OrderProfitIncrease = 0xD8B03A0u;
    static constexpr ::std::uintptr_t kRva_get_UnFinishedNormalOrderNum = 0xD8B03B0u;
    static constexpr ::std::uintptr_t kRva_set_UnFinishedNormalOrderNum = 0xD8B03C0u;
    static constexpr ::std::uintptr_t kRva_get_FinishedNormalOrderNum = 0xD8B03D0u;
    static constexpr ::std::uintptr_t kRva_set_FinishedNormalOrderNum = 0xD8B03E0u;
    static constexpr ::std::uintptr_t kRva_get_AlleyShopProfitIncreaseDict = 0xD8B03F0u;
    static constexpr ::std::uintptr_t kRva_set_AlleyShopProfitIncreaseDict = 0xD8B0400u;
    static constexpr ::std::uintptr_t kRva_get_AlleyGoodProfitIncreaseDict = 0xD8B0410u;
    static constexpr ::std::uintptr_t kRva_set_AlleyGoodProfitIncreaseDict = 0xD8B0420u;
    static constexpr ::std::uintptr_t kRva_get_Funds = 0xD8AF370u;
    static constexpr ::std::uintptr_t kRva_set_Funds = 0xD8AECD0u;
    static constexpr ::std::uintptr_t kRva_get_CurRenownLevel = 0xD8B0430u;
    static constexpr ::std::uintptr_t kRva_set_CurRenownLevel = 0xD8B0440u;
    static constexpr ::std::uintptr_t kRva_get_RenownRewardTakenInfo = 0xD8B0450u;
    static constexpr ::std::uintptr_t kRva_set_RenownRewardTakenInfo = 0xD8B0460u;
    static constexpr ::std::uintptr_t kRva_get_CurMainEventStage = 0xD8B0470u;
    static constexpr ::std::uintptr_t kRva_set_CurMainEventStage = 0xD8B0480u;
    static constexpr ::std::uintptr_t kRva_get_MaxFinishedMainEventStage = 0xD8B0490u;
    static constexpr ::std::uintptr_t kRva_set_MaxFinishedMainEventStage = 0xD8B04A0u;
    static constexpr ::std::uintptr_t kRva_get_CurAcceptedSideEventCount = 0xD8B04B0u;
    static constexpr ::std::uintptr_t kRva_set_CurAcceptedSideEventCount = 0xD8B04C0u;
    static constexpr ::std::uintptr_t kRva_get_MainEvents = 0xD8B04D0u;
    static constexpr ::std::uintptr_t kRva_get_SideEvents = 0xD8B04E0u;
    static constexpr ::std::uintptr_t kRva_TryGenerateAlleyMapGridData = 0xD8B04F0u;
    static constexpr ::std::uintptr_t kRva_GetUnlockAlleyMapLayerList = 0xD8B14A0u;
    static constexpr ::std::uintptr_t kRva_IsAlleyMapUnlockByLayer = 0xD8B14F0u;
    static constexpr ::std::uintptr_t kRva_GetAlleyMapIDByLayer = 0xD8B1550u;
    static constexpr ::std::uintptr_t kRva_GetAlleyLayerByMapID = 0xD8B1660u;
    static constexpr ::std::uintptr_t kRva_GetGradeIDByMapID = 0xD8B1750u;
    static constexpr ::std::uintptr_t kRva_IsAlleyShopUnlock = 0xD8B1900u;
    static constexpr ::std::uintptr_t kRva_TryShowNewShopAndBuffTipDialog = 0xD8B1960u;
    static constexpr ::std::uintptr_t kRva_CheckHasNewShopTip = 0xD8B2530u;
    static constexpr ::std::uintptr_t kRva_CheckHasNewShopTipByMapID = 0xD8B26A0u;
    static constexpr ::std::uintptr_t kRva_GetNewTipShopIDByMapID = 0xD8B2A30u;
    static constexpr ::std::uintptr_t kRva_CheckHasNewBuffTip = 0xD8B2BF0u;
    static constexpr ::std::uintptr_t kRva_CheckHasNewBuffTipByMapID = 0xD8B2D60u;
    static constexpr ::std::uintptr_t kRva_CheckHasNewUnClickedBuffTip = 0xD8B30F0u;
    static constexpr ::std::uintptr_t kRva_CheckHasNewUnClickedBuffTipByMapID = 0xD8B3260u;
    static constexpr ::std::uintptr_t kRva_CheckMapGridIsClicked = 0xD8B3600u;
    static constexpr ::std::uintptr_t kRva_SetMapGridClickedState = 0xD8B3750u;
    static constexpr ::std::uintptr_t kRva_GetAlleyMapGridPrefabPath = 0xD8B39C0u;
    static constexpr ::std::uintptr_t kRva_GetAllShopListByMapID = 0xD8B3AA0u;
    static constexpr ::std::uintptr_t kRva_GetAlleyGridItemDataListByType = 0xD8B2300u;
    static constexpr ::std::uintptr_t kRva_SetAlleyShopLinePathCoordsList = 0xD8B3B50u;
    static constexpr ::std::uintptr_t kRva_GetAlleyMapLineData = 0xD8B4E40u;
    static constexpr ::std::uintptr_t kRva_ClearAlleyTransportMapData = 0xD8B4F40u;
    static constexpr ::std::uintptr_t kRva_CheckAlleyGridCanPopUpTip = 0xD8B4FE0u;
    static constexpr ::std::uintptr_t kRva_CheckMapGridNeedPopUpTip = 0xD8B5100u;
    static constexpr ::std::uintptr_t kRva_SetMapGridPopUpTipState = 0xD8B5250u;
    static constexpr ::std::uintptr_t kRva_CheckHasNewTransportInfo = 0xD8A0AD0u;
    static constexpr ::std::uintptr_t kRva_CheckIsLineDataChangedByMapLayer = 0xD8B54C0u;
    static constexpr ::std::uintptr_t kRva_TrySendLogisticsGameCsReq = 0xD8B5D30u;
    static constexpr ::std::uintptr_t kRva_SendGetSaveLogisticsMapCsReq = 0xD8B6690u;
    static constexpr ::std::uintptr_t kRva_GetAllEnergyCount = 0xD8B6770u;
    static constexpr ::std::uintptr_t kRva_GetEnergyCountByLineData = 0xD8B70F0u;
    static constexpr ::std::uintptr_t kRva_GetEnergyCount = 0xD8B6CD0u;
    static constexpr ::std::uintptr_t kRva_GetTransportBirdNum = 0xD8B7550u;
    static constexpr ::std::uintptr_t kRva_SetAlleyTransportHandler = 0xD8B75E0u;
    static constexpr ::std::uintptr_t kRva_GetGoodsProfitByGoodsID = 0xD8B7630u;
    static constexpr ::std::uintptr_t kRva_IsAllShopLineCompleted = 0xD8B77A0u;
    static constexpr ::std::uintptr_t kRva_CheckLineCompletedStateByMapID = 0xD8B7910u;
    static constexpr ::std::uintptr_t kRva_CheckLineCompletedState = 0xD8B6980u;
    static constexpr ::std::uintptr_t kRva_GetLineBuffGridItemDataList = 0xD8B4AA0u;
    static constexpr ::std::uintptr_t kRva_CheckHasLinePathCoordsList = 0xD8B7B60u;
    static constexpr ::std::uintptr_t kRva_GetShowAlleyMapRewardRowListByLayer = 0xD8B7C90u;
    static constexpr ::std::uintptr_t kRva_CheckIsNeedLocalSave = 0xD8B7ED0u;
    static constexpr ::std::uintptr_t kRva_GetDrawLineEndPointPosition = 0xD8B8610u;
    static constexpr ::std::uintptr_t kRva_GetDrawLineEndPointPositionExcludeZero = 0xD8B8830u;
    static constexpr ::std::uintptr_t kRva_GetConnectShopIDByDockData = 0xD8B8B60u;
    static constexpr ::std::uintptr_t kRva_GetConnectShopIDByBuffData = 0xD8B8F00u;
    static constexpr ::std::uintptr_t kRva_CheckShopHasLine = 0xD8B9230u;
    static constexpr ::std::uintptr_t kRva_GetAlleyTransportShowLayer = 0xD8B9390u;
    static constexpr ::std::uintptr_t kRva_GetLineTriggerByShopID = 0xD8B9BB0u;
    static constexpr ::std::uintptr_t kRva_GetLogisticsScoreByMapID = 0xD8B9F80u;
    static constexpr ::std::uintptr_t kRva_GetAlleyMapIDByShopID = 0xD8BA070u;
    static constexpr ::std::uintptr_t kRva_m_SyncLogisticsMapList = 0xD8AD370u;
    static constexpr ::std::uintptr_t kRva_m_OnCmdLogisticsScoreRewardSyncInfoScNotify = 0xD8BA430u;
    static constexpr ::std::uintptr_t kRva_m_OnCmdLogisticsInfoScNotify = 0xD8BA930u;
    static constexpr ::std::uintptr_t kRva_m_OnCmdLogisticsGameScRsp = 0xD8BB790u;
    static constexpr ::std::uintptr_t kRva_m_OnCmdGetSaveLogisticsMapScRsp = 0xD8BC4A0u;
    static constexpr ::std::uintptr_t kRva_m_UpdateShopGoodsAndLineData = 0xD8BA330u;
    static constexpr ::std::uintptr_t kRva_m_UpdateShopGoodsAndLineDataByServer = 0xD8BC880u;
    static constexpr ::std::uintptr_t kRva_m_GetLogisticsMapList = 0xD8B5E20u;
    static constexpr ::std::uintptr_t kRva_m_TryInitAlleyTransportDataDict = 0xD8BC530u;
    static constexpr ::std::uintptr_t kRva_m_TryInitTempAlleyMapLineDataListDict = 0xD8B4800u;
    static constexpr ::std::uintptr_t kRva_m_TryInitServerDirectionListDict = 0xD8BC390u;
    static constexpr ::std::uintptr_t kRva_m_InitAlleyTransport = 0xD8AAF80u;
    static constexpr ::std::uintptr_t kRva_m_UnInitAlleyTransport = 0xD8BEEB0u;
    static constexpr ::std::uintptr_t kRva_m_DisposeAlleyTransport = 0xD8AB9D0u;
    static constexpr ::std::uintptr_t kRva_m_TryGenerateAlleyMapGridData = 0xD8B0540u;
    static constexpr ::std::uintptr_t kRva_m_GetDirectionByTwoVector2Int = 0xD8B4DC0u;
    static constexpr ::std::uintptr_t kRva_m_GetNexPosByDirection = 0xD8BEE10u;
    static constexpr ::std::uintptr_t kRva_m_GetUnlockAlleyShopLineComplateState = 0xD8B81C0u;
    static constexpr ::std::uintptr_t kRva_m_GetGoodsProfitRatio = 0xD8B76C0u;
    static constexpr ::std::uintptr_t kRva_m_GetBuffDataFromCoord = 0xD8B7380u;
    static constexpr ::std::uintptr_t kRva_m_GetTransitionSaveID = 0xD8B24C0u;
    static constexpr ::std::uintptr_t kRva_m_OnAdventurePhaseEnteredByTransport = 0xD8AFE10u;
    static constexpr ::std::uintptr_t kRva_m_OnFinishMainMissionByTransport = 0xD8AFF80u;
    static constexpr ::std::uintptr_t kRva_get_TransportResultNewEventID = 0xD8BEF00u;
    static constexpr ::std::uintptr_t kRva_set_TransportResultNewEventID = 0xD8BEF50u;
    static constexpr ::std::uintptr_t kRva_get_CurTransportScore = 0xD8BEFA0u;
    static constexpr ::std::uintptr_t kRva_set_CurTransportScore = 0xD8BEFF0u;
    static constexpr ::std::uintptr_t kRva_get_MaxTransportScore = 0xD8BF040u;
    static constexpr ::std::uintptr_t kRva_set_MaxTransportScore = 0xD8BF090u;
    static constexpr ::std::uintptr_t kRva_get_FocusCameraTime = 0xD8BF0E0u;
    static constexpr ::std::uintptr_t kRva_u_u_OnAdventurePhaseEnteredByTransport_b_u_315_0 = 0xD8BF440u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AlleyModule_TypeDefinitionIndex = 64833u;
#pragma pack(push, 1)
class AlleyModule : public ::RPG::Client::BaseModule {
public:
    using ActivityRaidAlleyResultStruct = ::RPG::Client::AlleyModule__ActivityRaidAlleyResultStruct;
    using ActivityRaidAlleyLogTargetInfo = ::RPG::Client::AlleyModule__ActivityRaidAlleyLogTargetInfo;
    using ActivityRaidAlleyLogExtraInfo = ::RPG::Client::AlleyModule__ActivityRaidAlleyLogExtraInfo;
    using u_u_c = ::RPG::Client::AlleyModule__u_u_c;
    using u_u_c_u_DisplayClass115_0 = ::RPG::Client::AlleyModule__u_u_c_u_DisplayClass115_0;
    using u_u_c_u_DisplayClass117_0 = ::RPG::Client::AlleyModule__u_u_c_u_DisplayClass117_0;
    using u_u_c_u_DisplayClass17_0 = ::RPG::Client::AlleyModule__u_u_c_u_DisplayClass17_0;
    using u_u_c_u_DisplayClass24_0 = ::RPG::Client::AlleyModule__u_u_c_u_DisplayClass24_0;
    using u_u_c_u_DisplayClass36_0 = ::RPG::Client::AlleyModule__u_u_c_u_DisplayClass36_0;
    using u_u_c_u_DisplayClass37_0 = ::RPG::Client::AlleyModule__u_u_c_u_DisplayClass37_0;
    using u_u_c_u_DisplayClass43_0 = ::RPG::Client::AlleyModule__u_u_c_u_DisplayClass43_0;
    ::RPG::Client::AlleyConstValue* m_AlleyConstValue_k_u_BackingField; // 0x10
    ::Il2CppDictionary<::System::UInt32, ::System::UInt32>* m_AlleyShopProfitIncreaseDict_k_u_BackingField; // 0x18
    ::Il2CppDictionary<::System::UInt32, ::RPG::Client::AlleySpecialOrderData*>* m_AlleySpecialOrderDataDict; // 0x20
    ::Il2CppDictionary<::System::UInt32, ::RPG::Client::ClientAlleyLogisticsScore*>* m_AlleyMapLogisticsScoreDict; // 0x28
    ::Il2CppList<::System::UInt32>* m_CachedIDLists; // 0x30
    ::Il2CppDictionary<::System::UInt32, ::System::UInt32>* m_UnlockAlleyFloorMapDict; // 0x38
    ::Il2CppList<::RPG::Client::AlleyEventInfo>* m_MainEvents_k_u_BackingField; // 0x40
    ::Il2CppList<::RPG::Client::AlleyGoodData*>* m_CachedAlleyGoodDataList; // 0x48
    ::Il2CppList<::RPG::GameCore::AlleyActivityQuestRow*>* m_GoodsRewardRows_k_u_BackingField; // 0x50
    ::Il2CppList<::System::UInt32>* m_LevelTargets_k_u_BackingField; // 0x58
    ::Il2CppList<::System::UInt32>* m_StageHintMissionIDs; // 0x60
    ::Il2CppList<::RPG::Client::AlleyEventInfo>* m_MainEvents; // 0x68
    ::Il2CppDictionary<::System::UInt32, ::RPG::GameCore::AlleyPackGoodItemConfig*>* m_AlleyPackShipConfigDict; // 0x70
    ::Il2CppObject* m_UnlockAlleyShopIDSet; // 0x78
    ::Il2CppList<::System::UInt32>* m_ValidTalkWeightsCache; // 0x80
    ::Il2CppDictionary<::System::UInt32, ::RPG::GameCore::AlleyMapGridConfig*>* m_AlleyMapGridConfigDict; // 0x88
    ::RPG::Client::AlleyTransportHandler* m_AlleyTransportHandler; // 0x90
    ::Il2CppDictionary<::System::UInt32, ::RPG::Client::ActivityRaidAlleyOrderData*>* m_AcitivityRaidAlleyOrderDataDict; // 0x98
    ::Il2CppDictionary<::System::UInt32, ::Il2CppList<::RPG::Client::AlleyGridItemData*>*>* m_AllAlleyShopItemDataListDict; // 0xA0
    ::Il2CppList<::RPG::Client::AlleyEventInfo>* m_SideEvents; // 0xA8
    ::Il2CppList<::System::UInt32>* m_ValidTalkIDsCache; // 0xB0
    ::Il2CppDictionary<::System::UInt32, ::Il2CppList<::RPG::Client::AlleyGridItemData*>*>* m_UnlcokAlleyBuffItemDataListDict; // 0xB8
    ::DEEJKBIMHAA* m_LogicRandom_k_u_BackingField; // 0xC0
    ::Il2CppList<::System::UInt32>* m_UnlockAlleyMapLayerList; // 0xC8
    ::RPG::Client::AlleyPlacingShipResult* AlleyPlacingShipResult; // 0xD0
    ::Il2CppDictionary<::System::UInt32, ::System::UInt32>* m_MapID2GradeIDDict; // 0xD8
    ::Il2CppList<::RPG::Client::AlleyEventInfo>* m_SideEvents_k_u_BackingField; // 0xE0
    ::Il2CppList<::System::UInt32>* m_LevelRewardIDs_k_u_BackingField; // 0xE8
    ::Il2CppArray<::System::Boolean>* m_RenownRewardTakenInfo_k_u_BackingField; // 0xF0
    ::Il2CppList<::System::UInt32>* m_AllMissionIDs; // 0xF8
    ::Il2CppList<::System::UInt32>* m_CachedLastAlleyOrderDataIDList; // 0x100
    ::Il2CppList<::RPG::GameCore::AlleyDeskTalkRow*>* m_SortedTalkRows; // 0x108
    ::Il2CppDictionary<::System::UInt32, ::RPG::GameCore::AlleyPackGoodItemConfig*>* m_AlleyPackGoodItemConfigDict; // 0x110
    ::Il2CppDictionary<::System::UInt32, ::System::Boolean>* m_UnlockAlleyShopLineComplateStateDict; // 0x118
    ::Il2CppDictionary<::System::UInt32, ::Il2CppObject*>* m_AlleyShopGoodMappingDict; // 0x120
    ::Il2CppDictionary<::System::UInt32, ::Il2CppList<::RPG::Client::AlleyGridItemData*>*>* m_UnlcokAlleyDockItemDataListDict; // 0x128
    ::Il2CppDictionary<::System::UInt32, ::Il2CppList<::Il2CppList<::System::UInt32>*>*>* m_AllEventMissionIDs; // 0x130
    ::Il2CppDictionary<::System::UInt32, ::Il2CppList<::System::UInt32>*>* m_ServerDirectionListDict; // 0x138
    ::RPG::Client::AlleyOrderData* m_CurOrderData_k_u_BackingField; // 0x140
    ::Il2CppList<::RPG::Client::AlleyShipData*>* m_AlleyShipList; // 0x148
    ::Il2CppDictionary<::System::UInt32, ::Il2CppList<::RPG::Client::AlleyGridItemData*>*>* m_UnlcokAlleyTutorialItemDataListDict; // 0x150
    ::Il2CppDictionary<::System::UInt32, ::System::UInt32>* m_AlleyGoodProfitIncreaseDict_k_u_BackingField; // 0x158
    ::Il2CppList<::RPG::GameCore::AlleyActivityQuestRow*>* m_TransportRewardRows_k_u_BackingField; // 0x160
    ::Il2CppDictionary<::System::UInt32, ::RPG::Client::ActivityRaidAlleySpecialOrderData*>* m_AcitivityRaidAlleySpecialOrderDataDict; // 0x168
    ::Il2CppDictionary<::System::UInt32, ::Il2CppDictionary<::System::UInt32, ::DHIADEAGOKN*>*>* m_TempAlleyMapLineDataListDict; // 0x170
    ::Il2CppDictionary<::System::UInt32, ::Il2CppList<::RPG::Client::AlleyGridItemData*>*>* m_UnlcokAlleyShopItemDataListDict; // 0x178
    ::System::UInt32 m_OrderProfitIncrease_k_u_BackingField; // 0x180
    ::System::UInt32 m_TransportResultNewEventID; // 0x184
    ::System::UInt32 m_CurRenownLevel_k_u_BackingField; // 0x188
    ::System::Int32 m_LogStartTimeStamp; // 0x18C
    ::System::UInt32 m_MapUnLockMainMisionID; // 0x190
    ::System::UInt32 m_AvatarRewardQuest_k_u_BackingField; // 0x194
    ::System::UInt32 m_LogGroupID; // 0x198
    ::System::Int32 m_MaxFinishedMainEventStage_k_u_BackingField; // 0x19C
    ::System::UInt32 m_CacheNewUnlockOrder_k_u_BackingField; // 0x1A0
    ::System::UInt32 m_TalkWeightSumCache; // 0x1A4
    ::System::Boolean m_IsDataLoaded; // 0x1A8
    ::std::uint8_t _pad_0x1A9[0x3];
    ::System::UInt32 m_CacheResultMissionID_k_u_BackingField; // 0x1AC
    ::System::UInt32 m_FinishedNormalOrderNum_k_u_BackingField; // 0x1B0
    ::System::UInt32 m_MaxLevel_k_u_BackingField; // 0x1B4
    ::System::UInt32 m_CurTransportScore; // 0x1B8
    ::System::UInt32 m_SpecialEventMissionID; // 0x1BC
    ::System::UInt32 m_CacheResultEventID_k_u_BackingField; // 0x1C0
    ::System::Single m_FocusCameraTime; // 0x1C4
    ::System::UInt32 m_MaxTransportScore; // 0x1C8
    ::System::UInt32 m_CurAcceptedSideEventCount_k_u_BackingField; // 0x1CC
    ::System::Int32 m_CurMainEventStage_k_u_BackingField; // 0x1D0
    ::System::UInt32 m_CurFunds; // 0x1D4
    ::System::UInt32 m_HiddenTransportLayer; // 0x1D8
    ::System::UInt32 m_UnFinishedNormalOrderNum_k_u_BackingField; // 0x1DC
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD8BF130u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ALLEYMODULE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ALLEYMODULE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetActivityRaidAlleyOrderData = ::RPG::Client::ActivityRaidAlleyOrderData* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetActivityRaidAlleyOrderData { static constexpr ::std::uintptr_t rva = 0xD8A2760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetActivityRaidAlleyOrderData"; using Fn = Fn_GetActivityRaidAlleyOrderData; };
    ::RPG::Client::ActivityRaidAlleyOrderData* GetActivityRaidAlleyOrderData(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ALLEYMODULE_GETACTIVITYRAIDALLEYORDERDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityRaidAlleyOrderData* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ALLEYMODULE_GETACTIVITYRAIDALLEYORDERDATA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetActivityRaidAlleySpecialOrderData = ::RPG::Client::ActivityRaidAlleySpecialOrderData* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetActivityRaidAlleySpecialOrderData { static constexpr ::std::uintptr_t rva = 0xD8A2A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetActivityRaidAlleySpecialOrderData"; using Fn = Fn_GetActivityRaidAlleySpecialOrderData; };
    ::RPG::Client::ActivityRaidAlleySpecialOrderData* GetActivityRaidAlleySpecialOrderData(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ALLEYMODULE_GETACTIVITYRAIDALLEYSPECIALORDERDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityRaidAlleySpecialOrderData* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ALLEYMODULE_GETACTIVITYRAIDALLEYSPECIALORDERDATA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ReportActivityRaidBegin = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_ReportActivityRaidBegin { static constexpr ::std::uintptr_t rva = 0xD8A2D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReportActivityRaidBegin"; using Fn = Fn_ReportActivityRaidBegin; };
    ::System::Void ReportActivityRaidBegin(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ALLEYMODULE_REPORTACTIVITYRAIDBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ALLEYMODULE_REPORTACTIVITYRAIDBEGIN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ReportActivityRaidEnd = ::System::Void (*)(void*, ::RPG::Client::AlleyModule__ActivityRaidAlleyLogExtraInfo, const ::MethodInfo*);
    struct Hook_ReportActivityRaidEnd { static constexpr ::std::uintptr_t rva = 0xD8A2F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReportActivityRaidEnd"; using Fn = Fn_ReportActivityRaidEnd; };
    ::System::Void ReportActivityRaidEnd(::RPG::Client::AlleyModule__ActivityRaidAlleyLogExtraInfo a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ALLEYMODULE_REPORTACTIVITYRAIDEND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::AlleyModule__ActivityRaidAlleyLogExtraInfo, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ALLEYMODULE_REPORTACTIVITYRAIDEND_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnActivityRaidPlacingGameScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnActivityRaidPlacingGameScRsp { static constexpr ::std::uintptr_t rva = 0xD8A3790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnActivityRaidPlacingGameScRsp"; using Fn = Fn_m_OnActivityRaidPlacingGameScRsp; };
    ::System::Void m_OnActivityRaidPlacingGameScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ALLEYMODULE_ONACTIVITYRAIDPLACINGGAMESCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ALLEYMODULE_ONACTIVITYRAIDPLACINGGAMESCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_AcitivityRaidAlleyOrderDataDict = ::Il2CppDictionary<::System::UInt32, ::RPG::Client::ActivityRaidAlleyOrderData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AcitivityRaidAlleyOrderDataDict { static constexpr ::std::uintptr_t rva = 0xD8A2970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AcitivityRaidAlleyOrderDataDict"; using Fn = Fn_get_AcitivityRaidAlleyOrderDataDict; };
    ::Il2CppDictionary<::System::UInt32, ::RPG::Client::ActivityRaidAlleyOrderData*>* get_AcitivityRaidAlleyOrderDataDict(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ALLEYMODULE_GET_ACITIVITYRAIDALLEYORDERDATADICT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::System::UInt32, ::RPG::Client::ActivityRaidAlleyOrderData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ALLEYMODULE_GET_ACITIVITYRAIDALLEYORDERDATADICT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AcitivityRaidAlleySpecialOrderDataDict = ::Il2CppDictionary<::System::UInt32, ::RPG::Client::ActivityRaidAlleySpecialOrderData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AcitivityRaidAlleySpecialOrderDataDict { static constexpr ::std::uintptr_t rva = 0xD8A2C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AcitivityRaidAlleySpecialOrderDataDict"; using Fn = Fn_get_AcitivityRaidAlleySpecialOrderDataDict; };
    ::Il2CppDictionary<::System::UInt32, ::RPG::Client::ActivityRaidAlleySpecialOrderData*>* get_AcitivityRaidAlleySpecialOrderDataDict(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ALLEYMODULE_GET_ACITIVITYRAIDALLEYSPECIALORDERDATADICT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::System::UInt32, ::RPG::Client::ActivityRaidAlleySpecialOrderData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ALLEYMODULE_GET_ACITIVITYRAIDALLEYSPECIALORDERDATADICT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_RefreshAllMissionData = ::RPG::Client::Promises::Promise* (*)(void*, const ::MethodInfo*);
    struct Hook_RefreshAllMissionData { static constexpr ::std::uintptr_t rva = 0xD8A3950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RefreshAllMissionData"; using Fn = Fn_RefreshAllMissionData; };
    ::RPG::Client::Promises::Promise* RefreshAllMissionData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ALLEYMODULE_REFRESHALLMISSIONDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::Promise* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ALLEYMODULE_REFRESHALLMISSIONDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetEventMissionData = ::RPG::Client::MainMissionData* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetEventMissionData { static constexpr ::std::uintptr_t rva = 0xD8A3AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetEventMissionData"; using Fn = Fn_GetEventMissionData; };
    ::RPG::Client::MainMissionData* GetEventMissionData(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ALLEYMODULE_GETEVENTMISSIONDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MainMissionData* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ALLEYMODULE_GETEVENTMISSIONDATA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetEventActiveMissionID = ::System::UInt32 (*)(void*, ::RPG::Client::AlleyEventInfo, const ::MethodInfo*);
    struct Hook_GetEventActiveMissionID { static constexpr ::std::uintptr_t rva = 0xD8A3B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetEventActiveMissionID"; using Fn = Fn_GetEventActiveMissionID; };
    ::System::UInt32 GetEventActiveMissionID(::RPG::Client::AlleyEventInfo a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ALLEYMODULE_GETEVENTACTIVEMISSIONID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::RPG::Client::AlleyEventInfo, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ALLEYMODULE_GETEVENTACTIVEMISSIONID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetCurUrgentMissionID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetCurUrgentMissionID { static constexpr ::std::uintptr_t rva = 0xD8A3D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCurUrgentMissionID"; using Fn = Fn_GetCurUrgentMissionID; };
    ::System::UInt32 GetCurUrgentMissionID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ALLEYMODULE_GETCURURGENTMISSIONID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ALLEYMODULE_GETCURURGENTMISSIONID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetCurTrackMissionID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetCurTrackMissionID { static constexpr ::std::uintptr_t rva = 0xD8A00C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCurTrackMissionID"; using Fn = Fn_GetCurTrackMissionID; };
    ::System::UInt32 GetCurTrackMissionID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ALLEYMODULE_GETCURTRACKMISSIONID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ALLEYMODULE_GETCURTRACKMISSIONID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetCurStageTargetFunds = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetCurStageTargetFunds { static constexpr ::std::uintptr_t rva = 0xD8A40A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCurStageTargetFunds"; using Fn = Fn_GetCurStageTargetFunds; };
    ::System::UInt32 GetCurStageTargetFunds(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ALLEYMODULE_GETCURSTAGETARGETFUNDS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ALLEYMODULE_GETCURSTAGETARGETFUNDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsCurStageTargetFinished = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsCurStageTargetFinished { static constexpr ::std::uintptr_t rva = 0xD8A41F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsCurStageTargetFinished"; using Fn = Fn_IsCurStageTargetFinished; };
    ::System::Boolean IsCurStageTargetFinished(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ALLEYMODULE_ISCURSTAGETARGETFINISHED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ALLEYMODULE_ISCURSTAGETARGETFINISHED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_PrintEventInfo = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_PrintEventInfo { static constexpr ::std::uintptr_t rva = 0xD8A4340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PrintEventInfo"; using Fn = Fn_PrintEventInfo; };
    ::System::Void PrintEventInfo(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ALLEYMODULE_PRINTEVENTINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ALLEYMODULE_PRINTEVENTINFO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PrintAllActiveAndClosedEventIDs = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PrintAllActiveAndClosedEventIDs { static constexpr ::std::uintptr_t rva = 0xD8A4610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PrintAllActiveAndClosedEventIDs"; using Fn = Fn_PrintAllActiveAndClosedEventIDs; };
    ::System::Void PrintAllActiveAndClosedEventIDs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ALLEYMODULE_PRINTALLACTIVEANDCLOSEDEVENTIDS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ALLEYMODULE_PRINTALLACTIVEANDCLOSEDEVENTIDS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_InitPeripheralData = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitPeripheralData { static constexpr ::std::uintptr_t rva = 0xD8A4A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitPeripheralData"; using Fn = Fn_m_InitPeripheralData; };
    ::System::Void m_InitPeripheralData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ALLEYMODULE_INITPERIPHERALDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ALLEYMODULE_INITPERIPHERALDATA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_UnInitPeripheralData = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_UnInitPeripheralData { static constexpr ::std::uintptr_t rva = 0xD8A5D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UnInitPeripheralData"; using Fn = Fn_m_UnInitPeripheralData; };
    ::System::Void m_UnInitPeripheralData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ALLEYMODULE_UNINITPERIPHERALDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ALLEYMODULE_UNINITPERIPHERALDATA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetRenownRewardTakenInfoArray = ::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_m_GetRenownRewardTakenInfoArray { static constexpr ::std::uintptr_t rva = 0xD8A5EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetRenownRewardTakenInfoArray"; using Fn = Fn_m_GetRenownRewardTakenInfoArray; };
    ::System::Void m_GetRenownRewardTakenInfoArray(::Il2CppList<::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ALLEYMODULE_GETRENOWNREWARDTAKENINFOARRAY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ALLEYMODULE_GETRENOWNREWARDTAKENINFOARRAY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetAlleyActivityPreMissionData = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetAlleyActivityPreMissionData { static constexpr ::std::uintptr_t rva = 0xD8A5FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetAlleyActivityPreMissionData"; using Fn = Fn_m_GetAlleyActivityPreMissionData; };
    ::System::Void m_GetAlleyActivityPreMissionData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ALLEYMODULE_GETALLEYACTIVITYPREMISSIONDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ALLEYMODULE_GETALLEYACTIVITYPREMISSIONDATA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_InitRenownInfo = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitRenownInfo { static constexpr ::std::uintptr_t rva = 0xD8A4AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitRenownInfo"; using Fn = Fn_m_InitRenownInfo; };
    ::System::Void m_InitRenownInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ALLEYMODULE_INITRENOWNINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ALLEYMODULE_INITRENOWNINFO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_InitEventInfo = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitEventInfo { static constexpr ::std::uintptr_t rva = 0xD8A4EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitEventInfo"; using Fn = Fn_m_InitEventInfo; };
    ::System::Void m_InitEventInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ALLEYMODULE_INITEVENTINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ALLEYMODULE_INITEVENTINFO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_InitStageInfo = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitStageInfo { static constexpr ::std::uintptr_t rva = 0xD8A5BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitStageInfo"; using Fn = Fn_m_InitStageInfo; };
    ::System::Void m_InitStageInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ALLEYMODULE_INITSTAGEINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ALLEYMODULE_INITSTAGEINFO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_IsMainEvent = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_IsMainEvent { static constexpr ::std::uintptr_t rva = 0xD8A4520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsMainEvent"; using Fn = Fn_m_IsMainEvent; };
    ::System::Boolean m_IsMainEvent(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ALLEYMODULE_ISMAINEVENT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ALLEYMODULE_ISMAINEVENT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_IsHiddenEvent = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_IsHiddenEvent { static constexpr ::std::uintptr_t rva = 0xD8A6230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsHiddenEvent"; using Fn = Fn_m_IsHiddenEvent; };
    ::System::Boolean m_IsHiddenEvent(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ALLEYMODULE_ISHIDDENEVENT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ALLEYMODULE_ISHIDDENEVENT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetAllShowingEvents = ::System::Void (*)(void*, ::Il2CppList<::CEKIFBMPEFH*>*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_m_GetAllShowingEvents { static constexpr ::std::uintptr_t rva = 0xD8A62B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetAllShowingEvents"; using Fn = Fn_m_GetAllShowingEvents; };
    ::System::Void m_GetAllShowingEvents(::Il2CppList<::CEKIFBMPEFH*>* a1, ::Il2CppList<::System::UInt32>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ALLEYMODULE_GETALLSHOWINGEVENTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::CEKIFBMPEFH*>*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ALLEYMODULE_GETALLSHOWINGEVENTS_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_FreshEventInfo = ::System::Void (*)(void*, ::CEKIFBMPEFH*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_FreshEventInfo { static constexpr ::std::uintptr_t rva = 0xD8A6470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_FreshEventInfo"; using Fn = Fn_m_FreshEventInfo; };
    ::System::Void m_FreshEventInfo(::CEKIFBMPEFH* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ALLEYMODULE_FRESHEVENTINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CEKIFBMPEFH*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ALLEYMODULE_FRESHEVENTINFO_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_FreshEventClose = ::System::Void (*)(void*, ::System::UInt32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_FreshEventClose { static constexpr ::std::uintptr_t rva = 0xD8A6860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_FreshEventClose"; using Fn = Fn_m_FreshEventClose; };
    ::System::Void m_FreshEventClose(::System::UInt32 a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ALLEYMODULE_FRESHEVENTCLOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ALLEYMODULE_FRESHEVENTCLOSE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_GetSideEventMaxAcceptTime = ::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_GetSideEventMaxAcceptTime { static constexpr ::std::uintptr_t rva = 0xD8A6DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetSideEventMaxAcceptTime"; using Fn = Fn_m_GetSideEventMaxAcceptTime; };
    ::System::UInt32 m_GetSideEventMaxAcceptTime(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ALLEYMODULE_GETSIDEEVENTMAXACCEPTTIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ALLEYMODULE_GETSIDEEVENTMAXACCEPTTIME_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_PostProcessSideEventData = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_PostProcessSideEventData { static constexpr ::std::uintptr_t rva = 0xD8A6BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_PostProcessSideEventData"; using Fn = Fn_m_PostProcessSideEventData; };
    ::System::Void m_PostProcessSideEventData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ALLEYMODULE_POSTPROCESSSIDEEVENTDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ALLEYMODULE_POSTPROCESSSIDEEVENTDATA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_CompareSideEvent = ::System::Int32 (*)(void*, ::RPG::Client::AlleyEventInfo, ::RPG::Client::AlleyEventInfo, const ::MethodInfo*);
    struct Hook_m_CompareSideEvent { static constexpr ::std::uintptr_t rva = 0xD8A6E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CompareSideEvent"; using Fn = Fn_m_CompareSideEvent; };
    ::System::Int32 m_CompareSideEvent(::RPG::Client::AlleyEventInfo a1, ::RPG::Client::AlleyEventInfo a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ALLEYMODULE_COMPARESIDEEVENT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::Client::AlleyEventInfo, ::RPG::Client::AlleyEventInfo, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ALLEYMODULE_COMPARESIDEEVENT_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_GetEventStagePriority = ::System::UInt32 (*)(void*, ::AJOCCOAIFIF, const ::MethodInfo*);
    struct Hook_m_GetEventStagePriority { static constexpr ::std::uintptr_t rva = 0xD8A7120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetEventStagePriority"; using Fn = Fn_m_GetEventStagePriority; };
    ::System::UInt32 m_GetEventStagePriority(::AJOCCOAIFIF a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ALLEYMODULE_GETEVENTSTAGEPRIORITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::AJOCCOAIFIF, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ALLEYMODULE_GETEVENTSTAGEPRIORITY_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_CacheFinishedEvent = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_CacheFinishedEvent { static constexpr ::std::uintptr_t rva = 0xD8A6D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CacheFinishedEvent"; using Fn = Fn_m_CacheFinishedEvent; };
    ::System::Void m_CacheFinishedEvent(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ALLEYMODULE_CACHEFINISHEDEVENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ALLEYMODULE_CACHEFINISHEDEVENT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnFinishStageMainMission = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnFinishStageMainMission { static constexpr ::std::uintptr_t rva = 0xD8A7280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnFinishStageMainMission"; using Fn = Fn_m_OnFinishStageMainMission; };
    ::System::Void m_OnFinishStageMainMission(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ALLEYMODULE_ONFINISHSTAGEMAINMISSION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ALLEYMODULE_ONFINISHSTAGEMAINMISSION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MaxLevel = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MaxLevel { static constexpr ::std::uintptr_t rva = 0xD8A7410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MaxLevel"; using Fn = Fn_get_MaxLevel; };
    ::System::UInt32 get_MaxLevel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ALLEYMODULE_GET_MAXLEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ALLEYMODULE_GET_MAXLEVEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MaxLevel = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_MaxLevel { static constexpr ::std::uintptr_t rva = 0xD8A7420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MaxLevel"; using Fn = Fn_set_MaxLevel; };
    ::System::Void set_MaxLevel(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ALLEYMODULE_SET_MAXLEVEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ALLEYMODULE_SET_MAXLEVEL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_LevelTargets = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_LevelTargets { static constexpr ::std::uintptr_t rva = 0xD8A7430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LevelTargets"; using Fn = Fn_get_LevelTargets; };
    ::Il2CppList<::System::UInt32>* get_LevelTargets(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ALLEYMODULE_GET_LEVELTARGETS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ALLEYMODULE_GET_LEVELTARGETS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_LevelRewardIDs = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_LevelRewardIDs { static constexpr ::std::uintptr_t rva = 0xD8A7440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LevelRewardIDs"; using Fn = Fn_get_LevelRewardIDs; };
    ::Il2CppList<::System::UInt32>* get_LevelRewardIDs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ALLEYMODULE_GET_LEVELREWARDIDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ALLEYMODULE_GET_LEVELREWARDIDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CacheResultEventID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CacheResultEventID { static constexpr ::std::uintptr_t rva = 0xD8A7450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CacheResultEventID"; using Fn = Fn_get_CacheResultEventID; };
    ::System::UInt32 get_CacheResultEventID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ALLEYMODULE_GET_CACHERESULTEVENTID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ALLEYMODULE_GET_CACHERESULTEVENTID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CacheResultEventID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_CacheResultEventID { static constexpr ::std::uintptr_t rva = 0xD8A7460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CacheResultEventID"; using Fn = Fn_set_CacheResultEventID; };
    ::System::Void set_CacheResultEventID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ALLEYMODULE_SET_CACHERESULTEVENTID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ALLEYMODULE_SET_CACHERESULTEVENTID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CacheResultMissionID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CacheResultMissionID { static constexpr ::std::uintptr_t rva = 0xD8A7470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CacheResultMissionID"; using Fn = Fn_get_CacheResultMissionID; };
    ::System::UInt32 get_CacheResultMissionID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ALLEYMODULE_GET_CACHERESULTMISSIONID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ALLEYMODULE_GET_CACHERESULTMISSIONID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CacheResultMissionID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_CacheResultMissionID { static constexpr ::std::uintptr_t rva = 0xD8A7480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CacheResultMissionID"; using Fn = Fn_set_CacheResultMissionID; };
    ::System::Void set_CacheResultMissionID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ALLEYMODULE_SET_CACHERESULTMISSIONID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ALLEYMODULE_SET_CACHERESULTMISSIONID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CacheNewUnlockOrder = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CacheNewUnlockOrder { static constexpr ::std::uintptr_t rva = 0xD8A7490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CacheNewUnlockOrder"; using Fn = Fn_get_CacheNewUnlockOrder; };
    ::System::UInt32 get_CacheNewUnlockOrder(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ALLEYMODULE_GET_CACHENEWUNLOCKORDER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ALLEYMODULE_GET_CACHENEWUNLOCKORDER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CacheNewUnlockOrder = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_CacheNewUnlockOrder { static constexpr ::std::uintptr_t rva = 0xD8A74A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CacheNewUnlockOrder"; using Fn = Fn_set_CacheNewUnlockOrder; };
    ::System::Void set_CacheNewUnlockOrder(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ALLEYMODULE_SET_CACHENEWUNLOCKORDER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ALLEYMODULE_SET_CACHENEWUNLOCKORDER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_InitRedDotData = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitRedDotData { static constexpr ::std::uintptr_t rva = 0xD8A74B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitRedDotData"; using Fn = Fn_m_InitRedDotData; };
    ::System::Void m_InitRedDotData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ALLEYMODULE_INITREDDOTDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ALLEYMODULE_INITREDDOTDATA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_UnInitRedDotData = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_UnInitRedDotData { static constexpr ::std::uintptr_t rva = 0xD8A77C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UnInitRedDotData"; using Fn = Fn_m_UnInitRedDotData; };
    ::System::Void m_UnInitRedDotData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ALLEYMODULE_UNINITREDDOTDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ALLEYMODULE_UNINITREDDOTDATA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_InitLimitedRewardQuestInfo = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitLimitedRewardQuestInfo { static constexpr ::std::uintptr_t rva = 0xD8A7500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitLimitedRewardQuestInfo"; using Fn = Fn_m_InitLimitedRewardQuestInfo; };
    ::System::Void m_InitLimitedRewardQuestInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ALLEYMODULE_INITLIMITEDREWARDQUESTINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ALLEYMODULE_INITLIMITEDREWARDQUESTINFO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HasReward = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_HasReward { static constexpr ::std::uintptr_t rva = 0xD8A7870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasReward"; using Fn = Fn_HasReward; };
    ::System::Boolean HasReward(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ALLEYMODULE_HASREWARD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ALLEYMODULE_HASREWARD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_TryMarkAlleyActivityPanelSeen = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_TryMarkAlleyActivityPanelSeen { static constexpr ::std::uintptr_t rva = 0xD8A7A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryMarkAlleyActivityPanelSeen"; using Fn = Fn_TryMarkAlleyActivityPanelSeen; };
    ::System::Void TryMarkAlleyActivityPanelSeen(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ALLEYMODULE_TRYMARKALLEYACTIVITYPANELSEEN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ALLEYMODULE_TRYMARKALLEYACTIVITYPANELSEEN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_TryMarkAlleyAvatarRewardSeen = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_TryMarkAlleyAvatarRewardSeen { static constexpr ::std::uintptr_t rva = 0xD8A7B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryMarkAlleyAvatarRewardSeen"; using Fn = Fn_TryMarkAlleyAvatarRewardSeen; };
    ::System::Void TryMarkAlleyAvatarRewardSeen(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ALLEYMODULE_TRYMARKALLEYAVATARREWARDSEEN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ALLEYMODULE_TRYMARKALLEYAVATARREWARDSEEN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_TryMarkAlleyQuestRewardSeen = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_TryMarkAlleyQuestRewardSeen { static constexpr ::std::uintptr_t rva = 0xD8A7BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryMarkAlleyQuestRewardSeen"; using Fn = Fn_TryMarkAlleyQuestRewardSeen; };
    ::System::Void TryMarkAlleyQuestRewardSeen(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ALLEYMODULE_TRYMARKALLEYQUESTREWARDSEEN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ALLEYMODULE_TRYMARKALLEYQUESTREWARDSEEN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CanReceiveAvatarReward = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_CanReceiveAvatarReward { static constexpr ::std::uintptr_t rva = 0xD89FD30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CanReceiveAvatarReward"; using Fn = Fn_CanReceiveAvatarReward; };
    ::System::Boolean CanReceiveAvatarReward(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ALLEYMODULE_CANRECEIVEAVATARREWARD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ALLEYMODULE_CANRECEIVEAVATARREWARD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CanReceiveTabQuestReward = ::System::Boolean (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_CanReceiveTabQuestReward { static constexpr ::std::uintptr_t rva = 0xD8A7CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CanReceiveTabQuestReward"; using Fn = Fn_CanReceiveTabQuestReward; };
    ::System::Boolean CanReceiveTabQuestReward(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ALLEYMODULE_CANRECEIVETABQUESTREWARD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ALLEYMODULE_CANRECEIVETABQUESTREWARD_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_CanReceiveQuestReward = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_CanReceiveQuestReward { static constexpr ::std::uintptr_t rva = 0xD89FDF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CanReceiveQuestReward"; using Fn = Fn_CanReceiveQuestReward; };
    ::System::Boolean CanReceiveQuestReward(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ALLEYMODULE_CANRECEIVEQUESTREWARD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ALLEYMODULE_CANRECEIVEQUESTREWARD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CanPayStamp = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_CanPayStamp { static constexpr ::std::uintptr_t rva = 0xD89FEC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CanPayStamp"; using Fn = Fn_CanPayStamp; };
    ::System::Boolean CanPayStamp(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ALLEYMODULE_CANPAYSTAMP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ALLEYMODULE_CANPAYSTAMP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CanReceiveRenownReward = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_CanReceiveRenownReward { static constexpr ::std::uintptr_t rva = 0xD8A0020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CanReceiveRenownReward"; using Fn = Fn_CanReceiveRenownReward; };
    ::System::Boolean CanReceiveRenownReward(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ALLEYMODULE_CANRECEIVERENOWNREWARD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ALLEYMODULE_CANRECEIVERENOWNREWARD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetUnseenEventIDs = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetUnseenEventIDs { static constexpr ::std::uintptr_t rva = 0xD8A7E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetUnseenEventIDs"; using Fn = Fn_GetUnseenEventIDs; };
    ::Il2CppList<::System::UInt32>* GetUnseenEventIDs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ALLEYMODULE_GETUNSEENEVENTIDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ALLEYMODULE_GETUNSEENEVENTIDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetFinishedEventIDs = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetFinishedEventIDs { static constexpr ::std::uintptr_t rva = 0xD8A03D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetFinishedEventIDs"; using Fn = Fn_GetFinishedEventIDs; };
    ::Il2CppList<::System::UInt32>* GetFinishedEventIDs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ALLEYMODULE_GETFINISHEDEVENTIDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ALLEYMODULE_GETFINISHEDEVENTIDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SetEventSeen = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_SetEventSeen { static constexpr ::std::uintptr_t rva = 0xD8A8040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetEventSeen"; using Fn = Fn_SetEventSeen; };
    ::System::Void SetEventSeen(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ALLEYMODULE_SETEVENTSEEN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ALLEYMODULE_SETEVENTSEEN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CheckHasUnseenStageInfoPage = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_CheckHasUnseenStageInfoPage { static constexpr ::std::uintptr_t rva = 0xD8A8200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckHasUnseenStageInfoPage"; using Fn = Fn_CheckHasUnseenStageInfoPage; };
    ::System::Boolean CheckHasUnseenStageInfoPage(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ALLEYMODULE_CHECKHASUNSEENSTAGEINFOPAGE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ALLEYMODULE_CHECKHASUNSEENSTAGEINFOPAGE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetUnseenSpecialOrderID = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetUnseenSpecialOrderID { static constexpr ::std::uintptr_t rva = 0xD8A8320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetUnseenSpecialOrderID"; using Fn = Fn_GetUnseenSpecialOrderID; };
    ::Il2CppList<::System::UInt32>* GetUnseenSpecialOrderID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ALLEYMODULE_GETUNSEENSPECIALORDERID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ALLEYMODULE_GETUNSEENSPECIALORDERID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_RecordAllSpecialOrderIDs = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RecordAllSpecialOrderIDs { static constexpr ::std::uintptr_t rva = 0xD8A8630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RecordAllSpecialOrderIDs"; using Fn = Fn_RecordAllSpecialOrderIDs; };
    ::System::Void RecordAllSpecialOrderIDs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ALLEYMODULE_RECORDALLSPECIALORDERIDS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ALLEYMODULE_RECORDALLSPECIALORDERIDS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_RecordSpecialOrderID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_RecordSpecialOrderID { static constexpr ::std::uintptr_t rva = 0xD8A88B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RecordSpecialOrderID"; using Fn = Fn_RecordSpecialOrderID; };
    ::System::Void RecordSpecialOrderID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ALLEYMODULE_RECORDSPECIALORDERID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ALLEYMODULE_RECORDSPECIALORDERID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CanShowPackNewOrderEvent = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_CanShowPackNewOrderEvent { static constexpr ::std::uintptr_t rva = 0xD8A89F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CanShowPackNewOrderEvent"; using Fn = Fn_CanShowPackNewOrderEvent; };
    ::System::Boolean CanShowPackNewOrderEvent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ALLEYMODULE_CANSHOWPACKNEWORDEREVENT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ALLEYMODULE_CANSHOWPACKNEWORDEREVENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetPackUnSeenOrderEventID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetPackUnSeenOrderEventID { static constexpr ::std::uintptr_t rva = 0xD8A08D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPackUnSeenOrderEventID"; using Fn = Fn_GetPackUnSeenOrderEventID; };
    ::System::UInt32 GetPackUnSeenOrderEventID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ALLEYMODULE_GETPACKUNSEENORDEREVENTID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ALLEYMODULE_GETPACKUNSEENORDEREVENTID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_RecordPackUnSeenOrderEventID = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RecordPackUnSeenOrderEventID { static constexpr ::std::uintptr_t rva = 0xD8A8A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RecordPackUnSeenOrderEventID"; using Fn = Fn_RecordPackUnSeenOrderEventID; };
    ::System::Void RecordPackUnSeenOrderEventID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ALLEYMODULE_RECORDPACKUNSEENORDEREVENTID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ALLEYMODULE_RECORDPACKUNSEENORDEREVENTID_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ShowPackUnSeenStage = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_ShowPackUnSeenStage { static constexpr ::std::uintptr_t rva = 0xD8A8BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowPackUnSeenStage"; using Fn = Fn_ShowPackUnSeenStage; };
    ::System::Boolean ShowPackUnSeenStage(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ALLEYMODULE_SHOWPACKUNSEENSTAGE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ALLEYMODULE_SHOWPACKUNSEENSTAGE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_RecordPackSeenStage = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RecordPackSeenStage { static constexpr ::std::uintptr_t rva = 0xD8A8CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RecordPackSeenStage"; using Fn = Fn_RecordPackSeenStage; };
    ::System::Void RecordPackSeenStage(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ALLEYMODULE_RECORDPACKSEENSTAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ALLEYMODULE_RECORDPACKSEENSTAGE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetNewGoodsIDs = ::Il2CppList<::System::UInt32>* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetNewGoodsIDs { static constexpr ::std::uintptr_t rva = 0xD8A8E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetNewGoodsIDs"; using Fn = Fn_GetNewGoodsIDs; };
    ::Il2CppList<::System::UInt32>* GetNewGoodsIDs(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ALLEYMODULE_GETNEWGOODSIDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ALLEYMODULE_GETNEWGOODSIDS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_IsNewUnseenSideEvent = ::System::Boolean (*)(void*, ::RPG::Client::AlleyEventInfo, const ::MethodInfo*);
    struct Hook_m_IsNewUnseenSideEvent { static constexpr ::std::uintptr_t rva = 0xD8A7180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsNewUnseenSideEvent"; using Fn = Fn_m_IsNewUnseenSideEvent; };
    ::System::Boolean m_IsNewUnseenSideEvent(::RPG::Client::AlleyEventInfo a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ALLEYMODULE_ISNEWUNSEENSIDEEVENT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::AlleyEventInfo, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ALLEYMODULE_ISNEWUNSEENSIDEEVENT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AlleyActivityPanelSeen = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_AlleyActivityPanelSeen { static constexpr ::std::uintptr_t rva = 0xD89FB50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AlleyActivityPanelSeen"; using Fn = Fn_get_AlleyActivityPanelSeen; };
    ::System::Boolean get_AlleyActivityPanelSeen(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ALLEYMODULE_GET_ALLEYACTIVITYPANELSEEN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ALLEYMODULE_GET_ALLEYACTIVITYPANELSEEN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AlleyAvatarRewardSeen = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_AlleyAvatarRewardSeen { static constexpr ::std::uintptr_t rva = 0xD89FC90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AlleyAvatarRewardSeen"; using Fn = Fn_get_AlleyAvatarRewardSeen; };
    ::System::Boolean get_AlleyAvatarRewardSeen(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ALLEYMODULE_GET_ALLEYAVATARREWARDSEEN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ALLEYMODULE_GET_ALLEYAVATARREWARDSEEN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AlleyQuestRewardSeen = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_AlleyQuestRewardSeen { static constexpr ::std::uintptr_t rva = 0xD89FBF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AlleyQuestRewardSeen"; using Fn = Fn_get_AlleyQuestRewardSeen; };
    ::System::Boolean get_AlleyQuestRewardSeen(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ALLEYMODULE_GET_ALLEYQUESTREWARDSEEN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ALLEYMODULE_GET_ALLEYQUESTREWARDSEEN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TransportRewardRows = ::Il2CppList<::RPG::GameCore::AlleyActivityQuestRow*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TransportRewardRows { static constexpr ::std::uintptr_t rva = 0xD8A9180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TransportRewardRows"; using Fn = Fn_get_TransportRewardRows; };
    ::Il2CppList<::RPG::GameCore::AlleyActivityQuestRow*>* get_TransportRewardRows(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ALLEYMODULE_GET_TRANSPORTREWARDROWS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::GameCore::AlleyActivityQuestRow*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ALLEYMODULE_GET_TRANSPORTREWARDROWS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_GoodsRewardRows = ::Il2CppList<::RPG::GameCore::AlleyActivityQuestRow*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_GoodsRewardRows { static constexpr ::std::uintptr_t rva = 0xD8A9190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GoodsRewardRows"; using Fn = Fn_get_GoodsRewardRows; };
    ::Il2CppList<::RPG::GameCore::AlleyActivityQuestRow*>* get_GoodsRewardRows(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ALLEYMODULE_GET_GOODSREWARDROWS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::GameCore::AlleyActivityQuestRow*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ALLEYMODULE_GET_GOODSREWARDROWS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AvatarRewardQuest = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_AvatarRewardQuest { static constexpr ::std::uintptr_t rva = 0xD8A91A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AvatarRewardQuest"; using Fn = Fn_get_AvatarRewardQuest; };
    ::System::UInt32 get_AvatarRewardQuest(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ALLEYMODULE_GET_AVATARREWARDQUEST_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ALLEYMODULE_GET_AVATARREWARDQUEST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AvatarRewardQuest = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_AvatarRewardQuest { static constexpr ::std::uintptr_t rva = 0xD8A91B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AvatarRewardQuest"; using Fn = Fn_set_AvatarRewardQuest; };
    ::System::Void set_AvatarRewardQuest(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ALLEYMODULE_SET_AVATARREWARDQUEST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ALLEYMODULE_SET_AVATARREWARDQUEST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RandomGetTalkID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_RandomGetTalkID { static constexpr ::std::uintptr_t rva = 0xD8A91C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RandomGetTalkID"; using Fn = Fn_RandomGetTalkID; };
    ::System::UInt32 RandomGetTalkID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ALLEYMODULE_RANDOMGETTALKID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ALLEYMODULE_RANDOMGETTALKID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_RandomGetTalkSentenceID = ::System::String* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_RandomGetTalkSentenceID { static constexpr ::std::uintptr_t rva = 0xD8A98B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RandomGetTalkSentenceID"; using Fn = Fn_RandomGetTalkSentenceID; };
    ::System::String* RandomGetTalkSentenceID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ALLEYMODULE_RANDOMGETTALKSENTENCEID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ALLEYMODULE_RANDOMGETTALKSENTENCEID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetTalkRowPriority = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_SetTalkRowPriority { static constexpr ::std::uintptr_t rva = 0xD8A99D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetTalkRowPriority"; using Fn = Fn_SetTalkRowPriority; };
    ::System::Void SetTalkRowPriority(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ALLEYMODULE_SETTALKROWPRIORITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ALLEYMODULE_SETTALKROWPRIORITY_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ResetAllTalkRowPriority = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ResetAllTalkRowPriority { static constexpr ::std::uintptr_t rva = 0xD8A9C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ResetAllTalkRowPriority"; using Fn = Fn_ResetAllTalkRowPriority; };
    ::System::Void ResetAllTalkRowPriority(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ALLEYMODULE_RESETALLTALKROWPRIORITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ALLEYMODULE_RESETALLTALKROWPRIORITY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_TriggerRandomTalk = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_TriggerRandomTalk { static constexpr ::std::uintptr_t rva = 0xD8A9C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TriggerRandomTalk"; using Fn = Fn_TriggerRandomTalk; };
    ::System::Void TriggerRandomTalk(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ALLEYMODULE_TRIGGERRANDOMTALK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ALLEYMODULE_TRIGGERRANDOMTALK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_InitTalkData = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitTalkData { static constexpr ::std::uintptr_t rva = 0xD8AA190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitTalkData"; using Fn = Fn_m_InitTalkData; };
    ::System::Void m_InitTalkData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ALLEYMODULE_INITTALKDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ALLEYMODULE_INITTALKDATA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_UnInitTalkData = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_UnInitTalkData { static constexpr ::std::uintptr_t rva = 0xD8AA2B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UnInitTalkData"; using Fn = Fn_m_UnInitTalkData; };
    ::System::Void m_UnInitTalkData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ALLEYMODULE_UNINITTALKDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ALLEYMODULE_UNINITTALKDATA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_LoadTalkData = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_LoadTalkData { static constexpr ::std::uintptr_t rva = 0xD8A9220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_LoadTalkData"; using Fn = Fn_m_LoadTalkData; };
    ::System::Void m_LoadTalkData(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ALLEYMODULE_LOADTALKDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ALLEYMODULE_LOADTALKDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_CompareTalkRow = ::System::Int32 (*)(void*, ::RPG::GameCore::AlleyDeskTalkRow*, ::RPG::GameCore::AlleyDeskTalkRow*, const ::MethodInfo*);
    struct Hook_m_CompareTalkRow { static constexpr ::std::uintptr_t rva = 0xD8AA360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CompareTalkRow"; using Fn = Fn_m_CompareTalkRow; };
    ::System::Int32 m_CompareTalkRow(::RPG::GameCore::AlleyDeskTalkRow* a1, ::RPG::GameCore::AlleyDeskTalkRow* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ALLEYMODULE_COMPARETALKROW_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::GameCore::AlleyDeskTalkRow*, ::RPG::GameCore::AlleyDeskTalkRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ALLEYMODULE_COMPARETALKROW_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_SetValidTalkIDsCache = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SetValidTalkIDsCache { static constexpr ::std::uintptr_t rva = 0xD8A9540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetValidTalkIDsCache"; using Fn = Fn_m_SetValidTalkIDsCache; };
    ::System::Void m_SetValidTalkIDsCache(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ALLEYMODULE_SETVALIDTALKIDSCACHE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ALLEYMODULE_SETVALIDTALKIDSCACHE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetRandomValidTalkIDWithWeight = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetRandomValidTalkIDWithWeight { static constexpr ::std::uintptr_t rva = 0xD8A97B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetRandomValidTalkIDWithWeight"; using Fn = Fn_m_GetRandomValidTalkIDWithWeight; };
    ::System::UInt32 m_GetRandomValidTalkIDWithWeight(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ALLEYMODULE_GETRANDOMVALIDTALKIDWITHWEIGHT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ALLEYMODULE_GETRANDOMVALIDTALKIDWITHWEIGHT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xD8AA3E0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ALLEYMODULE_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ALLEYMODULE_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Init() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xD8AB630u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ALLEYMODULE_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ALLEYMODULE_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_GetAlleySpecialOrderData = ::RPG::Client::AlleySpecialOrderData* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetAlleySpecialOrderData { static constexpr ::std::uintptr_t rva = 0xD8ABEF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAlleySpecialOrderData"; using Fn = Fn_GetAlleySpecialOrderData; };
    ::RPG::Client::AlleySpecialOrderData* GetAlleySpecialOrderData(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ALLEYMODULE_GETALLEYSPECIALORDERDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::AlleySpecialOrderData* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ALLEYMODULE_GETALLEYSPECIALORDERDATA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetAlleyPackGoodItemConfig = ::RPG::GameCore::AlleyPackGoodItemConfig* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetAlleyPackGoodItemConfig { static constexpr ::std::uintptr_t rva = 0xD8A2190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAlleyPackGoodItemConfig"; using Fn = Fn_GetAlleyPackGoodItemConfig; };
    ::RPG::GameCore::AlleyPackGoodItemConfig* GetAlleyPackGoodItemConfig(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ALLEYMODULE_GETALLEYPACKGOODITEMCONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::AlleyPackGoodItemConfig* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ALLEYMODULE_GETALLEYPACKGOODITEMCONFIG_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetAlleyPackShipConfig = ::RPG::GameCore::AlleyPackGoodItemConfig* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetAlleyPackShipConfig { static constexpr ::std::uintptr_t rva = 0xD8AC060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAlleyPackShipConfig"; using Fn = Fn_GetAlleyPackShipConfig; };
    ::RPG::GameCore::AlleyPackGoodItemConfig* GetAlleyPackShipConfig(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ALLEYMODULE_GETALLEYPACKSHIPCONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::AlleyPackGoodItemConfig* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ALLEYMODULE_GETALLEYPACKSHIPCONFIG_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LoadAlleyPackGoodItemConfig = ::RPG::GameCore::AlleyPackGoodItemConfig* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_LoadAlleyPackGoodItemConfig { static constexpr ::std::uintptr_t rva = 0xD8ABFA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoadAlleyPackGoodItemConfig"; using Fn = Fn_LoadAlleyPackGoodItemConfig; };
    ::RPG::GameCore::AlleyPackGoodItemConfig* LoadAlleyPackGoodItemConfig(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ALLEYMODULE_LOADALLEYPACKGOODITEMCONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::AlleyPackGoodItemConfig* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ALLEYMODULE_LOADALLEYPACKGOODITEMCONFIG_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetGoodBelongShopID = ::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetGoodBelongShopID { static constexpr ::std::uintptr_t rva = 0xD8A1D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetGoodBelongShopID"; using Fn = Fn_GetGoodBelongShopID; };
    ::System::UInt32 GetGoodBelongShopID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ALLEYMODULE_GETGOODBELONGSHOPID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ALLEYMODULE_GETGOODBELONGSHOPID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RefreshAlleyInfo = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RefreshAlleyInfo { static constexpr ::std::uintptr_t rva = 0xD8AC230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RefreshAlleyInfo"; using Fn = Fn_RefreshAlleyInfo; };
    ::System::Void RefreshAlleyInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ALLEYMODULE_REFRESHALLEYINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ALLEYMODULE_REFRESHALLEYINFO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_TryStartAlleyEvent = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_TryStartAlleyEvent { static constexpr ::std::uintptr_t rva = 0xD8AC310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryStartAlleyEvent"; using Fn = Fn_TryStartAlleyEvent; };
    ::System::Void TryStartAlleyEvent(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ALLEYMODULE_TRYSTARTALLEYEVENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ALLEYMODULE_TRYSTARTALLEYEVENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_TrySubmitStamp = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_TrySubmitStamp { static constexpr ::std::uintptr_t rva = 0xD8AC410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TrySubmitStamp"; using Fn = Fn_TrySubmitStamp; };
    ::System::Void TrySubmitStamp(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ALLEYMODULE_TRYSUBMITSTAMP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ALLEYMODULE_TRYSUBMITSTAMP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_TryTakeRenownReward = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_TryTakeRenownReward { static constexpr ::std::uintptr_t rva = 0xD8AC4F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryTakeRenownReward"; using Fn = Fn_TryTakeRenownReward; };
    ::System::Void TryTakeRenownReward(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ALLEYMODULE_TRYTAKERENOWNREWARD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ALLEYMODULE_TRYTAKERENOWNREWARD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_TryTakeEventReward = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_TryTakeEventReward { static constexpr ::std::uintptr_t rva = 0xD8AC5F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryTakeEventReward"; using Fn = Fn_TryTakeEventReward; };
    ::System::Void TryTakeEventReward(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ALLEYMODULE_TRYTAKEEVENTREWARD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ALLEYMODULE_TRYTAKEEVENTREWARD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CacheLastOrderID = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CacheLastOrderID { static constexpr ::std::uintptr_t rva = 0xD8AC6F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CacheLastOrderID"; using Fn = Fn_CacheLastOrderID; };
    ::System::Void CacheLastOrderID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ALLEYMODULE_CACHELASTORDERID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ALLEYMODULE_CACHELASTORDERID_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ClearLastOrderID = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClearLastOrderID { static constexpr ::std::uintptr_t rva = 0xD8AC7E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearLastOrderID"; using Fn = Fn_ClearLastOrderID; };
    ::System::Void ClearLastOrderID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ALLEYMODULE_CLEARLASTORDERID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ALLEYMODULE_CLEARLASTORDERID_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetLastOrderID = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetLastOrderID { static constexpr ::std::uintptr_t rva = 0xD8AC840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetLastOrderID"; using Fn = Fn_GetLastOrderID; };
    ::Il2CppList<::System::UInt32>* GetLastOrderID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ALLEYMODULE_GETLASTORDERID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ALLEYMODULE_GETLASTORDERID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetNewAlleyGoodDataList = ::Il2CppList<::RPG::Client::AlleyGoodData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetNewAlleyGoodDataList { static constexpr ::std::uintptr_t rva = 0xD8AC890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetNewAlleyGoodDataList"; using Fn = Fn_GetNewAlleyGoodDataList; };
    ::Il2CppList<::RPG::Client::AlleyGoodData*>* GetNewAlleyGoodDataList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ALLEYMODULE_GETNEWALLEYGOODDATALIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::AlleyGoodData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ALLEYMODULE_GETNEWALLEYGOODDATALIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ClearNewAlleyGoodDataList = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClearNewAlleyGoodDataList { static constexpr ::std::uintptr_t rva = 0xD8AC8D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearNewAlleyGoodDataList"; using Fn = Fn_ClearNewAlleyGoodDataList; };
    ::System::Void ClearNewAlleyGoodDataList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ALLEYMODULE_CLEARNEWALLEYGOODDATALIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ALLEYMODULE_CLEARNEWALLEYGOODDATALIST_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_AddPacketHandlers = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_AddPacketHandlers { static constexpr ::std::uintptr_t rva = 0xD8AC970u; static constexpr int slot = 10; static constexpr ::std::string_view name = "_AddPacketHandlers"; using Fn = Fn_m_AddPacketHandlers; };
    ::System::Void m_AddPacketHandlers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ALLEYMODULE_ADDPACKETHANDLERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ALLEYMODULE_ADDPACKETHANDLERS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_AddPacketHandlers() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_m_OnGetAlleyInfoScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnGetAlleyInfoScRsp { static constexpr ::std::uintptr_t rva = 0xD8AD1F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnGetAlleyInfoScRsp"; using Fn = Fn_m_OnGetAlleyInfoScRsp; };
    ::System::Void m_OnGetAlleyInfoScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ALLEYMODULE_ONGETALLEYINFOSCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ALLEYMODULE_ONGETALLEYINFOSCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnCmdAlleyPlacingGameScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnCmdAlleyPlacingGameScRsp { static constexpr ::std::uintptr_t rva = 0xD8AEE00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnCmdAlleyPlacingGameScRsp"; using Fn = Fn_m_OnCmdAlleyPlacingGameScRsp; };
    ::System::Void m_OnCmdAlleyPlacingGameScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ALLEYMODULE_ONCMDALLEYPLACINGGAMESCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ALLEYMODULE_ONCMDALLEYPLACINGGAMESCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnCmdAlleyOrderChangedScNotify = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnCmdAlleyOrderChangedScNotify { static constexpr ::std::uintptr_t rva = 0xD8AF100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnCmdAlleyOrderChangedScNotify"; using Fn = Fn_m_OnCmdAlleyOrderChangedScNotify; };
    ::System::Void m_OnCmdAlleyOrderChangedScNotify(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ALLEYMODULE_ONCMDALLEYORDERCHANGEDSCNOTIFY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ALLEYMODULE_ONCMDALLEYORDERCHANGEDSCNOTIFY_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnCmdAlleyFundsScNotify = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnCmdAlleyFundsScNotify { static constexpr ::std::uintptr_t rva = 0xD8AF170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnCmdAlleyFundsScNotify"; using Fn = Fn_m_OnCmdAlleyFundsScNotify; };
    ::System::Void m_OnCmdAlleyFundsScNotify(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ALLEYMODULE_ONCMDALLEYFUNDSSCNOTIFY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ALLEYMODULE_ONCMDALLEYFUNDSSCNOTIFY_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnCmdAlleyShipmentEventEffectsScNotify = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnCmdAlleyShipmentEventEffectsScNotify { static constexpr ::std::uintptr_t rva = 0xD8AF470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnCmdAlleyShipmentEventEffectsScNotify"; using Fn = Fn_m_OnCmdAlleyShipmentEventEffectsScNotify; };
    ::System::Void m_OnCmdAlleyShipmentEventEffectsScNotify(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ALLEYMODULE_ONCMDALLEYSHIPMENTEVENTEFFECTSSCNOTIFY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ALLEYMODULE_ONCMDALLEYSHIPMENTEVENTEFFECTSSCNOTIFY_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnAlleyEventChangeNotify = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnAlleyEventChangeNotify { static constexpr ::std::uintptr_t rva = 0xD8AF4E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnAlleyEventChangeNotify"; using Fn = Fn_m_OnAlleyEventChangeNotify; };
    ::System::Void m_OnAlleyEventChangeNotify(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ALLEYMODULE_ONALLEYEVENTCHANGENOTIFY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ALLEYMODULE_ONALLEYEVENTCHANGENOTIFY_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnPrestigeLevelUpScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnPrestigeLevelUpScRsp { static constexpr ::std::uintptr_t rva = 0xD8AF700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnPrestigeLevelUpScRsp"; using Fn = Fn_m_OnPrestigeLevelUpScRsp; };
    ::System::Void m_OnPrestigeLevelUpScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ALLEYMODULE_ONPRESTIGELEVELUPSCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ALLEYMODULE_ONPRESTIGELEVELUPSCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnTakePrestigeRewardScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnTakePrestigeRewardScRsp { static constexpr ::std::uintptr_t rva = 0xD8AF790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnTakePrestigeRewardScRsp"; using Fn = Fn_m_OnTakePrestigeRewardScRsp; };
    ::System::Void m_OnTakePrestigeRewardScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ALLEYMODULE_ONTAKEPRESTIGEREWARDSCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ALLEYMODULE_ONTAKEPRESTIGEREWARDSCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnAlleyTakeEventRewardScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnAlleyTakeEventRewardScRsp { static constexpr ::std::uintptr_t rva = 0xD8AF850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnAlleyTakeEventRewardScRsp"; using Fn = Fn_m_OnAlleyTakeEventRewardScRsp; };
    ::System::Void m_OnAlleyTakeEventRewardScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ALLEYMODULE_ONALLEYTAKEEVENTREWARDSCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ALLEYMODULE_ONALLEYTAKEEVENTREWARDSCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_AddNotifyHandlers = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_AddNotifyHandlers { static constexpr ::std::uintptr_t rva = 0xD8AF8E0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "_AddNotifyHandlers"; using Fn = Fn_m_AddNotifyHandlers; };
    ::System::Void m_AddNotifyHandlers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ALLEYMODULE_ADDNOTIFYHANDLERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ALLEYMODULE_ADDNOTIFYHANDLERS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_AddNotifyHandlers() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_m_SendInitRequest = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SendInitRequest { static constexpr ::std::uintptr_t rva = 0xD8AFAC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SendInitRequest"; using Fn = Fn_m_SendInitRequest; };
    ::System::Void m_SendInitRequest(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ALLEYMODULE_SENDINITREQUEST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ALLEYMODULE_SENDINITREQUEST_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_PrepareTaskMainMissionData = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_PrepareTaskMainMissionData { static constexpr ::std::uintptr_t rva = 0xD8AFBE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_PrepareTaskMainMissionData"; using Fn = Fn_m_PrepareTaskMainMissionData; };
    ::System::Void m_PrepareTaskMainMissionData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ALLEYMODULE_PREPARETASKMAINMISSIONDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ALLEYMODULE_PREPARETASKMAINMISSIONDATA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_InitShipList = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitShipList { static constexpr ::std::uintptr_t rva = 0xD8AA950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitShipList"; using Fn = Fn_m_InitShipList; };
    ::System::Void m_InitShipList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ALLEYMODULE_INITSHIPLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ALLEYMODULE_INITSHIPLIST_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_InitShopGoodMapping = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitShopGoodMapping { static constexpr ::std::uintptr_t rva = 0xD8AAC40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitShopGoodMapping"; using Fn = Fn_m_InitShopGoodMapping; };
    ::System::Void m_InitShopGoodMapping(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ALLEYMODULE_INITSHOPGOODMAPPING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ALLEYMODULE_INITSHOPGOODMAPPING_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SyncShipmentEventEffects = ::System::Void (*)(void*, ::PICDJHEPJLC*, const ::MethodInfo*);
    struct Hook_m_SyncShipmentEventEffects { static constexpr ::std::uintptr_t rva = 0xD8AE540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SyncShipmentEventEffects"; using Fn = Fn_m_SyncShipmentEventEffects; };
    ::System::Void m_SyncShipmentEventEffects(::PICDJHEPJLC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ALLEYMODULE_SYNCSHIPMENTEVENTEFFECTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PICDJHEPJLC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ALLEYMODULE_SYNCSHIPMENTEVENTEFFECTS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_SyncOrderInfo = ::System::Void (*)(void*, ::KPBAIEMEFFH*, const ::MethodInfo*);
    struct Hook_m_SyncOrderInfo { static constexpr ::std::uintptr_t rva = 0xD8AE160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SyncOrderInfo"; using Fn = Fn_m_SyncOrderInfo; };
    ::System::Void m_SyncOrderInfo(::KPBAIEMEFFH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ALLEYMODULE_SYNCORDERINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KPBAIEMEFFH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ALLEYMODULE_SYNCORDERINFO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnAdventurePhaseEntered = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnAdventurePhaseEntered { static constexpr ::std::uintptr_t rva = 0xD8AFDC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnAdventurePhaseEntered"; using Fn = Fn_m_OnAdventurePhaseEntered; };
    ::System::Void m_OnAdventurePhaseEntered(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ALLEYMODULE_ONADVENTUREPHASEENTERED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ALLEYMODULE_ONADVENTUREPHASEENTERED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnFinishMainMission = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnFinishMainMission { static constexpr ::std::uintptr_t rva = 0xD8AFF20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnFinishMainMission"; using Fn = Fn_m_OnFinishMainMission; };
    ::System::Void m_OnFinishMainMission(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ALLEYMODULE_ONFINISHMAINMISSION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ALLEYMODULE_ONFINISHMAINMISSION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnReddotRefreshMissionID = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnReddotRefreshMissionID { static constexpr ::std::uintptr_t rva = 0xD8B0260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnReddotRefreshMissionID"; using Fn = Fn_m_OnReddotRefreshMissionID; };
    ::System::Void m_OnReddotRefreshMissionID(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ALLEYMODULE_ONREDDOTREFRESHMISSIONID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ALLEYMODULE_ONREDDOTREFRESHMISSIONID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_LogicRandom = ::DEEJKBIMHAA* (*)(void*, const ::MethodInfo*);
    struct Hook_get_LogicRandom { static constexpr ::std::uintptr_t rva = 0xD8B0330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LogicRandom"; using Fn = Fn_get_LogicRandom; };
    ::DEEJKBIMHAA* get_LogicRandom(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ALLEYMODULE_GET_LOGICRANDOM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::DEEJKBIMHAA* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ALLEYMODULE_GET_LOGICRANDOM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_LogicRandom = ::System::Void (*)(void*, ::DEEJKBIMHAA*, const ::MethodInfo*);
    struct Hook_set_LogicRandom { static constexpr ::std::uintptr_t rva = 0xD8B0340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_LogicRandom"; using Fn = Fn_set_LogicRandom; };
    ::System::Void set_LogicRandom(::DEEJKBIMHAA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ALLEYMODULE_SET_LOGICRANDOM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DEEJKBIMHAA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ALLEYMODULE_SET_LOGICRANDOM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AlleyConstValue = ::RPG::Client::AlleyConstValue* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AlleyConstValue { static constexpr ::std::uintptr_t rva = 0xD8B0350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AlleyConstValue"; using Fn = Fn_get_AlleyConstValue; };
    ::RPG::Client::AlleyConstValue* get_AlleyConstValue(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ALLEYMODULE_GET_ALLEYCONSTVALUE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::AlleyConstValue* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ALLEYMODULE_GET_ALLEYCONSTVALUE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AlleyConstValue = ::System::Void (*)(void*, ::RPG::Client::AlleyConstValue*, const ::MethodInfo*);
    struct Hook_set_AlleyConstValue { static constexpr ::std::uintptr_t rva = 0xD8B0360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AlleyConstValue"; using Fn = Fn_set_AlleyConstValue; };
    ::System::Void set_AlleyConstValue(::RPG::Client::AlleyConstValue* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ALLEYMODULE_SET_ALLEYCONSTVALUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::AlleyConstValue*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ALLEYMODULE_SET_ALLEYCONSTVALUE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AlleyCurrencyConfigID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_AlleyCurrencyConfigID { static constexpr ::std::uintptr_t rva = 0xD8AF420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AlleyCurrencyConfigID"; using Fn = Fn_get_AlleyCurrencyConfigID; };
    ::System::UInt32 get_AlleyCurrencyConfigID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ALLEYMODULE_GET_ALLEYCURRENCYCONFIGID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ALLEYMODULE_GET_ALLEYCURRENCYCONFIGID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AlleySpecialOrderDataDict = ::Il2CppDictionary<::System::UInt32, ::RPG::Client::AlleySpecialOrderData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AlleySpecialOrderDataDict { static constexpr ::std::uintptr_t rva = 0xD8A85F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AlleySpecialOrderDataDict"; using Fn = Fn_get_AlleySpecialOrderDataDict; };
    ::Il2CppDictionary<::System::UInt32, ::RPG::Client::AlleySpecialOrderData*>* get_AlleySpecialOrderDataDict(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ALLEYMODULE_GET_ALLEYSPECIALORDERDATADICT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::System::UInt32, ::RPG::Client::AlleySpecialOrderData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ALLEYMODULE_GET_ALLEYSPECIALORDERDATADICT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CurOrderData = ::RPG::Client::AlleyOrderData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurOrderData { static constexpr ::std::uintptr_t rva = 0xD8B0370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurOrderData"; using Fn = Fn_get_CurOrderData; };
    ::RPG::Client::AlleyOrderData* get_CurOrderData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ALLEYMODULE_GET_CURORDERDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::AlleyOrderData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ALLEYMODULE_GET_CURORDERDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CurOrderData = ::System::Void (*)(void*, ::RPG::Client::AlleyOrderData*, const ::MethodInfo*);
    struct Hook_set_CurOrderData { static constexpr ::std::uintptr_t rva = 0xD8B0380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CurOrderData"; using Fn = Fn_set_CurOrderData; };
    ::System::Void set_CurOrderData(::RPG::Client::AlleyOrderData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ALLEYMODULE_SET_CURORDERDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::AlleyOrderData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ALLEYMODULE_SET_CURORDERDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_OrderProfitIncrease = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_OrderProfitIncrease { static constexpr ::std::uintptr_t rva = 0xD8B0390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OrderProfitIncrease"; using Fn = Fn_get_OrderProfitIncrease; };
    ::System::UInt32 get_OrderProfitIncrease(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ALLEYMODULE_GET_ORDERPROFITINCREASE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ALLEYMODULE_GET_ORDERPROFITINCREASE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_OrderProfitIncrease = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_OrderProfitIncrease { static constexpr ::std::uintptr_t rva = 0xD8B03A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_OrderProfitIncrease"; using Fn = Fn_set_OrderProfitIncrease; };
    ::System::Void set_OrderProfitIncrease(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ALLEYMODULE_SET_ORDERPROFITINCREASE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ALLEYMODULE_SET_ORDERPROFITINCREASE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_UnFinishedNormalOrderNum = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_UnFinishedNormalOrderNum { static constexpr ::std::uintptr_t rva = 0xD8B03B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UnFinishedNormalOrderNum"; using Fn = Fn_get_UnFinishedNormalOrderNum; };
    ::System::UInt32 get_UnFinishedNormalOrderNum(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ALLEYMODULE_GET_UNFINISHEDNORMALORDERNUM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ALLEYMODULE_GET_UNFINISHEDNORMALORDERNUM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_UnFinishedNormalOrderNum = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_UnFinishedNormalOrderNum { static constexpr ::std::uintptr_t rva = 0xD8B03C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_UnFinishedNormalOrderNum"; using Fn = Fn_set_UnFinishedNormalOrderNum; };
    ::System::Void set_UnFinishedNormalOrderNum(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ALLEYMODULE_SET_UNFINISHEDNORMALORDERNUM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ALLEYMODULE_SET_UNFINISHEDNORMALORDERNUM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_FinishedNormalOrderNum = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_FinishedNormalOrderNum { static constexpr ::std::uintptr_t rva = 0xD8B03D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FinishedNormalOrderNum"; using Fn = Fn_get_FinishedNormalOrderNum; };
    ::System::UInt32 get_FinishedNormalOrderNum(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ALLEYMODULE_GET_FINISHEDNORMALORDERNUM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ALLEYMODULE_GET_FINISHEDNORMALORDERNUM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_FinishedNormalOrderNum = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_FinishedNormalOrderNum { static constexpr ::std::uintptr_t rva = 0xD8B03E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_FinishedNormalOrderNum"; using Fn = Fn_set_FinishedNormalOrderNum; };
    ::System::Void set_FinishedNormalOrderNum(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ALLEYMODULE_SET_FINISHEDNORMALORDERNUM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ALLEYMODULE_SET_FINISHEDNORMALORDERNUM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AlleyShopProfitIncreaseDict = ::Il2CppDictionary<::System::UInt32, ::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AlleyShopProfitIncreaseDict { static constexpr ::std::uintptr_t rva = 0xD8B03F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AlleyShopProfitIncreaseDict"; using Fn = Fn_get_AlleyShopProfitIncreaseDict; };
    ::Il2CppDictionary<::System::UInt32, ::System::UInt32>* get_AlleyShopProfitIncreaseDict(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ALLEYMODULE_GET_ALLEYSHOPPROFITINCREASEDICT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::System::UInt32, ::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ALLEYMODULE_GET_ALLEYSHOPPROFITINCREASEDICT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AlleyShopProfitIncreaseDict = ::System::Void (*)(void*, ::Il2CppDictionary<::System::UInt32, ::System::UInt32>*, const ::MethodInfo*);
    struct Hook_set_AlleyShopProfitIncreaseDict { static constexpr ::std::uintptr_t rva = 0xD8B0400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AlleyShopProfitIncreaseDict"; using Fn = Fn_set_AlleyShopProfitIncreaseDict; };
    ::System::Void set_AlleyShopProfitIncreaseDict(::Il2CppDictionary<::System::UInt32, ::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ALLEYMODULE_SET_ALLEYSHOPPROFITINCREASEDICT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppDictionary<::System::UInt32, ::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ALLEYMODULE_SET_ALLEYSHOPPROFITINCREASEDICT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AlleyGoodProfitIncreaseDict = ::Il2CppDictionary<::System::UInt32, ::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AlleyGoodProfitIncreaseDict { static constexpr ::std::uintptr_t rva = 0xD8B0410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AlleyGoodProfitIncreaseDict"; using Fn = Fn_get_AlleyGoodProfitIncreaseDict; };
    ::Il2CppDictionary<::System::UInt32, ::System::UInt32>* get_AlleyGoodProfitIncreaseDict(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ALLEYMODULE_GET_ALLEYGOODPROFITINCREASEDICT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::System::UInt32, ::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ALLEYMODULE_GET_ALLEYGOODPROFITINCREASEDICT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AlleyGoodProfitIncreaseDict = ::System::Void (*)(void*, ::Il2CppDictionary<::System::UInt32, ::System::UInt32>*, const ::MethodInfo*);
    struct Hook_set_AlleyGoodProfitIncreaseDict { static constexpr ::std::uintptr_t rva = 0xD8B0420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AlleyGoodProfitIncreaseDict"; using Fn = Fn_set_AlleyGoodProfitIncreaseDict; };
    ::System::Void set_AlleyGoodProfitIncreaseDict(::Il2CppDictionary<::System::UInt32, ::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ALLEYMODULE_SET_ALLEYGOODPROFITINCREASEDICT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppDictionary<::System::UInt32, ::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ALLEYMODULE_SET_ALLEYGOODPROFITINCREASEDICT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Funds = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Funds { static constexpr ::std::uintptr_t rva = 0xD8AF370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Funds"; using Fn = Fn_get_Funds; };
    ::System::UInt32 get_Funds(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ALLEYMODULE_GET_FUNDS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ALLEYMODULE_GET_FUNDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Funds = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_Funds { static constexpr ::std::uintptr_t rva = 0xD8AECD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Funds"; using Fn = Fn_set_Funds; };
    ::System::Void set_Funds(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ALLEYMODULE_SET_FUNDS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ALLEYMODULE_SET_FUNDS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CurRenownLevel = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurRenownLevel { static constexpr ::std::uintptr_t rva = 0xD8B0430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurRenownLevel"; using Fn = Fn_get_CurRenownLevel; };
    ::System::UInt32 get_CurRenownLevel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ALLEYMODULE_GET_CURRENOWNLEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ALLEYMODULE_GET_CURRENOWNLEVEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CurRenownLevel = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_CurRenownLevel { static constexpr ::std::uintptr_t rva = 0xD8B0440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CurRenownLevel"; using Fn = Fn_set_CurRenownLevel; };
    ::System::Void set_CurRenownLevel(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ALLEYMODULE_SET_CURRENOWNLEVEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ALLEYMODULE_SET_CURRENOWNLEVEL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RenownRewardTakenInfo = ::Il2CppArray<::System::Boolean>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RenownRewardTakenInfo { static constexpr ::std::uintptr_t rva = 0xD8B0450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RenownRewardTakenInfo"; using Fn = Fn_get_RenownRewardTakenInfo; };
    ::Il2CppArray<::System::Boolean>* get_RenownRewardTakenInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ALLEYMODULE_GET_RENOWNREWARDTAKENINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Boolean>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ALLEYMODULE_GET_RENOWNREWARDTAKENINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RenownRewardTakenInfo = ::System::Void (*)(void*, ::Il2CppArray<::System::Boolean>*, const ::MethodInfo*);
    struct Hook_set_RenownRewardTakenInfo { static constexpr ::std::uintptr_t rva = 0xD8B0460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RenownRewardTakenInfo"; using Fn = Fn_set_RenownRewardTakenInfo; };
    ::System::Void set_RenownRewardTakenInfo(::Il2CppArray<::System::Boolean>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ALLEYMODULE_SET_RENOWNREWARDTAKENINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::Boolean>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ALLEYMODULE_SET_RENOWNREWARDTAKENINFO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CurMainEventStage = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurMainEventStage { static constexpr ::std::uintptr_t rva = 0xD8B0470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurMainEventStage"; using Fn = Fn_get_CurMainEventStage; };
    ::System::Int32 get_CurMainEventStage(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ALLEYMODULE_GET_CURMAINEVENTSTAGE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ALLEYMODULE_GET_CURMAINEVENTSTAGE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CurMainEventStage = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_CurMainEventStage { static constexpr ::std::uintptr_t rva = 0xD8B0480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CurMainEventStage"; using Fn = Fn_set_CurMainEventStage; };
    ::System::Void set_CurMainEventStage(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ALLEYMODULE_SET_CURMAINEVENTSTAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ALLEYMODULE_SET_CURMAINEVENTSTAGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MaxFinishedMainEventStage = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MaxFinishedMainEventStage { static constexpr ::std::uintptr_t rva = 0xD8B0490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MaxFinishedMainEventStage"; using Fn = Fn_get_MaxFinishedMainEventStage; };
    ::System::Int32 get_MaxFinishedMainEventStage(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ALLEYMODULE_GET_MAXFINISHEDMAINEVENTSTAGE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ALLEYMODULE_GET_MAXFINISHEDMAINEVENTSTAGE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MaxFinishedMainEventStage = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_MaxFinishedMainEventStage { static constexpr ::std::uintptr_t rva = 0xD8B04A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MaxFinishedMainEventStage"; using Fn = Fn_set_MaxFinishedMainEventStage; };
    ::System::Void set_MaxFinishedMainEventStage(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ALLEYMODULE_SET_MAXFINISHEDMAINEVENTSTAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ALLEYMODULE_SET_MAXFINISHEDMAINEVENTSTAGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CurAcceptedSideEventCount = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurAcceptedSideEventCount { static constexpr ::std::uintptr_t rva = 0xD8B04B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurAcceptedSideEventCount"; using Fn = Fn_get_CurAcceptedSideEventCount; };
    ::System::UInt32 get_CurAcceptedSideEventCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ALLEYMODULE_GET_CURACCEPTEDSIDEEVENTCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ALLEYMODULE_GET_CURACCEPTEDSIDEEVENTCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CurAcceptedSideEventCount = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_CurAcceptedSideEventCount { static constexpr ::std::uintptr_t rva = 0xD8B04C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CurAcceptedSideEventCount"; using Fn = Fn_set_CurAcceptedSideEventCount; };
    ::System::Void set_CurAcceptedSideEventCount(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ALLEYMODULE_SET_CURACCEPTEDSIDEEVENTCOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ALLEYMODULE_SET_CURACCEPTEDSIDEEVENTCOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MainEvents = ::Il2CppList<::RPG::Client::AlleyEventInfo>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MainEvents { static constexpr ::std::uintptr_t rva = 0xD8B04D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MainEvents"; using Fn = Fn_get_MainEvents; };
    ::Il2CppList<::RPG::Client::AlleyEventInfo>* get_MainEvents(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ALLEYMODULE_GET_MAINEVENTS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::AlleyEventInfo>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ALLEYMODULE_GET_MAINEVENTS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SideEvents = ::Il2CppList<::RPG::Client::AlleyEventInfo>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SideEvents { static constexpr ::std::uintptr_t rva = 0xD8B04E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SideEvents"; using Fn = Fn_get_SideEvents; };
    ::Il2CppList<::RPG::Client::AlleyEventInfo>* get_SideEvents(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ALLEYMODULE_GET_SIDEEVENTS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::AlleyEventInfo>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ALLEYMODULE_GET_SIDEEVENTS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_TryGenerateAlleyMapGridData = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_TryGenerateAlleyMapGridData { static constexpr ::std::uintptr_t rva = 0xD8B04F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryGenerateAlleyMapGridData"; using Fn = Fn_TryGenerateAlleyMapGridData; };
    ::System::Void TryGenerateAlleyMapGridData(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ALLEYMODULE_TRYGENERATEALLEYMAPGRIDDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ALLEYMODULE_TRYGENERATEALLEYMAPGRIDDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetUnlockAlleyMapLayerList = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetUnlockAlleyMapLayerList { static constexpr ::std::uintptr_t rva = 0xD8B14A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetUnlockAlleyMapLayerList"; using Fn = Fn_GetUnlockAlleyMapLayerList; };
    ::Il2CppList<::System::UInt32>* GetUnlockAlleyMapLayerList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ALLEYMODULE_GETUNLOCKALLEYMAPLAYERLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ALLEYMODULE_GETUNLOCKALLEYMAPLAYERLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsAlleyMapUnlockByLayer = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_IsAlleyMapUnlockByLayer { static constexpr ::std::uintptr_t rva = 0xD8B14F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsAlleyMapUnlockByLayer"; using Fn = Fn_IsAlleyMapUnlockByLayer; };
    ::System::Boolean IsAlleyMapUnlockByLayer(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ALLEYMODULE_ISALLEYMAPUNLOCKBYLAYER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ALLEYMODULE_ISALLEYMAPUNLOCKBYLAYER_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetAlleyMapIDByLayer = ::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetAlleyMapIDByLayer { static constexpr ::std::uintptr_t rva = 0xD8B1550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAlleyMapIDByLayer"; using Fn = Fn_GetAlleyMapIDByLayer; };
    ::System::UInt32 GetAlleyMapIDByLayer(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ALLEYMODULE_GETALLEYMAPIDBYLAYER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ALLEYMODULE_GETALLEYMAPIDBYLAYER_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetAlleyLayerByMapID = ::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetAlleyLayerByMapID { static constexpr ::std::uintptr_t rva = 0xD8B1660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAlleyLayerByMapID"; using Fn = Fn_GetAlleyLayerByMapID; };
    ::System::UInt32 GetAlleyLayerByMapID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ALLEYMODULE_GETALLEYLAYERBYMAPID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ALLEYMODULE_GETALLEYLAYERBYMAPID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetGradeIDByMapID = ::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetGradeIDByMapID { static constexpr ::std::uintptr_t rva = 0xD8B1750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetGradeIDByMapID"; using Fn = Fn_GetGradeIDByMapID; };
    ::System::UInt32 GetGradeIDByMapID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ALLEYMODULE_GETGRADEIDBYMAPID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ALLEYMODULE_GETGRADEIDBYMAPID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsAlleyShopUnlock = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_IsAlleyShopUnlock { static constexpr ::std::uintptr_t rva = 0xD8B1900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsAlleyShopUnlock"; using Fn = Fn_IsAlleyShopUnlock; };
    ::System::Boolean IsAlleyShopUnlock(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ALLEYMODULE_ISALLEYSHOPUNLOCK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ALLEYMODULE_ISALLEYSHOPUNLOCK_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_TryShowNewShopAndBuffTipDialog = ::System::Boolean (*)(void*, ::System::UInt32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_TryShowNewShopAndBuffTipDialog { static constexpr ::std::uintptr_t rva = 0xD8B1960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryShowNewShopAndBuffTipDialog"; using Fn = Fn_TryShowNewShopAndBuffTipDialog; };
    ::System::Boolean TryShowNewShopAndBuffTipDialog(::System::UInt32 a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ALLEYMODULE_TRYSHOWNEWSHOPANDBUFFTIPDIALOG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ALLEYMODULE_TRYSHOWNEWSHOPANDBUFFTIPDIALOG_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_CheckHasNewShopTip = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_CheckHasNewShopTip { static constexpr ::std::uintptr_t rva = 0xD8B2530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckHasNewShopTip"; using Fn = Fn_CheckHasNewShopTip; };
    ::System::Boolean CheckHasNewShopTip(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ALLEYMODULE_CHECKHASNEWSHOPTIP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ALLEYMODULE_CHECKHASNEWSHOPTIP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CheckHasNewShopTipByMapID = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_CheckHasNewShopTipByMapID { static constexpr ::std::uintptr_t rva = 0xD8B26A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckHasNewShopTipByMapID"; using Fn = Fn_CheckHasNewShopTipByMapID; };
    ::System::Boolean CheckHasNewShopTipByMapID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ALLEYMODULE_CHECKHASNEWSHOPTIPBYMAPID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ALLEYMODULE_CHECKHASNEWSHOPTIPBYMAPID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetNewTipShopIDByMapID = ::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetNewTipShopIDByMapID { static constexpr ::std::uintptr_t rva = 0xD8B2A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetNewTipShopIDByMapID"; using Fn = Fn_GetNewTipShopIDByMapID; };
    ::System::UInt32 GetNewTipShopIDByMapID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ALLEYMODULE_GETNEWTIPSHOPIDBYMAPID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ALLEYMODULE_GETNEWTIPSHOPIDBYMAPID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CheckHasNewBuffTip = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_CheckHasNewBuffTip { static constexpr ::std::uintptr_t rva = 0xD8B2BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckHasNewBuffTip"; using Fn = Fn_CheckHasNewBuffTip; };
    ::System::Boolean CheckHasNewBuffTip(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ALLEYMODULE_CHECKHASNEWBUFFTIP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ALLEYMODULE_CHECKHASNEWBUFFTIP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CheckHasNewBuffTipByMapID = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_CheckHasNewBuffTipByMapID { static constexpr ::std::uintptr_t rva = 0xD8B2D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckHasNewBuffTipByMapID"; using Fn = Fn_CheckHasNewBuffTipByMapID; };
    ::System::Boolean CheckHasNewBuffTipByMapID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ALLEYMODULE_CHECKHASNEWBUFFTIPBYMAPID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ALLEYMODULE_CHECKHASNEWBUFFTIPBYMAPID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CheckHasNewUnClickedBuffTip = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_CheckHasNewUnClickedBuffTip { static constexpr ::std::uintptr_t rva = 0xD8B30F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckHasNewUnClickedBuffTip"; using Fn = Fn_CheckHasNewUnClickedBuffTip; };
    ::System::Boolean CheckHasNewUnClickedBuffTip(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ALLEYMODULE_CHECKHASNEWUNCLICKEDBUFFTIP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ALLEYMODULE_CHECKHASNEWUNCLICKEDBUFFTIP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CheckHasNewUnClickedBuffTipByMapID = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_CheckHasNewUnClickedBuffTipByMapID { static constexpr ::std::uintptr_t rva = 0xD8B3260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckHasNewUnClickedBuffTipByMapID"; using Fn = Fn_CheckHasNewUnClickedBuffTipByMapID; };
    ::System::Boolean CheckHasNewUnClickedBuffTipByMapID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ALLEYMODULE_CHECKHASNEWUNCLICKEDBUFFTIPBYMAPID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ALLEYMODULE_CHECKHASNEWUNCLICKEDBUFFTIPBYMAPID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CheckMapGridIsClicked = ::System::Boolean (*)(void*, ::RPG::Client::AlleyGridItemData*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_CheckMapGridIsClicked { static constexpr ::std::uintptr_t rva = 0xD8B3600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckMapGridIsClicked"; using Fn = Fn_CheckMapGridIsClicked; };
    ::System::Boolean CheckMapGridIsClicked(::RPG::Client::AlleyGridItemData* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ALLEYMODULE_CHECKMAPGRIDISCLICKED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::AlleyGridItemData*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ALLEYMODULE_CHECKMAPGRIDISCLICKED_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetMapGridClickedState = ::System::Void (*)(void*, ::RPG::Client::AlleyGridItemData*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_SetMapGridClickedState { static constexpr ::std::uintptr_t rva = 0xD8B3750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetMapGridClickedState"; using Fn = Fn_SetMapGridClickedState; };
    ::System::Void SetMapGridClickedState(::RPG::Client::AlleyGridItemData* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ALLEYMODULE_SETMAPGRIDCLICKEDSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::AlleyGridItemData*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ALLEYMODULE_SETMAPGRIDCLICKEDSTATE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetAlleyMapGridPrefabPath = ::System::String* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetAlleyMapGridPrefabPath { static constexpr ::std::uintptr_t rva = 0xD8B39C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAlleyMapGridPrefabPath"; using Fn = Fn_GetAlleyMapGridPrefabPath; };
    ::System::String* GetAlleyMapGridPrefabPath(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ALLEYMODULE_GETALLEYMAPGRIDPREFABPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ALLEYMODULE_GETALLEYMAPGRIDPREFABPATH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetAllShopListByMapID = ::Il2CppList<::RPG::Client::AlleyGridItemData*>* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetAllShopListByMapID { static constexpr ::std::uintptr_t rva = 0xD8B3AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAllShopListByMapID"; using Fn = Fn_GetAllShopListByMapID; };
    ::Il2CppList<::RPG::Client::AlleyGridItemData*>* GetAllShopListByMapID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ALLEYMODULE_GETALLSHOPLISTBYMAPID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::AlleyGridItemData*>* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ALLEYMODULE_GETALLSHOPLISTBYMAPID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetAlleyGridItemDataListByType = ::Il2CppList<::RPG::Client::AlleyGridItemData*>* (*)(void*, ::System::UInt32, ::RPG::GameCore::GridTypeEnum, const ::MethodInfo*);
    struct Hook_GetAlleyGridItemDataListByType { static constexpr ::std::uintptr_t rva = 0xD8B2300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAlleyGridItemDataListByType"; using Fn = Fn_GetAlleyGridItemDataListByType; };
    ::Il2CppList<::RPG::Client::AlleyGridItemData*>* GetAlleyGridItemDataListByType(::System::UInt32 a1, ::RPG::GameCore::GridTypeEnum a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ALLEYMODULE_GETALLEYGRIDITEMDATALISTBYTYPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::AlleyGridItemData*>* (*)(void*, ::System::UInt32, ::RPG::GameCore::GridTypeEnum, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ALLEYMODULE_GETALLEYGRIDITEMDATALISTBYTYPE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetAlleyShopLinePathCoordsList = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_SetAlleyShopLinePathCoordsList { static constexpr ::std::uintptr_t rva = 0xD8B3B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetAlleyShopLinePathCoordsList"; using Fn = Fn_SetAlleyShopLinePathCoordsList; };
    ::System::Void SetAlleyShopLinePathCoordsList(::System::UInt32 a1, ::System::UInt32 a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ALLEYMODULE_SETALLEYSHOPLINEPATHCOORDSLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ALLEYMODULE_SETALLEYSHOPLINEPATHCOORDSLIST_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_GetAlleyMapLineData = ::DHIADEAGOKN* (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetAlleyMapLineData { static constexpr ::std::uintptr_t rva = 0xD8B4E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAlleyMapLineData"; using Fn = Fn_GetAlleyMapLineData; };
    ::DHIADEAGOKN* GetAlleyMapLineData(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ALLEYMODULE_GETALLEYMAPLINEDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::DHIADEAGOKN* (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ALLEYMODULE_GETALLEYMAPLINEDATA_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ClearAlleyTransportMapData = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClearAlleyTransportMapData { static constexpr ::std::uintptr_t rva = 0xD8B4F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearAlleyTransportMapData"; using Fn = Fn_ClearAlleyTransportMapData; };
    ::System::Void ClearAlleyTransportMapData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ALLEYMODULE_CLEARALLEYTRANSPORTMAPDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ALLEYMODULE_CLEARALLEYTRANSPORTMAPDATA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CheckAlleyGridCanPopUpTip = ::System::Boolean (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_CheckAlleyGridCanPopUpTip { static constexpr ::std::uintptr_t rva = 0xD8B4FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckAlleyGridCanPopUpTip"; using Fn = Fn_CheckAlleyGridCanPopUpTip; };
    ::System::Boolean CheckAlleyGridCanPopUpTip(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ALLEYMODULE_CHECKALLEYGRIDCANPOPUPTIP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ALLEYMODULE_CHECKALLEYGRIDCANPOPUPTIP_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_CheckMapGridNeedPopUpTip = ::System::Boolean (*)(void*, ::RPG::Client::AlleyGridItemData*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_CheckMapGridNeedPopUpTip { static constexpr ::std::uintptr_t rva = 0xD8B5100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckMapGridNeedPopUpTip"; using Fn = Fn_CheckMapGridNeedPopUpTip; };
    ::System::Boolean CheckMapGridNeedPopUpTip(::RPG::Client::AlleyGridItemData* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ALLEYMODULE_CHECKMAPGRIDNEEDPOPUPTIP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::AlleyGridItemData*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ALLEYMODULE_CHECKMAPGRIDNEEDPOPUPTIP_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetMapGridPopUpTipState = ::System::Void (*)(void*, ::RPG::Client::AlleyGridItemData*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_SetMapGridPopUpTipState { static constexpr ::std::uintptr_t rva = 0xD8B5250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetMapGridPopUpTipState"; using Fn = Fn_SetMapGridPopUpTipState; };
    ::System::Void SetMapGridPopUpTipState(::RPG::Client::AlleyGridItemData* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ALLEYMODULE_SETMAPGRIDPOPUPTIPSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::AlleyGridItemData*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ALLEYMODULE_SETMAPGRIDPOPUPTIPSTATE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_CheckHasNewTransportInfo = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_CheckHasNewTransportInfo { static constexpr ::std::uintptr_t rva = 0xD8A0AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckHasNewTransportInfo"; using Fn = Fn_CheckHasNewTransportInfo; };
    ::System::Boolean CheckHasNewTransportInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ALLEYMODULE_CHECKHASNEWTRANSPORTINFO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ALLEYMODULE_CHECKHASNEWTRANSPORTINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CheckIsLineDataChangedByMapLayer = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_CheckIsLineDataChangedByMapLayer { static constexpr ::std::uintptr_t rva = 0xD8B54C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckIsLineDataChangedByMapLayer"; using Fn = Fn_CheckIsLineDataChangedByMapLayer; };
    ::System::Boolean CheckIsLineDataChangedByMapLayer(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ALLEYMODULE_CHECKISLINEDATACHANGEDBYMAPLAYER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ALLEYMODULE_CHECKISLINEDATACHANGEDBYMAPLAYER_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_TrySendLogisticsGameCsReq = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_TrySendLogisticsGameCsReq { static constexpr ::std::uintptr_t rva = 0xD8B5D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TrySendLogisticsGameCsReq"; using Fn = Fn_TrySendLogisticsGameCsReq; };
    ::System::Void TrySendLogisticsGameCsReq(::System::UInt32 a1, ::System::UInt32 a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ALLEYMODULE_TRYSENDLOGISTICSGAMECSREQ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ALLEYMODULE_TRYSENDLOGISTICSGAMECSREQ_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_SendGetSaveLogisticsMapCsReq = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SendGetSaveLogisticsMapCsReq { static constexpr ::std::uintptr_t rva = 0xD8B6690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SendGetSaveLogisticsMapCsReq"; using Fn = Fn_SendGetSaveLogisticsMapCsReq; };
    ::System::Void SendGetSaveLogisticsMapCsReq(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ALLEYMODULE_SENDGETSAVELOGISTICSMAPCSREQ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ALLEYMODULE_SENDGETSAVELOGISTICSMAPCSREQ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetAllEnergyCount = ::System::Int32 (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetAllEnergyCount { static constexpr ::std::uintptr_t rva = 0xD8B6770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAllEnergyCount"; using Fn = Fn_GetAllEnergyCount; };
    ::System::Int32 GetAllEnergyCount(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ALLEYMODULE_GETALLENERGYCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ALLEYMODULE_GETALLENERGYCOUNT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetEnergyCountByLineData = ::System::Int32 (*)(void*, ::System::UInt32, ::Il2CppList<::UnityEngine::Vector2Int>*, const ::MethodInfo*);
    struct Hook_GetEnergyCountByLineData { static constexpr ::std::uintptr_t rva = 0xD8B70F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetEnergyCountByLineData"; using Fn = Fn_GetEnergyCountByLineData; };
    ::System::Int32 GetEnergyCountByLineData(::System::UInt32 a1, ::Il2CppList<::UnityEngine::Vector2Int>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ALLEYMODULE_GETENERGYCOUNTBYLINEDATA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::UInt32, ::Il2CppList<::UnityEngine::Vector2Int>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ALLEYMODULE_GETENERGYCOUNTBYLINEDATA_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetEnergyCount = ::System::Int32 (*)(void*, ::System::UInt32, ::System::UInt32, ::Il2CppList<::UnityEngine::Vector2Int>*, const ::MethodInfo*);
    struct Hook_GetEnergyCount { static constexpr ::std::uintptr_t rva = 0xD8B6CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetEnergyCount"; using Fn = Fn_GetEnergyCount; };
    ::System::Int32 GetEnergyCount(::System::UInt32 a1, ::System::UInt32 a2, ::Il2CppList<::UnityEngine::Vector2Int>* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ALLEYMODULE_GETENERGYCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::UInt32, ::System::UInt32, ::Il2CppList<::UnityEngine::Vector2Int>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ALLEYMODULE_GETENERGYCOUNT_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_GetTransportBirdNum = ::System::UInt32 (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetTransportBirdNum { static constexpr ::std::uintptr_t rva = 0xD8B7550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTransportBirdNum"; using Fn = Fn_GetTransportBirdNum; };
    ::System::UInt32 GetTransportBirdNum(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ALLEYMODULE_GETTRANSPORTBIRDNUM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ALLEYMODULE_GETTRANSPORTBIRDNUM_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetAlleyTransportHandler = ::System::Void (*)(void*, ::RPG::Client::AlleyTransportHandler*, const ::MethodInfo*);
    struct Hook_SetAlleyTransportHandler { static constexpr ::std::uintptr_t rva = 0xD8B75E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetAlleyTransportHandler"; using Fn = Fn_SetAlleyTransportHandler; };
    ::System::Void SetAlleyTransportHandler(::RPG::Client::AlleyTransportHandler* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ALLEYMODULE_SETALLEYTRANSPORTHANDLER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::AlleyTransportHandler*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ALLEYMODULE_SETALLEYTRANSPORTHANDLER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetGoodsProfitByGoodsID = ::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetGoodsProfitByGoodsID { static constexpr ::std::uintptr_t rva = 0xD8B7630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetGoodsProfitByGoodsID"; using Fn = Fn_GetGoodsProfitByGoodsID; };
    ::System::UInt32 GetGoodsProfitByGoodsID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ALLEYMODULE_GETGOODSPROFITBYGOODSID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ALLEYMODULE_GETGOODSPROFITBYGOODSID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsAllShopLineCompleted = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsAllShopLineCompleted { static constexpr ::std::uintptr_t rva = 0xD8B77A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsAllShopLineCompleted"; using Fn = Fn_IsAllShopLineCompleted; };
    ::System::Boolean IsAllShopLineCompleted(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ALLEYMODULE_ISALLSHOPLINECOMPLETED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ALLEYMODULE_ISALLSHOPLINECOMPLETED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CheckLineCompletedStateByMapID = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_CheckLineCompletedStateByMapID { static constexpr ::std::uintptr_t rva = 0xD8B7910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckLineCompletedStateByMapID"; using Fn = Fn_CheckLineCompletedStateByMapID; };
    ::System::Boolean CheckLineCompletedStateByMapID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ALLEYMODULE_CHECKLINECOMPLETEDSTATEBYMAPID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ALLEYMODULE_CHECKLINECOMPLETEDSTATEBYMAPID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CheckLineCompletedState = ::System::Boolean (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_CheckLineCompletedState { static constexpr ::std::uintptr_t rva = 0xD8B6980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckLineCompletedState"; using Fn = Fn_CheckLineCompletedState; };
    ::System::Boolean CheckLineCompletedState(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ALLEYMODULE_CHECKLINECOMPLETEDSTATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ALLEYMODULE_CHECKLINECOMPLETEDSTATE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetLineBuffGridItemDataList = ::Il2CppList<::RPG::Client::AlleyGridItemData*>* (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetLineBuffGridItemDataList { static constexpr ::std::uintptr_t rva = 0xD8B4AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetLineBuffGridItemDataList"; using Fn = Fn_GetLineBuffGridItemDataList; };
    ::Il2CppList<::RPG::Client::AlleyGridItemData*>* GetLineBuffGridItemDataList(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ALLEYMODULE_GETLINEBUFFGRIDITEMDATALIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::AlleyGridItemData*>* (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ALLEYMODULE_GETLINEBUFFGRIDITEMDATALIST_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_CheckHasLinePathCoordsList = ::System::Boolean (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_CheckHasLinePathCoordsList { static constexpr ::std::uintptr_t rva = 0xD8B7B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckHasLinePathCoordsList"; using Fn = Fn_CheckHasLinePathCoordsList; };
    ::System::Boolean CheckHasLinePathCoordsList(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ALLEYMODULE_CHECKHASLINEPATHCOORDSLIST_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ALLEYMODULE_CHECKHASLINEPATHCOORDSLIST_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetShowAlleyMapRewardRowListByLayer = ::Il2CppList<::RPG::GameCore::AlleyMapRewardRow*>* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetShowAlleyMapRewardRowListByLayer { static constexpr ::std::uintptr_t rva = 0xD8B7C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetShowAlleyMapRewardRowListByLayer"; using Fn = Fn_GetShowAlleyMapRewardRowListByLayer; };
    ::Il2CppList<::RPG::GameCore::AlleyMapRewardRow*>* GetShowAlleyMapRewardRowListByLayer(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ALLEYMODULE_GETSHOWALLEYMAPREWARDROWLISTBYLAYER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::GameCore::AlleyMapRewardRow*>* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ALLEYMODULE_GETSHOWALLEYMAPREWARDROWLISTBYLAYER_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CheckIsNeedLocalSave = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_CheckIsNeedLocalSave { static constexpr ::std::uintptr_t rva = 0xD8B7ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckIsNeedLocalSave"; using Fn = Fn_CheckIsNeedLocalSave; };
    ::System::Boolean CheckIsNeedLocalSave(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ALLEYMODULE_CHECKISNEEDLOCALSAVE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ALLEYMODULE_CHECKISNEEDLOCALSAVE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetDrawLineEndPointPosition = ::UnityEngine::Vector2Int (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetDrawLineEndPointPosition { static constexpr ::std::uintptr_t rva = 0xD8B8610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetDrawLineEndPointPosition"; using Fn = Fn_GetDrawLineEndPointPosition; };
    ::UnityEngine::Vector2Int GetDrawLineEndPointPosition(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ALLEYMODULE_GETDRAWLINEENDPOINTPOSITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2Int (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ALLEYMODULE_GETDRAWLINEENDPOINTPOSITION_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetDrawLineEndPointPositionExcludeZero = ::UnityEngine::Vector2Int (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetDrawLineEndPointPositionExcludeZero { static constexpr ::std::uintptr_t rva = 0xD8B8830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetDrawLineEndPointPositionExcludeZero"; using Fn = Fn_GetDrawLineEndPointPositionExcludeZero; };
    ::UnityEngine::Vector2Int GetDrawLineEndPointPositionExcludeZero(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ALLEYMODULE_GETDRAWLINEENDPOINTPOSITIONEXCLUDEZERO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2Int (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ALLEYMODULE_GETDRAWLINEENDPOINTPOSITIONEXCLUDEZERO_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetConnectShopIDByDockData = ::System::UInt32 (*)(void*, ::System::UInt32, ::RPG::Client::AlleyGridItemData*, const ::MethodInfo*);
    struct Hook_GetConnectShopIDByDockData { static constexpr ::std::uintptr_t rva = 0xD8B8B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetConnectShopIDByDockData"; using Fn = Fn_GetConnectShopIDByDockData; };
    ::System::UInt32 GetConnectShopIDByDockData(::System::UInt32 a1, ::RPG::Client::AlleyGridItemData* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ALLEYMODULE_GETCONNECTSHOPIDBYDOCKDATA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::System::UInt32, ::RPG::Client::AlleyGridItemData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ALLEYMODULE_GETCONNECTSHOPIDBYDOCKDATA_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetConnectShopIDByBuffData = ::System::UInt32 (*)(void*, ::System::UInt32, ::RPG::Client::AlleyGridItemData*, const ::MethodInfo*);
    struct Hook_GetConnectShopIDByBuffData { static constexpr ::std::uintptr_t rva = 0xD8B8F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetConnectShopIDByBuffData"; using Fn = Fn_GetConnectShopIDByBuffData; };
    ::System::UInt32 GetConnectShopIDByBuffData(::System::UInt32 a1, ::RPG::Client::AlleyGridItemData* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ALLEYMODULE_GETCONNECTSHOPIDBYBUFFDATA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::System::UInt32, ::RPG::Client::AlleyGridItemData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ALLEYMODULE_GETCONNECTSHOPIDBYBUFFDATA_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_CheckShopHasLine = ::System::Boolean (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_CheckShopHasLine { static constexpr ::std::uintptr_t rva = 0xD8B9230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckShopHasLine"; using Fn = Fn_CheckShopHasLine; };
    ::System::Boolean CheckShopHasLine(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ALLEYMODULE_CHECKSHOPHASLINE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ALLEYMODULE_CHECKSHOPHASLINE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetAlleyTransportShowLayer = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetAlleyTransportShowLayer { static constexpr ::std::uintptr_t rva = 0xD8B9390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAlleyTransportShowLayer"; using Fn = Fn_GetAlleyTransportShowLayer; };
    ::System::UInt32 GetAlleyTransportShowLayer(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ALLEYMODULE_GETALLEYTRANSPORTSHOWLAYER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ALLEYMODULE_GETALLEYTRANSPORTSHOWLAYER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetLineTriggerByShopID = ::System::String* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetLineTriggerByShopID { static constexpr ::std::uintptr_t rva = 0xD8B9BB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetLineTriggerByShopID"; using Fn = Fn_GetLineTriggerByShopID; };
    ::System::String* GetLineTriggerByShopID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ALLEYMODULE_GETLINETRIGGERBYSHOPID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ALLEYMODULE_GETLINETRIGGERBYSHOPID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetLogisticsScoreByMapID = ::RPG::Client::ClientAlleyLogisticsScore* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetLogisticsScoreByMapID { static constexpr ::std::uintptr_t rva = 0xD8B9F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetLogisticsScoreByMapID"; using Fn = Fn_GetLogisticsScoreByMapID; };
    ::RPG::Client::ClientAlleyLogisticsScore* GetLogisticsScoreByMapID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ALLEYMODULE_GETLOGISTICSSCOREBYMAPID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ClientAlleyLogisticsScore* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ALLEYMODULE_GETLOGISTICSSCOREBYMAPID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetAlleyMapIDByShopID = ::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetAlleyMapIDByShopID { static constexpr ::std::uintptr_t rva = 0xD8BA070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAlleyMapIDByShopID"; using Fn = Fn_GetAlleyMapIDByShopID; };
    ::System::UInt32 GetAlleyMapIDByShopID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ALLEYMODULE_GETALLEYMAPIDBYSHOPID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ALLEYMODULE_GETALLEYMAPIDBYSHOPID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_SyncLogisticsMapList = ::System::Void (*)(void*, ::GDGEIAHNDAD*, const ::MethodInfo*);
    struct Hook_m_SyncLogisticsMapList { static constexpr ::std::uintptr_t rva = 0xD8AD370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SyncLogisticsMapList"; using Fn = Fn_m_SyncLogisticsMapList; };
    ::System::Void m_SyncLogisticsMapList(::GDGEIAHNDAD* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ALLEYMODULE_SYNCLOGISTICSMAPLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GDGEIAHNDAD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ALLEYMODULE_SYNCLOGISTICSMAPLIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnCmdLogisticsScoreRewardSyncInfoScNotify = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnCmdLogisticsScoreRewardSyncInfoScNotify { static constexpr ::std::uintptr_t rva = 0xD8BA430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnCmdLogisticsScoreRewardSyncInfoScNotify"; using Fn = Fn_m_OnCmdLogisticsScoreRewardSyncInfoScNotify; };
    ::System::Void m_OnCmdLogisticsScoreRewardSyncInfoScNotify(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ALLEYMODULE_ONCMDLOGISTICSSCOREREWARDSYNCINFOSCNOTIFY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ALLEYMODULE_ONCMDLOGISTICSSCOREREWARDSYNCINFOSCNOTIFY_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnCmdLogisticsInfoScNotify = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnCmdLogisticsInfoScNotify { static constexpr ::std::uintptr_t rva = 0xD8BA930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnCmdLogisticsInfoScNotify"; using Fn = Fn_m_OnCmdLogisticsInfoScNotify; };
    ::System::Void m_OnCmdLogisticsInfoScNotify(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ALLEYMODULE_ONCMDLOGISTICSINFOSCNOTIFY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ALLEYMODULE_ONCMDLOGISTICSINFOSCNOTIFY_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnCmdLogisticsGameScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnCmdLogisticsGameScRsp { static constexpr ::std::uintptr_t rva = 0xD8BB790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnCmdLogisticsGameScRsp"; using Fn = Fn_m_OnCmdLogisticsGameScRsp; };
    ::System::Void m_OnCmdLogisticsGameScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ALLEYMODULE_ONCMDLOGISTICSGAMESCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ALLEYMODULE_ONCMDLOGISTICSGAMESCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnCmdGetSaveLogisticsMapScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnCmdGetSaveLogisticsMapScRsp { static constexpr ::std::uintptr_t rva = 0xD8BC4A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnCmdGetSaveLogisticsMapScRsp"; using Fn = Fn_m_OnCmdGetSaveLogisticsMapScRsp; };
    ::System::Void m_OnCmdGetSaveLogisticsMapScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ALLEYMODULE_ONCMDGETSAVELOGISTICSMAPSCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ALLEYMODULE_ONCMDGETSAVELOGISTICSMAPSCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_UpdateShopGoodsAndLineData = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_UpdateShopGoodsAndLineData { static constexpr ::std::uintptr_t rva = 0xD8BA330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UpdateShopGoodsAndLineData"; using Fn = Fn_m_UpdateShopGoodsAndLineData; };
    ::System::Void m_UpdateShopGoodsAndLineData(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ALLEYMODULE_UPDATESHOPGOODSANDLINEDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ALLEYMODULE_UPDATESHOPGOODSANDLINEDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_UpdateShopGoodsAndLineDataByServer = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_UpdateShopGoodsAndLineDataByServer { static constexpr ::std::uintptr_t rva = 0xD8BC880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UpdateShopGoodsAndLineDataByServer"; using Fn = Fn_m_UpdateShopGoodsAndLineDataByServer; };
    ::System::Void m_UpdateShopGoodsAndLineDataByServer(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ALLEYMODULE_UPDATESHOPGOODSANDLINEDATABYSERVER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ALLEYMODULE_UPDATESHOPGOODSANDLINEDATABYSERVER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetLogisticsMapList = ::Il2CppList<::IODAFIBPAGM*>* (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_GetLogisticsMapList { static constexpr ::std::uintptr_t rva = 0xD8B5E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetLogisticsMapList"; using Fn = Fn_m_GetLogisticsMapList; };
    ::Il2CppList<::IODAFIBPAGM*>* m_GetLogisticsMapList(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ALLEYMODULE_GETLOGISTICSMAPLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::IODAFIBPAGM*>* (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ALLEYMODULE_GETLOGISTICSMAPLIST_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_TryInitAlleyTransportDataDict = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_TryInitAlleyTransportDataDict { static constexpr ::std::uintptr_t rva = 0xD8BC530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TryInitAlleyTransportDataDict"; using Fn = Fn_m_TryInitAlleyTransportDataDict; };
    ::System::Void m_TryInitAlleyTransportDataDict(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ALLEYMODULE_TRYINITALLEYTRANSPORTDATADICT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ALLEYMODULE_TRYINITALLEYTRANSPORTDATADICT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_TryInitTempAlleyMapLineDataListDict = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_TryInitTempAlleyMapLineDataListDict { static constexpr ::std::uintptr_t rva = 0xD8B4800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TryInitTempAlleyMapLineDataListDict"; using Fn = Fn_m_TryInitTempAlleyMapLineDataListDict; };
    ::System::Void m_TryInitTempAlleyMapLineDataListDict(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ALLEYMODULE_TRYINITTEMPALLEYMAPLINEDATALISTDICT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ALLEYMODULE_TRYINITTEMPALLEYMAPLINEDATALISTDICT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_TryInitServerDirectionListDict = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_TryInitServerDirectionListDict { static constexpr ::std::uintptr_t rva = 0xD8BC390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TryInitServerDirectionListDict"; using Fn = Fn_m_TryInitServerDirectionListDict; };
    ::System::Void m_TryInitServerDirectionListDict(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ALLEYMODULE_TRYINITSERVERDIRECTIONLISTDICT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ALLEYMODULE_TRYINITSERVERDIRECTIONLISTDICT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_InitAlleyTransport = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitAlleyTransport { static constexpr ::std::uintptr_t rva = 0xD8AAF80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitAlleyTransport"; using Fn = Fn_m_InitAlleyTransport; };
    ::System::Void m_InitAlleyTransport(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ALLEYMODULE_INITALLEYTRANSPORT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ALLEYMODULE_INITALLEYTRANSPORT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_UnInitAlleyTransport = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_UnInitAlleyTransport { static constexpr ::std::uintptr_t rva = 0xD8BEEB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UnInitAlleyTransport"; using Fn = Fn_m_UnInitAlleyTransport; };
    ::System::Void m_UnInitAlleyTransport(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ALLEYMODULE_UNINITALLEYTRANSPORT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ALLEYMODULE_UNINITALLEYTRANSPORT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_DisposeAlleyTransport = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_DisposeAlleyTransport { static constexpr ::std::uintptr_t rva = 0xD8AB9D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_DisposeAlleyTransport"; using Fn = Fn_m_DisposeAlleyTransport; };
    ::System::Void m_DisposeAlleyTransport(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ALLEYMODULE_DISPOSEALLEYTRANSPORT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ALLEYMODULE_DISPOSEALLEYTRANSPORT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_TryGenerateAlleyMapGridData = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_TryGenerateAlleyMapGridData { static constexpr ::std::uintptr_t rva = 0xD8B0540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TryGenerateAlleyMapGridData"; using Fn = Fn_m_TryGenerateAlleyMapGridData; };
    ::System::Void m_TryGenerateAlleyMapGridData(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ALLEYMODULE_TRYGENERATEALLEYMAPGRIDDATA_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ALLEYMODULE_TRYGENERATEALLEYMAPGRIDDATA_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetDirectionByTwoVector2Int = ::RPG::Client::AlleyLineDirectionEnum (*)(void*, ::UnityEngine::Vector2Int, ::UnityEngine::Vector2Int, const ::MethodInfo*);
    struct Hook_m_GetDirectionByTwoVector2Int { static constexpr ::std::uintptr_t rva = 0xD8B4DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetDirectionByTwoVector2Int"; using Fn = Fn_m_GetDirectionByTwoVector2Int; };
    ::RPG::Client::AlleyLineDirectionEnum m_GetDirectionByTwoVector2Int(::UnityEngine::Vector2Int a1, ::UnityEngine::Vector2Int a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ALLEYMODULE_GETDIRECTIONBYTWOVECTOR2INT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::AlleyLineDirectionEnum (*)(void*, ::UnityEngine::Vector2Int, ::UnityEngine::Vector2Int, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ALLEYMODULE_GETDIRECTIONBYTWOVECTOR2INT_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_GetNexPosByDirection = ::UnityEngine::Vector2Int (*)(void*, ::RPG::Client::AlleyLineDirectionEnum, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_m_GetNexPosByDirection { static constexpr ::std::uintptr_t rva = 0xD8BEE10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetNexPosByDirection"; using Fn = Fn_m_GetNexPosByDirection; };
    ::UnityEngine::Vector2Int m_GetNexPosByDirection(::RPG::Client::AlleyLineDirectionEnum a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ALLEYMODULE_GETNEXPOSBYDIRECTION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2Int (*)(void*, ::RPG::Client::AlleyLineDirectionEnum, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ALLEYMODULE_GETNEXPOSBYDIRECTION_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_m_GetUnlockAlleyShopLineComplateState = ::Il2CppDictionary<::System::UInt32, ::System::Boolean>* (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetUnlockAlleyShopLineComplateState { static constexpr ::std::uintptr_t rva = 0xD8B81C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetUnlockAlleyShopLineComplateState"; using Fn = Fn_m_GetUnlockAlleyShopLineComplateState; };
    ::Il2CppDictionary<::System::UInt32, ::System::Boolean>* m_GetUnlockAlleyShopLineComplateState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ALLEYMODULE_GETUNLOCKALLEYSHOPLINECOMPLATESTATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::System::UInt32, ::System::Boolean>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ALLEYMODULE_GETUNLOCKALLEYSHOPLINECOMPLATESTATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetGoodsProfitRatio = ::System::Single (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_GetGoodsProfitRatio { static constexpr ::std::uintptr_t rva = 0xD8B76C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetGoodsProfitRatio"; using Fn = Fn_m_GetGoodsProfitRatio; };
    ::System::Single m_GetGoodsProfitRatio(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ALLEYMODULE_GETGOODSPROFITRATIO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ALLEYMODULE_GETGOODSPROFITRATIO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetBuffDataFromCoord = ::RPG::Client::AlleyGridItemData* (*)(void*, ::System::UInt32, ::UnityEngine::Vector2Int, const ::MethodInfo*);
    struct Hook_m_GetBuffDataFromCoord { static constexpr ::std::uintptr_t rva = 0xD8B7380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetBuffDataFromCoord"; using Fn = Fn_m_GetBuffDataFromCoord; };
    ::RPG::Client::AlleyGridItemData* m_GetBuffDataFromCoord(::System::UInt32 a1, ::UnityEngine::Vector2Int a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ALLEYMODULE_GETBUFFDATAFROMCOORD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::AlleyGridItemData* (*)(void*, ::System::UInt32, ::UnityEngine::Vector2Int, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ALLEYMODULE_GETBUFFDATAFROMCOORD_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_GetTransitionSaveID = ::System::UInt32 (*)(void*, ::RPG::Client::AlleyGridItemData*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_GetTransitionSaveID { static constexpr ::std::uintptr_t rva = 0xD8B24C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetTransitionSaveID"; using Fn = Fn_m_GetTransitionSaveID; };
    ::System::UInt32 m_GetTransitionSaveID(::RPG::Client::AlleyGridItemData* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ALLEYMODULE_GETTRANSITIONSAVEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::RPG::Client::AlleyGridItemData*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ALLEYMODULE_GETTRANSITIONSAVEID_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnAdventurePhaseEnteredByTransport = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnAdventurePhaseEnteredByTransport { static constexpr ::std::uintptr_t rva = 0xD8AFE10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnAdventurePhaseEnteredByTransport"; using Fn = Fn_m_OnAdventurePhaseEnteredByTransport; };
    ::System::Void m_OnAdventurePhaseEnteredByTransport(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ALLEYMODULE_ONADVENTUREPHASEENTEREDBYTRANSPORT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ALLEYMODULE_ONADVENTUREPHASEENTEREDBYTRANSPORT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnFinishMainMissionByTransport = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnFinishMainMissionByTransport { static constexpr ::std::uintptr_t rva = 0xD8AFF80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnFinishMainMissionByTransport"; using Fn = Fn_m_OnFinishMainMissionByTransport; };
    ::System::Void m_OnFinishMainMissionByTransport(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ALLEYMODULE_ONFINISHMAINMISSIONBYTRANSPORT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ALLEYMODULE_ONFINISHMAINMISSIONBYTRANSPORT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TransportResultNewEventID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_TransportResultNewEventID { static constexpr ::std::uintptr_t rva = 0xD8BEF00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TransportResultNewEventID"; using Fn = Fn_get_TransportResultNewEventID; };
    ::System::UInt32 get_TransportResultNewEventID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ALLEYMODULE_GET_TRANSPORTRESULTNEWEVENTID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ALLEYMODULE_GET_TRANSPORTRESULTNEWEVENTID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TransportResultNewEventID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_TransportResultNewEventID { static constexpr ::std::uintptr_t rva = 0xD8BEF50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TransportResultNewEventID"; using Fn = Fn_set_TransportResultNewEventID; };
    ::System::Void set_TransportResultNewEventID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ALLEYMODULE_SET_TRANSPORTRESULTNEWEVENTID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ALLEYMODULE_SET_TRANSPORTRESULTNEWEVENTID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CurTransportScore = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurTransportScore { static constexpr ::std::uintptr_t rva = 0xD8BEFA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurTransportScore"; using Fn = Fn_get_CurTransportScore; };
    ::System::UInt32 get_CurTransportScore(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ALLEYMODULE_GET_CURTRANSPORTSCORE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ALLEYMODULE_GET_CURTRANSPORTSCORE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CurTransportScore = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_CurTransportScore { static constexpr ::std::uintptr_t rva = 0xD8BEFF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CurTransportScore"; using Fn = Fn_set_CurTransportScore; };
    ::System::Void set_CurTransportScore(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ALLEYMODULE_SET_CURTRANSPORTSCORE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ALLEYMODULE_SET_CURTRANSPORTSCORE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MaxTransportScore = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MaxTransportScore { static constexpr ::std::uintptr_t rva = 0xD8BF040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MaxTransportScore"; using Fn = Fn_get_MaxTransportScore; };
    ::System::UInt32 get_MaxTransportScore(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ALLEYMODULE_GET_MAXTRANSPORTSCORE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ALLEYMODULE_GET_MAXTRANSPORTSCORE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MaxTransportScore = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_MaxTransportScore { static constexpr ::std::uintptr_t rva = 0xD8BF090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MaxTransportScore"; using Fn = Fn_set_MaxTransportScore; };
    ::System::Void set_MaxTransportScore(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ALLEYMODULE_SET_MAXTRANSPORTSCORE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ALLEYMODULE_SET_MAXTRANSPORTSCORE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_FocusCameraTime = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_FocusCameraTime { static constexpr ::std::uintptr_t rva = 0xD8BF0E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FocusCameraTime"; using Fn = Fn_get_FocusCameraTime; };
    ::System::Single get_FocusCameraTime(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ALLEYMODULE_GET_FOCUSCAMERATIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ALLEYMODULE_GET_FOCUSCAMERATIME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_OnAdventurePhaseEnteredByTransport_b_u_315_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_OnAdventurePhaseEnteredByTransport_b_u_315_0 { static constexpr ::std::uintptr_t rva = 0xD8BF440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_OnAdventurePhaseEnteredByTransport>b__315_0"; using Fn = Fn_u_u_OnAdventurePhaseEnteredByTransport_b_u_315_0; };
    ::System::Void u_u_OnAdventurePhaseEnteredByTransport_b_u_315_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ALLEYMODULE_ONADVENTUREPHASEENTEREDBYTRANSPORT_B_315_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ALLEYMODULE_ONADVENTUREPHASEENTEREDBYTRANSPORT_B_315_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AlleyModule) == 0x1E0, "AlleyModule size mismatch");
static_assert(offsetof(AlleyModule, m_AlleyConstValue_k_u_BackingField) == 0x10, "AlleyModule.m_AlleyConstValue_k_u_BackingField offset mismatch");
static_assert(offsetof(AlleyModule, m_AlleyShopProfitIncreaseDict_k_u_BackingField) == 0x18, "AlleyModule.m_AlleyShopProfitIncreaseDict_k_u_BackingField offset mismatch");
static_assert(offsetof(AlleyModule, m_AlleySpecialOrderDataDict) == 0x20, "AlleyModule.m_AlleySpecialOrderDataDict offset mismatch");
static_assert(offsetof(AlleyModule, m_AlleyMapLogisticsScoreDict) == 0x28, "AlleyModule.m_AlleyMapLogisticsScoreDict offset mismatch");
static_assert(offsetof(AlleyModule, m_CachedIDLists) == 0x30, "AlleyModule.m_CachedIDLists offset mismatch");
static_assert(offsetof(AlleyModule, m_UnlockAlleyFloorMapDict) == 0x38, "AlleyModule.m_UnlockAlleyFloorMapDict offset mismatch");
static_assert(offsetof(AlleyModule, m_MainEvents_k_u_BackingField) == 0x40, "AlleyModule.m_MainEvents_k_u_BackingField offset mismatch");
static_assert(offsetof(AlleyModule, m_CachedAlleyGoodDataList) == 0x48, "AlleyModule.m_CachedAlleyGoodDataList offset mismatch");
static_assert(offsetof(AlleyModule, m_GoodsRewardRows_k_u_BackingField) == 0x50, "AlleyModule.m_GoodsRewardRows_k_u_BackingField offset mismatch");
static_assert(offsetof(AlleyModule, m_LevelTargets_k_u_BackingField) == 0x58, "AlleyModule.m_LevelTargets_k_u_BackingField offset mismatch");
static_assert(offsetof(AlleyModule, m_StageHintMissionIDs) == 0x60, "AlleyModule.m_StageHintMissionIDs offset mismatch");
static_assert(offsetof(AlleyModule, m_MainEvents) == 0x68, "AlleyModule.m_MainEvents offset mismatch");
static_assert(offsetof(AlleyModule, m_AlleyPackShipConfigDict) == 0x70, "AlleyModule.m_AlleyPackShipConfigDict offset mismatch");
static_assert(offsetof(AlleyModule, m_UnlockAlleyShopIDSet) == 0x78, "AlleyModule.m_UnlockAlleyShopIDSet offset mismatch");
static_assert(offsetof(AlleyModule, m_ValidTalkWeightsCache) == 0x80, "AlleyModule.m_ValidTalkWeightsCache offset mismatch");
static_assert(offsetof(AlleyModule, m_AlleyMapGridConfigDict) == 0x88, "AlleyModule.m_AlleyMapGridConfigDict offset mismatch");
static_assert(offsetof(AlleyModule, m_AlleyTransportHandler) == 0x90, "AlleyModule.m_AlleyTransportHandler offset mismatch");
static_assert(offsetof(AlleyModule, m_AcitivityRaidAlleyOrderDataDict) == 0x98, "AlleyModule.m_AcitivityRaidAlleyOrderDataDict offset mismatch");
static_assert(offsetof(AlleyModule, m_AllAlleyShopItemDataListDict) == 0xA0, "AlleyModule.m_AllAlleyShopItemDataListDict offset mismatch");
static_assert(offsetof(AlleyModule, m_SideEvents) == 0xA8, "AlleyModule.m_SideEvents offset mismatch");
static_assert(offsetof(AlleyModule, m_ValidTalkIDsCache) == 0xB0, "AlleyModule.m_ValidTalkIDsCache offset mismatch");
static_assert(offsetof(AlleyModule, m_UnlcokAlleyBuffItemDataListDict) == 0xB8, "AlleyModule.m_UnlcokAlleyBuffItemDataListDict offset mismatch");
static_assert(offsetof(AlleyModule, m_LogicRandom_k_u_BackingField) == 0xC0, "AlleyModule.m_LogicRandom_k_u_BackingField offset mismatch");
static_assert(offsetof(AlleyModule, m_UnlockAlleyMapLayerList) == 0xC8, "AlleyModule.m_UnlockAlleyMapLayerList offset mismatch");
static_assert(offsetof(AlleyModule, AlleyPlacingShipResult) == 0xD0, "AlleyModule.AlleyPlacingShipResult offset mismatch");
static_assert(offsetof(AlleyModule, m_MapID2GradeIDDict) == 0xD8, "AlleyModule.m_MapID2GradeIDDict offset mismatch");
static_assert(offsetof(AlleyModule, m_SideEvents_k_u_BackingField) == 0xE0, "AlleyModule.m_SideEvents_k_u_BackingField offset mismatch");
static_assert(offsetof(AlleyModule, m_LevelRewardIDs_k_u_BackingField) == 0xE8, "AlleyModule.m_LevelRewardIDs_k_u_BackingField offset mismatch");
static_assert(offsetof(AlleyModule, m_RenownRewardTakenInfo_k_u_BackingField) == 0xF0, "AlleyModule.m_RenownRewardTakenInfo_k_u_BackingField offset mismatch");
static_assert(offsetof(AlleyModule, m_AllMissionIDs) == 0xF8, "AlleyModule.m_AllMissionIDs offset mismatch");
static_assert(offsetof(AlleyModule, m_CachedLastAlleyOrderDataIDList) == 0x100, "AlleyModule.m_CachedLastAlleyOrderDataIDList offset mismatch");
static_assert(offsetof(AlleyModule, m_SortedTalkRows) == 0x108, "AlleyModule.m_SortedTalkRows offset mismatch");
static_assert(offsetof(AlleyModule, m_AlleyPackGoodItemConfigDict) == 0x110, "AlleyModule.m_AlleyPackGoodItemConfigDict offset mismatch");
static_assert(offsetof(AlleyModule, m_UnlockAlleyShopLineComplateStateDict) == 0x118, "AlleyModule.m_UnlockAlleyShopLineComplateStateDict offset mismatch");
static_assert(offsetof(AlleyModule, m_AlleyShopGoodMappingDict) == 0x120, "AlleyModule.m_AlleyShopGoodMappingDict offset mismatch");
static_assert(offsetof(AlleyModule, m_UnlcokAlleyDockItemDataListDict) == 0x128, "AlleyModule.m_UnlcokAlleyDockItemDataListDict offset mismatch");
static_assert(offsetof(AlleyModule, m_AllEventMissionIDs) == 0x130, "AlleyModule.m_AllEventMissionIDs offset mismatch");
static_assert(offsetof(AlleyModule, m_ServerDirectionListDict) == 0x138, "AlleyModule.m_ServerDirectionListDict offset mismatch");
static_assert(offsetof(AlleyModule, m_CurOrderData_k_u_BackingField) == 0x140, "AlleyModule.m_CurOrderData_k_u_BackingField offset mismatch");
static_assert(offsetof(AlleyModule, m_AlleyShipList) == 0x148, "AlleyModule.m_AlleyShipList offset mismatch");
static_assert(offsetof(AlleyModule, m_UnlcokAlleyTutorialItemDataListDict) == 0x150, "AlleyModule.m_UnlcokAlleyTutorialItemDataListDict offset mismatch");
static_assert(offsetof(AlleyModule, m_AlleyGoodProfitIncreaseDict_k_u_BackingField) == 0x158, "AlleyModule.m_AlleyGoodProfitIncreaseDict_k_u_BackingField offset mismatch");
static_assert(offsetof(AlleyModule, m_TransportRewardRows_k_u_BackingField) == 0x160, "AlleyModule.m_TransportRewardRows_k_u_BackingField offset mismatch");
static_assert(offsetof(AlleyModule, m_AcitivityRaidAlleySpecialOrderDataDict) == 0x168, "AlleyModule.m_AcitivityRaidAlleySpecialOrderDataDict offset mismatch");
static_assert(offsetof(AlleyModule, m_TempAlleyMapLineDataListDict) == 0x170, "AlleyModule.m_TempAlleyMapLineDataListDict offset mismatch");
static_assert(offsetof(AlleyModule, m_UnlcokAlleyShopItemDataListDict) == 0x178, "AlleyModule.m_UnlcokAlleyShopItemDataListDict offset mismatch");
static_assert(offsetof(AlleyModule, m_OrderProfitIncrease_k_u_BackingField) == 0x180, "AlleyModule.m_OrderProfitIncrease_k_u_BackingField offset mismatch");
static_assert(offsetof(AlleyModule, m_TransportResultNewEventID) == 0x184, "AlleyModule.m_TransportResultNewEventID offset mismatch");
static_assert(offsetof(AlleyModule, m_CurRenownLevel_k_u_BackingField) == 0x188, "AlleyModule.m_CurRenownLevel_k_u_BackingField offset mismatch");
static_assert(offsetof(AlleyModule, m_LogStartTimeStamp) == 0x18C, "AlleyModule.m_LogStartTimeStamp offset mismatch");
static_assert(offsetof(AlleyModule, m_MapUnLockMainMisionID) == 0x190, "AlleyModule.m_MapUnLockMainMisionID offset mismatch");
static_assert(offsetof(AlleyModule, m_AvatarRewardQuest_k_u_BackingField) == 0x194, "AlleyModule.m_AvatarRewardQuest_k_u_BackingField offset mismatch");
static_assert(offsetof(AlleyModule, m_LogGroupID) == 0x198, "AlleyModule.m_LogGroupID offset mismatch");
static_assert(offsetof(AlleyModule, m_MaxFinishedMainEventStage_k_u_BackingField) == 0x19C, "AlleyModule.m_MaxFinishedMainEventStage_k_u_BackingField offset mismatch");
static_assert(offsetof(AlleyModule, m_CacheNewUnlockOrder_k_u_BackingField) == 0x1A0, "AlleyModule.m_CacheNewUnlockOrder_k_u_BackingField offset mismatch");
static_assert(offsetof(AlleyModule, m_TalkWeightSumCache) == 0x1A4, "AlleyModule.m_TalkWeightSumCache offset mismatch");
static_assert(offsetof(AlleyModule, m_IsDataLoaded) == 0x1A8, "AlleyModule.m_IsDataLoaded offset mismatch");
static_assert(offsetof(AlleyModule, m_CacheResultMissionID_k_u_BackingField) == 0x1AC, "AlleyModule.m_CacheResultMissionID_k_u_BackingField offset mismatch");
static_assert(offsetof(AlleyModule, m_FinishedNormalOrderNum_k_u_BackingField) == 0x1B0, "AlleyModule.m_FinishedNormalOrderNum_k_u_BackingField offset mismatch");
static_assert(offsetof(AlleyModule, m_MaxLevel_k_u_BackingField) == 0x1B4, "AlleyModule.m_MaxLevel_k_u_BackingField offset mismatch");
static_assert(offsetof(AlleyModule, m_CurTransportScore) == 0x1B8, "AlleyModule.m_CurTransportScore offset mismatch");
static_assert(offsetof(AlleyModule, m_SpecialEventMissionID) == 0x1BC, "AlleyModule.m_SpecialEventMissionID offset mismatch");
static_assert(offsetof(AlleyModule, m_CacheResultEventID_k_u_BackingField) == 0x1C0, "AlleyModule.m_CacheResultEventID_k_u_BackingField offset mismatch");
static_assert(offsetof(AlleyModule, m_FocusCameraTime) == 0x1C4, "AlleyModule.m_FocusCameraTime offset mismatch");
static_assert(offsetof(AlleyModule, m_MaxTransportScore) == 0x1C8, "AlleyModule.m_MaxTransportScore offset mismatch");
static_assert(offsetof(AlleyModule, m_CurAcceptedSideEventCount_k_u_BackingField) == 0x1CC, "AlleyModule.m_CurAcceptedSideEventCount_k_u_BackingField offset mismatch");
static_assert(offsetof(AlleyModule, m_CurMainEventStage_k_u_BackingField) == 0x1D0, "AlleyModule.m_CurMainEventStage_k_u_BackingField offset mismatch");
static_assert(offsetof(AlleyModule, m_CurFunds) == 0x1D4, "AlleyModule.m_CurFunds offset mismatch");
static_assert(offsetof(AlleyModule, m_HiddenTransportLayer) == 0x1D8, "AlleyModule.m_HiddenTransportLayer offset mismatch");
static_assert(offsetof(AlleyModule, m_UnFinishedNormalOrderNum_k_u_BackingField) == 0x1DC, "AlleyModule.m_UnFinishedNormalOrderNum_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
